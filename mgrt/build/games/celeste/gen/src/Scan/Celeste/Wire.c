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
// [9-1] Type: Celeste.Wire

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Wire

///////////////////////////////////////
// [3] Celeste.Wire..ctor(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Wire__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* random;
    Celeste_Wire* stack0_0__;
    System_Random* stack0_4__;
    System_String* stack1_0__;
    System_Random* stack1_7__;
} Celeste_Wire__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Wire__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_Wire* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, bool above)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Color stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Monocle_SimpleCurve stack1_3__;
    bool stack1_4__;
    int32_t stack1_5__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Wire__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5656__;
    stack1_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_0__);
    frame__.stack0_0__->Color = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = from;
    stack2_0__ = to;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    memset(&stack1_3__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack1_3__, stack1_2__, stack2_0__, stack3_0__);
    frame__.stack0_0__->Curve = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = above;
    if (stack1_4__ != false) goto IL_0033;
    stack1_5__ = 2000;
    goto IL_0038;
IL_0033:
    stack1_5__ = -8500;
IL_0038:
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    stack0_1__ = from;
    stack0_2__ = stack0_1__.X;
    stack1_2__ = to;
    stack1_6__ = stack1_2__.X;
    stack0_2__ = System_Math_Min__System_Single_System_Single(stack0_2__, stack1_6__);
    stack0_3__ = (int32_t)stack0_2__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Random);
    System_Random__ctor__System_Int32(frame__.stack0_4__, stack0_3__);
    frame__.random = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.random;
    stack2_1__ = 4.0f;
    stack1_6__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_7__, stack2_1__);
    frame__.stack0_0__->sineX = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.random;
    stack2_1__ = 4.0f;
    stack1_6__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_7__, stack2_1__);
    frame__.stack0_0__->sineY = stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Wire..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Wire__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Wire* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_2__;
    Celeste_EntityData* stack3_2__;
    System_String* stack4_0__;
} Celeste_Wire__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Wire__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Wire* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    bool stack3_3__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Wire__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    frame__.stack2_2__ = frame__.stack2_1__->Nodes;
    stack3_0__ = 0;
    stack2_0__ = il2c_array_item(frame__.stack2_2__, Microsoft_Xna_Framework_Vector2, stack3_0__);
    stack3_1__ = offset;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_0__, stack3_1__);
    frame__.stack3_2__ = data;
    frame__.stack4_0__ = Scan_string5657__;
    stack5_0__ = 0;
    stack3_3__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack3_2__, frame__.stack4_0__, (bool)stack5_0__);
    Celeste_Wire__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_0__, stack3_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Wire.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Wire_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* sb;
    Microsoft_Xna_Framework_Graphics_Texture2D* tex;
    Celeste_Wire* stack0_0__;
    Celeste_Level* stack0_1__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_8__;
    Celeste_Level* stack1_0__;
    Celeste_Wire* stack1_2__;
    Monocle_MTexture* stack1_6__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_8__;
    Celeste_Level* stack2_1__;
    Celeste_Wire* stack2_2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack2_5__;
    Monocle_MTexture* stack2_6__;
    Monocle_VirtualTexture* stack2_7__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack2_8__;
} Celeste_Wire_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

/* Port (PSP) perf: native Wire.Render (single-precision sinf, direct mgrt_sb_draw_line
 * calls instead of 16 managed MgrtDrawLine wrappers per wire). */
extern void mgrt_sb_draw_line(int32_t tex, float x0, float y0, float x1, float y1, float thickness, int32_t centered,
                              float u0, float v0, float u1, float v1, uint32_t color);
void Celeste_Wire_Render(Celeste_Wire* this__)
{
    if (mgrt_bg_disabled()) return; /* cel_opt_skip */
    Celeste_Level* level;
    Monocle_MTexture* pixel;
    Monocle_VirtualTexture* vt;
    Microsoft_Xna_Framework_Graphics_Texture2D* tex;
    Microsoft_Xna_Framework_Color col;
    float vw, sxx, syy, bx, by, cx, cy, ex, ey, px, py;
    float u0, v0, u1, v1, sx, sy;
    int i;
    if (this__ == NULL) return;
    if (this__->baseField13__ == NULL || this__->baseField13__->vptr0__ != &Celeste_Level_VTABLE__) return;
    level = (Celeste_Level*)this__->baseField13__;
    vw = Celeste_Level_get_VisualWind(level);
    sxx = sinf(this__->sineX + level->WindSineTimer * 2.0f) * 8.0f * vw;
    syy = sinf(this__->sineY + level->WindSineTimer * 2.8f) * 8.0f * vw;
    if (mgrt_anim_disabled()) { sxx = 0.0f; syy = 0.0f; }
    {
        Celeste_Backdrop* dummy; (void)dummy;
    }
    /* Curve control point: midpoint + (0,24) + wind sway */
    cx = (this__->Curve.Begin.X + this__->Curve.End.X) * 0.5f + sxx;
    cy = (this__->Curve.Begin.Y + this__->Curve.End.Y) * 0.5f + 24.0f + syy;
    this__->Curve.Control.X = cx;
    this__->Curve.Control.Y = cy;
    bx = this__->Curve.Begin.X; by = this__->Curve.Begin.Y;
    ex = this__->Curve.End.X;   ey = this__->Curve.End.Y;
    pixel = *Monocle_Draw_Pixel_REF__;
    if (pixel == NULL) return;
    vt = pixel->Texture;
    if (vt == NULL) return;
    { static int32_t* cel_w_nowms = NULL; if (cel_w_nowms == NULL) cel_w_nowms = Monocle_VirtualTexture_nowMs_HANDLER__(); vt->lastUsedMs = *cel_w_nowms; }
    tex = vt->texture;
    if (tex == NULL) tex = Monocle_VirtualTexture_get_Texture(vt);
    if (tex == NULL) return;
    u0 = (float)pixel->clipX * vt->invW; v0 = (float)pixel->clipY * vt->invH;
    u1 = (float)(pixel->clipX + pixel->clipW) * vt->invW; v1 = (float)(pixel->clipY + pixel->clipH) * vt->invH;
    col = this__->Color;
    px = bx; py = by;
    for (i = 1; i <= 16; i++) {
        float t = (float)i * 0.0625f, n = 1.0f - t, a = n * n, m = 2.0f * n * t, q = t * t;
        float qx = a * bx + m * cx + q * ex;
        float qy = a * by + m * cy + q * ey;
        mgrt_sb_draw_line(tex->handle, px, py, qx, qy, 1.0f, 0, u0, v0, u1, v1, col._packedValue);
        px = qx; py = qy;
    }
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Wire_VTABLE_DECL__ Celeste_Wire_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_Wire_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Wire_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Wire, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Wire_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Wire, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Wire, "Celeste.Wire", IL2C_TYPE_REFERENCE, sizeof(Celeste_Wire), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Wire, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Wire, Monocle_SimpleCurve, Curve)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Wire, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Wire, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
