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
// [9-1] Type: Celeste.IceTileOverlay

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.IceTileOverlay

///////////////////////////////////////
// [3] Celeste.IceTileOverlay..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IceTileOverlay__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IceTileOverlay* stack0_0__;
    Monocle_BitTag* stack1_1__;
    Monocle_Atlas* stack1_2__;
    System_Collections_Generic_List_MTexture_* stack1_3__;
    System_String* stack2_0__;
} Celeste_IceTileOverlay__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IceTileOverlay__ctor(Celeste_IceTileOverlay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IceTileOverlay__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -10010;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_Global_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string2978__;
    frame__.stack1_3__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_2__, frame__.stack2_0__);
    frame__.stack0_0__->surfaces = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.IceTileOverlay.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IceTileOverlay_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IceTileOverlay* stack0_0__;
    Celeste_IceTileOverlay* stack1_0__;
    Celeste_IceTileOverlay* stack2_0__;
    Monocle_Scene* stack2_1__;
    Celeste_Level* stack2_2__;
} Celeste_IceTileOverlay_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IceTileOverlay_Update(Celeste_IceTileOverlay* this__)
{
    if (mgrt_bg_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    int32_t stack1_2__;
    Celeste_Session_CoreModes stack2_3__;
    int32_t stack2_4__;
    float stack2_5__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IceTileOverlay_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->alpha;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack2_2__ = il2c_isinst(frame__.stack2_1__, Celeste_Level);
    stack2_3__ = Celeste_Level_get_CoreMode(frame__.stack2_2__);
    stack3_0__ = 2;
    stack2_4__ = (int32_t)stack2_3__ == (int32_t)stack3_0__;
    stack2_5__ = (float)stack2_4__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_5__, stack3_1__);
    frame__.stack0_0__->alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->alpha;
    stack2_5__ = 0.0f;
    stack1_2__ = ((float)stack1_1__ > (float)stack2_5__);
    frame__.stack0_0__->Visible = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.IceTileOverlay.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IceTileOverlay_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_IceTileOverlay* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    Monocle_VirtualMap_Char_* stack0_7__;
    Celeste_SolidTiles* stack0_9__;
    System_Collections_Generic_List_MTexture_* stack0_11__;
    Monocle_MTexture* stack0_12__;
    Monocle_Camera* stack1_1__;
    Celeste_Level* stack1_5__;
    Celeste_SolidTiles* stack1_6__;
    Celeste_IceTileOverlay* stack1_8__;
    System_Collections_Generic_List_MTexture_* stack1_9__;
    Celeste_IceTileOverlay* stack2_0__;
    Celeste_Level* stack2_2__;
    Celeste_SolidTiles* stack2_3__;
} Celeste_IceTileOverlay_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IceTileOverlay_Render(Celeste_IceTileOverlay* this__)
{
    if (mgrt_bg_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    int32_t num = 0;
    int32_t num2 = 0;
    int32_t num3 = 0;
    int32_t num4 = 0;
    int32_t i = 0;
    int32_t j = 0;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    int32_t index = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    double stack0_5__;
    int32_t stack0_6__;
    wchar_t stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_10__;
    Microsoft_Xna_Framework_Color stack1_0__;
    float stack1_2__;
    double stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    float stack2_1__;
    double stack2_4__;
    int32_t stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack2_6__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Color stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IceTileOverlay_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->alpha;
    stack1_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_0__, stack2_1__);
    color = stack1_0__;
    frame__.stack1_1__ = frame__.stack0_3__;
    stack1_2__ = Monocle_Camera_get_Left(frame__.stack1_1__);
    frame__.stack2_2__ = frame__.level;
    frame__.stack2_3__ = frame__.stack2_2__->SolidTiles;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_3__);
    stack1_2__ = stack1_2__ - stack2_1__;
    stack2_1__ = 8.0f;
    stack1_2__ = stack1_2__ / stack2_1__;
    stack1_3__ = (double)stack1_2__;
    stack1_3__ = System_Math_Floor__System_Double(stack1_3__);
    stack2_4__ = 1.0;
    stack1_3__ = (double)stack1_3__ - (double)stack2_4__;
    stack1_4__ = (int32_t)stack1_3__;
    num = stack1_4__;
    frame__.stack1_1__ = frame__.stack0_3__;
    stack1_2__ = Monocle_Camera_get_Top(frame__.stack1_1__);
    frame__.stack2_2__ = frame__.level;
    frame__.stack2_3__ = frame__.stack2_2__->SolidTiles;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_3__);
    stack1_2__ = stack1_2__ - stack2_1__;
    stack2_1__ = 8.0f;
    stack1_2__ = stack1_2__ / stack2_1__;
    stack1_3__ = (double)stack1_2__;
    stack1_3__ = System_Math_Floor__System_Double(stack1_3__);
    stack2_4__ = 1.0;
    stack1_3__ = (double)stack1_3__ - (double)stack2_4__;
    stack1_4__ = (int32_t)stack1_3__;
    num2 = stack1_4__;
    frame__.stack1_1__ = frame__.stack0_3__;
    stack1_2__ = Monocle_Camera_get_Right(frame__.stack1_1__);
    frame__.stack2_2__ = frame__.level;
    frame__.stack2_3__ = frame__.stack2_2__->SolidTiles;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_3__);
    stack1_2__ = stack1_2__ - stack2_1__;
    stack2_1__ = 8.0f;
    stack1_2__ = stack1_2__ / stack2_1__;
    stack1_3__ = (double)stack1_2__;
    stack1_3__ = System_Math_Ceiling__System_Double(stack1_3__);
    stack2_4__ = 1.0;
    stack1_3__ = (double)stack1_3__ + (double)stack2_4__;
    stack1_4__ = (int32_t)stack1_3__;
    num3 = stack1_4__;
    stack0_4__ = Monocle_Camera_get_Bottom(frame__.stack0_3__);
    frame__.stack1_5__ = frame__.level;
    frame__.stack1_6__ = frame__.stack1_5__->SolidTiles;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_6__);
    stack0_4__ = stack0_4__ - stack1_2__;
    stack1_2__ = 8.0f;
    stack0_4__ = stack0_4__ / stack1_2__;
    stack0_5__ = (double)stack0_4__;
    stack0_5__ = System_Math_Ceiling__System_Double(stack0_5__);
    stack1_3__ = 1.0;
    stack0_5__ = (double)stack0_5__ + (double)stack1_3__;
    stack0_6__ = (int32_t)stack0_5__;
    num4 = stack0_6__;
    stack0_6__ = num;
    i = stack0_6__;
    goto IL_0172;
IL_00d4:
    stack0_6__ = num2;
    j = stack0_6__;
    goto IL_0163;
IL_00dc:
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_7__ = frame__.stack0_2__->SolidsData;
    stack1_4__ = i;
    stack2_5__ = j;
    stack0_8__ = Monocle_VirtualMap_Char__SafeCheck__System_Int32_System_Int32(frame__.stack0_7__, stack1_4__, stack2_5__);
    stack1_4__ = 48;
    if (stack0_8__ == stack1_4__) goto IL_015d;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_7__ = frame__.stack0_2__->SolidsData;
    stack1_4__ = i;
    stack2_5__ = j;
    stack3_0__ = 1;
    stack2_5__ = stack2_5__ - stack3_0__;
    stack0_8__ = Monocle_VirtualMap_Char__SafeCheck__System_Int32_System_Int32(frame__.stack0_7__, stack1_4__, stack2_5__);
    stack1_4__ = 48;
    if (stack0_8__ != stack1_4__) goto IL_015d;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_9__ = frame__.stack0_2__->SolidTiles;
    stack0_10__ = frame__.stack0_9__->Position;
    stack1_4__ = i;
    stack1_2__ = (float)stack1_4__;
    stack2_5__ = j;
    stack2_1__ = (float)stack2_5__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_2__, stack2_1__);
    stack2_1__ = 8.0f;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_1__);
    stack0_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_10__, stack1_7__);
    position = stack0_10__;
    stack0_6__ = i;
    stack1_4__ = 5;
    stack0_6__ = stack0_6__ * stack1_4__;
    stack1_4__ = j;
    stack2_5__ = 17;
    stack1_4__ = stack1_4__ * stack2_5__;
    stack0_6__ = stack0_6__ + stack1_4__;
    frame__.stack1_8__ = this__;
    frame__.stack1_9__ = frame__.stack1_8__->surfaces;
    stack1_4__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack1_9__);
    stack0_6__ = stack0_6__ % stack1_4__;
    index = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->surfaces;
    stack1_4__ = index;
    frame__.stack0_12__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_11__, stack1_4__);
    stack1_7__ = position;
    stack2_6__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_12__, stack1_7__, stack2_6__, stack3_1__);
IL_015d:
    stack0_6__ = j;
    stack1_4__ = 1;
    stack0_6__ = stack0_6__ + stack1_4__;
    j = stack0_6__;
IL_0163:
    stack0_6__ = j;
    stack1_4__ = num4;
    if (stack0_6__ < stack1_4__) goto IL_00dc;
    stack0_6__ = i;
    stack1_4__ = 1;
    stack0_6__ = stack0_6__ + stack1_4__;
    i = stack0_6__;
IL_0172:
    stack0_6__ = i;
    stack1_4__ = num3;
    if (stack0_6__ < stack1_4__) goto IL_00d4;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_IceTileOverlay_VTABLE_DECL__ Celeste_IceTileOverlay_VTABLE__ = {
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
    (void (*)(void*))Celeste_IceTileOverlay_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_IceTileOverlay_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_IceTileOverlay_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_IceTileOverlay, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_IceTileOverlay_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_IceTileOverlay, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_IceTileOverlay, "Celeste.IceTileOverlay", IL2C_TYPE_REFERENCE, sizeof(Celeste_IceTileOverlay), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IceTileOverlay, surfaces)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_IceTileOverlay, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_IceTileOverlay, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
