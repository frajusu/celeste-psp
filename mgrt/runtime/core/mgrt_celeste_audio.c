/* Celeste PSP audio engine: streaming IMA-ADPCM mixer with FMOD-Studio-like event semantics.
 * Portable C99 (PSP + PC test harness). See celeste_audio.h. */
#include "mgrt_celeste_audio.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#define MAX_INST        64
#define MAX_VOICES      16
#define MAX_SNAP        32
#define MAX_ENVS        14
#define MAX_PARAM       10
#define MAX_CHILD_INST  8
#define RING_FRAMES     8192
#define RING_MASK       (RING_FRAMES - 1)
#define BLOCK_FRAMES    1024
#define PREFETCH_MAX_BLOCKS 8
#define REFILL_MIN_FRAMES   (RING_FRAMES / 2)
#define TRIG_BYTES      128
#define PI_F            3.14159265358979323846f
#define INVALID_IDX     0xFFFFFFFFu

/* ---------- db structs (must match compile_events.py) ---------- */
typedef struct {
    uint32_t pathHash, pathLen;
    uint8_t  is3D, oneshot, isSnapshot, hasLoop;
    float    minDist, maxDist;
    uint32_t lengthFrames, loopStartFrames, snapPriority, snapEnvIdx;
    uint32_t paramOff, nodeOff, trigOff, ibusOff, chainOff, ovOff, transOff;
    uint16_t paramCount, nodeCount, trigCount, ibusCount, chainCount, ovCount, transCount, pad;
} EvDesc;

typedef struct {
    uint32_t pathHash; uint16_t pathLen, parent;
    float baseVol, basePitch;
    uint16_t vcaMask, pad;
} BusDef;

typedef struct {
    uint32_t pathHash; uint16_t pathLen, strip0, strip1, pad0;
    float baseVol; uint16_t pad1, pad2;
} VcaDef;

typedef struct {
    uint32_t nameHash; uint16_t nameLen; uint16_t adsrIdx;
    float minv, maxv, defv;
} ParamDesc;

/* Port (PSP) Fase RAM: compact DB structs (must match compile_events.py).
 * NodeDef 92 -> 38 B (x10956 = -578 KB); TrigDef 20 -> 16 B (-37 KB); IbusDef 24 -> 12 B (-38 KB).
 * Rare float fields are stored as fixed-point ints and converted where used. */
typedef struct {
    uint16_t sampleId, nestedEvent, childOff, routeOff, envOff, ctrlOff;
    int16_t  pitchCenti, randomPitchCenti, randomVolCenti;
    uint16_t delayMinRaw, delayMaxRaw, spawnMinMs, spawnMaxMs;
    uint8_t  kind, playlistMode, childCount, routeCount, envCount, ctrlCount, chancePct, spawnCount, spawnRate;
    int8_t   loop, bodyVolDb;
} NodeDef;

typedef struct { uint32_t startFrames, lenFrames; uint16_t nodeIdx, condOff; uint8_t condCount, kind; } TrigDef;
typedef struct { uint32_t paramIdx; float pos, len; } CondDef;
typedef struct { uint32_t nodeIdx; float weight; } ChildDef;
typedef struct { uint32_t paramIdx, targetKind, targetIdx; uint8_t prop, pad[3]; uint32_t ptOff; uint16_t ptCount, pad2; } CtrlDef;
typedef struct { float x, y; } CtrlPt;
typedef struct { float init, peak, sustain, attack, hold, decay, release; uint8_t prop, pad[3]; } AdsrDef;
typedef struct { float baseVol; uint16_t envOff, ctrlOff; uint8_t envCount, ctrlCount, pad0, pad1; } IbusDef;
typedef struct { uint32_t target, prop; float value; uint32_t pad; } SnapOv;
typedef struct { uint32_t dstPos, start, end, paramIdx; float minv, maxv; uint8_t flags, hasCond; uint16_t pad; } TransDef;
typedef struct { uint32_t off, frames; uint8_t ch, stepL, stepR, pad; int16_t predL, predR; } SampleDir;
_Static_assert(sizeof(NodeDef) == 38, "NodeDef size");
_Static_assert(sizeof(TrigDef) == 16, "TrigDef size");
_Static_assert(sizeof(IbusDef) == 12, "IbusDef size");

/* ---------- globals ---------- */
static CelFileOps g_ops;
static void (*g_lock)(void);
static void (*g_unlock)(void);
static int g_file = -1;
static uint8_t *g_db; static uint32_t g_dbSize;
static SampleDir *g_sdir; static uint32_t g_sampleCount;
static uint32_t g_dataOff;
static int g_ready;

static EvDesc *g_ev; static BusDef *g_bus; static VcaDef *g_vca; static ParamDesc *g_param;
static NodeDef *g_node; static CondDef *g_cond; static TrigDef *g_trig; static ChildDef *g_child;
static CtrlDef *g_ctrl; static CtrlPt *g_pt; static AdsrDef *g_adsr; static IbusDef *g_ibus;
static uint16_t *g_route; static uint16_t *g_chain; static SnapOv *g_ov; static TransDef *g_trans;
static uint32_t g_evCount, g_busCount, g_vcaCount, g_paramCount, g_nodeCount, g_condCount, g_trigCount;
static uint32_t g_childCount, g_ctrlCount, g_ptCount, g_adsrCount, g_ibusCount, g_routeCount, g_chainCount;
static uint32_t g_ovCount, g_transCount;

static inline void lock(void) { if (g_lock) g_lock(); }
static inline void unlock(void) { if (g_unlock) g_unlock(); }
static void *my_malloc(size_t n) { return malloc(n); }

/* Port (PSP) diagnostics: what the last mix block had to process (read by psp_audio/psp_gu). */
uint32_t cel_audio_dbg_voices, cel_audio_dbg_insts;

/* ---------- runtime state ---------- */
typedef struct {
    uint8_t  active, loop;      /* loop: 2 = infinite (-1), 0 = once */
    uint8_t  tlSlave;
    uint8_t  ch;
    int16_t  instIdx;
    int16_t  trigLocal;
    uint16_t sampleId;
    uint32_t sampleFrames;
    uint8_t  gen;
    int16_t *ring; /* Port (PSP): RING_FRAMES*2 samples, allocated on first use of the voice */
    uint32_t wr, rd;
    uint32_t posInt, posFrac, incInt, incFrac;
    float    gainL, gainR;
    int32_t  nodeGlobal;
    float    inhGainDb, inhPitchSemis;
    uint32_t delayFrames;
    uint32_t fetchPos;
    uint8_t  fetchValid, cacheValid, cacheGen;
    uint8_t  starting;      /* Port (PSP): async start, ring still empty (waiting for the IO thread) */
    uint32_t cacheBlock;
    int16_t  blockPcm[BLOCK_FRAMES * 2];
} Voice;

typedef struct {
    uint8_t  state;        /* 0 = free, 1 = active, 2 = stopping, 3 = completed (waiting release) */
    uint8_t  paused, released, isSnapshot, isChild, started;
    uint8_t  root;
    uint16_t eventIdx;
    int16_t  parent, parentNode, parentTrig;
    uint16_t paramCount;
    uint32_t paramHashes[MAX_PARAM];
    float    params[MAX_PARAM];
    int8_t   paramEnvSlot[MAX_PARAM];
    float    volume;
    float    posX, posY, posZ;
    uint8_t  is3D;
    float    minDist, maxDist;
    uint32_t playhead;
    uint32_t blockBase;
    uint32_t gen;
    /* env states */
    int16_t  envGlobal[MAX_ENVS]; uint8_t envN;
    uint8_t  envPhase[MAX_ENVS]; float envT[MAX_ENVS]; float envVal[MAX_ENVS]; float envRelStart[MAX_ENVS];
    /* children */
    int16_t  childIdx[MAX_CHILD_INST]; uint8_t childN;
    uint8_t  trigState[TRIG_BYTES];
    float    stopTimer;
    uint16_t pickSeq[4];
    uint8_t  inUse;
} Inst;

typedef struct {
    uint8_t  active, boxActive, releaseWait, isRootInst;
    int16_t  ownerInst;
    int32_t  ownerNode;
    int16_t  ownerTrig;
    uint16_t eventIdx;
    int16_t  prio;
    uint8_t  boxTimed; float boxTimer;
    int8_t   snapEnvSlot;
    float    intensity;
} SnapAct;

static Voice g_voices[MAX_VOICES];
static Inst g_inst[MAX_INST];
static SnapAct g_snap[MAX_SNAP];
static float g_busVol[160], g_busPitch[160];
static float g_bestPrio[160][2], g_bestVal[160][2], g_bestInt[160][2];
static uint8_t g_busPaused[160], g_busMuted[160];
static float g_vcaVol[8];
static float g_listenZ = -345.0f;
static uint32_t g_rng = 0x1234567u;
static uint32_t g_dbg[8]; static int g_vdbg[6];
static uint32_t g_ioDbg[8]; /* 0 pumps, 1 decodes, 2 decodeFail, 3 framesAppended, 4 freeSkips, 5 cacheHits, 6 lockSkips */
static uint32_t g_under[8]; /* last underrun snapshot: sid, loop, sf, pos, fetchPos, fetchValid, cacheValid, cacheBlock */
static uint32_t g_underRing;
static int32_t  g_st[10]; /* 0 voice_create, 1 tlResets, 2 voice_kill, 3 lastDiff, 4 tlPos, 5 tlDesired, 6 activeVoices, 7 fetchValidVoices, 8 underTlSlave, 9 underDiff */
static int g_asyncStream = 0;

static uint32_t rnd32(void) { g_rng = g_rng * 1664525u + 1013904223u; return g_rng; }
static float rnd01(void) { return (float)(rnd32() >> 8) * (1.0f / 16777216.0f); }

/* Port (PSP): small single-precision exp2/log2 (the PSP has no hardware libm; expf/powf/log10f
 * are slow software calls and these run per voice and per overridden bus every 23 ms block).
 * 2^x for x in [-60, 20], relative error < 2e-4; log2 relative error < 1e-3. */
static inline float cel_exp2f(float x) {
    if (x <= -60.0f) return 0.0f;
    if (x > 20.0f) x = 20.0f;
    int i = (int)x;
    if ((float)i > x) i--;
    float f = x - (float)i;
    float p = 1.0f + f * (0.69314718f + f * (0.24022651f + f * (0.05550411f + f * (0.00961813f + f * 0.00133336f))));
    union { float f; uint32_t u; } sc;
    sc.u = (uint32_t)(i + 127) << 23;
    return p * sc.f;
}
static inline float cel_log2f(float x) {
    if (!(x > 0.0f)) return -60.0f;
    union { float f; uint32_t u; } v; v.f = x;
    int e = (int)((v.u >> 23) & 0xFFu) - 127;
    v.u = (v.u & 0x007FFFFFu) | 0x3F800000u;
    float m = v.f;
    float t = (m - 1.0f) / (m + 1.0f);
    float t2 = t * t;
    float ln = 2.0f * t * (1.0f + t2 * (0.33333333f + t2 * (0.2f + t2 * 0.14285714f)));
    return (float)e + ln * 1.44269504f;
}
#define CEL_DB_TO_EXP2 0.1660964047f   /* log2(10)/20 */
#define CEL_EXP2_TO_DB 6.020599913f    /* 20/log2(10) */

/* ---------- low-level pack read ---------- */
static int pack_read(uint32_t off, void *buf, uint32_t len) {
    if (!g_ops.read_at || g_file < 0) return -1;
    return g_ops.read_at(g_file, off, buf, len);
}

/* decode one ADPCM block already in memory into interleaved stereo PCM. returns frames decoded (0 on error). */
static int decode_block_mem(uint32_t sampleId, uint32_t blockIdx, const uint8_t *enc, int16_t *out) {
    if (sampleId >= g_sampleCount) return 0;
    SampleDir *sd = &g_sdir[sampleId];
    uint32_t start = blockIdx * BLOCK_FRAMES;
    if (start >= sd->frames) return 0;
    uint32_t n = sd->frames - start; if (n > BLOCK_FRAMES) n = BLOCK_FRAMES;
    int ch = sd->ch;
    uint32_t hdrB = (ch == 2) ? 6 : 3;
    uint32_t nibB = (n + 1) >> 1;
    int pred[2], idx[2];
    if (ch == 2) {
        pred[0] = (int16_t)(enc[0] | (enc[1] << 8));
        pred[1] = (int16_t)(enc[2] | (enc[3] << 8));
        idx[0] = enc[4]; idx[1] = enc[5];
    } else {
        pred[0] = (int16_t)(enc[0] | (enc[1] << 8));
        idx[0] = enc[2]; pred[1] = pred[0]; idx[1] = idx[0];
    }
    static const int stepT[89] = { 7,8,9,10,11,12,13,14,16,17,19,21,23,25,28,31,34,37,41,45,50,55,60,66,73,80,88,97,107,118,130,143,157,173,190,209,230,253,279,307,337,371,408,449,494,544,598,658,724,796,876,963,1060,1166,1282,1411,1552,1707,1878,2066,2272,2499,2749,3024,3327,3660,4026,4428,4871,5358,5894,6484,7132,7845,8630,9493,10442,11487,12635,13899,15289,16818,18500,20350,22385,24623,27086,29794,32767 };
    static const int idxT[16] = { -1,-1,-1,-1,2,4,6,8,-1,-1,-1,-1,2,4,6,8 };
    for (int c = 0; c < ch; c++) {
        int pr = pred[c], ix = idx[c];
        const uint8_t *p = enc + hdrB + c * nibB;
        for (uint32_t i = 0; i < n; i++) {
            uint8_t byte = p[i >> 1];
            int code = (i & 1) ? (byte & 15) : (byte >> 4);
            int st = stepT[ix];
            int d = st >> 3;
            if (code & 4) d += st;
            if (code & 2) d += st >> 1;
            if (code & 1) d += st >> 2;
            if (code & 8) pr -= d; else pr += d;
            if (pr > 32767) pr = 32767; else if (pr < -32768) pr = -32768;
            ix += idxT[code]; if (ix < 0) ix = 0; else if (ix > 88) ix = 88;
            if (ch == 2) {
                if (c == 0) out[i * 2] = (int16_t)pr; else out[i * 2 + 1] = (int16_t)pr;
            } else {
                out[i * 2] = (int16_t)pr; out[i * 2 + 1] = (int16_t)pr;
            }
        }
    }
    return (int)n;
}

/* read and decode one ADPCM block of a sample. returns frames decoded (0 on error). */
static int decode_block(uint32_t sampleId, uint32_t blockIdx, int16_t *out) {
    if (sampleId >= g_sampleCount) return 0;
    SampleDir *sd = &g_sdir[sampleId];
    uint32_t start = blockIdx * BLOCK_FRAMES;
    if (start >= sd->frames) return 0;
    uint32_t n = sd->frames - start; if (n > BLOCK_FRAMES) n = BLOCK_FRAMES;
    int ch = sd->ch;
    uint32_t hdrB = (ch == 2) ? 6 : 3;
    uint32_t nibB = (n + 1) >> 1;
    uint32_t bytes = hdrB + nibB * ch;
    uint8_t enc[1030];
    if (bytes > sizeof(enc)) return 0;
    uint32_t off = sd->off + blockIdx * (ch == 2 ? 1030u : 515u);
    if (pack_read(off, enc, bytes) != 0) return 0;
    return decode_block_mem(sampleId, blockIdx, enc, out);
}

/* append frames from source blockPcm into voice ring (cache must be valid for fetchPos's block). */
static void voice_append_cached(Voice *v, uint32_t maxFrames) {
    uint32_t freeF = RING_FRAMES - (v->wr - v->rd);
    if (freeF == 0 || maxFrames == 0) return;
    uint32_t blockBase = v->fetchPos & ~(uint32_t)(BLOCK_FRAMES - 1);
    uint32_t inBlock = v->fetchPos - blockBase;
    uint32_t blockValid = v->sampleFrames - blockBase; if (blockValid > BLOCK_FRAMES) blockValid = BLOCK_FRAMES;
    uint32_t avail = blockValid - inBlock;
    uint32_t n = maxFrames; if (n > freeF) n = freeF; if (n > avail) n = avail;
    uint32_t src = inBlock;
    for (uint32_t i = 0; i < n; i++) {
        uint32_t di = (v->wr + i) & RING_MASK;
        v->ring[di * 2] = v->blockPcm[(src + i) * 2];
        v->ring[di * 2 + 1] = v->blockPcm[(src + i) * 2 + 1];
    }
    v->wr += n; v->fetchPos += n;
    if (v->fetchPos >= v->sampleFrames) {
        if (v->loop == 2 && v->sampleFrames > 0) {
            v->fetchPos = 0;
            v->cacheValid = 0; /* next block is block 0 */
        } else {
            v->fetchValid = 0;
        }
    }
}

/* synchronous fill of voice ring (called under lock; used for priming on start/seek). */
static void voice_sync_fill(Voice *v, uint32_t want) {
    int guard = 0;
    while (v->fetchValid && (v->wr - v->rd) < want && (v->wr - v->rd) < RING_FRAMES && guard++ < 8) {
        uint32_t blk = v->fetchPos >> 10;
        if (!v->cacheValid || v->cacheBlock != blk || v->cacheGen != v->gen) {
            int got = decode_block(v->sampleId, blk, v->blockPcm);
            if (got <= 0) { v->fetchValid = 0; break; }
            v->cacheValid = 1; v->cacheBlock = blk; v->cacheGen = v->gen;
        }
        uint32_t before = v->wr;
        voice_append_cached(v, want - (v->wr - v->rd));
        if (v->wr == before) break;
    }
}

/* ---------- event/param/env helpers ---------- */
static inline int ev_ibus_start(EvDesc *ev, int local) { return (int)(ev->ibusOff + local); }
static inline int ev_node_global(EvDesc *ev, int local) { return (int)(ev->nodeOff + local); }
static inline int ev_trig_global(EvDesc *ev, int local) { return (int)(ev->trigOff + local); }

static float map_prop_value(int prop, float y) {
    if (prop == 0) {
        static const float xs[9] = { -42,-39,-36,-32,-27,-20,-10,0,10 };
        static const float ys[9] = { -80,-60,-50,-40,-30,-20,-10,0,10 };
        if (y <= xs[0]) return ys[0];
        if (y >= xs[8]) return ys[8];
        for (int i = 0; i < 8; i++) if (y <= xs[i+1]) { float dx = xs[i+1]-xs[i]; return ys[i] + (ys[i+1]-ys[i]) * (y - xs[i]) / dx; }
        return ys[8];
    } else if (prop == 1) {
        if (y <= -1.0f) return -24.0f;
        if (y >= 1.0f) return 24.0f;
        return y * 24.0f;
    } else if (prop == 3) {
        if (y < 0) y = 0; if (y > 1) y = 1;
        return y * 100.0f;
    } else if (prop == 4) {
        if (y < 0) y = 0; if (y > 1) y = 1;
        return y;
    }
    return y;
}
static float ctrl_eval(const CtrlDef *c, float pv) {
    uint32_t n = c->ptCount;
    if (n == 0) return 0.0f;
    const CtrlPt *p = &g_pt[c->ptOff];
    float y;
    if (pv <= p[0].x) y = p[0].y;
    else if (pv >= p[n - 1].x) y = p[n - 1].y;
    else {
        y = p[n - 1].y;
        for (uint32_t i = 0; i + 1 < n; i++) {
            if (pv <= p[i + 1].x) {
                float dx = p[i + 1].x - p[i].x;
                y = (dx <= 1e-9f) ? p[i + 1].y : p[i].y + (p[i + 1].y - p[i].y) * (pv - p[i].x) / dx;
                break;
            }
        }
    }
    return map_prop_value((int)c->prop, y);
}

static int env_find(Inst *in, int adsrIdx) {
    for (int i = 0; i < in->envN; i++) if (in->envGlobal[i] == adsrIdx) return i;
    return -1;
}
static int env_add(Inst *in, int adsrIdx) {
    int s = env_find(in, adsrIdx);
    if (s >= 0) return s;
    if (in->envN >= MAX_ENVS) return -1;
    s = in->envN++;
    in->envGlobal[s] = (int16_t)adsrIdx;
    in->envPhase[s] = 0;
    in->envT[s] = 0;
    in->envVal[s] = g_adsr[adsrIdx].init;
    return s;
}
static void env_start(Inst *in, int slot) {
    if (slot < 0 || slot >= in->envN) return;
    AdsrDef *a = &g_adsr[in->envGlobal[slot]];
    in->envPhase[slot] = 1; in->envT[slot] = 0;
    in->envVal[slot] = a->init;
    if (a->attack <= 0.0001f) {
        in->envVal[slot] = a->peak;
        in->envPhase[slot] = (a->hold > 0.0001f) ? 2 : 3;
        in->envT[slot] = 0;
    }
}
static void env_release(Inst *in, int slot, float *maxRel) {
    if (slot < 0 || slot >= in->envN) return;
    if (in->envPhase[slot] == 0) return;
    AdsrDef *a = &g_adsr[in->envGlobal[slot]];
    if (in->envPhase[slot] != 5) {
        in->envRelStart[slot] = in->envVal[slot];
        in->envPhase[slot] = 5; in->envT[slot] = 0;
    }
    if (a->release > (maxRel ? *maxRel : 0)) { if (maxRel) *maxRel = a->release; }
}
static void env_release_all(Inst *in) {
    for (int i = 0; i < in->envN; i++) if (in->envPhase[i] != 0) env_release(in, i, NULL);
}
static int env_is_busy(Inst *in) {
    for (int i = 0; i < in->envN; i++) if (in->envPhase[i] != 0 && in->envPhase[i] != 6) return 1;
    return 0;
}
static float env_value(Inst *in, int adsrIdx) {
    int s = env_find(in, adsrIdx);
    if (s < 0) return 0.0f;
    return in->envVal[s];
}
static void env_update_one(Inst *in, int s, float dt) {
    uint8_t ph = in->envPhase[s];
    if (ph == 0 || ph == 6 || ph == 4) return;
    AdsrDef *a = &g_adsr[in->envGlobal[s]];
    in->envT[s] += dt;
    float t = in->envT[s];
    if (ph == 1) { /* attack */
        if (a->attack <= 0.0001f || t >= a->attack) {
            in->envVal[s] = a->peak; in->envT[s] = 0;
            in->envPhase[s] = (a->hold > 0.0001f) ? 2 : ((a->decay > 0.0001f && a->sustain != a->peak) ? 3 : 4);
            if (in->envPhase[s] == 4) in->envVal[s] = a->sustain;
        } else in->envVal[s] = a->init + (a->peak - a->init) * (t / a->attack);
    } else if (ph == 2) { /* hold */
        if (t >= a->hold) {
            in->envT[s] = 0;
            if (a->decay > 0.0001f && a->sustain != a->peak) in->envPhase[s] = 3;
            else { in->envPhase[s] = 4; in->envVal[s] = a->sustain; }
        }
    } else if (ph == 3) { /* decay */
        if (a->decay <= 0.0001f || t >= a->decay) { in->envVal[s] = a->sustain; in->envPhase[s] = 4; }
        else in->envVal[s] = a->peak + (a->sustain - a->peak) * (t / a->decay);
    } else if (ph == 5) { /* release */
        if (a->release <= 0.0001f || t >= a->release) { in->envVal[s] = a->init; in->envPhase[s] = 6; }
        else in->envVal[s] = in->envRelStart[s] + (a->init - in->envRelStart[s]) * (t / a->release);
    }
}

/* ---------- instance value evaluation ---------- */
static float inst_param_value(Inst *in, int pidx) {
    EvDesc *ev = &g_ev[in->eventIdx];
    if (pidx < 0 || pidx >= (int)ev->paramCount) return 0.0f;
    ParamDesc *pd = &g_param[ev->paramOff + pidx];
    if (pd->adsrIdx != 0xFFFF) {
        int s = in->paramEnvSlot[pidx];
        float v = (s >= 0) ? in->envVal[s] : pd->defv;
        if (v < pd->minv) v = pd->minv;
        if (v > pd->maxv) v = pd->maxv;
        return v;
    }
    return in->params[pidx];
}

static float node_vol_prop_db(Inst *in, int nodeG) {
    NodeDef *n = &g_node[nodeG];
    float sum = 0.0f; int has = 0;
    for (int k = 0; k < (int)n->ctrlCount; k++) {
        CtrlDef *c = &g_ctrl[n->ctrlOff + k];
        if (c->prop == 0) { has = 1; sum += ctrl_eval(c, inst_param_value(in, (int)c->paramIdx)); }
    }
    float v = has ? sum : (float)n->bodyVolDb;
    for (int k = 0; k < (int)n->envCount; k++) {
        int ai = (int)n->envOff + k;
        if (g_adsr[ai].prop == 0) v += env_value(in, ai);
    }
    return v;
}

static float node_pitch_semis(Inst *in, int nodeG) {
    NodeDef *n = &g_node[nodeG];
    float v = n->pitchCenti * 0.01f;
    for (int k = 0; k < (int)n->ctrlCount; k++) {
        CtrlDef *c = &g_ctrl[n->ctrlOff + k];
        if (c->prop == 1) v += ctrl_eval(c, inst_param_value(in, (int)c->paramIdx));
    }
    return v;
}

static float node_prop4_eval(Inst *in, int nodeG, int *has) {
    NodeDef *n = &g_node[nodeG]; float v = 0; int h = 0;
    for (int k = 0; k < (int)n->ctrlCount; k++) {
        CtrlDef *c = &g_ctrl[n->ctrlOff + k];
        if (c->prop == 4) { h = 1; v += ctrl_eval(c, inst_param_value(in, (int)c->paramIdx)); }
    }
    *has = h; return v;
}

static float ibus_vol_db(Inst *in, int ibusG) {
    IbusDef *ib = &g_ibus[ibusG];
    float sum = 0.0f; int has = 0;
    for (int k = 0; k < (int)ib->ctrlCount; k++) {
        CtrlDef *c = &g_ctrl[ib->ctrlOff + k];
        if (c->prop == 0) { has = 1; sum += ctrl_eval(c, inst_param_value(in, (int)c->paramIdx)); }
    }
    float v = has ? sum : ib->baseVol;
    for (int k = 0; k < (int)ib->envCount; k++) {
        int ai = (int)ib->envOff + k;
        if (g_adsr[ai].prop == 0) v += env_value(in, ai);
    }
    return v;
}

static float route_gain_db(Inst *in, uint32_t off, uint16_t cnt) {
    float s = 0;
    for (uint16_t k = 0; k < cnt; k++) s += ibus_vol_db(in, g_route[off + k]);
    return s;
}

static float inst_chain_sum(Inst *in, int prop) {
    EvDesc *ev = &g_ev[in->eventIdx];
    float s = 0;
    for (uint16_t k = 0; k < ev->chainCount; k++) {
        int b = g_chain[ev->chainOff + k];
        s += (prop == 0) ? g_busVol[b] : g_busPitch[b];
    }
    return s;
}

static float inst_vca_factor(Inst *in) {
    EvDesc *ev = &g_ev[in->eventIdx];
    uint32_t mask = 0; float f = 1.0f;
    for (uint16_t k = 0; k < ev->chainCount; k++) mask |= g_bus[g_chain[ev->chainOff + k]].vcaMask;
    for (uint32_t v = 0; v < g_vcaCount && v < 32; v++) if (mask & (1u << v)) f *= g_vcaVol[v];
    return f;
}

static int inst_bus_flag(Inst *in, const uint8_t *flags) {
    EvDesc *ev = &g_ev[in->eventIdx];
    for (uint16_t k = 0; k < ev->chainCount; k++) if (flags[g_chain[ev->chainOff + k]]) return 1;
    return 0;
}

static float inst_extra_db(Inst *in) {
    if (in->parent < 0) return 0.0f;
    Inst *p = &g_inst[in->parent];
    if (p->state == 0) return 0.0f;
    int nodeG = in->parentNode;
    NodeDef *n = &g_node[nodeG];
    return node_vol_prop_db(p, nodeG) + route_gain_db(p, n->routeOff, n->routeCount) + inst_extra_db(p);
}

static float inst_volume_product(Inst *in) {
    float v = in->volume;
    if (in->parent >= 0) { Inst *p = &g_inst[in->parent]; if (p->state) v *= inst_volume_product(p); }
    return v;
}

/* ---------- voices ---------- */
static Voice *voice_alloc(void) {
    for (int i = 0; i < MAX_VOICES; i++) if (!g_voices[i].active) {
        Voice *v = &g_voices[i];
        if (v->ring == NULL) {
            v->ring = (int16_t *)calloc((size_t)RING_FRAMES * 2u, sizeof(int16_t));
            if (v->ring == NULL) return NULL;
        }
        return v;
    }
    g_dbg[1]++;
    return NULL;
}
static void voice_kill(Voice *v) { g_st[2]++; v->active = 0; v->gen++; v->fetchValid = 0; }

/* synchronous batch prefill used when a voice (re)starts in async mode: the first blocks must be in
 * the ring before the next mix, or a tlSlave voice would see a desync/reset/starve loop. Caller holds lock. */
static void voice_async_prefill(Voice *v, uint32_t maxFrames) {
    static uint8_t s_rd[PREFETCH_MAX_BLOCKS * 1030];
    static int16_t s_dec[PREFETCH_MAX_BLOCKS * BLOCK_FRAMES * 2];
    int guard = 0;
    while (v->fetchValid && (v->wr - v->rd) < maxFrames && guard++ < 6) {
        uint32_t fp = v->fetchPos, sf = v->sampleFrames;
        if (fp >= sf) { v->fetchValid = 0; break; }
        uint16_t sid = v->sampleId;
        if (sid >= g_sampleCount) { v->fetchValid = 0; break; }
        SampleDir *sd = &g_sdir[sid];
        int ch = sd->ch;
        uint32_t stride = (ch == 2) ? 1030u : 515u;
        uint32_t hdrB = (ch == 2) ? 6u : 3u;
        uint32_t want = maxFrames - (v->wr - v->rd);
        uint32_t remain = sf - fp; if (want > remain) want = remain;
        uint32_t blk = fp >> 10, inBlk = fp & (BLOCK_FRAMES - 1);
        uint32_t nBlk = (inBlk + want + BLOCK_FRAMES - 1) >> 10;
        if (nBlk > PREFETCH_MAX_BLOCKS) nBlk = PREFETCH_MAX_BLOCKS;
        uint32_t boff[PREFETCH_MAX_BLOCKS]; uint32_t totalBytes = 0;
        for (uint32_t j = 0; j < nBlk; j++) {
            uint32_t startF = (blk + j) * BLOCK_FRAMES;
            if (startF >= sf) { nBlk = j; break; }
            uint32_t bn = sf - startF; if (bn > BLOCK_FRAMES) bn = BLOCK_FRAMES;
            boff[j] = totalBytes;
            totalBytes += hdrB + ((bn + 1) >> 1) * (uint32_t)ch;
        }
        if (nBlk == 0 || totalBytes > sizeof(s_rd)) break;
        if (pack_read(sd->off + blk * stride, s_rd, totalBytes) != 0) { v->fetchValid = 0; break; }
        uint32_t got = 0;
        for (uint32_t j = 0; j < nBlk; j++) {
            int n = decode_block_mem(sid, blk + j, s_rd + boff[j], s_dec + j * BLOCK_FRAMES * 2);
            if (n <= 0) break;
            got += (uint32_t)n;
        }
        if (got <= inBlk) { v->fetchValid = 0; break; }
        if (want > got - inBlk) want = got - inBlk;
        uint32_t room = RING_FRAMES - (v->wr - v->rd);
        if (want > room) want = room;
        for (uint32_t i = 0; i < want; i++) {
            uint32_t di = (v->wr + i) & RING_MASK;
            v->ring[di * 2] = s_dec[(inBlk + i) * 2];
            v->ring[di * 2 + 1] = s_dec[(inBlk + i) * 2 + 1];
        }
        v->wr += want; v->fetchPos += want;
        if (v->fetchPos >= sf) {
            if (v->loop == 2 && sf > 0) v->fetchPos = 0; else v->fetchValid = 0;
        }
    }
}

static void voice_reset_stream(Voice *v, uint32_t startFrame) {
    v->gen++;
    v->wr = 0; v->rd = 0;
    v->posInt = startFrame; v->posFrac = 0;
    v->fetchPos = startFrame;
    v->fetchValid = (startFrame < v->sampleFrames) ? 1 : 0;
    v->cacheValid = 0;
    v->starting = 0;
    if (!g_asyncStream) voice_sync_fill(v, RING_FRAMES - 256);
    else v->starting = 1; /* Port (PSP): no disk read in the audio thread; the IO thread fills the ring */
}

static Voice *voice_create(int instIdx, int32_t nodeGlobal, uint16_t sampleId, int loop, float inhGainDb, float inhPitchSemis, uint32_t delayFrames, int tlSlave, int trigLocal, uint32_t startFrame) {
    if (sampleId >= g_sampleCount) return NULL;
    Voice *v = voice_alloc();
    if (!v) return NULL;
    g_st[0]++;
    v->active = 1;
    v->loop = (loop == -1) ? 2 : 0;
    v->tlSlave = (uint8_t)tlSlave;
    v->ch = g_sdir[sampleId].ch;
    v->instIdx = (int16_t)instIdx;
    v->trigLocal = (int16_t)trigLocal;
    v->sampleId = sampleId;
    v->sampleFrames = g_sdir[sampleId].frames;
    v->incInt = 1; v->incFrac = 0;
    v->nodeGlobal = nodeGlobal;
    v->inhGainDb = inhGainDb; v->inhPitchSemis = inhPitchSemis;
    v->delayFrames = delayFrames;
    v->gainL = v->gainR = 0;
    voice_reset_stream(v, startFrame);
    return v;
}

/* mix one voice into float accumulators; if muted only advance playback */
/* Port (PSP): chunked mixer. The ring availability check and the muted/mono branches are
 * hoisted out of the per-sample loop; interpolation and fixed-point stepping are the same. */
static void mix_voice(Voice *v, float *accL, float *accR, int frames, int muted) {
    if (v->delayFrames) {
        if (v->delayFrames >= (uint32_t)frames) { v->delayFrames -= (uint32_t)frames; return; }
        v->delayFrames = 0;
    }
    const float gl = v->gainL, gr = v->gainR;
    uint32_t pi = v->posInt, pf = v->posFrac, rd = v->rd;
    const uint32_t incI = v->incInt, incF = v->incFrac;
    const uint32_t sf = v->sampleFrames;
    const int loopInf = (v->loop == 2), isMono = (v->ch == 1);
    const int16_t *ring = v->ring;
    int i = 0;
    while (i < frames) {
        uint32_t avail = v->wr - rd;
        if (avail < 2) {
            if (!loopInf && (uint32_t)pi + 1 >= sf) {
                if (avail >= 1 && !muted) {
                    uint32_t r0 = rd & RING_MASK;
                    if (isMono) { float s = (float)ring[r0 * 2]; accL[i] += s * gl; accR[i] += s * gr; }
                    else { accL[i] += (float)ring[r0 * 2] * gl; accR[i] += (float)ring[r0 * 2 + 1] * gr; }
                }
                v->active = 0; v->fetchValid = 0; break;
            }
            if (v->starting) break; /* Port (PSP): async start, waiting for the IO thread's first blocks */
            g_under[0] = v->sampleId; g_under[1] = v->loop; g_under[2] = sf; g_under[3] = pi; g_under[4] = v->fetchPos; g_under[5] = v->fetchValid; g_under[6] = v->tlSlave; g_under[7] = v->instIdx; g_underRing = v->wr - rd; g_st[8] = (int32_t)v->tlSlave; g_dbg[0]++; g_dbg[5] = v->sampleId; g_dbg[6] = (int)v->posInt; g_dbg[7] = (int)v->fetchPos; g_vdbg[0]=(int)sf; g_vdbg[1]=v->loop; g_vdbg[2]=(int)(v->wr-rd); g_vdbg[3]=(int)v->fetchValid; g_vdbg[4]=(int)v->cacheValid; g_vdbg[5]=(int)v->cacheBlock;
            break;
        }
        if (!loopInf && pi >= sf) { v->active = 0; v->fetchValid = 0; break; }
        v->starting = 0;
        /* Each output frame consumes at most incI (+1 with fractional pitch) source frames. */
        uint32_t maxAdv = (incF == 0u) ? ((avail - 1u) / incI + 1u) : ((avail - 1u) / (incI + 1u));
        if (maxAdv < 1u) maxAdv = 1u;
        int n = frames - i;
        if ((uint32_t)n > maxAdv) n = (int)maxAdv;
        if (!loopInf) {
            uint32_t left = sf - pi;
            if ((uint32_t)n > left) n = (int)left;
        }
        float *oL = accL + i, *oR = accR + i;
        int k;
        if (muted) {
            uint32_t advTotal = 0;
            for (k = 0; k < n; k++) {
                pf += incF; uint32_t carry = (pf < incF);
                uint32_t adv = incI + carry;
                pi += adv; advTotal += adv;
                if (!loopInf) { if (pi >= sf) { v->active = 0; v->fetchValid = 0; rd += advTotal; i += k + 1; goto mix_done; } }
                else { while (sf > 0 && pi >= sf) pi -= sf; }
            }
            rd += advTotal;
        } else if (incF == 0u) {
            /* Port (PSP): integer pitch (1.0x music/ambience, 2.0x etc.): no interpolation at all. */
            uint32_t ri = rd & RING_MASK;
            uint32_t adv = (uint32_t)n * incI;
            if (incI == 1u) {
                if (isMono) {
                    for (k = 0; k < n; k++) { float s = (float)ring[ri * 2]; oL[k] += s * gl; oR[k] += s * gr; if (++ri == RING_FRAMES) ri = 0; }
                } else {
                    for (k = 0; k < n; k++) { oL[k] += (float)ring[ri * 2] * gl; oR[k] += (float)ring[ri * 2 + 1] * gr; if (++ri == RING_FRAMES) ri = 0; }
                }
            } else {
                if (isMono) {
                    for (k = 0; k < n; k++) { float s = (float)ring[ri * 2]; oL[k] += s * gl; oR[k] += s * gr; ri += incI; if (ri >= RING_FRAMES) ri -= RING_FRAMES; }
                } else {
                    for (k = 0; k < n; k++) { oL[k] += (float)ring[ri * 2] * gl; oR[k] += (float)ring[ri * 2 + 1] * gr; ri += incI; if (ri >= RING_FRAMES) ri -= RING_FRAMES; }
                }
            }
            rd += adv; pi += adv;
            if (!loopInf) { if (pi >= sf) { v->active = 0; v->fetchValid = 0; i += n; goto mix_done; } }
            else { while (sf > 0 && pi >= sf) pi -= sf; }
        } else {
            /* Port (PSP): 32-bit interpolator. w2 = w>>1 <= 32767 and |b-a| <= 65535, so the
             * product fits in int32 (no 64-bit multiply libcall per sample/channel); the 1-bit
             * truncation of w is -90 dB, inaudible. */
            uint32_t ri = rd & RING_MASK;
            uint32_t advTotal = 0;
            for (k = 0; k < n; k++) {
                uint32_t r1 = ri + 1u; if (r1 >= RING_FRAMES) r1 = 0;
                int32_t w2 = (int32_t)(pf >> 17);
                int32_t a = ring[ri * 2], b = ring[r1 * 2];
                int32_t s = a + (((b - a) * w2) >> 15);
                oL[k] += (float)s * gl;
                if (isMono) oR[k] += (float)s * gr;
                else { a = ring[ri * 2 + 1]; b = ring[r1 * 2 + 1]; s = a + (((b - a) * w2) >> 15); oR[k] += (float)s * gr; }
                pf += incF; uint32_t carry = (pf < incF);
                uint32_t adv = incI + carry;
                pi += adv; advTotal += adv;
                ri += adv; if (ri >= RING_FRAMES) ri -= RING_FRAMES;
                if (!loopInf) { if (pi >= sf) { v->active = 0; v->fetchValid = 0; rd += advTotal; i += k + 1; goto mix_done; } }
                else { while (sf > 0 && pi >= sf) pi -= sf; }
            }
            rd += advTotal;
        }
        i += n;
    }
mix_done:
    v->rd = rd;
    v->posInt = pi; v->posFrac = pf;
}

/* ---------- snapshots ---------- */
static float snap_node_prop3(Inst *in, int nodeG, int *has) {
    NodeDef *n = &g_node[nodeG]; float v = 0; int h = 0;
    for (int k = 0; k < (int)n->ctrlCount; k++) {
        CtrlDef *c = &g_ctrl[n->ctrlOff + k];
        if (c->prop == 3) { h = 1; v += ctrl_eval(c, inst_param_value(in, (int)c->paramIdx)); }
    }
    *has = h; return v;
}

static SnapAct *snap_find(int ownerInst, int ownerTrig) {
    for (int i = 0; i < MAX_SNAP; i++)
        if (g_snap[i].active && !g_snap[i].isRootInst && g_snap[i].ownerInst == ownerInst && g_snap[i].ownerTrig == ownerTrig) return &g_snap[i];
    return NULL;
}

static SnapAct *snap_activate(int ownerInst, int32_t ownerNode, int ownerTrig, int eventIdx, int isRoot, int boxTimed, float boxFrames) {
    SnapAct *sa = NULL;
    for (int i = 0; i < MAX_SNAP; i++) if (!g_snap[i].active) { sa = &g_snap[i]; break; }
    if (!sa) { g_dbg[2]++; return NULL; }
    Inst *owner = &g_inst[ownerInst];
    sa->active = 1; sa->isRootInst = (uint8_t)isRoot; sa->ownerInst = (int16_t)ownerInst;
    sa->ownerNode = ownerNode; sa->ownerTrig = (int16_t)ownerTrig; sa->eventIdx = (uint16_t)eventIdx;
    sa->prio = (int16_t)g_ev[eventIdx].snapPriority;
    sa->boxActive = 1; sa->releaseWait = 0; sa->boxTimed = (uint8_t)boxTimed; sa->boxTimer = boxFrames;
    sa->intensity = 0; sa->snapEnvSlot = -1;
    uint32_t ei = g_ev[eventIdx].snapEnvIdx;
    if (ei != INVALID_IDX) {
        int slot = env_add(owner, (int)ei);
        if (slot >= 0) { env_start(owner, slot); sa->snapEnvSlot = (int8_t)slot; }
    }
    return sa;
}

static void snap_release(SnapAct *sa) {
    if (!sa || !sa->active) return;
    if (sa->boxActive) {
        sa->boxActive = 0;
        Inst *owner = &g_inst[sa->ownerInst];
        if (sa->snapEnvSlot >= 0) env_release(owner, sa->snapEnvSlot, NULL);
        if (sa->ownerNode >= 0) {
            NodeDef *n = &g_node[sa->ownerNode];
            for (int k = 0; k < (int)n->envCount; k++) {
                int ai = (int)n->envOff + k;
                if (g_adsr[ai].prop == 3) { int s = env_find(owner, ai); if (s >= 0) env_release(owner, s, NULL); }
            }
        }
    }
    sa->releaseWait = 1;
}

static void snap_compute_one(SnapAct *sa) {
    Inst *o = &g_inst[sa->ownerInst];
    if (o->state == 0) { sa->intensity = 0; return; }
    float base;
    if (sa->isRootInst) {
        base = 100.0f;
        if (sa->snapEnvSlot >= 0) base = o->envVal[sa->snapEnvSlot];
    } else {
        int has = 0;
        float c = snap_node_prop3(o, sa->ownerNode, &has);
        base = has ? c : 100.0f;
        NodeDef *n = &g_node[sa->ownerNode];
        for (int k = 0; k < (int)n->envCount; k++) {
            int ai = (int)n->envOff + k;
            if (g_adsr[ai].prop == 3) base *= env_value(o, ai) * 0.01f;
        }
        if (sa->snapEnvSlot >= 0) base *= o->envVal[sa->snapEnvSlot] * 0.01f;
    }
    if (base < 0) base = 0; else if (base > 100) base = 100;
    sa->intensity = base;
}

static void compute_bus_effective(void) {
    for (uint32_t b = 0; b < g_busCount; b++) {
        g_busVol[b] = g_bus[b].baseVol;
        g_busPitch[b] = g_bus[b].basePitch;
        for (int p = 0; p < 2; p++) { g_bestPrio[b][p] = -1e9f; g_bestVal[b][p] = 0; g_bestInt[b][p] = 0; }
    }
    for (int i = 0; i < MAX_SNAP; i++) {
        SnapAct *sa = &g_snap[i];
        if (!sa->active) continue;
        float inten = sa->intensity;
        if (inten <= 0.001f) continue;
        EvDesc *sev = &g_ev[sa->eventIdx];
        float pr = (float)sev->snapPriority;
        for (uint16_t k = 0; k < sev->ovCount; k++) {
            SnapOv *o = &g_ov[sev->ovOff + k];
            if (o->target >= g_busCount || o->prop > 1) continue;
            if (pr > g_bestPrio[o->target][o->prop]) {
                g_bestPrio[o->target][o->prop] = pr;
                g_bestVal[o->target][o->prop] = o->value;
                g_bestInt[o->target][o->prop] = inten;
            }
        }
    }
    for (uint32_t b = 0; b < g_busCount; b++) {
        for (int p = 0; p < 2; p++) {
            if (g_bestPrio[b][p] > -1e8f) {
                float t = g_bestInt[b][p] * 0.01f;
                if (p == 0) {
                    /* snapshot intensity blends volume in linear amplitude */
                    float base = g_bus[b].baseVol, target = g_bestVal[b][0];
                    /* Port (PSP): fast exp2/log2 instead of software expf/log10f. */
                    float lb = cel_exp2f(base * CEL_DB_TO_EXP2), lt = cel_exp2f(target * CEL_DB_TO_EXP2);
                    float l = lb + (lt - lb) * t;
                    g_busVol[b] = (l > 1e-5f) ? (CEL_EXP2_TO_DB * cel_log2f(l)) : -100.0f;
                } else {
                    float base = g_bus[b].basePitch;
                    g_busPitch[b] = base + (g_bestVal[b][p] - base) * t;
                }
            }
        }
    }
}

/* ---------- instance lifecycle ---------- */
static inline int trig_get(Inst *in, int local) { return (in->trigState[local >> 3] >> (local & 7)) & 1; }
static inline void trig_set(Inst *in, int local, int v) {
    if (v) in->trigState[local >> 3] |= (uint8_t)(1 << (local & 7));
    else in->trigState[local >> 3] &= (uint8_t)~(1 << (local & 7));
}

static void inst_kill_voices(int slot) {
    for (int i = 0; i < MAX_VOICES; i++) if (g_voices[i].active && g_voices[i].instIdx == slot) voice_kill(&g_voices[i]);
}

static void finalize_inst(int slot);

static void inst_build_envs(Inst *in) {
    EvDesc *ev = &g_ev[in->eventIdx];
    in->envN = 0;
    for (uint16_t b = 0; b < ev->ibusCount; b++) {
        IbusDef *ib = &g_ibus[ev->ibusOff + b];
        for (uint16_t k = 0; k < ib->envCount; k++) env_add(in, (int)ib->envOff + k);
    }
    for (uint16_t ni = 0; ni < ev->nodeCount; ni++) {
        NodeDef *n = &g_node[ev->nodeOff + ni];
        for (uint16_t k = 0; k < n->envCount; k++) env_add(in, (int)n->envOff + k);
    }
    for (uint16_t p = 0; p < ev->paramCount && p < MAX_PARAM; p++) {
        ParamDesc *pd = &g_param[ev->paramOff + p];
        in->paramEnvSlot[p] = -1;
        if (pd->adsrIdx != 0xFFFF) {
            int s = env_add(in, (int)pd->adsrIdx);
            if (s >= 0) in->paramEnvSlot[p] = (int8_t)s;
        }
    }
}

static void inst_start_common(Inst *in, int slot) {
    EvDesc *ev = &g_ev[in->eventIdx];
    in->state = 1; in->started = 1; in->playhead = 0u;
    /* start bus envs */
    for (uint16_t b = 0; b < ev->ibusCount; b++) {
        IbusDef *ib = &g_ibus[ev->ibusOff + b];
        for (uint16_t k = 0; k < ib->envCount; k++) {
            int s = env_find(in, (int)ib->envOff + k);
            if (s >= 0) env_start(in, s);
        }
    }
    for (uint16_t p = 0; p < ev->paramCount && p < MAX_PARAM; p++) {
        if (in->paramEnvSlot[p] >= 0) env_start(in, in->paramEnvSlot[p]);
    }
    if (ev->isSnapshot) {
        snap_activate(slot, -1, -1, (int)in->eventIdx, 1, 0, 0);
    } else {
        /* nothing: triggers fire on first tick */
    }
}

static int inst_create_internal(int eventIdx, int parent, int parentNode, int parentTrig, int root) {
    int slot = -1;
    for (int i = 0; i < MAX_INST; i++) if (g_inst[i].state == 0 && !g_inst[i].inUse) { slot = i; break; }
    if (slot < 0) { g_dbg[3]++; return -1; }
    Inst *in = &g_inst[slot];
    uint32_t keepGen = in->gen + 1;
    memset(in, 0, sizeof(*in));
    in->gen = keepGen;
    in->inUse = 1; in->root = (uint8_t)root;
    in->eventIdx = (uint16_t)eventIdx;
    in->parent = (int16_t)parent; in->parentNode = (int16_t)parentNode; in->parentTrig = (int16_t)parentTrig;
    in->isChild = parent >= 0;
    EvDesc *ev = &g_ev[eventIdx];
    in->isSnapshot = ev->isSnapshot; in->is3D = ev->is3D;
    in->minDist = ev->minDist; in->maxDist = ev->maxDist;
    in->volume = 1.0f;
    in->paramCount = ev->paramCount > MAX_PARAM ? MAX_PARAM : ev->paramCount;
    for (uint16_t p = 0; p < in->paramCount; p++) {
        ParamDesc *pd = &g_param[ev->paramOff + p];
        in->paramHashes[p] = pd->nameHash;
        in->params[p] = pd->defv;
    }
    inst_build_envs(in);
    in->state = 4; /* created, not started */
    return slot;
}

static void inst_free_slot(int slot) {
    Inst *in = &g_inst[slot];
    in->state = 0; in->inUse = 0;
}

/* 1 if the instance still has something alive: a voice, a live nested child instance or an owned snapshot. */
static int inst_has_activity(Inst *in, int slot) {
    for (int i = 0; i < MAX_VOICES; i++)
        if (g_voices[i].active && g_voices[i].instIdx == slot) return 1;
    for (int c = 0; c < in->childN; c++) {
        int ci = in->childIdx[c];
        if (ci >= 0 && ci < MAX_INST && g_inst[ci].state != 0 && g_inst[ci].parent == slot) return 1;
    }
    for (int s = 0; s < MAX_SNAP; s++)
        if (g_snap[s].active && g_snap[s].ownerInst == slot) return 1;
    return 0;
}

static void finalize_inst(int slot) {
    Inst *in = &g_inst[slot];
    if (in->state == 0) return;
    inst_kill_voices(slot);
    for (int i = 0; i < MAX_SNAP; i++) {
        if (g_snap[i].active && g_snap[i].ownerInst == slot) {
            g_snap[i].active = 0;
        }
    }
    for (int c = 0; c < in->childN; c++) {
        int ci = in->childIdx[c];
        /* a child that already ended on its own frees its slot; only touch it if it is still ours */
        if (ci >= 0 && ci < MAX_INST && g_inst[ci].state != 0 && g_inst[ci].parent == slot) { g_inst[ci].parent = -1; finalize_inst(ci); }
    }
    in->childN = 0;
    if (in->isChild) { inst_free_slot(slot); }
    else {
        in->state = 3; /* completed, wait release */
        if (in->released) inst_free_slot(slot);
    }
}

static void restart_inst(int slot) {
    Inst *in = &g_inst[slot];
    inst_kill_voices(slot);
    for (int i = 0; i < MAX_SNAP; i++)
        if (g_snap[i].active && g_snap[i].ownerInst == slot) g_snap[i].active = 0;
    for (int c = 0; c < in->childN; c++) {
        int ci = in->childIdx[c];
        if (ci >= 0 && ci < MAX_INST && g_inst[ci].state != 0 && g_inst[ci].parent == slot) { g_inst[ci].parent = -1; finalize_inst(ci); }
    }
    in->childN = 0;
    memset(in->trigState, 0, sizeof(in->trigState));
    for (int i = 0; i < MAX_ENVS; i++) { in->envPhase[i] = 0; in->envT[i] = 0.0f; in->envVal[i] = 0.0f; in->envRelStart[i] = 0.0f; }
    in->stopTimer = 0.0f; in->started = 0; in->playhead = 0u; in->blockBase = 0u;
    in->state = 4;
}

static void stop_inst(int slot, int allowFade) {
    Inst *in = &g_inst[slot];
    if (in->state != 1 && in->state != 2) return;
    if (!allowFade) { finalize_inst(slot); return; }
    if (in->state == 2) return;
    in->state = 2;
    float maxRel = 0.0f;
    for (int i = 0; i < in->envN; i++) if (in->envPhase[i] != 0 && in->envPhase[i] != 6) env_release(in, i, &maxRel);
    /* release owned snapshots */
    for (int i = 0; i < MAX_SNAP; i++) {
        if (g_snap[i].active && g_snap[i].ownerInst == slot) snap_release(&g_snap[i]);
    }
    in->stopTimer = maxRel;
    if (maxRel <= 0.0001f && !env_is_busy(in)) finalize_inst(slot);
}

static void start_node_envs(Inst *in, int nodeG) {
    NodeDef *n = &g_node[nodeG];
    for (int k = 0; k < (int)n->envCount; k++) {
        int s = env_find(in, (int)n->envOff + k);
        if (s >= 0) env_start(in, s);
    }
}

static int choose_child(Inst *in, int nodeG) {
    NodeDef *n = &g_node[nodeG];
    if (n->childCount == 0) return -1;
    int mode = n->playlistMode;
    if (mode == 0 || mode == 3) {
        int slot = nodeG & 3;
        uint16_t idx = in->pickSeq[slot]++;
        idx %= n->childCount;
        return (int)g_child[n->childOff + idx].nodeIdx;
    }
    /* weighted random (SmartRandom approximated) */
    int slot = nodeG & 3;
    float total = 0; for (int i = 0; i < n->childCount; i++) total += g_child[n->childOff + i].weight;
    float r = rnd01() * total; int pick = 0;
    for (int i = 0; i < n->childCount; i++) { r -= g_child[n->childOff + i].weight; if (r <= 0) { pick = i; break; } pick = i; }
    if (n->childCount > 1 && mode == 2 && pick == (int)(in->pickSeq[slot] % n->childCount)) pick = (pick + 1) % n->childCount;
    in->pickSeq[slot] = (uint16_t)pick;
    return (int)g_child[n->childOff + pick].nodeIdx;
}

static void fire_node(Inst *in, int slot, int nodeG, float inhGainDb, float inhPitch, int trigLocal) {
    NodeDef *n = &g_node[nodeG];
    int has4 = 0;
    float p4 = node_prop4_eval(in, nodeG, &has4);
    float chance = (float)n->chancePct * (has4 ? p4 : 1.0f);
    if (chance < 100.0f && rnd01() * 100.0f >= chance) return;
    start_node_envs(in, nodeG);
    if (n->kind == 1) { /* WAVE */
        float rp = 0, rv = 0;
        if (n->randomPitchCenti > 0) rp = (rnd01() * 2.0f - 1.0f) * (n->randomPitchCenti * 0.01f);
        if (n->randomVolCenti > 0) rv = (rnd01() * 2.0f - 1.0f) * (n->randomVolCenti * 0.01f);
        uint32_t delay = 0;
        if (n->delayMaxRaw > 0) delay = (uint32_t)(((float)n->delayMinRaw + rnd01() * ((float)n->delayMaxRaw - (float)n->delayMinRaw)) * 44100.0f);
        voice_create(slot, nodeG, (uint16_t)n->sampleId, n->loop, inhGainDb + rv, inhPitch + rp, delay, 0, trigLocal, 0);
    } else if (n->kind == 2) { /* MULTI */
        int ch = choose_child(in, nodeG);
        if (ch >= 0) fire_node(in, slot, ch, inhGainDb + node_vol_prop_db(in, nodeG), inhPitch + node_pitch_semis(in, nodeG), trigLocal);
    } else if (n->kind == 3) { /* SCATTER */
        int cnt = n->spawnCount; if (cnt <= 0) cnt = 1; if (cnt > 16) cnt = 16;
        for (int i = 0; i < cnt; i++) {
            int ch = choose_child(in, nodeG); if (ch < 0) break;
            NodeDef *cn = &g_node[ch];
            if (cn->kind != 1) continue;
            float tmin = n->spawnMinMs * 0.001f, tmax = n->spawnMaxMs * 0.001f;
            float delayS = tmin + rnd01() * (tmax - tmin); if (delayS < 0) delayS = 0;
            float gdb = inhGainDb + node_vol_prop_db(in, nodeG) + node_vol_prop_db(in, ch);
            float ps = inhPitch + node_pitch_semis(in, nodeG) + node_pitch_semis(in, ch);
            if (cn->randomPitchCenti > 0) ps += (rnd01() * 2.0f - 1.0f) * (cn->randomPitchCenti * 0.01f);
            voice_create(slot, ch, (uint16_t)cn->sampleId, cn->loop, gdb, ps, (uint32_t)(delayS * 44100.0f), 0, trigLocal, 0);
        }
    } else if (n->kind == 4) { /* NESTED EVENT */
        int ci = inst_create_internal((int)n->nestedEvent, slot, nodeG, trigLocal, 0);
        if (ci >= 0) {
            Inst *c = &g_inst[ci];
            /* copy params with matching nameHash from parent */
            for (uint16_t p = 0; p < c->paramCount; p++)
                for (uint16_t q = 0; q < in->paramCount; q++)
                    if (c->paramHashes[p] == in->paramHashes[q]) { c->params[p] = in->params[q]; break; }
            if (in->childN < MAX_CHILD_INST) in->childIdx[in->childN++] = (int16_t)ci;
            inst_start_common(c, ci);
        }
    } else if (n->kind == 5) { /* SNAPSHOT node */
        snap_activate(slot, nodeG, trigLocal, (int)n->nestedEvent, 0, 0, 0);
    }
}

/* ---------- timeline transitions ---------- */
/* returns 1 and sets *dstStart if a transition fires during [prevP, curP] */
static int apply_transitions(Inst *in, uint32_t prevP, uint32_t curP, uint32_t *dstStart) {
    EvDesc *ev = &g_ev[in->eventIdx];
    for (uint16_t ti = 0; ti < ev->transCount; ti++) {
        TransDef *t = &g_trans[ev->transOff + ti];
        int condOk = 1;
        if (t->hasCond == 1) {
            float pv = inst_param_value(in, (int)t->paramIdx);
            condOk = (pv >= t->minv && pv <= t->maxv);
        } else if (t->hasCond == 2) condOk = 0;
        if (!condOk) continue;
        if (t->start == t->end) {
            uint32_t T = t->start;
            int hit = 0;
            if (T == 0u) { if (prevP == 0u && curP > 0u) hit = 1; }
            else if (prevP < T && curP >= T) hit = 1;
            if (hit) { *dstStart = t->dstPos; g_dbg[4]++; return 1; }
        } else {
            if (curP >= t->start && prevP <= t->end) {
                *dstStart = t->dstPos; g_dbg[4]++; return 1;
            }
        }
    }
    return 0;
}

/* ---------- trigger scanning ---------- */
static void trigger_scan(Inst *in, int slot, uint32_t prevP, uint32_t newP, int stopping) {
    EvDesc *ev = &g_ev[in->eventIdx];
    for (int L = 0; L < (int)ev->trigCount; L++) {
        TrigDef *tg = &g_trig[ev->trigOff + L];
        NodeDef *n = &g_node[tg->nodeIdx];
        if (tg->kind == 0) { /* time-locked box */
            if (n->kind == 1) {
                uint32_t base = in->blockBase;
                int active = (base >= tg->startFrames && base - tg->startFrames < tg->lenFrames);
                uint32_t rel = 0; int valid = active;
                if (active) {
                    rel = base - tg->startFrames;
                    uint16_t sid = (uint16_t)n->sampleId;
                    if (sid < g_sampleCount) {
                        uint32_t sf = g_sdir[sid].frames;
                        if (sf > 0) {
                            if (n->loop == -1) rel %= sf;
                            else if (rel >= sf) valid = 0;
                        }
                    }
                }
                Voice *v = NULL;
                for (int vi = 0; vi < MAX_VOICES; vi++) {
                    Voice *c = &g_voices[vi];
                    if (c->active && c->instIdx == slot && c->trigLocal == (int16_t)L && c->tlSlave) { v = c; break; }
                }
                int prevAct = trig_get(in, L);
                uint32_t desired = (uint32_t)rel;
                if (valid && !v && n->loop == 0 && !prevAct) desired = 0;
                if (!valid) {
                    if (v) voice_kill(v);
                    trig_set(in, L, 0);
                } else if (!v) {
                    uint16_t sid = (uint16_t)n->sampleId;
                    /* Port (PSP): start the node's envelopes when the box becomes active (the
                     * original did it for every fired node; time-locked waves fired here and
                     * kept their volume/ADSR at the "before trigger" init value, e.g. -80 dB:
                     * sequence_phone_ring_loop was silent). */
                    if (!prevAct) start_node_envs(in, (int)tg->nodeIdx);
                    if (sid < g_sampleCount)
                        v = voice_create(slot, (int32_t)tg->nodeIdx, sid, n->loop, 0, 0, 0, 1, L, desired);
                    trig_set(in, L, 1);
                } else {
                    int32_t diff = (int32_t)v->posInt - (int32_t)desired;
                    uint32_t avail = v->wr - v->rd;
                    int hasData = avail >= 2;
                    if (!g_asyncStream) {
                        if (diff > 8 || diff < -8) { g_st[1]++; g_st[3] = diff; g_st[4] = (int32_t)v->posInt; g_st[5] = (int32_t)desired; g_st[9] = (int32_t)v->sampleId; voice_reset_stream(v, desired); }
                    } else if (diff != 0) {
                        /* Port (PSP): async streaming: the ring is filled by the IO thread (no disk
                         * reads in the audio thread). Follow the timeline without resetting the
                         * stream while data is missing: jump the fetch position to the desired frame;
                         * when data is present but behind, skip the queued frames from the ring. */
                        if (hasData && diff < -8 && avail >= (uint32_t)(-diff)) {
                            v->rd += (uint32_t)(-diff);
                            v->posInt = desired; v->posFrac = 0;
                        } else if (diff < -8 || !hasData) {
                            v->gen++;
                            v->rd = v->wr;
                            v->posInt = desired; v->posFrac = 0;
                            v->fetchPos = desired;
                            v->cacheValid = 0;
                            v->fetchValid = (desired < v->sampleFrames) ? 1 : 0;
                        } else if (diff > 8) {
                            g_st[1]++; g_st[3] = diff; g_st[4] = (int32_t)v->posInt; g_st[5] = (int32_t)desired; g_st[9] = (int32_t)v->sampleId;
                            voice_reset_stream(v, desired);
                        }
                    }
                    trig_set(in, L, 1);
                }
            } else {
                int inBox = (newP >= tg->startFrames && newP - tg->startFrames < tg->lenFrames);
                int prevAct = trig_get(in, L);
                if (inBox && !prevAct && !stopping) fire_node(in, slot, (int)tg->nodeIdx, 0, 0, L);
                trig_set(in, L, inBox);
            }
        } else if (tg->kind == 1) { /* timeline triggered (non time-locked) */
            if (stopping) continue;
            if (trig_get(in, L)) continue;
            uint32_t st = tg->startFrames;
            int cross = (st == 0u) ? (prevP == 0u && newP > 0u) : (prevP < st && newP >= st);
            if (cross) {
                trig_set(in, L, 1);
                if (n->kind == 5) {
                    start_node_envs(in, (int)tg->nodeIdx);
                    snap_activate(slot, (int32_t)tg->nodeIdx, L, (int)n->nestedEvent, 0, 1, (float)tg->lenFrames);
                } else {
                    fire_node(in, slot, (int)tg->nodeIdx, 0, 0, L);
                }
            }
        } else { /* param trigger */
            if (stopping) continue;
            int sat = 1;
            for (int c = 0; c < (int)tg->condCount; c++) {
                CondDef *cd = &g_cond[tg->condOff + c];
                float pv = inst_param_value(in, (int)cd->paramIdx);
                if (!(pv >= cd->pos && pv <= cd->pos + cd->len)) { sat = 0; break; }
            }
            int prevAct = trig_get(in, L);
            if (sat && !prevAct) {
                trig_set(in, L, 1);
                if (n->kind == 5) {
                    start_node_envs(in, (int)tg->nodeIdx);
                    snap_activate(slot, (int32_t)tg->nodeIdx, L, (int)n->nestedEvent, 0, 0, 0);
                } else {
                    fire_node(in, slot, (int)tg->nodeIdx, 0, 0, L);
                }
            } else if (!sat && prevAct) {
                trig_set(in, L, 0);
                if (n->kind == 1 && n->loop == -1) {
                    for (int vi = 0; vi < MAX_VOICES; vi++) {
                        Voice *v = &g_voices[vi];
                        if (v->active && v->instIdx == slot && v->trigLocal == (int16_t)L && !v->tlSlave) voice_kill(v);
                    }
                } else if (n->kind == 5) {
                    for (int si = 0; si < MAX_SNAP; si++) {
                        SnapAct *sa = &g_snap[si];
                        if (sa->active && !sa->isRootInst && sa->ownerInst == slot && sa->ownerTrig == (int16_t)L) snap_release(sa);
                    }
                    for (int k = 0; k < (int)n->envCount; k++) {
                        int ai = (int)n->envOff + k;
                        if (g_adsr[ai].prop == 3) { int s = env_find(in, ai); if (s >= 0) env_release(in, s, NULL); }
                    }
                } else if (n->kind == 4) {
                    for (int ci = 0; ci < in->childN; ci++) {
                        int cs = in->childIdx[ci];
                        if (cs >= 0 && g_inst[cs].state && g_inst[cs].parent == slot && g_inst[cs].parentNode == (int)tg->nodeIdx) stop_inst(cs, 1);
                    }
                }
            }
        }
    }
}

/* ---------- per-instance tick ---------- */
static void tick_inst(Inst *in, int slot, int frames, float dt) {
    if (in->paused) return;
    if (inst_bus_flag(in, g_busPaused)) return;
    for (int i = 0; i < in->envN; i++) env_update_one(in, i, dt);
    if (in->isSnapshot) {
        if (in->state == 2) {
            int busy = env_is_busy(in);
            int ownAct = 0;
            for (int i = 0; i < MAX_SNAP; i++) if (g_snap[i].active && g_snap[i].isRootInst && g_snap[i].ownerInst == slot) ownAct = 1;
            if (!busy && !ownAct) { finalize_inst(slot); return; }
            in->stopTimer -= dt;
            if (in->stopTimer <= 0.0f && !busy && !ownAct) { finalize_inst(slot); return; }
        }
        return;
    }
    EvDesc *ev = &g_ev[in->eventIdx];
    uint32_t prevP = in->playhead;
    uint32_t curP = prevP + (uint32_t)frames;
    uint32_t dst = 0u;
    int hit = apply_transitions(in, prevP, curP, &dst);
    uint32_t baseP, newStart;
    if (hit) { baseP = dst; newStart = dst + (uint32_t)frames; }
    else { baseP = prevP; newStart = curP; }
    in->blockBase = baseP;
    in->playhead = newStart;
    if (in->state == 1) {
        if (!hit && ev->lengthFrames > 0 && curP >= ev->lengthFrames) {
            stop_inst(slot, 1);
            return;
        }
        trigger_scan(in, slot, baseP, newStart, 0);
        /* one-shot events without timeline length (footstep, landing, grab, debris...): the event is over
         * once nothing it spawned is alive; otherwise a fire-and-forget instance would hold its slot forever. */
        if (ev->lengthFrames == 0 && ev->oneshot && in->released && !inst_has_activity(in, slot)) {
            finalize_inst(slot);
            return;
        }
    } else if (in->state == 2) {
        if ((hit && dst >= ev->lengthFrames) || (!hit && ev->lengthFrames > 0 && curP >= ev->lengthFrames)) { finalize_inst(slot); return; }
        in->stopTimer -= dt;
        if (in->stopTimer <= 0.0f && !env_is_busy(in)) { finalize_inst(slot); return; }
    }
}

static void snap_update(int frames, float dt) {
    (void)dt;
    for (int i = 0; i < MAX_SNAP; i++) {
        SnapAct *sa = &g_snap[i];
        if (!sa->active) continue;
        Inst *o = &g_inst[sa->ownerInst];
        if (o->state == 0) { sa->active = 0; continue; }
        if (!sa->isRootInst) {
            if (sa->boxActive && sa->boxTimed) {
                sa->boxTimer -= (float)frames;
                if (sa->boxTimer <= 0.0f) snap_release(sa);
            }
            if (sa->releaseWait) {
                int done = 1;
                if (sa->snapEnvSlot >= 0) { uint8_t ph = o->envPhase[sa->snapEnvSlot]; if (ph != 0 && ph != 6) done = 0; }
                if (done && sa->snapEnvSlot >= 0 && o->envPhase[sa->snapEnvSlot] == 0) done = 1;
                if (sa->snapEnvSlot < 0) done = 1;
                if (done) {
                    /* also require node prop3 envs done if any were started */
                    NodeDef *n = &g_node[sa->ownerNode];
                    for (int k = 0; k < (int)n->envCount; k++) {
                        int ai = (int)n->envOff + k;
                        if (g_adsr[ai].prop == 3) { int s = env_find(o, ai); if (s >= 0 && o->envPhase[s] != 0 && o->envPhase[s] != 6) { done = 0; break; } }
                    }
                }
                if (done) { sa->active = 0; continue; }
            }
            snap_compute_one(sa);
        } else {
            if (o->state != 1 && !sa->releaseWait) snap_release(sa);
            if (sa->releaseWait) {
                int done = 1;
                if (sa->snapEnvSlot >= 0) { uint8_t ph = o->envPhase[sa->snapEnvSlot]; if (ph != 0 && ph != 6) done = 0; if (ph == 0) done = 1; }
                if (done) { sa->active = 0; continue; }
            }
            snap_compute_one(sa);
        }
    }
}

/* ---------- game-thread command queue (lock-free SPSC) ----------
 * Port (PSP): every C# audio call used to take the mixer mutex, which the audio thread holds
 * for the whole cel_audio_mix; with many voices the game thread waited 10-60 ms per frame.
 * Fire-and-forget operations are queued here and executed by the audio thread at the start of
 * its block; handles are a game-side table so queries (get_state/get_paused) never lock. */
#define CEL_HANDLES 64
#define CEL_CMDQ    1024
enum { CEL_CMD_CREATE = 1, CEL_CMD_START, CEL_CMD_STOP, CEL_CMD_RELEASE, CEL_CMD_PAUSE, CEL_CMD_VOLUME, CEL_CMD_PARAM, CEL_CMD_POS };
typedef struct {
    uint32_t op;
    int32_t  h;
    float    a, b, c;
    uint32_t u;
    int32_t  v;
} CelCmd;
static CelCmd  g_cmdq[CEL_CMDQ];
static volatile uint32_t g_cmdHead, g_cmdTail;
/* Port (PSP): handle table with generation in the public handle value
 * ((gen16 << 8) | (h + 1)), like the pre-queue engine's make_handle/handle_inst:
 * release() keeps the handle valid while the instance still plays (FMOD semantics: game code
 * holds the EventInstance returned by Audio.Play and may stop/set params afterwards), and a
 * stale handle can never target a reused slot. g_hSlot: -2 = create queued, -1 = no instance,
 * >=0 = Inst slot. */
static volatile int16_t g_hSlot[CEL_HANDLES];
static uint16_t g_hGen[CEL_HANDLES];
static volatile uint8_t g_hState[CEL_HANDLES], g_hPaused[CEL_HANDLES];
static uint64_t g_hUsed;
static uint32_t g_cmdDrop, g_hFull;
static void propagate_param(Inst *in, uint32_t hash, int len, float value);
static void cel_cmd_push(uint32_t op, int h, float a, float b, float c, uint32_t u, int32_t v) {
    uint32_t head = g_cmdHead, tail = g_cmdTail;
    if (head - tail >= CEL_CMDQ) { g_cmdDrop++; return; }
    CelCmd *m = &g_cmdq[head & (CEL_CMDQ - 1)];
    m->op = op; m->h = h; m->a = a; m->b = b; m->c = c; m->u = u; m->v = v;
    __sync_synchronize();
    g_cmdHead = head + 1;
}
static void cel_cmd_exec(const CelCmd *m) {
    int h = m->h;
    if (h < 0 || h >= CEL_HANDLES) return;
    int slot = g_hSlot[h];
    Inst *in = (slot >= 0 && slot < MAX_INST) ? &g_inst[slot] : NULL;
    switch (m->op) {
    case CEL_CMD_CREATE:
        if (slot >= 0) return;
        if (m->v < 0 || (uint32_t)m->v >= g_evCount) { g_hSlot[h] = -1; g_hState[h] = 2; return; }
        {
            int ns = inst_create_internal(m->v, -1, -1, -1, 1);
            if (ns < 0) { g_hSlot[h] = -1; g_hState[h] = 2; }
            else g_hSlot[h] = (int16_t)ns;
        }
        break;
    case CEL_CMD_START:
        if (in) {
            if (in->state == 4) inst_start_common(in, slot);
            else if (in->state == 2 || in->state == 3) { restart_inst(slot); inst_start_common(in, slot); }
        }
        break;
    case CEL_CMD_STOP:
        if (in) {
            if (in->state == 4) finalize_inst(slot);
            else stop_inst(slot, m->v);
        }
        break;
    case CEL_CMD_RELEASE:
        if (in) {
            in->released = 1;
            if (in->state == 3 || in->state == 4) inst_free_slot(slot);
        }
        /* the handle stays valid (g_hSlot) until cel_handle_sync sees the slot freed */
        break;
    case CEL_CMD_PAUSE:
        if (in) in->paused = (uint8_t)(m->v != 0);
        g_hPaused[h] = (uint8_t)(m->v != 0);
        break;
    case CEL_CMD_VOLUME:
        if (in) in->volume = m->a;
        break;
    case CEL_CMD_PARAM:
        if (in) {
            EvDesc *ev = &g_ev[in->eventIdx];
            uint32_t hash = m->u; int len = m->v;
            for (uint16_t p = 0; p < in->paramCount; p++) {
                if (in->paramHashes[p] == hash && g_param[ev->paramOff + p].nameLen == (uint16_t)len) {
                    in->params[p] = m->a; break;
                }
            }
            propagate_param(in, hash, len, m->a);
        }
        break;
    case CEL_CMD_POS:
        if (in) { in->posX = m->a; in->posY = m->b; in->posZ = m->c; }
        break;
    default: break;
    }
}
static void cel_cmd_drain(void) {
    uint32_t tail = g_cmdTail;
    __sync_synchronize();
    uint32_t head = g_cmdHead;
    while (tail != head) {
        CelCmd m = g_cmdq[tail & (CEL_CMDQ - 1)];
        tail++;
        cel_cmd_exec(&m);
    }
    g_cmdTail = tail;
}
/* Publishes the state/paused of each handle (called by the audio thread after mixing). */
static void cel_handle_sync(void) {
    for (int h = 0; h < CEL_HANDLES; h++) {
        int slot = g_hSlot[h];
        if (slot == -2) continue; /* create command not drained yet */
        if (slot < 0 || slot >= MAX_INST || !g_inst[slot].inUse || g_inst[slot].state == 0) {
            if (slot >= 0) g_hSlot[h] = -1;
            g_hState[h] = 2;
            continue;
        }
        Inst *in = &g_inst[slot];
        uint8_t r;
        if (in->state == 1) r = 0;
        else if (in->state == 2) r = 4;
        else if (in->state == 4) r = 3;
        else r = 2;
        g_hState[h] = r;
        g_hPaused[h] = in->paused;
    }
}
static int cel_h_idx(int handle) {
    int h, gen;
    if (handle <= 0) return -1;
    h = (handle & 0xFF) - 1;
    if (h < 0 || h >= CEL_HANDLES) return -1;
    if ((g_hUsed & (1ull << h)) == 0) return -1;
    gen = (handle >> 8) & 0xFFFF;
    if (g_hGen[h] != (uint16_t)gen) return -1;
    return h;
}
static int cel_h_live(int h) { return h >= 0 && (g_hUsed & (1ull << h)) != 0; }
static int cel_h_cmd_ok(int handle) { int h = cel_h_idx(handle); return (h >= 0 && g_hSlot[h] != -1) ? h : -1; }

/* ---------- mixing ---------- */
static inline int16_t clip16(float v) {
    int32_t x = (int32_t)(v >= 0.0f ? v + 0.5f : v - 0.5f);
    if (x > 32767) x = 32767; else if (x < -32768) x = -32768;
    return (int16_t)x;
}

void cel_audio_mix(int16_t *out, int frames) {
    if (frames <= 0) return;
    if (frames > BLOCK_FRAMES) frames = BLOCK_FRAMES;
    float accL[BLOCK_FRAMES], accR[BLOCK_FRAMES];
    if (frames < 0) frames = 0;
    lock();
    if (!g_ready) { unlock(); for (int i = 0; i < frames; i++) { out[i*2] = 0; out[i*2+1] = 0; } return; }
    cel_cmd_drain();
    for (int i = 0; i < frames; i++) { accL[i] = 0.0f; accR[i] = 0.0f; }
    float dt = (float)frames * (1.0f / 44100.0f);

    uint32_t dbg_inst = 0, dbg_voice = 0;
    for (int slot = 0; slot < MAX_INST; slot++) {
        Inst *in = &g_inst[slot];
        if (in->state == 1 || in->state == 2) { dbg_inst++; tick_inst(in, slot, frames, dt); }
    }
    snap_update(frames, dt);
    compute_bus_effective();

    for (int vi = 0; vi < MAX_VOICES; vi++) {
        Voice *v = &g_voices[vi];
        if (!v->active) continue;
        Inst *in = &g_inst[v->instIdx];
        if (in->state == 0 || in->state == 4 || in->isSnapshot) { voice_kill(v); continue; }
        if (in->paused || inst_bus_flag(in, g_busPaused)) continue; /* frozen */
        int muted = inst_bus_flag(in, g_busMuted);
        dbg_voice++;
        NodeDef *n = &g_node[v->nodeGlobal];
        float dB = node_vol_prop_db(in, (int)v->nodeGlobal)
                 + route_gain_db(in, n->routeOff, n->routeCount)
                 + v->inhGainDb + inst_extra_db(in) + inst_chain_sum(in, 0);
        /* Port (PSP): float math: libm double pow/sqrt/asin/sin/cos are software on the PSP
         * and this runs per voice on every 23 ms audio block (they made the mix take up to
         * ~18 ms per block and starved the game thread during the Old Site chase). */
        float amp = cel_exp2f(dB * CEL_DB_TO_EXP2) * inst_volume_product(in) * inst_vca_factor(in);
        /* Port (PSP): guard against NaN / runaway gains from bad parameters or snapshots. */
        if (!(amp >= 0.0f)) amp = 0.0f;
        else if (amp > 8.0f) amp = 8.0f;
        if (!v->tlSlave) {
            float semis = v->inhPitchSemis + node_pitch_semis(in, (int)v->nodeGlobal) + inst_chain_sum(in, 1);
            float rate = cel_exp2f(semis * (1.0f / 12.0f));
            if (rate < 0.01f) rate = 0.01f; if (rate > 16.0f) rate = 16.0f;
            /* fixed point increment with 32 fractional bits (same split as before) */
            v->incInt = (uint32_t)rate;
            v->incFrac = (uint32_t)((rate - (float)v->incInt) * 4294967296.0f);
        } else { v->incInt = 1; v->incFrac = 0; }
        float gl, gr, att = 1.0f;
        if (in->is3D) {
            float dx = in->posX, dy = in->posY, dz = in->posZ - g_listenZ;
            float d2 = dx*dx + dy*dy + dz*dz;
            float d = sqrtf(d2);
            if (in->maxDist > in->minDist) {
                if (d >= in->maxDist) att = 0.0f;
                else if (d > in->minDist) {
                    float t = (d - in->minDist) / (in->maxDist - in->minDist);
                    float k = 1.0f - t; att = k * k;
                }
            }
            float h2 = dx*dx + dz*dz; float hd = sqrtf(h2);
            float s = (hd > 1e-6f) ? dx / hd : 0.0f;
            if (s > 0.999f) s = 0.999f; else if (s < -0.999f) s = -0.999f;
            /* Port (PSP): cos/sin(PI/4 + asin(s/sqrt2)) with a single sqrtf (no asin/cos/sin
             * software libm calls per 3D voice per block). */
            {
                float q = sqrtf(0.5f - 0.25f * s * s);
                gl = q - 0.5f * s; gr = q + 0.5f * s;
            }
            if (g_sdir[v->sampleId].ch == 2) { gl *= 1.41421356f; gr *= 1.41421356f; }
        } else {
            if (g_sdir[v->sampleId].ch == 2) { gl = 1.0f; gr = 1.0f; }
            else { gl = 0.70710678f; gr = 0.70710678f; }
        }
        v->gainL = gl * att * amp; v->gainR = gr * att * amp;
        mix_voice(v, accL, accR, frames, muted);
    }
    for (int i = 0; i < frames; i++) {
        out[i*2] = clip16(accL[i]);
        out[i*2+1] = clip16(accR[i]);
    }
    cel_audio_dbg_voices = dbg_voice;
    cel_audio_dbg_insts = dbg_inst;
    cel_handle_sync();
    unlock();
}

/* ---------- streaming producer (IO thread) ---------- */
void cel_audio_io_pump(void) {
    if (!g_ready) return;
    static uint8_t g_rdBuf[PREFETCH_MAX_BLOCKS * 1030];
    static int16_t g_decBuf[PREFETCH_MAX_BLOCKS * BLOCK_FRAMES * 2];
    struct { int16_t vi; uint8_t gen; uint32_t fp, freeF; uint16_t sid; } todo[MAX_VOICES];
    int nTodo = 0;
    g_ioDbg[0]++;
    lock();
    for (int vi = 0; vi < MAX_VOICES; vi++) {
        Voice *v = &g_voices[vi];
        if (!v->active || !v->fetchValid) continue;
        uint32_t freeF = RING_FRAMES - (v->wr - v->rd);
        if (freeF < REFILL_MIN_FRAMES) { g_ioDbg[4]++; continue; }
        todo[nTodo].vi = (int16_t)vi; todo[nTodo].gen = v->gen; todo[nTodo].fp = v->fetchPos;
        todo[nTodo].freeF = freeF; todo[nTodo].sid = v->sampleId;
        if (++nTodo >= MAX_VOICES) break;
    }
    unlock();
    for (int t = 0; t < nTodo; t++) {
        int vi = todo[t].vi; uint8_t gen = todo[t].gen; uint32_t fp = todo[t].fp;
        uint32_t freeF = todo[t].freeF; uint16_t sid = todo[t].sid;
        if (sid >= g_sampleCount) continue;
        SampleDir *sd = &g_sdir[sid];
        int ch = sd->ch;
        uint32_t sf = sd->frames;
        if (fp >= sf) continue;
        uint32_t stride = (ch == 2) ? 1030u : 515u;
        uint32_t hdrB = (ch == 2) ? 6u : 3u;
        uint32_t want = freeF;
        if (want > PREFETCH_MAX_BLOCKS * BLOCK_FRAMES) want = PREFETCH_MAX_BLOCKS * BLOCK_FRAMES;
        uint32_t remain = sf - fp;
        if (want > remain) want = remain;
        uint32_t blk = fp >> 10, inBlk = fp & (BLOCK_FRAMES - 1);
        /* blocks needed to cover [inBlk, inBlk + want) of the sample (blocks are frame-aligned) */
        uint32_t nBlk = (inBlk + want + BLOCK_FRAMES - 1) >> 10;
        if (nBlk > PREFETCH_MAX_BLOCKS) nBlk = PREFETCH_MAX_BLOCKS;
        uint32_t boff[PREFETCH_MAX_BLOCKS];
        uint32_t totalBytes = 0;
        for (uint32_t j = 0; j < nBlk; j++) {
            uint32_t startF = (blk + j) * BLOCK_FRAMES;
            if (startF >= sf) { nBlk = j; break; }
            uint32_t bn = sf - startF; if (bn > BLOCK_FRAMES) bn = BLOCK_FRAMES;
            boff[j] = totalBytes;
            totalBytes += hdrB + ((bn + 1) >> 1) * (uint32_t)ch;
        }
        if (nBlk == 0 || totalBytes > sizeof(g_rdBuf)) continue;
        g_ioDbg[1]++;
        if (pack_read(sd->off + blk * stride, g_rdBuf, totalBytes) != 0) { g_ioDbg[2]++; continue; }
        uint32_t got = 0;
        for (uint32_t j = 0; j < nBlk; j++) {
            int n = decode_block_mem(sid, blk + j, g_rdBuf + boff[j], g_decBuf + j * BLOCK_FRAMES * 2);
            if (n <= 0) break;
            got += (uint32_t)n;
        }
        if (got <= inBlk) { g_ioDbg[2]++; continue; }
        if (want > got - inBlk) want = got - inBlk;
        lock();
        Voice *v = &g_voices[vi];
        if (!v->active || v->gen != gen || v->fetchPos != fp || !v->fetchValid) { g_ioDbg[6]++; unlock(); continue; }
        uint32_t room = RING_FRAMES - (v->wr - v->rd);
        if (want > room) want = room;
        for (uint32_t i = 0; i < want; i++) {
            uint32_t di = (v->wr + i) & RING_MASK;
            v->ring[di * 2] = g_decBuf[(inBlk + i) * 2];
            v->ring[di * 2 + 1] = g_decBuf[(inBlk + i) * 2 + 1];
        }
        v->wr += want; v->fetchPos += want;
        g_ioDbg[3] += want;
        if (v->fetchPos >= v->sampleFrames) {
            if (v->loop == 2 && v->sampleFrames > 0) v->fetchPos = 0;
            else v->fetchValid = 0;
        }
        unlock();
    }
}

/* ---------- public API ---------- */
void cel_audio_set_file_ops(const CelFileOps *ops) { if (ops) g_ops = *ops; }
void cel_audio_set_lock(void (*lk)(void), void (*ul)(void)) { g_lock = lk; g_unlock = ul; }
void cel_audio_set_async_stream(int async) { g_asyncStream = async ? 1 : 0; }

static Inst *handle_inst(int handle, int *slotOut) {
    if (handle <= 0) return NULL;
    int slot = (handle & 0xFF) - 1;
    uint32_t gen = (uint32_t)(handle >> 8);
    if (slot < 0 || slot >= MAX_INST) return NULL;
    Inst *in = &g_inst[slot];
    if (in->state == 0 || !in->inUse) return NULL;
    if ((in->gen & 0xFFFFFFu) != gen) return NULL;
    if (slotOut) *slotOut = slot;
    return in;
}
static int make_handle(int slot, uint32_t gen) { return (int)(((gen & 0xFFFFFFu) << 8) | (uint32_t)(slot + 1)); }

int cel_audio_find_event(uint32_t hash, int len) {
    for (uint32_t i = 0; i < g_evCount; i++) if (g_ev[i].pathHash == hash && (int)g_ev[i].pathLen == len) return (int)i;
    return -1;
}
int cel_audio_event_is3d(int eventIdx) {
    if (eventIdx < 0 || (uint32_t)eventIdx >= g_evCount) return 0;
    return g_ev[eventIdx].is3D ? 1 : 0;
}
int cel_audio_event_isoneshot(int eventIdx) {
    if (eventIdx < 0 || (uint32_t)eventIdx >= g_evCount) return 1;
    return g_ev[eventIdx].oneshot ? 1 : 0;
}
int cel_audio_event_instance_count(int eventIdx) {
    if (eventIdx < 0 || (uint32_t)eventIdx >= g_evCount) return 0;
    int n = 0; lock();
    for (int i = 0; i < MAX_INST; i++) {
        Inst *in = &g_inst[i];
        if (in->inUse && in->state != 0 && (int)in->eventIdx == eventIdx) n++;
    }
    unlock();
    return n;
}
int cel_audio_event_param_hash(int eventIdx, int index) {
    if (eventIdx < 0 || (uint32_t)eventIdx >= g_evCount) return 0;
    EvDesc *ev = &g_ev[eventIdx];
    if (index < 0 || index >= (int)ev->paramCount) return 0;
    return (int)g_param[ev->paramOff + index].nameHash;
}
float cel_audio_event_param_default(int eventIdx, int index) {
    if (eventIdx < 0 || (uint32_t)eventIdx >= g_evCount) return 0;
    EvDesc *ev = &g_ev[eventIdx];
    if (index < 0 || index >= (int)ev->paramCount) return 0;
    return g_param[ev->paramOff + index].defv;
}

int cel_audio_instance_create(int eventIdx) {
    int h = -1, i;
    if (eventIdx < 0 || (uint32_t)eventIdx >= g_evCount) return 0;
    /* Recycle handles whose instance finished (audio thread set slot=-1, state=2). */
    for (i = 0; i < CEL_HANDLES; i++) {
        if ((g_hUsed & (1ull << i)) != 0 && g_hSlot[i] == -1 && g_hState[i] == 2) {
            g_hUsed &= ~(1ull << i);
        }
    }
    for (i = 0; i < CEL_HANDLES; i++) if ((g_hUsed & (1ull << i)) == 0) { h = i; break; }
    if (h < 0) { g_hFull++; return 0; }
    g_hUsed |= 1ull << h;
    g_hGen[h] = (uint16_t)(g_hGen[h] + 1);
    if (g_hGen[h] == 0) g_hGen[h] = 1;
    g_hSlot[h] = -2; /* create queued */
    g_hState[h] = 3; /* starting */
    g_hPaused[h] = 0;
    cel_cmd_push(CEL_CMD_CREATE, h, 0.0f, 0.0f, 0.0f, 0u, eventIdx);
    return ((int)g_hGen[h] << 8) | (h + 1);
}

int cel_audio_instance_start(int handle) {
    int h = cel_h_cmd_ok(handle);
    if (h < 0) return -1;
    cel_cmd_push(CEL_CMD_START, h, 0.0f, 0.0f, 0.0f, 0u, 0);
    return 0;
}

int cel_audio_instance_stop(int handle, int allowFadeout) {
    int h = cel_h_cmd_ok(handle);
    if (h >= 0) cel_cmd_push(CEL_CMD_STOP, h, 0.0f, 0.0f, 0.0f, 0u, allowFadeout);
    return 0;
}

void cel_audio_instance_release(int handle) {
    int h = cel_h_cmd_ok(handle);
    if (h >= 0) cel_cmd_push(CEL_CMD_RELEASE, h, 0.0f, 0.0f, 0.0f, 0u, 0);
}

int cel_audio_instance_set_paused(int handle, int paused) {
    int h = cel_h_cmd_ok(handle);
    if (h >= 0) {
        g_hPaused[h] = (uint8_t)(paused != 0);
        cel_cmd_push(CEL_CMD_PAUSE, h, 0.0f, 0.0f, 0.0f, 0u, paused);
    }
    return 0;
}
int cel_audio_instance_get_paused(int handle) {
    int h = cel_h_idx(handle);
    if (h < 0 || g_hSlot[h] < 0) return 0;
    return (int)g_hPaused[h];
}
int cel_audio_instance_set_volume(int handle, float vol) {
    int h = cel_h_cmd_ok(handle);
    if (h >= 0) cel_cmd_push(CEL_CMD_VOLUME, h, vol, 0.0f, 0.0f, 0u, 0);
    return 0;
}
static void propagate_param(Inst *in, uint32_t hash, int len, float value) {
    for (int c = 0; c < in->childN; c++) {
        int cs = in->childIdx[c];
        if (cs < 0 || g_inst[cs].state == 0) continue;
        Inst *ch = &g_inst[cs];
        for (uint16_t p = 0; p < ch->paramCount; p++) {
            if (ch->paramHashes[p] == hash) {
                EvDesc *cev = &g_ev[ch->eventIdx];
                if (g_param[cev->paramOff + p].nameLen == (uint16_t)len) ch->params[p] = value;
            }
        }
        propagate_param(ch, hash, len, value);
    }
}
int cel_audio_instance_set_param(int handle, uint32_t hash, int len, float value) {
    int h = cel_h_cmd_ok(handle);
    if (h >= 0) cel_cmd_push(CEL_CMD_PARAM, h, value, 0.0f, 0.0f, hash, (int32_t)len);
    return 0;
}
int cel_audio_instance_get_state(int handle) {
    int h = cel_h_idx(handle);
    if (h < 0 || g_hSlot[h] == -1) return 2;
    return (int)g_hState[h];
}
void cel_audio_instance_set_pos(int handle, float x, float y, float z) {
    int h = cel_h_cmd_ok(handle);
    if (h >= 0) cel_cmd_push(CEL_CMD_POS, h, x, y, z, 0u, 0);
}

int cel_audio_find_bus(uint32_t hash, int len) {
    for (uint32_t i = 0; i < g_busCount; i++) if (g_bus[i].pathHash == hash && (int)g_bus[i].pathLen == len) return (int)i;
    return -1;
}
int cel_audio_bus_set_paused(int bus, int paused) {
    if (bus >= 0 && (uint32_t)bus < g_busCount) { g_busPaused[bus] = (uint8_t)(paused != 0); return 0; }
    return -1;
}
int cel_audio_bus_get_paused(int bus) {
    if (bus >= 0 && (uint32_t)bus < g_busCount) return g_busPaused[bus];
    return 0;
}
int cel_audio_bus_set_mute(int bus, int mute) {
    if (bus >= 0 && (uint32_t)bus < g_busCount) { g_busMuted[bus] = (uint8_t)(mute != 0); return 0; }
    return -1;
}
int cel_audio_bus_stop_all(int bus, int immediate) {
    if (bus < 0 || (uint32_t)bus >= g_busCount) return -1;
    lock();
    for (int slot = 0; slot < MAX_INST; slot++) {
        Inst *in = &g_inst[slot];
        if (in->state == 0 || in->state == 4 || in->isChild) continue;
        EvDesc *ev = &g_ev[in->eventIdx];
        int hit = 0;
        for (uint16_t k = 0; k < ev->chainCount; k++) if (g_chain[ev->chainOff + k] == bus) { hit = 1; break; }
        if (hit) {
            if (in->state != 0) stop_inst(slot, immediate ? 0 : 1);
        }
    }
    unlock();
    return 0;
}
int cel_audio_find_vca(uint32_t hash, int len) {
    for (uint32_t i = 0; i < g_vcaCount; i++) if (g_vca[i].pathHash == hash && (int)g_vca[i].pathLen == len) return (int)i;
    return -1;
}
int cel_audio_vca_set_volume(int vca, float vol) {
    if (vca >= 0 && (uint32_t)vca < g_vcaCount && vca < 8) { g_vcaVol[vca] = vol; return 0; }
    return -1;
}
float cel_audio_vca_get_volume(int vca) {
    if (vca >= 0 && (uint32_t)vca < g_vcaCount && vca < 8) return g_vcaVol[vca];
    return 1.0f;
}

void cel_audio_debug_stats(int *out, int count) {
    for (int i = 0; i < count && i < 8; i++) out[i] = (int)g_dbg[i];
    if (count > 8) out[8] = (int)g_ioDbg[0];
    if (count > 9) out[9] = (int)g_ioDbg[1];
    if (count > 10) out[10] = (int)g_ioDbg[2];
    if (count > 11) out[11] = (int)g_ioDbg[3];
    if (count > 12) out[12] = (int)g_ioDbg[4];
    if (count > 13) out[13] = (int)g_ioDbg[5];
    if (count > 14) out[14] = (int)g_ioDbg[6];
    if (count > 15) out[15] = (int)g_st[1];
    if (count > 16) out[16] = (int)g_st[2];
    if (count > 17) out[17] = (int)g_cmdDrop;
    if (count > 18) out[18] = (int)g_hFull;
    if (count > 19) out[19] = (int)g_st[0];
    if (count > 20) out[20] = (int)g_under[0];
    if (count > 21) out[21] = (int)g_under[1];
    if (count > 22) out[22] = (int)g_under[2];
    if (count > 23) out[23] = (int)g_under[3];
    if (count > 24) out[24] = (int)g_underRing;
    if (count > 25) {
        int act = 0, fv = 0;
        for (int i = 0; i < MAX_VOICES; i++) if (g_voices[i].active) { act++; if (g_voices[i].fetchValid) fv++; }
        g_st[6] = act; g_st[7] = fv;
        for (int i = 0; i < 10 && 25 + i < count; i++) out[25 + i] = (int)g_st[i];
    }
}

/* ---------- init ---------- */
static uint32_t rd32(const uint8_t *p) {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}

/* Port (PSP) Fase 0: RAM held by the audio event DB, sample directory and static voice arrays. */
void cel_audio_mem_report(void);
void cel_audio_mem_report(void)
{
    char b[224];
    extern void mgrt_plat_log(const char *text);
    int rings = 0;
    for (int i = 0; i < MAX_VOICES; i++) if (g_voices[i].ring != NULL) rings++;
    snprintf(b, sizeof(b), "MEM AUDIO db=%.2fMB sdir=%.2fMB staticVoices=%.2fMB voiceRings=%.2fMB(%d) staticInst=%.2fMB\n",
             (double)g_dbSize / (1024.0 * 1024.0),
             (double)(g_sampleCount * (uint32_t)sizeof(SampleDir)) / (1024.0 * 1024.0),
             (double)sizeof(g_voices) / (1024.0 * 1024.0),
             (double)(rings * (int)RING_FRAMES * 2 * (int)sizeof(int16_t)) / (1024.0 * 1024.0), rings,
             (double)sizeof(g_inst) / (1024.0 * 1024.0));
    mgrt_plat_log(b);
}
int cel_audio_init(const char *pakPath) {
    if (!g_ops.open || !g_ops.read_at) return -1;
    g_file = g_ops.open(pakPath);
    if (g_file < 0) return -1;
    uint8_t hdr[32];
    if (pack_read(0, hdr, 32) != 0) return -2;
    uint32_t magic = rd32(hdr + 0), ver = rd32(hdr + 4), nsamp = rd32(hdr + 8), dirOff = rd32(hdr + 12);
    uint32_t evOff = rd32(hdr + 16), evSize = rd32(hdr + 20), dataOff = rd32(hdr + 24);
    if (magic != 0x44554143u || ver != 1) return -3;
    {
        extern void mgrt_plat_log(const char *text);
        char b[96];
        if (evSize < 900000u || evSize > 1300000u) {
            snprintf(b, sizeof(b), "celeste audio: DB size %u looks like the OLD audio.pak (patch audio.pak!)\n", evSize);
            mgrt_plat_log(b);
            return -9;
        }
    }
    g_sampleCount = nsamp; g_dataOff = dataOff;
    g_sdir = (SampleDir *)malloc(sizeof(SampleDir) * nsamp);
    if (!g_sdir) return -4;
    if (pack_read(dirOff, g_sdir, sizeof(SampleDir) * nsamp) != 0) return -5;
    g_db = (uint8_t *)malloc(evSize);
    if (!g_db) return -6;
    g_dbSize = evSize;
    if (pack_read(evOff, g_db, evSize) != 0) return -7;
    if (rd32(g_db) != 0x54564543u) return -8;
    uint32_t *h = (uint32_t *)(g_db + 8);
    g_evCount = h[0]; g_busCount = h[1]; g_vcaCount = h[2]; g_paramCount = h[3];
    g_nodeCount = h[4]; g_condCount = h[5]; g_trigCount = h[6]; g_childCount = h[7];
    g_ctrlCount = h[8]; g_ptCount = h[9]; g_adsrCount = h[10]; g_ibusCount = h[11];
    g_routeCount = h[12]; g_chainCount = h[13]; g_ovCount = h[14]; g_transCount = h[15];
    uint32_t *o = h + 16;
    g_ev = (EvDesc *)(g_db + o[0]); g_bus = (BusDef *)(g_db + o[1]); g_vca = (VcaDef *)(g_db + o[2]);
    g_param = (ParamDesc *)(g_db + o[3]); g_node = (NodeDef *)(g_db + o[4]); g_cond = (CondDef *)(g_db + o[5]);
    g_trig = (TrigDef *)(g_db + o[6]); g_child = (ChildDef *)(g_db + o[7]); g_ctrl = (CtrlDef *)(g_db + o[8]);
    g_pt = (CtrlPt *)(g_db + o[9]); g_adsr = (AdsrDef *)(g_db + o[10]); g_ibus = (IbusDef *)(g_db + o[11]);
    g_route = (uint16_t *)(g_db + o[12]); g_chain = (uint16_t *)(g_db + o[13]); g_ov = (SnapOv *)(g_db + o[14]);
    g_trans = (TransDef *)(g_db + o[15]);
    memset(g_voices, 0, sizeof(g_voices));
    memset(g_inst, 0, sizeof(g_inst));
    memset(g_snap, 0, sizeof(g_snap));
    memset(g_busPaused, 0, sizeof(g_busPaused));
    memset(g_busMuted, 0, sizeof(g_busMuted));
    for (int i = 0; i < 8; i++) g_vcaVol[i] = 1.0f;
    for (uint32_t b = 0; b < g_busCount; b++) { g_busVol[b] = g_bus[b].baseVol; g_busPitch[b] = g_bus[b].basePitch; }
    memset(g_dbg, 0, sizeof(g_dbg));
    g_cmdHead = g_cmdTail = 0;
    g_hUsed = 0;
    g_cmdDrop = g_hFull = 0;
    for (int i = 0; i < CEL_HANDLES; i++) { g_hSlot[i] = -1; g_hGen[i] = 0; g_hState[i] = 2; g_hPaused[i] = 0; }
    g_ready = 1;
    { extern void mgrt_plat_log(const char *text); char b[96]; snprintf(b, sizeof(b), "celeste audio: DB compact v2 loaded evSize=%u\n", evSize); mgrt_plat_log(b); }
    return 0;
}

#ifdef CEL_TEST
#include <stdio.h>
void cel_audio_dbg_voice(int *o) { for (int i = 0; i < 6; i++) o[i] = g_vdbg[i]; }
void cel_audio_dbg_event(int evIdx) {
    EvDesc *ev = &g_ev[evIdx];
    fprintf(stderr, "[dbg] ev %d nodes=%u trigs=%u ibus=%u chain=%u trans=%u len=%u\n", evIdx, ev->nodeCount, ev->trigCount, ev->ibusCount, ev->chainCount, ev->transCount, ev->lengthFrames);
    for (uint16_t i = 0; i < ev->nodeCount && i < 40; i++) {
        NodeDef *n = &g_node[ev->nodeOff + i];
        fprintf(stderr, "  node%u kind=%u sample=%u loop=%d vol=%.2f par=%u routeOff=%u rc=%u\n", i, n->kind, n->sampleId, n->loop, (double)n->bodyVolDb, 0, n->routeOff, n->routeCount);
        if (n->sampleId < g_sampleCount) fprintf(stderr, "    sdir off=%u frames=%u ch=%u\n", g_sdir[n->sampleId].off, g_sdir[n->sampleId].frames, g_sdir[n->sampleId].ch);
    }
    for (uint16_t i = 0; i < ev->trigCount && i < 4; i++) {
        TrigDef *t = &g_trig[ev->trigOff + i];
        fprintf(stderr, "  trig%u kind=%u node=%u start=%u len=%u conds=%u\n", i, t->kind, t->nodeIdx, t->startFrames, t->lenFrames, t->condCount);
    }
}
#endif
