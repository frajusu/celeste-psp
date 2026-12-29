// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

/* Port (PSP) perf: native string drawing for PixelFontSize. The managed loop did two
 * Dictionary lookups + Scale/Position math per glyph and called the glyph draw through IL2C;
 * the options/menu screens spend most of their draw time here. Every glyph (and its kerning
 * pairs) is cached per PixelFontSize in plain C arrays on first use. */
typedef struct {
    uint32_t gen;
    int32_t plat;
    int16_t radq;
    float u0, v0, u1, v1, pad;
} PfgFast;
typedef struct {
    wchar_t ch;
    int16_t xo, yo, xa;
    int16_t cw, chh;
    uint16_t koff, kn;
    Monocle_MTexture* tex;
    float offx, offy;
    PfgFast fast[2];
    int fnext;
} PfgC;
typedef struct {
    Monocle_PixelFontSize* pfs;
    PfgC g[128];
    int16_t knext[1024], kval[1024];
    int nk;
} PfgCache;
static PfgCache g_pfc[2];
static PfgCache* pfc_get(Monocle_PixelFontSize* pfs)
{
    int i, slot = -1;
    for (i = 0; i < 2; i++) {
        if (g_pfc[i].pfs == pfs) return &g_pfc[i];
        if (slot < 0 && g_pfc[i].pfs == NULL) slot = i;
    }
    if (slot < 0) slot = 0;
    memset(&g_pfc[slot], 0, sizeof(g_pfc[slot]));
    g_pfc[slot].pfs = pfs;
    {
        System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* dict = pfs->Characters;
        if (dict != NULL && dict->_entries != NULL) {
            System_Array* ar = (System_Array*)dict->_entries;
            intptr_t n = ar->Length, e;
            const System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__Entry* ent =
                (const System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__Entry*)il2c_array_item0ptr__(dict->_entries);
            for (e = 0; e < n; e++) {
                int c = ent[e].key;
                Monocle_PixelFontCharacter* ch;
                if (ent[e].hashCode < 0 || c < 0 || c >= 128) continue;
                ch = ent[e].value;
                if (ch == NULL) continue;
                g_pfc[slot].g[c].ch = (wchar_t)c;
                g_pfc[slot].g[c].tex = ch->Texture;
                if (ch->Texture != NULL) {
                    g_pfc[slot].g[c].cw = ch->Texture->clipW;
                    g_pfc[slot].g[c].chh = ch->Texture->clipH;
                    g_pfc[slot].g[c].offx = ch->Texture->offX;
                    g_pfc[slot].g[c].offy = ch->Texture->offY;
                }
                g_pfc[slot].g[c].xo = (int16_t)ch->XOffset;
                g_pfc[slot].g[c].yo = (int16_t)ch->YOffset;
                g_pfc[slot].g[c].xa = (int16_t)ch->XAdvance;
                if (ch->Kerning != NULL && ch->Kerning->_entries != NULL) {
                    System_Collections_Generic_Dictionary_Int32_Int32_* kd = ch->Kerning;
                    System_Array* kar = (System_Array*)kd->_entries;
                    intptr_t kn = kar->Length, ke;
                    const System_Collections_Generic_Dictionary_Int32_Int32__Entry* kent =
                        (const System_Collections_Generic_Dictionary_Int32_Int32__Entry*)il2c_array_item0ptr__(kd->_entries);
                    uint16_t ko = (uint16_t)g_pfc[slot].nk;
                    for (ke = 0; ke < kn; ke++) {
                        int nx;
                        if (kent[ke].hashCode < 0 || kent[ke].key < 0 || kent[ke].key >= 128) continue;
                        nx = kent[ke].key;
                        /* last write wins if the dictionary has duplicate slots (impossible while unique) */
                        if (g_pfc[slot].nk < 1024) {
                            g_pfc[slot].knext[g_pfc[slot].nk] = (int16_t)nx;
                            g_pfc[slot].kval[g_pfc[slot].nk] = (int16_t)kent[ke].value;
                            g_pfc[slot].nk++;
                        }
                    }
                    g_pfc[slot].g[c].koff = ko;
                    g_pfc[slot].g[c].kn = (uint16_t)(g_pfc[slot].nk - ko);
                }
            }
        }
    }
    return &g_pfc[slot];
}
static inline int pfc_kern(const PfgCache* c, int ch, int next)
{
    const PfgC* g;
    int i;
    if (ch < 0 || ch >= 128) return 0;
    g = &c->g[ch];
    for (i = 0; i < (int)g->kn; i++) if (c->knext[g->koff + i] == next) return c->kval[g->koff + i];
    return 0;
}
static float pfc_width(const PfgCache* c, Monocle_PixelFontSize* pfs, const wchar_t* t, int start, int len)
{
    float num = 0.0f; int i;
    for (i = start; i < len && t[i] != L'\n'; i++) {
        int ch = (int)t[i];
        if (ch >= 0 && ch < 128) {
            const PfgC* g = &c->g[ch];
            if (g->tex != NULL || g->ch == (wchar_t)ch) {
                num += (float)g->xa;
                if (i < len - 1) num += (float)pfc_kern(c, ch, (int)t[i + 1]);
            }
        } else {
            Monocle_PixelFontCharacter* gc = Monocle_PixelFontSize_Get__System_Int32(pfs, ch);
            if (gc != NULL) {
                num += (float)gc->XAdvance;
                if (i < len - 1 && gc->Kerning != NULL && gc->Kerning->_count > 0) {
                    int32_t kv = 0;
                    if (System_Collections_Generic_Dictionary_Int32_Int32__TryGetValue__System_Int32_System_Int32_REF(gc->Kerning, (int32_t)t[i + 1], &kv)) num += (float)kv;
                }
            }
        }
    }
    return num;
}
static float pfc_height(Monocle_PixelFontSize* pfs, const wchar_t* t, int len)
{
    int lines = 1, i;
    for (i = 0; i < len; i++) if (t[i] == L'\n') lines++;
    return (float)(lines * pfs->LineHeight);
}

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.PixelFontSize

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.PixelFontSize

extern /* private static */ il2c_arraytype(System_String)* Monocle_PixelFontSize_SplitWhitespace__System_String(System_String* text);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.PixelFontSize

///////////////////////////////////////
// [3] Monocle.PixelFontSize.SplitWhitespace(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFontSize_SplitWhitespace__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* list;
    System_String* stack0_0__;
    System_Collections_Generic_List_String_* stack0_2__;
    il2c_arraytype(System_String)* stack0_3__;
    System_String* stack1_1__;
} Monocle_PixelFontSize_SplitWhitespace__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_String)* Monocle_PixelFontSize_SplitWhitespace__System_String(System_String* text)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t start = 0;
    int32_t num = 0;
    int32_t i = 0;
    wchar_t c = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack0_4__;
    int32_t stack1_0__;
    wchar_t* stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFontSize_SplitWhitespace__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = text;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor__System_Int32(frame__.stack0_2__, stack0_1__);
    frame__.list = frame__.stack0_2__;
    stack0_1__ = 0;
    start = stack0_1__;
    frame__.stack0_0__ = text;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    num = stack0_1__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0062;
IL_0019:
    frame__.stack0_0__ = text;
    stack1_0__ = i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    c = stack0_4__;
    stack0_4__ = c;
    stack1_0__ = 32;
    if (stack0_4__ == stack1_0__) goto IL_003d;
    stack0_4__ = c;
    stack1_0__ = 9;
    if (stack0_4__ < stack1_0__) goto IL_0034;
    stack0_4__ = c;
    stack1_0__ = 13;
    if (stack0_4__ <= stack1_0__) goto IL_003d;
IL_0034:
    stack0_4__ = c;
    stack1_0__ = 160;
    if (stack0_4__ != stack1_0__) goto IL_005e;
IL_003d:
    frame__.stack0_2__ = frame__.list;
    frame__.stack1_1__ = text;
    stack2_0__ = start;
    stack3_0__ = i;
    stack4_0__ = start;
    stack3_0__ = stack3_0__ - stack4_0__;
    frame__.stack1_1__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_1__, stack2_0__, stack3_0__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_2__, frame__.stack1_1__);
    frame__.stack0_2__ = frame__.list;
    stack1_2__ = &c;
    frame__.stack1_1__ = System_Char_ToString(stack1_2__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_2__, frame__.stack1_1__);
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    start = stack0_1__;
IL_005e:
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0062:
    stack0_1__ = i;
    stack1_0__ = num;
    if (stack0_1__ < stack1_0__) goto IL_0019;
    frame__.stack0_2__ = frame__.list;
    frame__.stack1_1__ = text;
    stack2_0__ = start;
    frame__.stack1_1__ = System_String_Substring__System_Int32(frame__.stack1_1__, stack2_0__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_2__, frame__.stack1_1__);
    frame__.stack0_2__ = frame__.list;
    frame__.stack0_3__ = System_Collections_Generic_List_String__ToArray(frame__.stack0_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.PixelFontSize.AutoNewline(System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFontSize_AutoNewline__System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* local1__;
    System_String* text2;
    System_String* text3;
    System_String* stack0_0__;
    Monocle_PixelFontSize* stack0_2__;
    System_Text_StringBuilder* stack0_3__;
    il2c_arraytype(System_String)* stack0_4__;
    il2c_arraytype(System_String)* stack1_1__;
    System_String* stack1_4__;
    Monocle_PixelFontSize* stack1_5__;
    System_String* stack2_0__;
} Monocle_PixelFontSize_AutoNewline__System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_PixelFontSize_AutoNewline__System_String_System_Int32(Monocle_PixelFontSize* this__, System_String* text, int32_t width)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t local2__ = 0;
    float x = 0.0f;
    int32_t j = 0;
    int32_t num2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    float stack0_7__;
    float stack1_0__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFontSize_AutoNewline__System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = text;
    stack0_1__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_000a;
    frame__.stack0_0__ = text;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_000a:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->temp;
    frame__.stack0_3__ = System_Text_StringBuilder_Clear(frame__.stack0_3__);
    frame__.stack0_0__ = text;
    frame__.stack0_4__ = Monocle_PixelFontSize_SplitWhitespace__System_String(frame__.stack0_0__);
    stack1_0__ = 0.0f;
    num = stack1_0__;
    frame__.local1__ = frame__.stack0_4__;
    stack0_5__ = 0;
    local2__ = stack0_5__;
    goto IL_0127;
IL_002a:
    frame__.stack0_4__ = frame__.local1__;
    stack1_3__ = local2__;
    frame__.stack0_0__ = il2c_array_item(frame__.stack0_4__, System_String*, stack1_3__);
    frame__.text2 = frame__.stack0_0__;
    frame__.stack0_2__ = this__;
    frame__.stack1_4__ = frame__.text2;
    stack0_6__ = Monocle_PixelFontSize_Measure__System_String(frame__.stack0_2__, frame__.stack1_4__);
    stack0_7__ = stack0_6__.X;
    x = stack0_7__;
    stack0_7__ = x;
    stack1_0__ = num;
    stack0_7__ = stack0_7__ + stack1_0__;
    stack1_3__ = width;
    stack1_0__ = (float)stack1_3__;
    if (!(stack0_7__ > stack1_0__)) goto IL_0068;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->temp;
    stack1_3__ = 10;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_3__, (wchar_t)stack1_3__);
    stack0_7__ = 0.0f;
    num = stack0_7__;
    frame__.stack0_0__ = frame__.text2;
    frame__.stack1_4__ = Scan_string221__;
    stack0_1__ = System_String_Equals__System_String(frame__.stack0_0__, frame__.stack1_4__);
    if (stack0_1__ != false) goto IL_0123;
IL_0068:
    stack0_7__ = x;
    stack1_3__ = width;
    stack1_0__ = (float)stack1_3__;
    if (!(stack0_7__ > stack1_0__)) goto IL_0111;
    stack0_5__ = 1;
    j = stack0_5__;
    stack0_5__ = 0;
    num2 = stack0_5__;
    goto IL_00d4;
IL_0079:
    stack0_5__ = j;
    stack1_3__ = num2;
    stack0_5__ = stack0_5__ - stack1_3__;
    stack1_3__ = 1;
    if (stack0_5__ <= stack1_3__) goto IL_00ce;
    frame__.stack0_2__ = this__;
    frame__.stack1_4__ = frame__.text2;
    stack2_1__ = num2;
    stack3_0__ = j;
    stack4_0__ = num2;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ - stack4_0__;
    frame__.stack1_4__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_4__, stack2_1__, stack3_0__);
    stack0_6__ = Monocle_PixelFontSize_Measure__System_String(frame__.stack0_2__, frame__.stack1_4__);
    stack0_7__ = stack0_6__.X;
    stack1_3__ = width;
    stack1_0__ = (float)stack1_3__;
    if (!(stack0_7__ > stack1_0__)) goto IL_00ce;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->temp;
    frame__.stack1_4__ = frame__.text2;
    stack2_1__ = num2;
    stack3_0__ = j;
    stack4_0__ = num2;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ - stack4_0__;
    frame__.stack1_4__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_4__, stack2_1__, stack3_0__);
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_4__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->temp;
    stack1_3__ = 10;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_3__, (wchar_t)stack1_3__);
    stack0_5__ = j;
    stack1_3__ = 1;
    stack0_5__ = stack0_5__ - stack1_3__;
    num2 = stack0_5__;
IL_00ce:
    stack0_5__ = j;
    stack1_3__ = 1;
    stack0_5__ = stack0_5__ + stack1_3__;
    j = stack0_5__;
IL_00d4:
    stack0_5__ = j;
    frame__.stack1_4__ = frame__.text2;
    stack1_3__ = System_String_get_Length(frame__.stack1_4__);
    if (stack0_5__ < stack1_3__) goto IL_0079;
    frame__.stack0_0__ = frame__.text2;
    stack1_3__ = num2;
    frame__.stack2_0__ = frame__.text2;
    stack2_1__ = System_String_get_Length(frame__.stack2_0__);
    stack3_0__ = num2;
    stack2_1__ = stack2_1__ - stack3_0__;
    frame__.stack0_0__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_1__);
    frame__.text3 = frame__.stack0_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->temp;
    frame__.stack1_4__ = frame__.text3;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_4__);
    stack0_7__ = num;
    frame__.stack1_5__ = this__;
    frame__.stack2_0__ = frame__.text3;
    stack1_6__ = Monocle_PixelFontSize_Measure__System_String(frame__.stack1_5__, frame__.stack2_0__);
    stack1_0__ = stack1_6__.X;
    stack0_7__ = stack0_7__ + stack1_0__;
    num = stack0_7__;
    goto IL_0123;
IL_0111:
    stack0_7__ = num;
    stack1_0__ = x;
    stack0_7__ = stack0_7__ + stack1_0__;
    num = stack0_7__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->temp;
    frame__.stack1_4__ = frame__.text2;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_4__);
IL_0123:
    stack0_5__ = local2__;
    stack1_3__ = 1;
    stack0_5__ = stack0_5__ + stack1_3__;
    local2__ = stack0_5__;
IL_0127:
    stack0_5__ = local2__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_5__ < stack1_3__) goto IL_002a;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->temp;
    frame__.stack0_0__ = frame__.stack0_3__->vptr0__->ToString((System_Object*)frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.PixelFontSize.Get(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFontSize_Get__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontCharacter* value;
    Monocle_PixelFontSize* stack0_1__;
    System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* stack0_2__;
    Monocle_PixelFontCharacter* stack0_4__;
} Monocle_PixelFontSize_Get__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_PixelFontCharacter* Monocle_PixelFontSize_Get__System_Int32(Monocle_PixelFontSize* this__, int32_t id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    bool stack0_3__;
    int32_t stack1_0__;
    Monocle_PixelFontCharacter** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFontSize_Get__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.value = (Monocle_PixelFontCharacter*)stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Characters;
    stack1_0__ = id;
    stack2_0__ = &frame__.value;
    stack0_3__ = System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__TryGetValue__System_Int32_Monocle_PixelFontCharacter_REF(frame__.stack0_2__, stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0014;
    frame__.stack0_4__ = frame__.value;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0014:
    stack0_0__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Monocle_PixelFontCharacter*)stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.PixelFontSize.Measure(System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFontSize_Measure__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontCharacter* value;
    Monocle_PixelFontSize* stack0_1__;
    System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* stack0_2__;
    Monocle_PixelFontCharacter* stack0_4__;
    Monocle_PixelFontSize* stack1_1__;
} Monocle_PixelFontSize_Measure__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_PixelFontSize_Measure__System_Char(Monocle_PixelFontSize* this__, wchar_t text)
{
    Microsoft_Xna_Framework_Vector2 r;
    PfgCache* c;
    int ch = (int)text;
    r.X = 0.0f; r.Y = 0.0f;
    if (this__ == NULL) return r;
    c = pfc_get(this__);
    if (ch >= 0 && ch < 128) {
        const PfgC* g = &c->g[ch];
        if (g->tex != NULL || g->ch == text) { r.X = (float)g->xa; r.Y = (float)this__->LineHeight; }
    } else {
        Monocle_PixelFontCharacter* gc = Monocle_PixelFontSize_Get__System_Int32(this__, ch);
        if (gc != NULL) { r.X = (float)gc->XAdvance; r.Y = (float)this__->LineHeight; }
    }
    return r;
}

///////////////////////////////////////
// [3] Monocle.PixelFontSize.Measure(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFontSize_Measure__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontCharacter* value;
    System_String* stack0_0__;
    Monocle_PixelFontSize* stack0_9__;
    System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* stack0_10__;
    Monocle_PixelFontCharacter* stack0_11__;
    System_Collections_Generic_Dictionary_Int32_Int32_* stack0_12__;
    System_String* stack1_1__;
    Monocle_PixelFontCharacter* stack1_6__;
    Monocle_PixelFontSize* stack2_0__;
} Monocle_PixelFontSize_Measure__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_PixelFontSize_Measure__System_String(Monocle_PixelFontSize* this__, System_String* text)
{
    Microsoft_Xna_Framework_Vector2 val;
    const wchar_t* t;
    int len = 0, i;
    float num = 0.0f;
    val.X = 0.0f; val.Y = 0.0f;
    if (this__ == NULL || text == NULL) return val;
    t = text->string_body__;
    if (t == NULL || t[0] == 0) return val;
    while (t[len] != 0) len++;
    val.Y = (float)this__->LineHeight;
    {
        PfgCache* c = pfc_get(this__);
        for (i = 0; i < len; i++) {
            int ch = (int)t[i];
            if (t[i] == L'\n') {
                val.Y += (float)this__->LineHeight;
                if (num > val.X) val.X = num;
                num = 0.0f;
                continue;
            }
            if (ch >= 0 && ch < 128) {
                const PfgC* g = &c->g[ch];
                if (g->tex != NULL || g->ch == (wchar_t)ch) {
                    num += (float)g->xa;
                    if (i < len - 1) num += (float)pfc_kern(c, ch, (int)t[i + 1]);
                }
            } else {
                Monocle_PixelFontCharacter* gc = Monocle_PixelFontSize_Get__System_Int32(this__, ch);
                if (gc != NULL) {
                    num += (float)gc->XAdvance;
                    if (i < len - 1 && gc->Kerning != NULL && gc->Kerning->_count > 0) {
                        int32_t kv = 0;
                        if (System_Collections_Generic_Dictionary_Int32_Int32__TryGetValue__System_Int32_System_Int32_REF(gc->Kerning, (int32_t)t[i + 1], &kv)) num += (float)kv;
                    }
                }
            }
        }
        if (num > val.X) val.X = num;
    }
    return val;
}

///////////////////////////////////////
// [3] Monocle.PixelFontSize.WidthToNextLine(System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFontSize_WidthToNextLine__System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontCharacter* value;
    System_String* stack0_0__;
    Monocle_PixelFontSize* stack0_6__;
    System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* stack0_7__;
    Monocle_PixelFontCharacter* stack0_8__;
    System_Collections_Generic_Dictionary_Int32_Int32_* stack0_9__;
    System_String* stack1_1__;
    Monocle_PixelFontCharacter* stack1_3__;
} Monocle_PixelFontSize_WidthToNextLine__System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_PixelFontSize_WidthToNextLine__System_String_System_Int32(Monocle_PixelFontSize* this__, System_String* text, int32_t start)
{
    const wchar_t* t;
    int len = 0;
    if (this__ == NULL || text == NULL) return 0.0f;
    t = text->string_body__;
    if (t == NULL || t[0] == 0) return 0.0f;
    while (t[len] != 0) len++;
    if (start < 0) start = 0;
    return pfc_width(pfc_get(this__), this__, t, start, len);
}

///////////////////////////////////////
// [3] Monocle.PixelFontSize.HeightOf(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFontSize_HeightOf__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Monocle_PixelFontSize* stack1_1__;
    System_String* stack1_2__;
} Monocle_PixelFontSize_HeightOf__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_PixelFontSize_HeightOf__System_String(Monocle_PixelFontSize* this__, System_String* text)
{
    const wchar_t* t;
    int len = 0;
    if (this__ == NULL || text == NULL) return 0.0f;
    t = text->string_body__;
    if (t == NULL || t[0] == 0) return 0.0f;
    while (t[len] != 0) len++;
    return pfc_height(this__, t, len);
}

///////////////////////////////////////
// [3] Monocle.PixelFontSize.Draw(System.Char,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFontSize_Draw__System_Char_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontCharacter* value;
    Monocle_PixelFontSize* stack0_3__;
    System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* stack0_4__;
    Monocle_PixelFontCharacter* stack0_7__;
    Monocle_MTexture* stack0_8__;
    Monocle_PixelFontCharacter* stack1_3__;
    Monocle_PixelFontCharacter* stack2_3__;
} Monocle_PixelFontSize_Draw__System_Char_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelFontSize_Draw__System_Char_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_PixelFontSize* this__, wchar_t character, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_0__;
    bool stack0_1__;
    untyped_ptr stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    wchar_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    int32_t stack1_4__;
    Monocle_PixelFontCharacter** stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFontSize_Draw__System_Char_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = character;
    stack0_1__ = System_Char_IsWhiteSpace__System_Char(stack0_0__);
    if (stack0_1__ != false) goto IL_008f;
    stack0_2__ = NULL;
    frame__.value = (Monocle_PixelFontCharacter*)stack0_2__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->Characters;
    stack1_0__ = character;
    stack2_0__ = &frame__.value;
    stack0_1__ = System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__TryGetValue__System_Int32_Monocle_PixelFontCharacter_REF(frame__.stack0_4__, (int32_t)stack1_0__, stack2_0__);
    if (stack0_1__ == false) goto IL_008f;
    frame__.stack0_3__ = this__;
    stack1_0__ = character;
    stack0_5__ = Monocle_PixelFontSize_Measure__System_Char(frame__.stack0_3__, stack1_0__);
    val = stack0_5__;
    stack0_6__ = &val2;
    memset(stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_6__ = &val2;
    stack1_1__ = val;
    stack1_2__ = stack1_1__.X;
    stack2_1__ = justify;
    stack2_2__ = stack2_1__.X;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack2_1__ = val;
    stack2_2__ = stack2_1__.Y;
    stack3_0__ = justify;
    stack3_1__ = stack3_0__.Y;
    stack2_2__ = stack2_2__ * stack3_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_6__, stack1_2__, stack2_2__);
    stack0_5__ = position;
    frame__.stack1_3__ = frame__.value;
    stack1_4__ = frame__.stack1_3__->XOffset;
    stack1_2__ = (float)stack1_4__;
    frame__.stack2_3__ = frame__.value;
    stack2_4__ = frame__.stack2_3__->YOffset;
    stack2_2__ = (float)stack2_4__;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_2__, stack2_2__);
    stack2_1__ = val2;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack2_1__ = scale;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_1__);
    val3 = stack0_5__;
    frame__.stack0_7__ = frame__.value;
    frame__.stack0_8__ = frame__.stack0_7__->Texture;
    stack1_1__ = val3;
    stack1_1__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_2__ = color;
    stack4_0__ = scale;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_1__, stack2_1__, stack3_2__, stack4_0__);
IL_008f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.PixelFontSize.Draw(System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFontSize_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontCharacter* value;
    System_String* stack0_0__;
    Monocle_PixelFontSize* stack0_4__;
    System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* stack0_10__;
    Monocle_PixelFontCharacter* stack0_11__;
    Monocle_MTexture* stack0_12__;
    System_Collections_Generic_Dictionary_Int32_Int32_* stack0_13__;
    System_String* stack1_1__;
    Monocle_PixelFontSize* stack1_4__;
    Monocle_PixelFontSize* stack2_3__;
    System_String* stack2_4__;
    Monocle_PixelFontCharacter* stack2_6__;
    System_String* stack3_0__;
    Monocle_PixelFontCharacter* stack3_4__;
} Monocle_PixelFontSize_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

extern int32_t mgrt_sb_glyph_prepare(int32_t tex, float u0, float v0, float u1, float v1, int32_t mode, float radius, uint32_t *out_plat, float *ou0, float *ov0, float *ou1, float *ov1, float *opad);
extern void mgrt_sb_draw_cached_sprite(int32_t plat, float l, float t, float w, float h, float u0, float v0, float u1, float v1, uint32_t color);
extern uint32_t mgrt_gfx_glyph_gen(void) __attribute__((weak));
static void pfc_draw_string_native(Monocle_PixelFontSize* this__, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float edgeDepth, Microsoft_Xna_Framework_Color edgeColor, float stroke, Microsoft_Xna_Framework_Color strokeColor)
{
    extern void mgrt_sb_draw_glyph(int32_t, float, float, float, float, float, float, float, float, float, float, float, float, float, uint32_t, float, uint32_t, uint32_t);
    const wchar_t* t;
    int len = 0, i;
    float zeroX = 0.0f, zeroY = 0.0f, valX = 0.0f, valY = 0.0f;
    PfgCache* cache;
    uint32_t fgen = 0u;
    int fast_mode = -1, fast_radq = -1;
    float fast_radius = 0.0f, useStrokeF;
    if (this__ == NULL || text == NULL) return;
    t = text->string_body__;
    if (t == NULL || t[0] == 0) return;
    while (t[len] != 0) len++;
    cache = pfc_get(this__);
    if (justify.X != 0.0f) valX = pfc_width(cache, this__, t, 0, len) * justify.X;
    {
        int lines = 1, hasNl = 0;
        for (i = 0; i < len; i++) if (t[i] == L'\n') { hasNl = 1; break; }
        if (hasNl) for (i = 0; i < len; i++) if (t[i] == L'\n') lines++;
        valY = (float)(lines * this__->LineHeight) * justify.Y;
    }
    useStrokeF = (stroke > 0.0f && !this__->Outline) ? stroke : 0.0f;
    if (mgrt_gfx_glyph_gen != NULL && edgeDepth <= 0.0f) {
        fgen = mgrt_gfx_glyph_gen();
        if (fgen != 0u) {
            if (useStrokeF <= 0.0f) { fast_mode = 0; fast_radq = -1; }
            else if (scale.X == scale.Y && scale.X > 0.0f && (strokeColor._packedValue & 0x00FFFFFFu) == 0u) {
                float rad = useStrokeF / scale.X;
                int rq = (int)(rad * 16.0f + 0.5f);
                if (rq >= 1 && rq <= 64) { fast_mode = 1; fast_radq = rq; fast_radius = rad; }
            }
        }
    }
    for (i = 0; i < len; i++) {
        int ch = (int)t[i];
        Monocle_MTexture* mt = NULL;
        float gxo = 0.0f, gyo = 0.0f, gxa = 0.0f;
        int drawn_fast = 0;
        if (t[i] == L'\n') {
            zeroX = 0.0f; zeroY += (float)this__->LineHeight;
            if (justify.X != 0.0f) valX = pfc_width(cache, this__, t, i + 1, len) * justify.X;
            continue;
        }
        if (ch >= 0 && ch < 128) {
            PfgC* g = &cache->g[ch];
            if (g->tex == NULL && g->ch != (wchar_t)ch) continue;
            mt = g->tex; gxo = (float)g->xo; gyo = (float)g->yo; gxa = (float)g->xa;
            if (fast_mode >= 0 && mt != NULL) {
                PfgFast* fs = NULL;
                int sp;
                for (sp = 0; sp < 2; sp++)
                    if (g->fast[sp].gen == fgen && g->fast[sp].radq == fast_radq) { fs = &g->fast[sp]; break; }
                if (fs == NULL) {
                    for (sp = 0; sp < 2; sp++) if (g->fast[sp].gen != fgen) { fs = &g->fast[sp]; break; }
                    if (fs == NULL) fs = &g->fast[g->fnext++ & 1];
                    fs->gen = 0u; fs->plat = -1; fs->radq = (int16_t)fast_radq;
                    {
                        Monocle_VirtualTexture* vt = mt->Texture;
                        if (vt != NULL) {
                            Microsoft_Xna_Framework_Graphics_Texture2D* t2;
                            vt->lastUsedMs = *Monocle_VirtualTexture_nowMs_HANDLER__();
                            t2 = vt->texture;
                            if (t2 == NULL) t2 = Monocle_VirtualTexture_get_Texture(vt);
                            if (t2 != NULL) {
                                float iw = vt->invW, ih = vt->invH;
                                uint32_t plat = 0u;
                                float u0 = 0.0f, v0 = 0.0f, u1 = 0.0f, v1 = 0.0f, pad = 0.0f;
                                if (mgrt_sb_glyph_prepare(t2->handle,
                                        (float)mt->clipX * iw, (float)mt->clipY * ih,
                                        (float)(mt->clipX + mt->clipW) * iw, (float)(mt->clipY + mt->clipH) * ih,
                                        fast_mode, fast_radius, &plat, &u0, &v0, &u1, &v1, &pad) != 0) {
                                    fs->gen = fgen; fs->plat = (int32_t)plat;
                                    fs->u0 = u0; fs->v0 = v0; fs->u1 = u1; fs->v1 = v1; fs->pad = pad;
                                }
                            }
                        }
                    }
                }
                if (fs->gen == fgen && fs->plat >= 0) {
                    float vx = position.X + (zeroX + gxo - valX) * scale.X;
                    float vy = position.Y + (zeroY + gyo - valY) * scale.Y;
                    float l = vx + g->offx * scale.X - fs->pad * scale.X;
                    float tt = vy + g->offy * scale.Y - fs->pad * scale.Y;
                    float w = ((float)g->cw + 2.0f * fs->pad) * scale.X;
                    float h = ((float)g->chh + 2.0f * fs->pad) * scale.Y;
                    mgrt_sb_draw_cached_sprite(fs->plat, l, tt, w, h, fs->u0, fs->v0, fs->u1, fs->v1, color._packedValue);
                    drawn_fast = 1;
                }
            }
        } else {
            Monocle_PixelFontCharacter* gc = Monocle_PixelFontSize_Get__System_Int32(this__, ch);
            if (gc == NULL) continue;
            mt = gc->Texture; gxo = (float)gc->XOffset; gyo = (float)gc->YOffset; gxa = (float)gc->XAdvance;
        }
        if (!drawn_fast && mt != NULL) {
            float vx = position.X + (zeroX + gxo - valX) * scale.X;
            float vy = position.Y + (zeroY + gyo - valY) * scale.Y;
            Monocle_VirtualTexture* vt = mt->Texture;
            if (vt != NULL) {
                Microsoft_Xna_Framework_Graphics_Texture2D* t2;
                vt->lastUsedMs = *Monocle_VirtualTexture_nowMs_HANDLER__();
                t2 = vt->texture;
                if (t2 == NULL) t2 = Monocle_VirtualTexture_get_Texture(vt);
                if (t2 != NULL) {
                    float iw = vt->invW, ih = vt->invH;
                    mgrt_sb_draw_glyph(t2->handle, vx, vy, (float)mt->clipW, (float)mt->clipH,
                                       -mt->offX, -mt->offY,
                                       (float)mt->clipX * iw, (float)mt->clipY * ih,
                                       (float)(mt->clipX + mt->clipW) * iw, (float)(mt->clipY + mt->clipH) * ih,
                                       scale.X, scale.Y, useStrokeF, strokeColor._packedValue, edgeDepth,
                                       edgeColor._packedValue, color._packedValue);
                }
            }
        }
        zeroX += gxa;
        if (i < len - 1) {
            if (ch >= 0 && ch < 128) zeroX += (float)pfc_kern(cache, ch, (int)t[i + 1]);
            else {
                Monocle_PixelFontCharacter* gc2 = Monocle_PixelFontSize_Get__System_Int32(this__, ch);
                if (gc2 != NULL && gc2->Kerning != NULL && gc2->Kerning->_count > 0) {
                    int32_t kv = 0;
                    if (System_Collections_Generic_Dictionary_Int32_Int32__TryGetValue__System_Int32_System_Int32_REF(gc2->Kerning, (int32_t)t[i + 1], &kv)) zeroX += (float)kv;
                }
            }
        }
    }
}
/* Port (PSP) diag: time of native pixel-font string drawing (removed for final). */
extern int snprintf(char *s, unsigned int n, const char *f, ...);
extern uint64_t mgrt_plat_time_us(void);
extern int mgrt_plat_log_enabled(void);
extern void mgrt_plat_log(const char *text);
static uint64_t g_pfc_dbg_us, g_pfc_dbg_max;
static int g_pfc_dbg_calls, g_pfc_dbg_chars;
void Monocle_PixelFontSize_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(Monocle_PixelFontSize* this__, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float edgeDepth, Microsoft_Xna_Framework_Color edgeColor, float stroke, Microsoft_Xna_Framework_Color strokeColor)
{
    uint64_t t0 = mgrt_plat_time_us();
    int chars = 0;
    if (text != NULL && text->string_body__ != NULL) { const wchar_t* tt = text->string_body__; while (tt[chars] != 0) chars++; }
    pfc_draw_string_native(this__, text, position, justify, scale, color, edgeDepth, edgeColor, stroke, strokeColor);
    {
        uint64_t dt = mgrt_plat_time_us() - t0;
        g_pfc_dbg_us += dt; if (dt > g_pfc_dbg_max) g_pfc_dbg_max = dt;
        g_pfc_dbg_calls++; g_pfc_dbg_chars += chars;
        if (g_pfc_dbg_calls >= 120) {
            if (mgrt_plat_log_enabled()) {
                char b[160];
                snprintf(b, sizeof(b), "mgrt: pfcdraw calls=%d chars=%d avg=%llu max=%llu us\n", g_pfc_dbg_calls, g_pfc_dbg_chars,
                         (unsigned long long)(g_pfc_dbg_us / (uint64_t)g_pfc_dbg_calls), (unsigned long long)g_pfc_dbg_max);
                mgrt_plat_log(b);
            }
            g_pfc_dbg_us = g_pfc_dbg_max = 0; g_pfc_dbg_calls = g_pfc_dbg_chars = 0;
        }
    }
}

void cel_pfc_draw10(Monocle_PixelFontSize* this__, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float edgeDepth, Microsoft_Xna_Framework_Color edgeColor, float stroke, Microsoft_Xna_Framework_Color strokeColor)
{
    Monocle_PixelFontSize_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(this__, text, position, justify, scale, color, edgeDepth, edgeColor, stroke, strokeColor);
}



///////////////////////////////////////
// [3] Monocle.PixelFontSize.Draw(System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFontSize_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_PixelFontSize_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelFontSize_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_PixelFontSize* this__, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFontSize_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string547__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.PixelFontSize.Draw(System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFontSize_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_PixelFontSize_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelFontSize_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_PixelFontSize* this__, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFontSize_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string548__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.PixelFontSize.DrawOutline(System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFontSize_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_PixelFontSize_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelFontSize_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(Monocle_PixelFontSize* this__, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float stroke, Microsoft_Xna_Framework_Color strokeColor)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFontSize_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string549__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.PixelFontSize.DrawEdgeOutline(System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFontSize_DrawEdgeOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_PixelFontSize_DrawEdgeOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelFontSize_DrawEdgeOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(Monocle_PixelFontSize* this__, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float edgeDepth, Microsoft_Xna_Framework_Color edgeColor, float stroke, Microsoft_Xna_Framework_Color strokeColor)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFontSize_DrawEdgeOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string550__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.PixelFontSize..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelFontSize__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontSize* stack0_0__;
    System_Text_StringBuilder* stack1_0__;
} Monocle_PixelFontSize__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelFontSize__ctor(Monocle_PixelFontSize* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelFontSize__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack1_0__);
    frame__.stack0_0__->temp = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_PixelFontSize, "Monocle.PixelFontSize", IL2C_TYPE_REFERENCE, sizeof(Monocle_PixelFontSize), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_PixelFontSize, Textures)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_PixelFontSize, Characters)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_PixelFontSize, temp)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
