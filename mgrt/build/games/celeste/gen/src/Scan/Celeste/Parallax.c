#include <math.h>
// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>
extern int32_t mgrt_bg_disabled(void);
extern int32_t mgrt_anim_disabled(void);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Parallax

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Parallax

///////////////////////////////////////
// [3] Celeste.Parallax..ctor(Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Parallax__ctor__Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Parallax* stack0_0__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_1__;
    Monocle_MTexture* stack1_3__;
    System_String* stack1_4__;
} Celeste_Parallax__ctor__Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Parallax__ctor__Monocle_MTexture(Celeste_Parallax* this__, Monocle_MTexture* texture)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Parallax__ctor__Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->CameraOffset = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack0_0__->BlendState = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->Alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->fadeIn = stack1_2__;
    frame__.stack0_0__ = this__;
    Celeste_Backdrop__ctor((Celeste_Backdrop*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = texture;
    frame__.stack1_4__ = frame__.stack1_3__->AtlasPath;
    frame__.stack0_0__->Name = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = texture;
    frame__.stack0_0__->Texture = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Parallax.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Parallax_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Parallax* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_Parallax* stack1_1__;
    Celeste_Parallax* stack2_0__;
    Monocle_Scene* stack3_1__;
    Celeste_Level* stack3_2__;
} Celeste_Parallax_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

/* Port (PSP) perf: native Parallax.Update (the backdrop layers run every tick). Avoids the
 * managed base.Update / IsVisible chain and its flag/set checks when not needed. */
static inline int cel_str_nonempty(System_String* s)
{
    return s != NULL && s->string_body__ != NULL && s->string_body__[0] != 0;
}
static inline float cel_par_approach(float val, float target, float maxMove)
{
    if (val < target) { val += maxMove; if (val > target) val = target; }
    else { val -= maxMove; if (val < target) val = target; }
    return val;
}
void Celeste_Parallax_Update__Monocle_Scene(Celeste_Parallax* this__, Monocle_Scene* scene)
{
    if (mgrt_bg_disabled() || mgrt_anim_disabled()) return; /* cel_bg_option */
    Celeste_Level* level = NULL;
    Celeste_Session* sess;
    int vis = 1;
    float dt;
    if (this__ == NULL) return;
    if (scene == NULL) return;
    if (scene->vptr0__ == &Celeste_Level_VTABLE__) level = (Celeste_Level*)scene;
    if (level == NULL) { Celeste_Backdrop_Update__Monocle_Scene((Celeste_Backdrop*)this__, scene); return; }
    sess = level->Session;
    if (!this__->ForceVisible && sess != NULL) {
        if (cel_str_nonempty(this__->OnlyIfNotFlag) && Celeste_Session_GetFlag__System_String(sess, this__->OnlyIfNotFlag)) vis = 0;
        else if (cel_str_nonempty(this__->AlsoIfFlag) && Celeste_Session_GetFlag__System_String(sess, this__->AlsoIfFlag)) vis = 1;
        else if (this__->Dreaming.hasValue && this__->Dreaming.value != sess->Dreaming) vis = 0;
        else if (cel_str_nonempty(this__->OnlyIfFlag) && !Celeste_Session_GetFlag__System_String(sess, this__->OnlyIfFlag)) vis = 0;
        else if (this__->ExcludeFrom != NULL && System_Collections_Generic_HashSet_String__Contains__System_String(this__->ExcludeFrom, sess->Level)) vis = 0;
        else if (this__->OnlyIn != NULL && !System_Collections_Generic_HashSet_String__Contains__System_String(this__->OnlyIn, sess->Level)) vis = 0;
    }
    if (level->transition != NULL) {
        if (this__->InstantIn && vis) this__->Visible = 1;
        if (this__->InstantOut && !vis) this__->Visible = 0;
    } else {
        this__->Visible = (bool)vis;
    }
    dt = Monocle_Engine_get_DeltaTime();
    this__->Position.X += this__->Speed.X * dt;
    this__->Position.Y += this__->Speed.Y * dt;
    this__->Position.X += this__->WindMultiplier * level->Wind.X * dt;
    this__->Position.Y += this__->WindMultiplier * level->Wind.Y * dt;
    if (this__->DoFadeIn) this__->fadeIn = cel_par_approach(this__->fadeIn, this__->Visible ? 1.0f : 0.0f, dt);
    else this__->fadeIn = this__->Visible ? 1.0f : 0.0f;
}

///////////////////////////////////////
// [3] Virtual: Celeste.Parallax.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Parallax_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* tex;
    Monocle_Scene* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Camera* stack0_2__;
    Celeste_Parallax* stack0_4__;
    Celeste_Backdrop_Fader* stack0_6__;
    Monocle_MTexture* stack0_14__;
    Monocle_VirtualTexture* stack0_15__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_16__;
    Celeste_Parallax* stack1_0__;
    Celeste_Backdrop_Fader* stack1_3__;
    Monocle_MTexture* stack1_6__;
    Celeste_Parallax* stack2_0__;
    Monocle_MTexture* stack2_3__;
    Celeste_Parallax* stack3_2__;
    Monocle_MTexture* stack3_3__;
    Celeste_Parallax* stack4_0__;
    Monocle_MTexture* stack4_1__;
    Celeste_Parallax* stack9_0__;
    Monocle_MTexture* stack9_1__;
    Celeste_Parallax* stack10_0__;
    Monocle_MTexture* stack10_1__;
    Celeste_Parallax* stack11_0__;
    Monocle_MTexture* stack11_1__;
    Celeste_Parallax* stack12_0__;
    Monocle_MTexture* stack12_1__;
} Celeste_Parallax_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

/* Port (PSP) perf: native Parallax.Render (no per-layer IL2C frame, Vector2/Color
 * managed helpers or Math.Floor; emits through the same native tiled backdrop call). */
extern void mgrt_sb_draw_tiled(int32_t tex, float x0, float y0, float xstep, float ystep, int32_t nx, int32_t ny,
                               float w, float h, float u0, float v0, float u1, float v1, int32_t flip, uint32_t color);
static inline Microsoft_Xna_Framework_Color cel_par_colmul(Microsoft_Xna_Framework_Color c, float s)
{
    uint32_t v = c._packedValue;
    int r = (int)((float)(v & 255u) * s), g = (int)((float)((v >> 8) & 255u) * s);
    int b = (int)((float)((v >> 16) & 255u) * s), a = (int)((float)((v >> 24) & 255u) * s);
    Microsoft_Xna_Framework_Color o;
    if (r < 0) r = 0; else if (r > 255) r = 255;
    if (g < 0) g = 0; else if (g > 255) g = 255;
    if (b < 0) b = 0; else if (b > 255) b = 255;
    if (a < 0) a = 0; else if (a > 255) a = 255;
    o._packedValue = (uint32_t)r | ((uint32_t)g << 8) | ((uint32_t)b << 16) | ((uint32_t)a << 24);
    return o;
}
void Celeste_Parallax_Render__Monocle_Scene(Celeste_Parallax* this__, Monocle_Scene* scene)
{
    if (mgrt_bg_disabled()) return; /* cel_bg_option */
    Celeste_Level* level;
    Monocle_Camera* cam;
    Monocle_MTexture* mtex;
    Monocle_VirtualTexture* vt;
    Microsoft_Xna_Framework_Graphics_Texture2D* t2;
    Microsoft_Xna_Framework_Color col;
    float camx, camy, vx, vy, num, w, h, flip;
    int nx = 0, ny = 0, i;
    if (this__ == NULL) return;
    if (scene == NULL || scene->vptr0__ != &Celeste_Level_VTABLE__) return;
    level = (Celeste_Level*)scene;
    if (level->Camera == NULL) return;
    cam = level->Camera;
    camx = floorf(cam->position.X + this__->CameraOffset.X);
    camy = floorf(cam->position.Y + this__->CameraOffset.Y);
    vx = floorf(this__->Position.X - camx * this__->Scroll.X);
    vy = floorf(this__->Position.Y - camy * this__->Scroll.Y);
    num = this__->fadeIn * this__->Alpha * this__->FadeAlphaMultiplier;
    if (this__->FadeX != NULL) num *= Celeste_Backdrop_Fader_Value__System_Single(this__->FadeX, camx + 160.0f);
    if (this__->FadeY != NULL) num *= Celeste_Backdrop_Fader_Value__System_Single(this__->FadeY, camy + 90.0f);
    col = this__->Color;
    if (num < 1.0f) col = cel_par_colmul(col, num);
    if (((col._packedValue >> 24) & 0xFFu) <= 1u) return;
    mtex = this__->Texture;
    if (mtex == NULL || mtex->width <= 0 || mtex->height <= 0) return;
    vt = mtex->Texture;
    if (vt == NULL) return;
    { static int32_t* cel_p_nowms = NULL; if (cel_p_nowms == NULL) cel_p_nowms = Monocle_VirtualTexture_nowMs_HANDLER__(); vt->lastUsedMs = *cel_p_nowms; }
    t2 = vt->texture;
    if (t2 == NULL) t2 = Monocle_VirtualTexture_get_Texture(vt);
    if (t2 == NULL) return;
    w = (float)mtex->width;
    h = (float)mtex->height;
    if (this__->LoopX) { while (vx < 0.0f) vx += w; while (vx > 0.0f) vx -= w; }
    if (this__->LoopY) { while (vy < 0.0f) vy += h; while (vy > 0.0f) vy -= h; }
    if (this__->FlipX && this__->FlipY) flip = 3.0f;
    else if (this__->FlipX) flip = 1.0f;
    else if (this__->FlipY) flip = 2.0f;
    else flip = 0.0f;
    {
        float px, py;
        for (px = vx; px < 320.0f; px += w) { nx++; if (!this__->LoopX) break; }
        for (py = vy; py < 180.0f; py += h) { ny++; if (!this__->LoopY) break; }
    }
    if (nx <= 0 || ny <= 0) return;
    (void)i;
    mgrt_sb_draw_tiled(t2->handle, vx + mtex->offX, vy + mtex->offY, w, h, nx, ny,
                       (float)mtex->clipW, (float)mtex->clipH,
                       (float)mtex->clipX * vt->invW, (float)mtex->clipY * vt->invH,
                       (float)(mtex->clipX + mtex->clipW) * vt->invW, (float)(mtex->clipY + mtex->clipH) * vt->invH,
                       (int32_t)flip, col._packedValue);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Parallax_VTABLE_DECL__ Celeste_Parallax_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Ended__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Parallax_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Parallax_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Parallax, "Celeste.Parallax", IL2C_TYPE_REFERENCE, sizeof(Celeste_Parallax), Celeste_Backdrop, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Parallax, Microsoft_Xna_Framework_Vector2, CameraOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Parallax, BlendState)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Parallax, Texture)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
