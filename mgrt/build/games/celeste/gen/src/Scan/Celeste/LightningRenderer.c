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
// [9-1] Type: Celeste.LightningRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightningRenderer

extern /* private */ void Celeste_LightningRenderer_RebuildEdges(Celeste_LightningRenderer* this__);
extern /* private */ bool Celeste_LightningRenderer_Inside__System_Int32_System_Int32(Celeste_LightningRenderer* this__, int32_t tx, int32_t ty);
extern /* private */ void Celeste_LightningRenderer_OnRenderBloom(Celeste_LightningRenderer* this__);
extern /* private */ void Celeste_LightningRenderer_OnBeforeRender(Celeste_LightningRenderer* this__);
extern /* private static */ void Celeste_LightningRenderer_DrawSimpleLightning__System_Int32_REF_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(int32_t* index, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)** verts, uint32_t seed, Microsoft_Xna_Framework_Vector2 pos, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, Microsoft_Xna_Framework_Color color, float thickness);
extern /* private static */ void Celeste_LightningRenderer_DrawBezierLightning__System_Int32_REF_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Microsoft_Xna_Framework_Color(int32_t* index, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)** verts, uint32_t seed, Microsoft_Xna_Framework_Vector2 pos, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, float anchor, int32_t steps, Microsoft_Xna_Framework_Color color);
extern /* private static */ void Celeste_LightningRenderer_DrawFatLightning__System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(uint32_t seed, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, float size, float gap, Microsoft_Xna_Framework_Color color);
extern /* private static */ uint32_t Celeste_LightningRenderer_PseudoRand__System_UInt32_REF(uint32_t* seed);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_LightningRenderer_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_LightningRenderer_BoltBufferSize = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_LightningRenderer__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_LightningRenderer_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_LightningRenderer_BoltBufferSize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_LightningRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_LightningRenderer__TryIntialize__();
    }
    return &Celeste_LightningRenderer_BoltBufferSize;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LightningRenderer

///////////////////////////////////////
// [3] Celeste.LightningRenderer..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* local0__;
    Celeste_LightningRenderer* stack0_0__;
    Celeste_SoundSource* stack0_1__;
    System_Collections_Generic_List_Lightning_* stack1_0__;
    System_Collections_Generic_List_LightningRenderer_Edge_* stack1_1__;
    System_Collections_Generic_List_LightningRenderer_Bolt_* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_4__;
    Monocle_BitTag* stack1_5__;
    Celeste_LightningRenderer* stack1_6__;
    System_Action* stack1_8__;
    Celeste_CustomBloom* stack1_9__;
    Celeste_BeforeRenderHook* stack1_10__;
    Celeste_SoundSource* stack1_11__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_0__;
    Monocle_BitTag* stack2_1__;
    Celeste_SoundSource* stack2_4__;
    Celeste_SoundSource* stack3_1__;
    System_String* stack4_0__;
} Celeste_LightningRenderer__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer__ctor(Celeste_LightningRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_3__;
    uintptr_t stack1_7__;
    int32_t stack2_2__;
    intptr_t stack2_3__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Color stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Lightning_);
    System_Collections_Generic_List_Lightning___ctor(frame__.stack1_0__);
    frame__.stack0_0__->list = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_LightningRenderer_Edge_);
    System_Collections_Generic_List_LightningRenderer_Edge___ctor(frame__.stack1_1__);
    frame__.stack0_0__->edges = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_LightningRenderer_Bolt_);
    System_Collections_Generic_List_LightningRenderer_Bolt___ctor(frame__.stack1_2__);
    frame__.stack0_0__->bolts = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 2;
    frame__.stack1_4__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack1_3__);
    frame__.stack2_0__ = frame__.stack1_4__;
    stack3_0__ = 0;
    frame__.stack4_0__ = Scan_string3400__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Color, stack3_0__) = stack4_1__;
    frame__.stack2_0__ = frame__.stack1_4__;
    stack3_0__ = 1;
    frame__.stack4_0__ = Scan_string3401__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Color, stack3_0__) = stack4_1__;
    frame__.stack1_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack1_4__;
    frame__.stack0_0__->electricityColors = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->UpdateSeeds = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->DrawEdges = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_Tags_Global_REF__;
    stack1_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_5__);
    frame__.stack2_1__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack2_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_1__);
    stack1_3__ = stack1_3__ | stack2_2__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_3__ = -1000100;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_4__ = frame__.stack1_6__->electricityColors;
    stack1_7__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_3__ = (int32_t)stack1_7__;
    frame__.stack1_4__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack1_3__);
    frame__.stack1_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack1_4__;
    frame__.stack0_0__->electricityColorsLerped = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_3__ = (intptr_t)Celeste_LightningRenderer_OnRenderBloom;
    frame__.stack1_8__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_6__, stack2_3__);
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_CustomBloom);
    Celeste_CustomBloom__ctor__System_Action(frame__.stack1_9__, frame__.stack1_8__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_3__ = (intptr_t)Celeste_LightningRenderer_OnBeforeRender;
    frame__.stack1_8__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_6__, stack2_3__);
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_BeforeRenderHook);
    Celeste_BeforeRenderHook__ctor__System_Action(frame__.stack1_10__, frame__.stack1_8__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_4__);
    frame__.stack3_1__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_6__->AmbientSfx = frame__.stack2_4__;
    frame__.stack1_11__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->AmbientSfx;
    stack1_3__ = 0;
    frame__.stack0_1__->DisposeOnTransition = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LightningRenderer.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer* stack0_0__;
    System_Collections_Generic_List_LightningRenderer_Bolt_* stack0_2__;
    Monocle_Scene* stack1_0__;
    Celeste_LightningRenderer* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_3__;
    Celeste_LightningRenderer_Bolt* stack1_5__;
} Celeste_LightningRenderer_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_Awake__Monocle_Scene(Celeste_LightningRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Color stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0065;
IL_000b:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->bolts;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->electricityColors;
    stack2_0__ = 0;
    stack1_4__ = il2c_array_item(frame__.stack1_3__, Microsoft_Xna_Framework_Color, stack2_0__);
    stack2_1__ = 1.0f;
    stack3_0__ = 160;
    stack4_0__ = 160;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_LightningRenderer_Bolt);
    Celeste_LightningRenderer_Bolt__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack1_5__, stack1_4__, stack2_1__, stack3_0__, stack4_0__);
    System_Collections_Generic_List_LightningRenderer_Bolt__Add__Celeste_LightningRenderer_Bolt(frame__.stack0_2__, frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->bolts;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->electricityColors;
    stack2_0__ = 1;
    stack1_4__ = il2c_array_item(frame__.stack1_3__, Microsoft_Xna_Framework_Color, stack2_0__);
    stack2_1__ = 0.35f;
    stack3_0__ = 160;
    stack4_0__ = 160;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_LightningRenderer_Bolt);
    Celeste_LightningRenderer_Bolt__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack1_5__, stack1_4__, stack2_1__, stack3_0__, stack4_0__);
    System_Collections_Generic_List_LightningRenderer_Bolt__Add__Celeste_LightningRenderer_Bolt(frame__.stack0_2__, frame__.stack1_5__);
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_0065:
    stack0_1__ = i;
    stack1_1__ = 4;
    if (stack0_1__ < stack1_1__) goto IL_000b;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.StartAmbience()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_StartAmbience_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer* stack0_0__;
    Celeste_SoundSource* stack0_1__;
    System_String* stack1_0__;
} Celeste_LightningRenderer_StartAmbience_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_StartAmbience(Celeste_LightningRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    untyped_ptr stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_StartAmbience_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->AmbientSfx;
    stack0_2__ = Celeste_SoundSource_get_Playing(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0024;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->AmbientSfx;
    frame__.stack1_0__ = Scan_string3402__;
    stack2_0__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_1__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_1__, frame__.stack1_0__, (System_String*)stack2_0__, stack3_0__);
IL_0024:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.StopAmbience()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_StopAmbience_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer* stack0_0__;
    Celeste_SoundSource* stack0_1__;
} Celeste_LightningRenderer_StopAmbience_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_StopAmbience(Celeste_LightningRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_StopAmbience_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->AmbientSfx;
    stack1_0__ = 1;
    frame__.stack0_1__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_1__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer* stack0_0__;
} Celeste_LightningRenderer_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_Reset(Celeste_LightningRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->UpdateSeeds = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->Fade = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.Track(Celeste.Lightning)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_Track__Celeste_Lightning_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer* stack0_0__;
    System_Collections_Generic_List_Lightning_* stack0_1__;
    Monocle_VirtualMap_Boolean_* stack0_2__;
    Celeste_Lightning* stack0_3__;
    Celeste_Lightning* stack1_0__;
    Celeste_LightningRenderer* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_Level* stack1_3__;
    Monocle_VirtualMap_Boolean_* stack1_7__;
    Celeste_LightningRenderer* stack2_0__;
    Celeste_Lightning* stack2_3__;
    Celeste_LightningRenderer* stack3_1__;
} Celeste_LightningRenderer_Track__Celeste_Lightning_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_Track__Celeste_Lightning(Celeste_LightningRenderer* this__, Celeste_Lightning* block)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    Microsoft_Xna_Framework_Rectangle* stack1_5__;
    int32_t stack1_6__;
    float stack1_8__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Rectangle* stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_Track__Celeste_Lightning_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    frame__.stack1_0__ = block;
    System_Collections_Generic_List_Lightning__Add__Celeste_Lightning(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->tiles;
    if (frame__.stack0_2__ != NULL) goto IL_004c;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_2__, Celeste_Level);
    stack1_4__ = Celeste_Level_get_TileBounds(frame__.stack1_3__);
    frame__.stack0_0__->levelTileBounds = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_5__ = &frame__.stack1_1__->levelTileBounds;
    stack1_6__ = stack1_5__->Width;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->levelTileBounds;
    stack2_2__ = stack2_1__->Height;
    stack3_0__ = 0;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_VirtualMap_Boolean_);
    Monocle_VirtualMap_Boolean___ctor__System_Int32_System_Int32_System_Boolean(frame__.stack1_7__, stack1_6__, stack2_2__, (bool)stack3_0__);
    frame__.stack0_0__->tiles = frame__.stack1_7__;
IL_004c:
    frame__.stack0_3__ = block;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    stack0_5__ = (int32_t)stack0_4__;
    stack1_6__ = 8;
    stack0_5__ = stack0_5__ / stack1_6__;
    i = stack0_5__;
    goto IL_00a5;
IL_0058:
    frame__.stack0_3__ = block;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_3__);
    stack0_5__ = (int32_t)stack0_4__;
    stack1_6__ = 8;
    stack0_5__ = stack0_5__ / stack1_6__;
    j = stack0_5__;
    goto IL_008e;
IL_0064:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->tiles;
    stack1_6__ = i;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->levelTileBounds;
    stack2_2__ = stack2_1__->X;
    stack1_6__ = stack1_6__ - stack2_2__;
    stack2_2__ = j;
    frame__.stack3_1__ = this__;
    stack3_2__ = &frame__.stack3_1__->levelTileBounds;
    stack3_0__ = stack3_2__->Y;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack3_0__ = 1;
    Monocle_VirtualMap_Boolean__set_Item__System_Int32_System_Int32_System_Boolean(frame__.stack0_2__, stack1_6__, stack2_2__, (bool)stack3_0__);
    stack0_5__ = j;
    stack1_6__ = 1;
    stack0_5__ = stack0_5__ + stack1_6__;
    j = stack0_5__;
IL_008e:
    stack0_5__ = j;
    frame__.stack1_0__ = block;
    stack1_8__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack1_6__ = (int32_t)stack1_8__;
    frame__.stack2_3__ = block;
    stack2_2__ = frame__.stack2_3__->VisualHeight;
    stack1_6__ = stack1_6__ + stack2_2__;
    stack2_2__ = 8;
    stack1_6__ = stack1_6__ / stack2_2__;
    if (stack0_5__ < stack1_6__) goto IL_0064;
    stack0_5__ = i;
    stack1_6__ = 1;
    stack0_5__ = stack0_5__ + stack1_6__;
    i = stack0_5__;
IL_00a5:
    stack0_5__ = i;
    frame__.stack1_0__ = block;
    stack1_8__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack1_6__ = (int32_t)stack1_8__;
    frame__.stack2_3__ = block;
    stack2_2__ = frame__.stack2_3__->VisualWidth;
    stack1_6__ = stack1_6__ + stack2_2__;
    stack2_2__ = 8;
    stack1_6__ = stack1_6__ / stack2_2__;
    if (stack0_5__ < stack1_6__) goto IL_0058;
    frame__.stack0_0__ = this__;
    stack1_6__ = 1;
    frame__.stack0_0__->dirty = (bool)stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.Untrack(Celeste.Lightning)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_Untrack__Celeste_Lightning_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer* stack0_0__;
    System_Collections_Generic_List_Lightning_* stack0_1__;
    Celeste_Lightning* stack0_4__;
    Monocle_VirtualMap_Boolean_* stack0_6__;
    Celeste_Lightning* stack1_0__;
    Celeste_LightningRenderer* stack2_1__;
    Celeste_LightningRenderer* stack3_0__;
} Celeste_LightningRenderer_Untrack__Celeste_Lightning_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_Untrack__Celeste_Lightning(Celeste_LightningRenderer* this__, Celeste_Lightning* block)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    float stack0_5__;
    int32_t stack1_1__;
    untyped_ptr stack1_2__;
    float stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Rectangle* stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Rectangle* stack3_1__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_Untrack__Celeste_Lightning_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    frame__.stack1_0__ = block;
    stack0_2__ = System_Collections_Generic_List_Lightning__Remove__Celeste_Lightning(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    stack0_3__ = System_Collections_Generic_List_Lightning__get_Count(frame__.stack0_1__);
    stack1_1__ = 0;
    if (stack0_3__ > stack1_1__) goto IL_0024;
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->tiles = (Monocle_VirtualMap_Boolean_*)stack1_2__;
    goto IL_008a;
IL_0024:
    frame__.stack0_4__ = block;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_4__);
    stack0_3__ = (int32_t)stack0_5__;
    stack1_1__ = 8;
    stack0_3__ = stack0_3__ / stack1_1__;
    i = stack0_3__;
    goto IL_007a;
IL_0030:
    frame__.stack0_4__ = block;
    stack0_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_4__);
    stack0_3__ = (int32_t)stack0_5__;
    stack1_1__ = 8;
    stack0_3__ = stack0_3__ / stack1_1__;
    j = stack0_3__;
    goto IL_0066;
IL_003c:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->tiles;
    stack1_1__ = i;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->levelTileBounds;
    stack2_3__ = stack2_2__->X;
    stack1_1__ = stack1_1__ - stack2_3__;
    stack2_3__ = j;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->levelTileBounds;
    stack3_2__ = stack3_1__->Y;
    stack2_3__ = stack2_3__ - stack3_2__;
    stack3_2__ = 0;
    Monocle_VirtualMap_Boolean__set_Item__System_Int32_System_Int32_System_Boolean(frame__.stack0_6__, stack1_1__, stack2_3__, (bool)stack3_2__);
    stack0_3__ = j;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    j = stack0_3__;
IL_0066:
    stack0_3__ = j;
    stack0_5__ = (float)stack0_3__;
    frame__.stack1_0__ = block;
    stack1_3__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ / stack2_0__;
    if (stack0_5__ < stack1_3__) goto IL_003c;
    stack0_3__ = i;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    i = stack0_3__;
IL_007a:
    stack0_3__ = i;
    stack0_5__ = (float)stack0_3__;
    frame__.stack1_0__ = block;
    stack1_3__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ / stack2_0__;
    if (stack0_5__ < stack1_3__) goto IL_0030;
IL_008a:
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->dirty = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LightningRenderer.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_LightningRenderer_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer* stack0_0__;
    System_Collections_Generic_List_Lightning_* stack0_2__;
    System_Collections_Generic_List_LightningRenderer_Bolt_* stack0_5__;
    Celeste_LightningRenderer_Bolt* stack0_7__;
    Monocle_Scene* stack0_8__;
    Celeste_LightningRenderer* stack1_1__;
    Monocle_Scene* stack1_2__;
    System_Random* stack1_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator* stack0_6___value_ptr__;
} Celeste_LightningRenderer_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_Update(Celeste_LightningRenderer* this__)
{
    if (mgrt_bg_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator* stack0_4__;
    System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    int32_t stack1_0__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->dirty;
    if (stack0_1__ == false) goto IL_000e;
    frame__.stack0_0__ = this__;
    Celeste_LightningRenderer_RebuildEdges(frame__.stack0_0__);
IL_000e:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Celeste_LightningRenderer_ToggleEdges__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->list;
    stack0_3__ = System_Collections_Generic_List_Lightning__get_Count(frame__.stack0_2__);
    stack1_0__ = 0;
    if (stack0_3__ > stack1_0__) goto IL_0024;
    il2c_return_unlink(&frame__);
IL_0024:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->bolts;
    stack0_6__ = System_Collections_Generic_List_LightningRenderer_Bolt__GetEnumerator(frame__.stack0_5__);
    local0__ = stack0_6__;
    il2c_try(nest0, Celeste_LightningRenderer_Update_ExceptionFilter0__)
    {
        goto IL_0044;
    IL_0032:
        stack0_4__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator_get_Current(stack0_4__);
        frame__.stack1_1__ = this__;
        frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
        Celeste_LightningRenderer_Bolt_Update__Monocle_Scene(frame__.stack0_7__, frame__.stack1_2__);
    IL_0044:
        stack0_4__ = &local0__;
        stack0_1__ = System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator_MoveNext(stack0_4__);
        if (stack0_1__ != false) goto IL_0032;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_005d);
    }
    il2c_end_try(nest0);
IL_005d:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->UpdateSeeds;
    if (stack0_1__ == false) goto IL_00a9;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_3__ = 0.1f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_8__, stack1_3__);
    if (stack0_1__ == false) goto IL_0087;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = frame__.stack1_4__->vptr0__->Next(frame__.stack1_4__);
    frame__.stack0_0__->edgeSeed = (uint32_t)stack1_0__;
IL_0087:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_3__ = 0.7f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_8__, stack1_3__);
    if (stack0_1__ == false) goto IL_00a9;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = frame__.stack1_4__->vptr0__->Next(frame__.stack1_4__);
    frame__.stack0_0__->leapSeed = (uint32_t)stack1_0__;
IL_00a9:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.ToggleEdges(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_ToggleEdges__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_LightningRenderer* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    System_Collections_Generic_List_LightningRenderer_Edge_* stack0_7__;
    Celeste_LightningRenderer_Edge* stack0_8__;
    Monocle_Camera* stack1_0__;
    Celeste_LightningRenderer* stack1_3__;
    System_Collections_Generic_List_LightningRenderer_Edge_* stack1_4__;
    Celeste_LightningRenderer_Edge* stack1_5__;
    Monocle_Camera* stack2_1__;
    Monocle_Camera* stack3_1__;
    Monocle_Camera* stack4_0__;
    Monocle_Camera* stack5_0__;
} Celeste_LightningRenderer_ToggleEdges__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_ToggleEdges__System_Boolean(Celeste_LightningRenderer* this__, bool immediate)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle view;
    memset(&view, 0x00, sizeof view);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_4__;
    int32_t stack0_5__;
    bool stack0_6__;
    float stack1_1__;
    int32_t stack1_2__;
    bool stack1_6__;
    Microsoft_Xna_Framework_Rectangle* stack1_7__;
    int32_t stack2_0__;
    float stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack2_3__;
    int32_t stack3_0__;
    float stack3_2__;
    float stack4_1__;
    int32_t stack4_2__;
    float stack5_1__;
    int32_t stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_ToggleEdges__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    frame__.camera = frame__.stack0_3__;
    stack0_4__ = &view;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    stack0_4__ = &view;
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_Left(frame__.stack1_0__);
    stack1_2__ = (int32_t)stack1_1__;
    stack2_0__ = 4;
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack2_1__ = frame__.camera;
    stack2_2__ = Monocle_Camera_get_Top(frame__.stack2_1__);
    stack2_0__ = (int32_t)stack2_2__;
    stack3_0__ = 4;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = frame__.camera;
    stack3_2__ = Monocle_Camera_get_Right(frame__.stack3_1__);
    frame__.stack4_0__ = frame__.camera;
    stack4_1__ = Monocle_Camera_get_Left(frame__.stack4_0__);
    stack3_2__ = stack3_2__ - stack4_1__;
    stack3_0__ = (int32_t)stack3_2__;
    stack4_2__ = 8;
    stack3_0__ = stack3_0__ + stack4_2__;
    frame__.stack4_0__ = frame__.camera;
    stack4_1__ = Monocle_Camera_get_Bottom(frame__.stack4_0__);
    frame__.stack5_0__ = frame__.camera;
    stack5_1__ = Monocle_Camera_get_Top(frame__.stack5_0__);
    stack4_1__ = stack4_1__ - stack5_1__;
    stack4_2__ = (int32_t)stack4_1__;
    stack5_2__ = 8;
    stack4_2__ = stack4_2__ + stack5_2__;
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(stack0_4__, stack1_2__, stack2_0__, stack3_0__, stack4_2__);
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_0133;
IL_0059:
    stack0_6__ = immediate;
    if (stack0_6__ == false) goto IL_0085;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->edges;
    stack1_2__ = i;
    frame__.stack0_8__ = System_Collections_Generic_List_LightningRenderer_Edge__get_Item__System_Int32(frame__.stack0_7__, stack1_2__);
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->edges;
    stack2_0__ = i;
    frame__.stack1_5__ = System_Collections_Generic_List_LightningRenderer_Edge__get_Item__System_Int32(frame__.stack1_4__, stack2_0__);
    stack2_3__ = &view;
    stack1_6__ = Celeste_LightningRenderer_Edge_InView__Microsoft_Xna_Framework_Rectangle_REF(frame__.stack1_5__, stack2_3__);
    frame__.stack0_8__->Visible = stack1_6__;
    goto IL_012f;
IL_0085:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->edges;
    stack1_2__ = i;
    frame__.stack0_8__ = System_Collections_Generic_List_LightningRenderer_Edge__get_Item__System_Int32(frame__.stack0_7__, stack1_2__);
    stack0_6__ = frame__.stack0_8__->Visible;
    if (stack0_6__ != false) goto IL_00db;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.05f;
    stack2_0__ = i;
    stack2_2__ = (float)stack2_0__;
    stack3_2__ = 0.01f;
    stack2_2__ = stack2_2__ * stack3_2__;
    stack0_6__ = Monocle_Scene_OnInterval__System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_2__);
    if (stack0_6__ == false) goto IL_00db;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->edges;
    stack1_2__ = i;
    frame__.stack0_8__ = System_Collections_Generic_List_LightningRenderer_Edge__get_Item__System_Int32(frame__.stack0_7__, stack1_2__);
    stack1_7__ = &view;
    stack0_6__ = Celeste_LightningRenderer_Edge_InView__Microsoft_Xna_Framework_Rectangle_REF(frame__.stack0_8__, stack1_7__);
    if (stack0_6__ == false) goto IL_00db;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->edges;
    stack1_2__ = i;
    frame__.stack0_8__ = System_Collections_Generic_List_LightningRenderer_Edge__get_Item__System_Int32(frame__.stack0_7__, stack1_2__);
    stack1_2__ = 1;
    frame__.stack0_8__->Visible = (bool)stack1_2__;
    goto IL_012f;
IL_00db:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->edges;
    stack1_2__ = i;
    frame__.stack0_8__ = System_Collections_Generic_List_LightningRenderer_Edge__get_Item__System_Int32(frame__.stack0_7__, stack1_2__);
    stack0_6__ = frame__.stack0_8__->Visible;
    if (stack0_6__ == false) goto IL_012f;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.25f;
    stack2_0__ = i;
    stack2_2__ = (float)stack2_0__;
    stack3_2__ = 0.01f;
    stack2_2__ = stack2_2__ * stack3_2__;
    stack0_6__ = Monocle_Scene_OnInterval__System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_2__);
    if (stack0_6__ == false) goto IL_012f;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->edges;
    stack1_2__ = i;
    frame__.stack0_8__ = System_Collections_Generic_List_LightningRenderer_Edge__get_Item__System_Int32(frame__.stack0_7__, stack1_2__);
    stack1_7__ = &view;
    stack0_6__ = Celeste_LightningRenderer_Edge_InView__Microsoft_Xna_Framework_Rectangle_REF(frame__.stack0_8__, stack1_7__);
    if (stack0_6__ != false) goto IL_012f;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->edges;
    stack1_2__ = i;
    frame__.stack0_8__ = System_Collections_Generic_List_LightningRenderer_Edge__get_Item__System_Int32(frame__.stack0_7__, stack1_2__);
    stack1_2__ = 0;
    frame__.stack0_8__->Visible = (bool)stack1_2__;
IL_012f:
    stack0_5__ = i;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    i = stack0_5__;
IL_0133:
    stack0_5__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->edges;
    stack1_2__ = System_Collections_Generic_List_LightningRenderer_Edge__get_Count(frame__.stack1_4__);
    if (stack0_5__ < stack1_2__) goto IL_0059;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.RebuildEdges()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_LightningRenderer_RebuildEdges_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_RebuildEdges_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Point)* array;
    Celeste_Lightning* item;
    il2c_arraytype(Microsoft_Xna_Framework_Point)* local9__;
    Celeste_LightningRenderer* stack0_0__;
    System_Collections_Generic_List_LightningRenderer_Edge_* stack0_1__;
    System_Collections_Generic_List_Lightning_* stack0_2__;
    Monocle_Scene* stack0_5__;
    Celeste_Level* stack0_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Point)* stack0_9__;
    Celeste_Lightning* stack0_13__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_15__;
    Celeste_Level* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Point)* stack1_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_5__;
    Celeste_Lightning* stack1_6__;
    Celeste_LightningRenderer_Edge* stack1_11__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local5___type__;
    const System_Collections_Generic_List_Lightning__Enumerator* local5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_Lightning__Enumerator* stack0_11___value_ptr__;
} Celeste_LightningRenderer_RebuildEdges_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_RebuildEdges(Celeste_LightningRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Rectangle tileBounds;
    memset((void*)&tileBounds, 0x00, sizeof tileBounds);
    volatile Microsoft_Xna_Framework_Point val2;
    memset((void*)&val2, 0x00, sizeof val2);
    volatile Microsoft_Xna_Framework_Point val3;
    memset((void*)&val3, 0x00, sizeof val3);
    volatile Microsoft_Xna_Framework_Point val4;
    memset((void*)&val4, 0x00, sizeof val4);
    volatile System_Collections_Generic_List_Lightning__Enumerator local5__;
    memset((void*)&local5__, 0x00, sizeof local5__);
    volatile int32_t i = 0;
    volatile int32_t j = 0;
    volatile int32_t local10__ = 0;
    volatile Microsoft_Xna_Framework_Point val;
    memset((void*)&val, 0x00, sizeof val);
    volatile Microsoft_Xna_Framework_Vector2 val5;
    memset((void*)&val5, 0x00, sizeof val5);
    volatile int32_t num = 0;
    volatile Microsoft_Xna_Framework_Vector2 a;
    memset((void*)&a, 0x00, sizeof a);
    volatile Microsoft_Xna_Framework_Vector2 b;
    memset((void*)&b, 0x00, sizeof b);
    volatile Microsoft_Xna_Framework_Vector2 a_2;
    memset((void*)&a_2, 0x00, sizeof a_2);
    volatile Microsoft_Xna_Framework_Vector2 b_2;
    memset((void*)&b_2, 0x00, sizeof b_2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    System_Collections_Generic_List_Lightning__Enumerator* stack0_4__;
    Microsoft_Xna_Framework_Rectangle stack0_7__;
    Microsoft_Xna_Framework_Rectangle* stack0_8__;
    Microsoft_Xna_Framework_Point* stack0_10__;
    System_Collections_Generic_List_Lightning__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    bool stack0_12__;
    float stack0_14__;
    Microsoft_Xna_Framework_Point stack0_16__;
    Microsoft_Xna_Framework_Vector2 stack0_17__;
    int32_t* stack0_18__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    float stack1_7__;
    uintptr_t stack1_8__;
    Microsoft_Xna_Framework_Point stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    int32_t* stack1_12__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Point stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Point stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_RebuildEdges_EXECUTION_FRAME__ frame__ =
        { NULL, 16, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Lightning__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Lightning__Enumerator), NULL };
    frame__.local5___value_ptr__ = &local5__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->dirty = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->edges;
    System_Collections_Generic_List_LightningRenderer_Edge__Clear(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->list;
    stack0_3__ = System_Collections_Generic_List_Lightning__get_Count(frame__.stack0_2__);
    stack1_0__ = 0;
    if (stack0_3__ > stack1_0__) goto IL_0021;
    il2c_return_unlink(&frame__);
IL_0021:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Level);
    frame__.stack1_1__ = frame__.stack0_6__;
    stack1_2__ = Celeste_Level_get_TileBounds(frame__.stack1_1__);
    tileBounds = stack1_2__;
    stack1_3__ = &tileBounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_3__);
    frame__.stack1_1__ = frame__.stack0_6__;
    stack1_2__ = Celeste_Level_get_TileBounds(frame__.stack1_1__);
    tileBounds = stack1_2__;
    stack1_3__ = &tileBounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_3__);
    frame__.stack1_1__ = frame__.stack0_6__;
    stack1_2__ = Celeste_Level_get_TileBounds(frame__.stack1_1__);
    tileBounds = stack1_2__;
    stack1_3__ = &tileBounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_3__);
    stack0_7__ = Celeste_Level_get_TileBounds(frame__.stack0_6__);
    tileBounds = stack0_7__;
    stack0_8__ = &tileBounds;
    stack0_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack0_8__);
    stack0_3__ = 4;
    frame__.stack0_9__ = il2c_new_array(Microsoft_Xna_Framework_Point, stack0_3__);
    frame__.stack1_4__ = frame__.stack0_9__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    stack4_0__ = -1;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack3_1__, stack3_0__, stack4_0__);
    il2c_array_item(frame__.stack1_4__, Microsoft_Xna_Framework_Point, stack2_0__) = stack3_1__;
    frame__.stack1_4__ = frame__.stack0_9__;
    stack2_0__ = 1;
    stack3_0__ = 0;
    stack4_0__ = 1;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack3_1__, stack3_0__, stack4_0__);
    il2c_array_item(frame__.stack1_4__, Microsoft_Xna_Framework_Point, stack2_0__) = stack3_1__;
    frame__.stack1_4__ = frame__.stack0_9__;
    stack2_0__ = 2;
    stack3_0__ = -1;
    stack4_0__ = 0;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack3_1__, stack3_0__, stack4_0__);
    il2c_array_item(frame__.stack1_4__, Microsoft_Xna_Framework_Point, stack2_0__) = stack3_1__;
    frame__.stack1_4__ = frame__.stack0_9__;
    stack2_0__ = 3;
    stack3_0__ = 1;
    stack4_0__ = 0;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack3_1__, stack3_0__, stack4_0__);
    il2c_array_item(frame__.stack1_4__, Microsoft_Xna_Framework_Point, stack2_0__) = stack3_1__;
    frame__.stack0_9__ = (il2c_arraytype(Microsoft_Xna_Framework_Point)*)frame__.stack0_9__;
    frame__.array = frame__.stack0_9__;
    stack0_10__ = &val2;
    memset(stack0_10__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    stack0_10__ = &val3;
    memset(stack0_10__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    stack0_10__ = &val4;
    memset(stack0_10__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->list;
    stack0_11__ = System_Collections_Generic_List_Lightning__GetEnumerator(frame__.stack0_2__);
    local5__ = stack0_11__;
    il2c_try(nest0, Celeste_LightningRenderer_RebuildEdges_ExceptionFilter0__)
    {
        goto IL_03b3;
    IL_00d5:
        stack0_4__ = &local5__;
        frame__.stack0_13__ = System_Collections_Generic_List_Lightning__Enumerator_get_Current(stack0_4__);
        frame__.item = frame__.stack0_13__;
        frame__.stack0_13__ = frame__.item;
        stack0_14__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_13__);
        stack0_3__ = (int32_t)stack0_14__;
        stack1_0__ = 8;
        stack0_3__ = stack0_3__ / stack1_0__;
        i = stack0_3__;
        goto IL_039e;
    IL_00ef:
        frame__.stack0_13__ = frame__.item;
        stack0_14__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_13__);
        stack0_3__ = (int32_t)stack0_14__;
        stack1_0__ = 8;
        stack0_3__ = stack0_3__ / stack1_0__;
        j = stack0_3__;
        goto IL_0383;
    IL_0100:
        frame__.stack0_9__ = frame__.array;
        frame__.local9__ = frame__.stack0_9__;
        stack0_3__ = 0;
        local10__ = stack0_3__;
        goto IL_0372;
    IL_010b:
        frame__.stack0_9__ = frame__.local9__;
        stack1_0__ = local10__;
        stack0_16__ = il2c_array_item(frame__.stack0_9__, Microsoft_Xna_Framework_Point, stack1_0__);
        val = stack0_16__;
        stack0_16__ = val;
        stack0_3__ = stack0_16__.Y;
        stack0_3__ = -stack0_3__;
        stack1_9__ = val;
        stack1_0__ = stack1_9__.X;
        memset(&stack0_16__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
        Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack0_16__, stack0_3__, stack1_0__);
        val2 = stack0_16__;
        frame__.stack0_0__ = this__;
        stack1_0__ = i;
        stack2_2__ = val;
        stack2_0__ = stack2_2__.X;
        stack1_0__ = stack1_0__ + stack2_0__;
        stack2_0__ = j;
        stack3_1__ = val;
        stack3_0__ = stack3_1__.Y;
        stack2_0__ = stack2_0__ + stack3_0__;
        stack0_12__ = Celeste_LightningRenderer_Inside__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
        if (stack0_12__ != false) goto IL_036c;
        frame__.stack0_0__ = this__;
        stack1_0__ = i;
        stack2_2__ = val2;
        stack2_0__ = stack2_2__.X;
        stack1_0__ = stack1_0__ - stack2_0__;
        stack2_0__ = j;
        stack3_1__ = val2;
        stack3_0__ = stack3_1__.Y;
        stack2_0__ = stack2_0__ - stack3_0__;
        stack0_12__ = Celeste_LightningRenderer_Inside__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
        if (stack0_12__ == false) goto IL_0191;
        frame__.stack0_0__ = this__;
        stack1_0__ = i;
        stack2_2__ = val;
        stack2_0__ = stack2_2__.X;
        stack1_0__ = stack1_0__ + stack2_0__;
        stack2_2__ = val2;
        stack2_0__ = stack2_2__.X;
        stack1_0__ = stack1_0__ - stack2_0__;
        stack2_0__ = j;
        stack3_1__ = val;
        stack3_0__ = stack3_1__.Y;
        stack2_0__ = stack2_0__ + stack3_0__;
        stack3_1__ = val2;
        stack3_0__ = stack3_1__.Y;
        stack2_0__ = stack2_0__ - stack3_0__;
        stack0_12__ = Celeste_LightningRenderer_Inside__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
        if (stack0_12__ == false) goto IL_036c;
    IL_0191:
        stack0_3__ = i;
        stack1_0__ = j;
        memset(&stack0_16__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
        Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack0_16__, stack0_3__, stack1_0__);
        val3 = stack0_16__;
        stack0_3__ = i;
        stack1_9__ = val2;
        stack1_0__ = stack1_9__.X;
        stack0_3__ = stack0_3__ + stack1_0__;
        stack1_0__ = j;
        stack2_2__ = val2;
        stack2_0__ = stack2_2__.Y;
        stack1_0__ = stack1_0__ + stack2_0__;
        memset(&stack0_16__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
        Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack0_16__, stack0_3__, stack1_0__);
        val4 = stack0_16__;
        stack0_14__ = 4.0f;
        memset(&stack0_17__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single(&stack0_17__, stack0_14__);
        stack1_9__ = val;
        stack1_0__ = stack1_9__.X;
        stack2_2__ = val2;
        stack2_0__ = stack2_2__.X;
        stack1_0__ = stack1_0__ - stack2_0__;
        stack1_7__ = (float)stack1_0__;
        stack2_2__ = val;
        stack2_0__ = stack2_2__.Y;
        stack3_1__ = val2;
        stack3_0__ = stack3_1__.Y;
        stack2_0__ = stack2_0__ - stack3_0__;
        stack2_1__ = (float)stack2_0__;
        memset(&stack1_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_10__, stack1_7__, stack2_1__);
        stack2_1__ = 4.0f;
        stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_1__);
        stack0_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_17__, stack1_10__);
        val5 = stack0_17__;
        stack0_3__ = 1;
        num = stack0_3__;
        goto IL_02ac;
    IL_01fa:
        stack0_10__ = &val4;
        stack0_18__ = &stack0_10__->X;
        stack1_12__ = stack0_18__;
        stack1_0__ = *stack1_12__;
        stack2_2__ = val2;
        stack2_0__ = stack2_2__.X;
        stack1_0__ = stack1_0__ + stack2_0__;
        *stack0_18__ = stack1_0__;
        stack0_10__ = &val4;
        stack0_18__ = &stack0_10__->Y;
        stack1_12__ = stack0_18__;
        stack1_0__ = *stack1_12__;
        stack2_2__ = val2;
        stack2_0__ = stack2_2__.Y;
        stack1_0__ = stack1_0__ + stack2_0__;
        *stack0_18__ = stack1_0__;
        stack0_3__ = num;
        stack1_0__ = 1;
        stack0_3__ = stack0_3__ + stack1_0__;
        num = stack0_3__;
        stack0_3__ = num;
        stack1_0__ = 8;
        if (stack0_3__ <= stack1_0__) goto IL_02ac;
        stack0_16__ = val3;
        stack0_3__ = stack0_16__.X;
        stack0_14__ = (float)stack0_3__;
        stack1_9__ = val3;
        stack1_0__ = stack1_9__.Y;
        stack1_7__ = (float)stack1_0__;
        memset(&stack0_17__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_17__, stack0_14__, stack1_7__);
        stack1_7__ = 8.0f;
        stack0_17__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_17__, stack1_7__);
        stack1_10__ = val5;
        stack0_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_17__, stack1_10__);
        frame__.stack1_6__ = frame__.item;
        stack1_10__ = frame__.stack1_6__->Position;
        stack0_17__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_17__, stack1_10__);
        a = stack0_17__;
        stack0_16__ = val4;
        stack0_3__ = stack0_16__.X;
        stack0_14__ = (float)stack0_3__;
        stack1_9__ = val4;
        stack1_0__ = stack1_9__.Y;
        stack1_7__ = (float)stack1_0__;
        memset(&stack0_17__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_17__, stack0_14__, stack1_7__);
        stack1_7__ = 8.0f;
        stack0_17__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_17__, stack1_7__);
        stack1_10__ = val5;
        stack0_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_17__, stack1_10__);
        frame__.stack1_6__ = frame__.item;
        stack1_10__ = frame__.stack1_6__->Position;
        stack0_17__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_17__, stack1_10__);
        b = stack0_17__;
        frame__.stack0_0__ = this__;
        frame__.stack0_1__ = frame__.stack0_0__->edges;
        frame__.stack1_6__ = frame__.item;
        stack2_3__ = a;
        stack3_2__ = b;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_LightningRenderer_Edge);
        Celeste_LightningRenderer_Edge__ctor__Celeste_Lightning_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack1_11__, frame__.stack1_6__, stack2_3__, stack3_2__);
        System_Collections_Generic_List_LightningRenderer_Edge__Add__Celeste_LightningRenderer_Edge(frame__.stack0_1__, frame__.stack1_11__);
        stack0_3__ = 0;
        num = stack0_3__;
        stack0_16__ = val4;
        val3 = stack0_16__;
    IL_02ac:
        frame__.stack0_0__ = this__;
        stack1_9__ = val4;
        stack1_0__ = stack1_9__.X;
        stack2_2__ = val4;
        stack2_0__ = stack2_2__.Y;
        stack0_12__ = Celeste_LightningRenderer_Inside__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
        if (stack0_12__ == false) goto IL_02eb;
        frame__.stack0_0__ = this__;
        stack1_9__ = val4;
        stack1_0__ = stack1_9__.X;
        stack2_2__ = val;
        stack2_0__ = stack2_2__.X;
        stack1_0__ = stack1_0__ + stack2_0__;
        stack2_2__ = val4;
        stack2_0__ = stack2_2__.Y;
        stack3_1__ = val;
        stack3_0__ = stack3_1__.Y;
        stack2_0__ = stack2_0__ + stack3_0__;
        stack0_12__ = Celeste_LightningRenderer_Inside__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
        if (stack0_12__ == false) goto IL_01fa;
    IL_02eb:
        stack0_3__ = num;
        stack1_0__ = 0;
        if (stack0_3__ <= stack1_0__) goto IL_036c;
        stack0_16__ = val3;
        stack0_3__ = stack0_16__.X;
        stack0_14__ = (float)stack0_3__;
        stack1_9__ = val3;
        stack1_0__ = stack1_9__.Y;
        stack1_7__ = (float)stack1_0__;
        memset(&stack0_17__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_17__, stack0_14__, stack1_7__);
        stack1_7__ = 8.0f;
        stack0_17__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_17__, stack1_7__);
        stack1_10__ = val5;
        stack0_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_17__, stack1_10__);
        frame__.stack1_6__ = frame__.item;
        stack1_10__ = frame__.stack1_6__->Position;
        stack0_17__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_17__, stack1_10__);
        a_2 = stack0_17__;
        stack0_16__ = val4;
        stack0_3__ = stack0_16__.X;
        stack0_14__ = (float)stack0_3__;
        stack1_9__ = val4;
        stack1_0__ = stack1_9__.Y;
        stack1_7__ = (float)stack1_0__;
        memset(&stack0_17__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_17__, stack0_14__, stack1_7__);
        stack1_7__ = 8.0f;
        stack0_17__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_17__, stack1_7__);
        stack1_10__ = val5;
        stack0_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_17__, stack1_10__);
        frame__.stack1_6__ = frame__.item;
        stack1_10__ = frame__.stack1_6__->Position;
        stack0_17__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_17__, stack1_10__);
        b_2 = stack0_17__;
        frame__.stack0_0__ = this__;
        frame__.stack0_1__ = frame__.stack0_0__->edges;
        frame__.stack1_6__ = frame__.item;
        stack2_3__ = a_2;
        stack3_2__ = b_2;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_LightningRenderer_Edge);
        Celeste_LightningRenderer_Edge__ctor__Celeste_Lightning_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack1_11__, frame__.stack1_6__, stack2_3__, stack3_2__);
        System_Collections_Generic_List_LightningRenderer_Edge__Add__Celeste_LightningRenderer_Edge(frame__.stack0_1__, frame__.stack1_11__);
    IL_036c:
        stack0_3__ = local10__;
        stack1_0__ = 1;
        stack0_3__ = stack0_3__ + stack1_0__;
        local10__ = stack0_3__;
    IL_0372:
        stack0_3__ = local10__;
        frame__.stack1_4__ = frame__.local9__;
        stack1_8__ = (uintptr_t)frame__.stack1_4__->Length;
        stack1_0__ = (int32_t)stack1_8__;
        if (stack0_3__ < stack1_0__) goto IL_010b;
        stack0_3__ = j;
        stack1_0__ = 1;
        stack0_3__ = stack0_3__ + stack1_0__;
        j = stack0_3__;
    IL_0383:
        stack0_3__ = j;
        stack0_14__ = (float)stack0_3__;
        frame__.stack1_6__ = frame__.item;
        stack1_7__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_6__);
        stack2_1__ = 8.0f;
        stack1_7__ = stack1_7__ / stack2_1__;
        if (stack0_14__ < stack1_7__) goto IL_0100;
        stack0_3__ = i;
        stack1_0__ = 1;
        stack0_3__ = stack0_3__ + stack1_0__;
        i = stack0_3__;
    IL_039e:
        stack0_3__ = i;
        stack0_14__ = (float)stack0_3__;
        frame__.stack1_6__ = frame__.item;
        stack1_7__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_6__);
        stack2_1__ = 8.0f;
        stack1_7__ = stack1_7__ / stack2_1__;
        if (stack0_14__ < stack1_7__) goto IL_00ef;
    IL_03b3:
        stack0_4__ = &local5__;
        stack0_12__ = System_Collections_Generic_List_Lightning__Enumerator_MoveNext(stack0_4__);
        if (stack0_12__ != false) goto IL_00d5;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local5__;
        System_Collections_Generic_List_Lightning__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_03cf);
    }
    il2c_end_try(nest0);
IL_03cf:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->edgeVerts;
    if (frame__.stack0_15__ != NULL) goto IL_03ec;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1024;
    frame__.stack1_5__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    frame__.stack1_5__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)frame__.stack1_5__;
    frame__.stack0_0__->edgeVerts = frame__.stack1_5__;
IL_03ec:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.Inside(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_Inside__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer* stack0_0__;
    Monocle_VirtualMap_Boolean_* stack0_1__;
    Celeste_LightningRenderer* stack2_0__;
    Celeste_LightningRenderer* stack3_0__;
} Celeste_LightningRenderer_Inside__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_LightningRenderer_Inside__System_Int32_System_Int32(Celeste_LightningRenderer* this__, int32_t tx, int32_t ty)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack3_1__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_Inside__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tiles;
    stack1_0__ = tx;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->levelTileBounds;
    stack2_2__ = stack2_1__->X;
    stack1_0__ = stack1_0__ - stack2_2__;
    stack2_2__ = ty;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->levelTileBounds;
    stack3_2__ = stack3_1__->Y;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack0_2__ = Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.OnRenderBloom()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_LightningRenderer_OnRenderBloom_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_LightningRenderer_OnRenderBloom_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_OnRenderBloom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_LightningRenderer_Edge* edge;
    Celeste_Lightning* item;
    Celeste_Level* level;
    Celeste_LightningRenderer* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    System_Collections_Generic_List_LightningRenderer_Edge_* stack0_8__;
    Celeste_LightningRenderer_Edge* stack0_13__;
    Celeste_Lightning* stack0_14__;
    System_Collections_Generic_List_Lightning_* stack0_16__;
    Monocle_Camera* stack1_0__;
    Celeste_LightningRenderer_Edge* stack1_3__;
    Celeste_Lightning* stack1_5__;
    Celeste_Level* stack1_6__;
    Monocle_Camera* stack2_0__;
    Celeste_LightningRenderer* stack2_3__;
    Celeste_LightningRenderer_Edge* stack2_4__;
    Celeste_Lightning* stack2_7__;
    Monocle_Camera* stack3_0__;
    Celeste_Lightning* stack3_3__;
    Monocle_Camera* stack4_0__;
    Celeste_LightningRenderer* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_LightningRenderer_Edge__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_Lightning__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_List_LightningRenderer_Edge__Enumerator* stack0_9___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_17___type__;
    const System_Collections_Generic_List_Lightning__Enumerator* stack0_17___value_ptr__;
} Celeste_LightningRenderer_OnRenderBloom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_OnRenderBloom(Celeste_LightningRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Color color;
    memset((void*)&color, 0x00, sizeof color);
    volatile System_Collections_Generic_List_LightningRenderer_Edge__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile System_Collections_Generic_List_Lightning__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack0_6__;
    Microsoft_Xna_Framework_Color stack0_7__;
    System_Collections_Generic_List_LightningRenderer_Edge__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    System_Collections_Generic_List_LightningRenderer_Edge__Enumerator* stack0_10__;
    System_Collections_Generic_List_Lightning__Enumerator* stack0_11__;
    bool stack0_12__;
    Microsoft_Xna_Framework_Vector2 stack0_15__;
    System_Collections_Generic_List_Lightning__Enumerator stack0_17__;
    memset(&stack0_17__, 0, sizeof stack0_17__);
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    Microsoft_Xna_Framework_Color stack2_6__;
    float stack3_1__;
    int32_t stack3_2__;
    float stack4_1__;
    Microsoft_Xna_Framework_Color stack4_2__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_OnRenderBloom_EXECUTION_FRAME__ frame__ =
        { NULL, 24, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LightningRenderer_Edge__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Lightning__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LightningRenderer_Edge__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Lightning__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
    frame__.stack0_17___value_ptr__ = &stack0_17__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    frame__.camera = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.camera;
    stack0_4__ = Monocle_Camera_get_Left(frame__.stack0_3__);
    stack0_5__ = (int32_t)stack0_4__;
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_Top(frame__.stack1_0__);
    stack1_2__ = (int32_t)stack1_1__;
    frame__.stack2_0__ = frame__.camera;
    stack2_1__ = Monocle_Camera_get_Right(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.camera;
    stack3_1__ = Monocle_Camera_get_Left(frame__.stack3_0__);
    stack2_1__ = stack2_1__ - stack3_1__;
    stack2_2__ = (int32_t)stack2_1__;
    frame__.stack3_0__ = frame__.camera;
    stack3_1__ = Monocle_Camera_get_Bottom(frame__.stack3_0__);
    frame__.stack4_0__ = frame__.camera;
    stack4_1__ = Monocle_Camera_get_Top(frame__.stack4_0__);
    stack3_1__ = stack3_1__ - stack4_1__;
    stack3_2__ = (int32_t)stack3_1__;
    memset(&stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_6__, stack0_5__, stack1_2__, stack2_2__, stack3_2__);
    stack0_7__ = Microsoft_Xna_Framework_Color_get_White();
    stack1_1__ = 0.25f;
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->Fade;
    stack3_1__ = 0.75f;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack0_7__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_7__, stack1_1__);
    color = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->edges;
    stack0_9__ = System_Collections_Generic_List_LightningRenderer_Edge__GetEnumerator(frame__.stack0_8__);
    local2__ = stack0_9__;
    il2c_try(nest0, Celeste_LightningRenderer_OnRenderBloom_ExceptionFilter0__)
    {
        goto IL_00b3;
    IL_006c:
        stack0_10__ = &local2__;
        frame__.stack0_13__ = System_Collections_Generic_List_LightningRenderer_Edge__Enumerator_get_Current(stack0_10__);
        frame__.edge = frame__.stack0_13__;
        frame__.stack0_13__ = frame__.edge;
        stack0_12__ = frame__.stack0_13__->Visible;
        if (stack0_12__ == false) goto IL_00b3;
        frame__.stack0_13__ = frame__.edge;
        frame__.stack0_14__ = frame__.stack0_13__->Parent;
        stack0_15__ = frame__.stack0_14__->Position;
        frame__.stack1_3__ = frame__.edge;
        stack1_4__ = frame__.stack1_3__->A;
        stack0_15__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_15__, stack1_4__);
        frame__.stack1_3__ = frame__.edge;
        frame__.stack1_5__ = frame__.stack1_3__->Parent;
        stack1_4__ = frame__.stack1_5__->Position;
        frame__.stack2_4__ = frame__.edge;
        stack2_5__ = frame__.stack2_4__->B;
        stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_5__);
        stack2_6__ = color;
        stack3_1__ = 4.0f;
        Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(stack0_15__, stack1_4__, stack2_6__, stack3_1__);
    IL_00b3:
        stack0_10__ = &local2__;
        stack0_12__ = System_Collections_Generic_List_LightningRenderer_Edge__Enumerator_MoveNext(stack0_10__);
        if (stack0_12__ != false) goto IL_006c;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_10__ = &local2__;
        System_Collections_Generic_List_LightningRenderer_Edge__Enumerator_Dispose(stack0_10__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00cc);
    }
    il2c_end_try(nest0);
IL_00cc:
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->list;
    stack0_17__ = System_Collections_Generic_List_Lightning__GetEnumerator(frame__.stack0_16__);
    local4__ = stack0_17__;
    il2c_try(nest0, Celeste_LightningRenderer_OnRenderBloom_ExceptionFilter1__)
    {
        goto IL_0111;
    IL_00db:
        stack0_11__ = &local4__;
        frame__.stack0_14__ = System_Collections_Generic_List_Lightning__Enumerator_get_Current(stack0_11__);
        frame__.item = frame__.stack0_14__;
        frame__.stack0_14__ = frame__.item;
        stack0_12__ = frame__.stack0_14__->Visible;
        if (stack0_12__ == false) goto IL_0111;
        frame__.stack0_14__ = frame__.item;
        stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_14__);
        frame__.stack1_5__ = frame__.item;
        stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_5__);
        frame__.stack2_7__ = frame__.item;
        stack2_2__ = frame__.stack2_7__->VisualWidth;
        stack2_1__ = (float)stack2_2__;
        frame__.stack3_3__ = frame__.item;
        stack3_2__ = frame__.stack3_3__->VisualHeight;
        stack3_1__ = (float)stack3_2__;
        stack4_2__ = color;
        Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_4__, stack1_1__, stack2_1__, stack3_1__, stack4_2__);
    IL_0111:
        stack0_11__ = &local4__;
        stack0_12__ = System_Collections_Generic_List_Lightning__Enumerator_MoveNext(stack0_11__);
        if (stack0_12__ != false) goto IL_00db;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_11__ = &local4__;
        System_Collections_Generic_List_Lightning__Enumerator_Dispose(stack0_11__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_012a);
    }
    il2c_end_try(nest0);
IL_012a:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Fade;
    stack1_1__ = 0.0f;
    if (!(stack0_4__ > stack1_1__)) goto IL_017b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    stack0_4__ = Monocle_Camera_get_X(frame__.stack0_3__);
    frame__.stack1_6__ = frame__.level;
    frame__.stack1_0__ = frame__.stack1_6__->Camera;
    stack1_1__ = Monocle_Camera_get_Y(frame__.stack1_0__);
    stack2_1__ = 320.0f;
    stack3_1__ = 180.0f;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->Fade;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_4__, stack1_1__, stack2_1__, stack3_1__, stack4_2__);
IL_017b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.OnBeforeRender()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_LightningRenderer_OnBeforeRender_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_OnBeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer* stack0_0__;
    System_Collections_Generic_List_Lightning_* stack0_1__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_4__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_5__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_6__;
    System_Collections_Generic_List_LightningRenderer_Bolt_* stack0_7__;
    Celeste_LightningRenderer_Bolt* stack0_10__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_2__;
    System_String* stack1_3__;
    Celeste_LightningRenderer* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator* stack0_8___value_ptr__;
} Celeste_LightningRenderer_OnBeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_OnBeforeRender(Celeste_LightningRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Nullable_Matrix_ local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator* stack0_3__;
    System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    bool stack0_9__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Color stack2_1__;
    untyped_ptr stack2_2__;
    float stack3_1__;
    untyped_ptr stack3_2__;
    untyped_ptr stack4_0__;
    untyped_ptr stack5_0__;
    untyped_ptr stack6_0__;
    System_Nullable_Matrix_* stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_OnBeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 11, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    stack0_2__ = System_Collections_Generic_List_Lightning__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ > stack1_0__) goto IL_000f;
    il2c_return_unlink(&frame__);
IL_000f:
    frame__.stack0_4__ = Monocle_Engine_get_Graphics();
    frame__.stack0_5__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_4__);
    frame__.stack1_1__ = *Celeste_GameplayBuffers_Lightning_REF__;
    frame__.stack1_2__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_5__, frame__.stack1_2__);
    frame__.stack0_4__ = Monocle_Engine_get_Graphics();
    frame__.stack0_5__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_4__);
    frame__.stack1_3__ = Scan_string3403__;
    stack1_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_3__);
    stack2_0__ = 0.1f;
    stack1_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_4__, stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Fade;
    stack1_4__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_4__, stack2_1__, stack3_1__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_5__, stack1_4__);
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    stack2_2__ = NULL;
    stack3_2__ = NULL;
    stack4_0__ = NULL;
    stack5_0__ = NULL;
    stack6_0__ = NULL;
    stack7_0__ = &local0__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_6__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_2__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_2__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->bolts;
    stack0_8__ = System_Collections_Generic_List_LightningRenderer_Bolt__GetEnumerator(frame__.stack0_7__);
    local1__ = stack0_8__;
    il2c_try(nest0, Celeste_LightningRenderer_OnBeforeRender_ExceptionFilter0__)
    {
        goto IL_008e;
    IL_0082:
        stack0_3__ = &local1__;
        frame__.stack0_10__ = System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator_get_Current(stack0_3__);
        Celeste_LightningRenderer_Bolt_Render(frame__.stack0_10__);
    IL_008e:
        stack0_3__ = &local1__;
        stack0_9__ = System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator_MoveNext(stack0_3__);
        if (stack0_9__ != false) goto IL_0082;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local1__;
        System_Collections_Generic_List_LightningRenderer_Bolt__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00a7);
    }
    il2c_end_try(nest0);
IL_00a7:
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LightningRenderer.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_LightningRenderer_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_LightningRenderer_Render_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_Lightning* item;
    Celeste_LightningRenderer_Edge* edge;
    Celeste_LightningRenderer* stack0_0__;
    System_Collections_Generic_List_Lightning_* stack0_1__;
    Monocle_Scene* stack0_5__;
    Celeste_Level* stack0_6__;
    Monocle_Camera* stack0_7__;
    Celeste_Lightning* stack0_12__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_13__;
    System_Collections_Generic_List_LightningRenderer_Edge_* stack0_14__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_17__;
    Celeste_LightningRenderer_Edge* stack0_18__;
    Monocle_Camera* stack1_1__;
    Monocle_VirtualRenderTarget* stack1_3__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_4__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_5__;
    Celeste_LightningRenderer* stack1_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_7__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_10__;
    Monocle_Camera* stack2_0__;
    Celeste_Lightning* stack2_3__;
    Celeste_LightningRenderer* stack2_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_6__;
    Monocle_Camera* stack3_0__;
    Celeste_Lightning* stack3_3__;
    Celeste_LightningRenderer_Edge* stack3_7__;
    Monocle_Camera* stack4_0__;
    Celeste_Lightning* stack4_2__;
    Celeste_LightningRenderer* stack4_5__;
    Celeste_LightningRenderer_Edge* stack4_6__;
    Celeste_Lightning* stack5_0__;
    Celeste_LightningRenderer_Edge* stack5_2__;
    Celeste_Lightning* stack6_0__;
    Celeste_LightningRenderer* stack6_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack6_3__;
    Celeste_LightningRenderer* stack8_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack8_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Lightning__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE local6___type__;
    const System_Collections_Generic_List_LightningRenderer_Edge__Enumerator* local6___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const System_Collections_Generic_List_Lightning__Enumerator* stack0_10___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_16___type__;
    const System_Collections_Generic_List_LightningRenderer_Edge__Enumerator* stack0_16___value_ptr__;
} Celeste_LightningRenderer_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_Render(Celeste_LightningRenderer* this__)
{
    if (mgrt_bg_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t index = 0;
    volatile uint32_t seed = 0U;
    volatile System_Collections_Generic_List_Lightning__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile int32_t i = 0;
    volatile System_Collections_Generic_List_LightningRenderer_Edge__Enumerator local6__;
    memset((void*)&local6__, 0x00, sizeof local6__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    System_Collections_Generic_List_Lightning__Enumerator* stack0_3__;
    System_Collections_Generic_List_LightningRenderer_Edge__Enumerator* stack0_4__;
    float stack0_8__;
    Microsoft_Xna_Framework_Rectangle stack0_9__;
    System_Collections_Generic_List_Lightning__Enumerator stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    bool stack0_11__;
    uint32_t stack0_15__;
    System_Collections_Generic_List_LightningRenderer_Edge__Enumerator stack0_16__;
    memset(&stack0_16__, 0, sizeof stack0_16__);
    int32_t* stack0_19__;
    uint32_t* stack0_20__;
    Microsoft_Xna_Framework_Matrix stack0_21__;
    int32_t stack1_0__;
    float stack1_2__;
    uintptr_t stack1_8__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)** stack1_9__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Color stack2_7__;
    uint32_t stack2_8__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Rectangle stack3_4__;
    System_Nullable_Rectangle_ stack3_5__;
    Microsoft_Xna_Framework_Color stack3_6__;
    Microsoft_Xna_Framework_Vector2 stack3_8__;
    untyped_ptr stack3_9__;
    float stack4_1__;
    int32_t stack4_3__;
    Microsoft_Xna_Framework_Color stack4_4__;
    Microsoft_Xna_Framework_Vector2 stack4_7__;
    untyped_ptr stack4_8__;
    int32_t stack5_1__;
    Microsoft_Xna_Framework_Vector2 stack5_3__;
    int32_t stack6_1__;
    Microsoft_Xna_Framework_Color stack6_4__;
    float stack6_5__;
    int32_t stack7_0__;
    float stack7_1__;
    float stack8_1__;
    Microsoft_Xna_Framework_Color stack8_3__;
    float stack9_0__;
    int32_t stack9_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 38, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Lightning__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LightningRenderer_Edge__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Lightning__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LightningRenderer_Edge__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.local6___value_ptr__ = &local6__;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    frame__.stack0_16___value_ptr__ = &stack0_16__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    stack0_2__ = System_Collections_Generic_List_Lightning__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ > stack1_0__) goto IL_000f;
    il2c_return_unlink(&frame__);
IL_000f:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Level);
    frame__.stack0_7__ = frame__.stack0_6__->Camera;
    frame__.camera = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.camera;
    stack0_8__ = Monocle_Camera_get_Left(frame__.stack0_7__);
    stack0_2__ = (int32_t)stack0_8__;
    frame__.stack1_1__ = frame__.camera;
    stack1_2__ = Monocle_Camera_get_Top(frame__.stack1_1__);
    stack1_0__ = (int32_t)stack1_2__;
    frame__.stack2_0__ = frame__.camera;
    stack2_1__ = Monocle_Camera_get_Right(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.camera;
    stack3_1__ = Monocle_Camera_get_Left(frame__.stack3_0__);
    stack2_1__ = stack2_1__ - stack3_1__;
    stack2_2__ = (int32_t)stack2_1__;
    frame__.stack3_0__ = frame__.camera;
    stack3_1__ = Monocle_Camera_get_Bottom(frame__.stack3_0__);
    frame__.stack4_0__ = frame__.camera;
    stack4_1__ = Monocle_Camera_get_Top(frame__.stack4_0__);
    stack3_1__ = stack3_1__ - stack4_1__;
    stack3_2__ = (int32_t)stack3_1__;
    memset(&stack0_9__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_9__, stack0_2__, stack1_0__, stack2_2__, stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    stack0_10__ = System_Collections_Generic_List_Lightning__GetEnumerator(frame__.stack0_1__);
    local3__ = stack0_10__;
    il2c_try(nest0, Celeste_LightningRenderer_Render_ExceptionFilter0__)
    {
        goto IL_00bd;
    IL_005e:
        stack0_3__ = &local3__;
        frame__.stack0_12__ = System_Collections_Generic_List_Lightning__Enumerator_get_Current(stack0_3__);
        frame__.item = frame__.stack0_12__;
        frame__.stack0_12__ = frame__.item;
        stack0_11__ = frame__.stack0_12__->Visible;
        if (stack0_11__ == false) goto IL_00bd;
        frame__.stack0_13__ = Monocle_Draw_get_SpriteBatch();
        frame__.stack1_3__ = *Celeste_GameplayBuffers_Lightning_REF__;
        frame__.stack1_4__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_3__);
        frame__.stack1_5__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_4__;
        frame__.stack2_3__ = frame__.item;
        stack2_4__ = frame__.stack2_3__->Position;
        frame__.stack3_3__ = frame__.item;
        stack3_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_3__);
        stack3_2__ = (int32_t)stack3_1__;
        frame__.stack4_2__ = frame__.item;
        stack4_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack4_2__);
        stack4_3__ = (int32_t)stack4_1__;
        frame__.stack5_0__ = frame__.item;
        stack5_1__ = frame__.stack5_0__->VisualWidth;
        frame__.stack6_0__ = frame__.item;
        stack6_1__ = frame__.stack6_0__->VisualHeight;
        memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
        Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack3_4__, stack3_2__, stack4_3__, stack5_1__, stack6_1__);
        memset(&stack3_5__, 0x00, sizeof(System_Nullable_Rectangle_));
        System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_5__, stack3_4__);
        stack4_4__ = Microsoft_Xna_Framework_Color_get_White();
        Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(frame__.stack0_13__, frame__.stack1_5__, stack2_4__, stack3_5__, stack4_4__);
    IL_00bd:
        stack0_3__ = &local3__;
        stack0_11__ = System_Collections_Generic_List_Lightning__Enumerator_MoveNext(stack0_3__);
        if (stack0_11__ != false) goto IL_005e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local3__;
        System_Collections_Generic_List_Lightning__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00d6);
    }
    il2c_end_try(nest0);
IL_00d6:
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->edges;
    stack0_2__ = System_Collections_Generic_List_LightningRenderer_Edge__get_Count(frame__.stack0_14__);
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_00ec;
    frame__.stack0_0__ = this__;
    stack0_11__ = frame__.stack0_0__->DrawEdges;
    if (stack0_11__ != false) goto IL_00ed;
IL_00ec:
    il2c_return_unlink(&frame__);
IL_00ed:
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0122;
IL_00f2:
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->electricityColorsLerped;
    stack1_0__ = i;
    frame__.stack2_5__ = this__;
    frame__.stack2_6__ = frame__.stack2_5__->electricityColors;
    stack3_2__ = i;
    stack2_7__ = il2c_array_item(frame__.stack2_6__, Microsoft_Xna_Framework_Color, stack3_2__);
    stack3_6__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack4_5__ = this__;
    stack4_1__ = frame__.stack4_5__->Fade;
    stack2_7__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack2_7__, stack3_6__, stack4_1__);
    il2c_array_item(frame__.stack0_17__, Microsoft_Xna_Framework_Color, stack1_0__) = stack2_7__;
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_0122:
    stack0_2__ = i;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->electricityColorsLerped;
    stack1_8__ = (uintptr_t)frame__.stack1_7__->Length;
    stack1_0__ = (int32_t)stack1_8__;
    if (stack0_2__ < stack1_0__) goto IL_00f2;
    stack0_2__ = 0;
    index = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_15__ = frame__.stack0_0__->leapSeed;
    seed = stack0_15__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->edges;
    stack0_16__ = System_Collections_Generic_List_LightningRenderer_Edge__GetEnumerator(frame__.stack0_14__);
    local6__ = stack0_16__;
    il2c_try(nest0, Celeste_LightningRenderer_Render_ExceptionFilter1__)
    {
        goto IL_0242;
    IL_0149:
        stack0_4__ = &local6__;
        frame__.stack0_18__ = System_Collections_Generic_List_LightningRenderer_Edge__Enumerator_get_Current(stack0_4__);
        frame__.edge = frame__.stack0_18__;
        frame__.stack0_18__ = frame__.edge;
        stack0_11__ = frame__.stack0_18__->Visible;
        if (stack0_11__ == false) goto IL_0242;
        stack0_19__ = &index;
        frame__.stack1_6__ = this__;
        stack1_9__ = &frame__.stack1_6__->edgeVerts;
        frame__.stack2_5__ = this__;
        stack2_8__ = frame__.stack2_5__->edgeSeed;
        frame__.stack3_7__ = frame__.edge;
        frame__.stack3_3__ = frame__.stack3_7__->Parent;
        stack3_8__ = frame__.stack3_3__->Position;
        frame__.stack4_6__ = frame__.edge;
        stack4_7__ = frame__.stack4_6__->A;
        frame__.stack5_2__ = frame__.edge;
        stack5_3__ = frame__.stack5_2__->B;
        frame__.stack6_2__ = this__;
        frame__.stack6_3__ = frame__.stack6_2__->electricityColorsLerped;
        stack7_0__ = 0;
        stack6_4__ = il2c_array_item(frame__.stack6_3__, Microsoft_Xna_Framework_Color, stack7_0__);
        stack7_1__ = 1.0f;
        frame__.stack8_0__ = this__;
        stack8_1__ = frame__.stack8_0__->Fade;
        stack9_0__ = 3.0f;
        stack8_1__ = stack8_1__ * stack9_0__;
        stack7_1__ = stack7_1__ + stack8_1__;
        Celeste_LightningRenderer_DrawSimpleLightning__System_Int32_REF_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(stack0_19__, stack1_9__, stack2_8__, stack3_8__, stack4_7__, stack5_3__, stack6_4__, stack7_1__);
        stack0_19__ = &index;
        frame__.stack1_6__ = this__;
        stack1_9__ = &frame__.stack1_6__->edgeVerts;
        frame__.stack2_5__ = this__;
        stack2_8__ = frame__.stack2_5__->edgeSeed;
        stack3_2__ = 1;
        stack2_2__ = stack2_8__ + stack3_2__;
        frame__.stack3_7__ = frame__.edge;
        frame__.stack3_3__ = frame__.stack3_7__->Parent;
        stack3_8__ = frame__.stack3_3__->Position;
        frame__.stack4_6__ = frame__.edge;
        stack4_7__ = frame__.stack4_6__->A;
        frame__.stack5_2__ = frame__.edge;
        stack5_3__ = frame__.stack5_2__->B;
        frame__.stack6_2__ = this__;
        frame__.stack6_3__ = frame__.stack6_2__->electricityColorsLerped;
        stack7_0__ = 1;
        stack6_4__ = il2c_array_item(frame__.stack6_3__, Microsoft_Xna_Framework_Color, stack7_0__);
        stack7_1__ = 1.0f;
        frame__.stack8_0__ = this__;
        stack8_1__ = frame__.stack8_0__->Fade;
        stack9_0__ = 3.0f;
        stack8_1__ = stack8_1__ * stack9_0__;
        stack7_1__ = stack7_1__ + stack8_1__;
        Celeste_LightningRenderer_DrawSimpleLightning__System_Int32_REF_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(stack0_19__, stack1_9__, (uint32_t)stack2_2__, stack3_8__, stack4_7__, stack5_3__, stack6_4__, stack7_1__);
        stack0_20__ = &seed;
        stack0_15__ = Celeste_LightningRenderer_PseudoRand__System_UInt32_REF(stack0_20__);
        stack1_0__ = 30;
        stack0_2__ = (int32_t)((uint32_t)stack0_15__ % (uint32_t)stack1_0__);
        if (stack0_2__ != 0) goto IL_0242;
        stack0_19__ = &index;
        frame__.stack1_6__ = this__;
        stack1_9__ = &frame__.stack1_6__->edgeVerts;
        frame__.stack2_5__ = this__;
        stack2_8__ = frame__.stack2_5__->edgeSeed;
        frame__.stack3_7__ = frame__.edge;
        frame__.stack3_3__ = frame__.stack3_7__->Parent;
        stack3_8__ = frame__.stack3_3__->Position;
        frame__.stack4_6__ = frame__.edge;
        stack4_7__ = frame__.stack4_6__->A;
        frame__.stack5_2__ = frame__.edge;
        stack5_3__ = frame__.stack5_2__->B;
        stack6_5__ = 24.0f;
        stack7_0__ = 10;
        frame__.stack8_0__ = this__;
        frame__.stack8_2__ = frame__.stack8_0__->electricityColorsLerped;
        stack9_1__ = 1;
        stack8_3__ = il2c_array_item(frame__.stack8_2__, Microsoft_Xna_Framework_Color, stack9_1__);
        Celeste_LightningRenderer_DrawBezierLightning__System_Int32_REF_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Microsoft_Xna_Framework_Color(stack0_19__, stack1_9__, stack2_8__, stack3_8__, stack4_7__, stack5_3__, stack6_5__, stack7_0__, stack8_3__);
    IL_0242:
        stack0_4__ = &local6__;
        stack0_11__ = System_Collections_Generic_List_LightningRenderer_Edge__Enumerator_MoveNext(stack0_4__);
        if (stack0_11__ != false) goto IL_0149;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local6__;
        System_Collections_Generic_List_LightningRenderer_Edge__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_025e);
    }
    il2c_end_try(nest0);
IL_025e:
    stack0_2__ = index;
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_0280;
    Celeste_GameplayRenderer_End();
    frame__.stack0_7__ = frame__.camera;
    stack0_21__ = Monocle_Camera_get_Matrix(frame__.stack0_7__);
    frame__.stack1_6__ = this__;
    frame__.stack1_10__ = frame__.stack1_6__->edgeVerts;
    stack2_2__ = index;
    stack3_9__ = NULL;
    stack4_8__ = NULL;
    Celeste_GFX_DrawVertices_VertexPositionColor___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(stack0_21__, frame__.stack1_10__, stack2_2__, (Microsoft_Xna_Framework_Graphics_Effect*)stack3_9__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack4_8__);
    Celeste_GameplayRenderer_Begin();
IL_0280:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.DrawSimpleLightning(System.Int32&,System.Array<Microsoft.Xna.Framework.Graphics.VertexPositionColor>&,System.UInt32,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_DrawSimpleLightning__System_Int32_REF_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_8__;
    il2c_boxedtype(Microsoft_Xna_Framework_Vector2)* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_6__;
    il2c_boxedtype(Microsoft_Xna_Framework_Vector2)* stack2_1__;
} Celeste_LightningRenderer_DrawSimpleLightning__System_Int32_REF_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_DrawSimpleLightning__System_Int32_REF_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(int32_t* index, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)** verts, uint32_t seed, Microsoft_Xna_Framework_Vector2 pos, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, Microsoft_Xna_Framework_Color color, float thickness)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    int32_t num2 = 0;
    float num3 = 0.0f;
    float num4 = 0.0f;
    float num6 = 0.0f;
    int32_t i = 0;
    float num7 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    int32_t local12__ = 0;
    uint32_t local13__ = 0U;
    Microsoft_Xna_Framework_Vector2 local14__;
    memset(&local14__, 0x00, sizeof local14__);
    Microsoft_Xna_Framework_Vector2 local15__;
    memset(&local15__, 0x00, sizeof local15__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack0_4__;
    uint32_t* stack0_5__;
    int32_t* stack0_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)** stack0_7__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_9__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)** stack1_5__;
    uintptr_t stack1_7__;
    Microsoft_Xna_Framework_Color stack1_8__;
    int32_t* stack1_9__;
    Microsoft_Xna_Framework_Vector3 stack1_10__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t* stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_DrawSimpleLightning__System_Int32_REF_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = seed;
    local13__ = stack0_0__;
    stack0_1__ = a;
    local14__ = stack0_1__;
    stack0_1__ = b;
    local15__ = stack0_1__;
    stack0_0__ = local13__;
    stack1_0__ = local14__;
    frame__.stack1_1__ = il2c_box(&stack1_0__, Microsoft_Xna_Framework_Vector2);
    stack1_2__ = ((System_Object*)frame__.stack1_1__)->vptr0__->GetHashCode((System_Object*)frame__.stack1_1__);
    stack2_0__ = local15__;
    frame__.stack2_1__ = il2c_box(&stack2_0__, Microsoft_Xna_Framework_Vector2);
    stack2_2__ = ((System_Object*)frame__.stack2_1__)->vptr0__->GetHashCode((System_Object*)frame__.stack2_1__);
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_2__ = stack0_0__ + stack1_2__;
    local13__ = (uint32_t)stack0_2__;
    stack0_1__ = local14__;
    stack1_0__ = pos;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    local14__ = stack0_1__;
    stack0_1__ = local15__;
    stack1_0__ = pos;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    local15__ = stack0_1__;
    stack0_1__ = local15__;
    stack1_0__ = local14__;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    val = stack0_1__;
    stack0_3__ = &val;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_Length(stack0_3__);
    num = stack0_4__;
    stack0_1__ = local15__;
    stack1_0__ = local14__;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    stack1_3__ = num;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_3__);
    val2 = stack0_1__;
    stack0_1__ = val2;
    stack0_1__ = Monocle_Calc_TurnRight__Microsoft_Xna_Framework_Vector2(stack0_1__);
    val3 = stack0_1__;
    stack0_1__ = local14__;
    stack1_0__ = val3;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    local14__ = stack0_1__;
    stack0_1__ = local15__;
    stack1_0__ = val3;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    local15__ = stack0_1__;
    stack0_1__ = local14__;
    val4 = stack0_1__;
    stack0_5__ = &local13__;
    stack0_0__ = Celeste_LightningRenderer_PseudoRand__System_UInt32_REF(stack0_5__);
    stack1_2__ = 2;
    stack0_2__ = (int32_t)((uint32_t)stack0_0__ % (uint32_t)stack1_2__);
    if (stack0_2__ != 0) goto IL_008c;
    stack0_2__ = -1;
    goto IL_008d;
IL_008c:
    stack0_2__ = 1;
IL_008d:
    num2 = stack0_2__;
    stack0_5__ = &local13__;
    stack1_3__ = 0.0f;
    stack2_3__ = 6.2831855f;
    stack0_4__ = Celeste_LightningRenderer_PseudoRandRange__System_UInt32_REF_System_Single_System_Single(stack0_5__, stack1_3__, stack2_3__);
    num3 = stack0_4__;
    stack0_4__ = 0.0f;
    num4 = stack0_4__;
    stack0_6__ = index;
    stack0_2__ = *stack0_6__;
    stack0_4__ = (float)stack0_2__;
    stack1_0__ = local15__;
    stack2_0__ = local14__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    val = stack1_0__;
    stack1_4__ = &val;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_Length(stack1_4__);
    stack2_3__ = 4.0f;
    stack1_3__ = stack1_3__ / stack2_3__;
    stack2_3__ = 1.0f;
    stack1_3__ = stack1_3__ + stack2_3__;
    stack2_3__ = 6.0f;
    stack1_3__ = stack1_3__ * stack2_3__;
    stack0_4__ = stack0_4__ + stack1_3__;
    num6 = stack0_4__;
    goto IL_00e0;
IL_00d4:
    stack0_7__ = verts;
    stack1_5__ = verts;
    frame__.stack1_6__ = *stack1_5__;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_2__ = (int32_t)stack1_7__;
    stack2_2__ = 2;
    stack1_2__ = stack1_2__ * stack2_2__;
    System_Runtime_CompilerServices_MgrtArrayMethods_Resize_VertexPositionColor___System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_Int32(stack0_7__, stack1_2__);
IL_00e0:
    stack0_4__ = num6;
    stack1_5__ = verts;
    frame__.stack1_6__ = *stack1_5__;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_2__ = (int32_t)stack1_7__;
    stack1_3__ = (float)stack1_2__;
    if (stack0_4__ >= stack1_3__) goto IL_00d4;
    stack0_6__ = index;
    stack0_2__ = *stack0_6__;
    i = stack0_2__;
    goto IL_0105;
IL_00ef:
    stack0_7__ = verts;
    frame__.stack0_8__ = *stack0_7__;
    stack1_2__ = i;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_8__ = color;
    stack0_9__->Color = stack1_8__;
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_0105:
    stack0_2__ = i;
    stack0_4__ = (float)stack0_2__;
    stack1_3__ = num6;
    if (stack0_4__ < stack1_3__) goto IL_00ef;
IL_010c:
    stack0_5__ = &local13__;
    stack1_3__ = 0.0f;
    stack2_3__ = 4.0f;
    stack0_4__ = Celeste_LightningRenderer_PseudoRandRange__System_UInt32_REF_System_Single_System_Single(stack0_5__, stack1_3__, stack2_3__);
    num7 = stack0_4__;
    stack0_4__ = num3;
    stack1_3__ = 0.1f;
    stack0_4__ = stack0_4__ + stack1_3__;
    num3 = stack0_4__;
    stack0_4__ = num4;
    stack1_3__ = 4.0f;
    stack2_3__ = num7;
    stack1_3__ = stack1_3__ + stack2_3__;
    stack0_4__ = stack0_4__ + stack1_3__;
    num4 = stack0_4__;
    stack0_1__ = local14__;
    stack1_0__ = val2;
    stack2_3__ = num4;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_3__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    val5 = stack0_1__;
    stack0_4__ = num4;
    stack1_3__ = num;
    if (!(stack0_4__ < stack1_3__)) goto IL_016b;
    stack0_1__ = val5;
    stack1_2__ = num2;
    stack1_3__ = (float)stack1_2__;
    stack2_0__ = val3;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_0__);
    stack2_3__ = num7;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_3__);
    stack2_0__ = val3;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    goto IL_016d;
IL_016b:
    stack0_1__ = local15__;
IL_016d:
    val5 = stack0_1__;
    stack0_7__ = verts;
    frame__.stack0_8__ = *stack0_7__;
    stack1_9__ = index;
    stack2_4__ = index;
    stack2_2__ = *stack2_4__;
    local12__ = stack2_2__;
    stack2_2__ = local12__;
    stack3_0__ = 1;
    stack2_2__ = stack2_2__ + stack3_0__;
    *stack1_9__ = stack2_2__;
    stack1_2__ = local12__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_0__ = val4;
    stack2_0__ = val3;
    stack3_1__ = thickness;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_1__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    stack2_3__ = 0.0f;
    memset(&stack1_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_10__, stack1_0__, stack2_3__);
    stack0_9__->Position = stack1_10__;
    stack0_7__ = verts;
    frame__.stack0_8__ = *stack0_7__;
    stack1_9__ = index;
    stack2_4__ = index;
    stack2_2__ = *stack2_4__;
    local12__ = stack2_2__;
    stack2_2__ = local12__;
    stack3_0__ = 1;
    stack2_2__ = stack2_2__ + stack3_0__;
    *stack1_9__ = stack2_2__;
    stack1_2__ = local12__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_0__ = val5;
    stack2_0__ = val3;
    stack3_1__ = thickness;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_1__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    stack2_3__ = 0.0f;
    memset(&stack1_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_10__, stack1_0__, stack2_3__);
    stack0_9__->Position = stack1_10__;
    stack0_7__ = verts;
    frame__.stack0_8__ = *stack0_7__;
    stack1_9__ = index;
    stack2_4__ = index;
    stack2_2__ = *stack2_4__;
    local12__ = stack2_2__;
    stack2_2__ = local12__;
    stack3_0__ = 1;
    stack2_2__ = stack2_2__ + stack3_0__;
    *stack1_9__ = stack2_2__;
    stack1_2__ = local12__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_0__ = val5;
    stack2_0__ = val3;
    stack3_1__ = thickness;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_1__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    stack2_3__ = 0.0f;
    memset(&stack1_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_10__, stack1_0__, stack2_3__);
    stack0_9__->Position = stack1_10__;
    stack0_7__ = verts;
    frame__.stack0_8__ = *stack0_7__;
    stack1_9__ = index;
    stack2_4__ = index;
    stack2_2__ = *stack2_4__;
    local12__ = stack2_2__;
    stack2_2__ = local12__;
    stack3_0__ = 1;
    stack2_2__ = stack2_2__ + stack3_0__;
    *stack1_9__ = stack2_2__;
    stack1_2__ = local12__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_0__ = val4;
    stack2_0__ = val3;
    stack3_1__ = thickness;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_1__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    stack2_3__ = 0.0f;
    memset(&stack1_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_10__, stack1_0__, stack2_3__);
    stack0_9__->Position = stack1_10__;
    stack0_7__ = verts;
    frame__.stack0_8__ = *stack0_7__;
    stack1_9__ = index;
    stack2_4__ = index;
    stack2_2__ = *stack2_4__;
    local12__ = stack2_2__;
    stack2_2__ = local12__;
    stack3_0__ = 1;
    stack2_2__ = stack2_2__ + stack3_0__;
    *stack1_9__ = stack2_2__;
    stack1_2__ = local12__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_0__ = val5;
    stack2_0__ = val3;
    stack3_1__ = thickness;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_1__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    stack2_3__ = 0.0f;
    memset(&stack1_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_10__, stack1_0__, stack2_3__);
    stack0_9__->Position = stack1_10__;
    stack0_7__ = verts;
    frame__.stack0_8__ = *stack0_7__;
    stack1_9__ = index;
    stack2_4__ = index;
    stack2_2__ = *stack2_4__;
    local12__ = stack2_2__;
    stack2_2__ = local12__;
    stack3_0__ = 1;
    stack2_2__ = stack2_2__ + stack3_0__;
    *stack1_9__ = stack2_2__;
    stack1_2__ = local12__;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_0__ = val4;
    stack2_3__ = 0.0f;
    memset(&stack1_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_10__, stack1_0__, stack2_3__);
    stack0_9__->Position = stack1_10__;
    stack0_1__ = val5;
    val4 = stack0_1__;
    stack0_2__ = num2;
    stack0_2__ = -stack0_2__;
    num2 = stack0_2__;
    stack0_4__ = num4;
    stack1_3__ = num;
    if (stack0_4__ < stack1_3__) goto IL_010c;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.DrawBezierLightning(System.Int32&,System.Array<Microsoft.Xna.Framework.Graphics.VertexPositionColor>&,System.UInt32,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single,System.Int32,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_DrawBezierLightning__System_Int32_REF_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_6__;
    il2c_boxedtype(Microsoft_Xna_Framework_Vector2)* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_4__;
    il2c_boxedtype(Microsoft_Xna_Framework_Vector2)* stack2_1__;
} Celeste_LightningRenderer_DrawBezierLightning__System_Int32_REF_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_DrawBezierLightning__System_Int32_REF_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Microsoft_Xna_Framework_Color(int32_t* index, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)** verts, uint32_t seed, Microsoft_Xna_Framework_Vector2 pos, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, float anchor, int32_t steps, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Monocle_SimpleCurve simpleCurve;
    memset(&simpleCurve, 0x00, sizeof simpleCurve);
    int32_t num = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    int32_t local6__ = 0;
    uint32_t local7__ = 0U;
    Microsoft_Xna_Framework_Vector2 local8__;
    memset(&local8__, 0x00, sizeof local8__);
    Microsoft_Xna_Framework_Vector2 local9__;
    memset(&local9__, 0x00, sizeof local9__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    int32_t stack0_2__;
    Monocle_SimpleCurve* stack0_3__;
    int32_t* stack0_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)** stack0_5__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)** stack1_3__;
    uintptr_t stack1_5__;
    float stack1_6__;
    uint32_t* stack1_7__;
    int32_t* stack1_8__;
    Microsoft_Xna_Framework_Vector3 stack1_9__;
    Microsoft_Xna_Framework_Color stack1_10__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    uint32_t* stack2_4__;
    int32_t* stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_DrawBezierLightning__System_Int32_REF_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = seed;
    local7__ = stack0_0__;
    stack0_1__ = a;
    local8__ = stack0_1__;
    stack0_1__ = b;
    local9__ = stack0_1__;
    stack0_0__ = local7__;
    stack1_0__ = local8__;
    frame__.stack1_1__ = il2c_box(&stack1_0__, Microsoft_Xna_Framework_Vector2);
    stack1_2__ = ((System_Object*)frame__.stack1_1__)->vptr0__->GetHashCode((System_Object*)frame__.stack1_1__);
    stack2_0__ = local9__;
    frame__.stack2_1__ = il2c_box(&stack2_0__, Microsoft_Xna_Framework_Vector2);
    stack2_2__ = ((System_Object*)frame__.stack2_1__)->vptr0__->GetHashCode((System_Object*)frame__.stack2_1__);
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_2__ = stack0_0__ + stack1_2__;
    local7__ = (uint32_t)stack0_2__;
    stack0_1__ = local8__;
    stack1_0__ = pos;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    local8__ = stack0_1__;
    stack0_1__ = local9__;
    stack1_0__ = pos;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    local9__ = stack0_1__;
    stack0_1__ = local9__;
    stack1_0__ = local8__;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    stack0_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_1__);
    stack0_1__ = Monocle_Calc_TurnRight__Microsoft_Xna_Framework_Vector2(stack0_1__);
    val = stack0_1__;
    stack0_3__ = &simpleCurve;
    stack1_0__ = local8__;
    stack2_0__ = local9__;
    stack3_0__ = local9__;
    stack4_0__ = local8__;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    stack4_1__ = 2.0f;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
    stack4_0__ = val;
    stack5_0__ = anchor;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_0__, stack2_0__, stack3_0__);
    stack0_4__ = index;
    stack0_2__ = *stack0_4__;
    stack1_2__ = steps;
    stack2_2__ = 2;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack2_2__ = 6;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack0_2__ = stack0_2__ + stack1_2__;
    num = stack0_2__;
    goto IL_0094;
IL_0088:
    stack0_5__ = verts;
    stack1_3__ = verts;
    frame__.stack1_4__ = *stack1_3__;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_2__ = (int32_t)stack1_5__;
    stack2_2__ = 2;
    stack1_2__ = stack1_2__ * stack2_2__;
    System_Runtime_CompilerServices_MgrtArrayMethods_Resize_VertexPositionColor___System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_REF_System_Int32(stack0_5__, stack1_2__);
IL_0094:
    stack0_2__ = num;
    stack1_3__ = verts;
    frame__.stack1_4__ = *stack1_3__;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_2__ = (int32_t)stack1_5__;
    if (stack0_2__ >= stack1_2__) goto IL_0088;
    stack0_3__ = &simpleCurve;
    stack1_6__ = 0.0f;
    stack0_1__ = Monocle_SimpleCurve_GetPoint__System_Single(stack0_3__, stack1_6__);
    val2 = stack0_1__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0246;
IL_00b0:
    stack0_3__ = &simpleCurve;
    stack1_2__ = i;
    stack1_6__ = (float)stack1_2__;
    stack2_2__ = steps;
    stack2_3__ = (float)stack2_2__;
    stack1_6__ = stack1_6__ / stack2_3__;
    stack0_1__ = Monocle_SimpleCurve_GetPoint__System_Single(stack0_3__, stack1_6__);
    val3 = stack0_1__;
    stack0_2__ = i;
    stack1_2__ = steps;
    if (stack0_2__ == stack1_2__) goto IL_00f6;
    stack0_1__ = val3;
    stack1_7__ = &local7__;
    stack2_3__ = -2.0f;
    stack3_1__ = 2.0f;
    stack1_6__ = Celeste_LightningRenderer_PseudoRandRange__System_UInt32_REF_System_Single_System_Single(stack1_7__, stack2_3__, stack3_1__);
    stack2_4__ = &local7__;
    stack3_1__ = -2.0f;
    stack4_1__ = 2.0f;
    stack2_3__ = Celeste_LightningRenderer_PseudoRandRange__System_UInt32_REF_System_Single_System_Single(stack2_4__, stack3_1__, stack4_1__);
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_6__, stack2_3__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    val3 = stack0_1__;
IL_00f6:
    stack0_5__ = verts;
    frame__.stack0_6__ = *stack0_5__;
    stack1_8__ = index;
    stack1_2__ = *stack1_8__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_0__ = val2;
    stack2_0__ = val;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    stack2_3__ = 0.0f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_9__, stack1_0__, stack2_3__);
    stack0_7__->Position = stack1_9__;
    stack0_5__ = verts;
    frame__.stack0_6__ = *stack0_5__;
    stack1_8__ = index;
    stack2_5__ = index;
    stack2_2__ = *stack2_5__;
    local6__ = stack2_2__;
    stack2_2__ = local6__;
    stack3_2__ = 1;
    stack2_2__ = stack2_2__ + stack3_2__;
    *stack1_8__ = stack2_2__;
    stack1_2__ = local6__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_10__ = color;
    stack0_7__->Color = stack1_10__;
    stack0_5__ = verts;
    frame__.stack0_6__ = *stack0_5__;
    stack1_8__ = index;
    stack1_2__ = *stack1_8__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_0__ = val3;
    stack2_0__ = val;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    stack2_3__ = 0.0f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_9__, stack1_0__, stack2_3__);
    stack0_7__->Position = stack1_9__;
    stack0_5__ = verts;
    frame__.stack0_6__ = *stack0_5__;
    stack1_8__ = index;
    stack2_5__ = index;
    stack2_2__ = *stack2_5__;
    local6__ = stack2_2__;
    stack2_2__ = local6__;
    stack3_2__ = 1;
    stack2_2__ = stack2_2__ + stack3_2__;
    *stack1_8__ = stack2_2__;
    stack1_2__ = local6__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_10__ = color;
    stack0_7__->Color = stack1_10__;
    stack0_5__ = verts;
    frame__.stack0_6__ = *stack0_5__;
    stack1_8__ = index;
    stack1_2__ = *stack1_8__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_0__ = val3;
    stack2_3__ = 0.0f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_9__, stack1_0__, stack2_3__);
    stack0_7__->Position = stack1_9__;
    stack0_5__ = verts;
    frame__.stack0_6__ = *stack0_5__;
    stack1_8__ = index;
    stack2_5__ = index;
    stack2_2__ = *stack2_5__;
    local6__ = stack2_2__;
    stack2_2__ = local6__;
    stack3_2__ = 1;
    stack2_2__ = stack2_2__ + stack3_2__;
    *stack1_8__ = stack2_2__;
    stack1_2__ = local6__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_10__ = color;
    stack0_7__->Color = stack1_10__;
    stack0_5__ = verts;
    frame__.stack0_6__ = *stack0_5__;
    stack1_8__ = index;
    stack1_2__ = *stack1_8__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_0__ = val2;
    stack2_0__ = val;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    stack2_3__ = 0.0f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_9__, stack1_0__, stack2_3__);
    stack0_7__->Position = stack1_9__;
    stack0_5__ = verts;
    frame__.stack0_6__ = *stack0_5__;
    stack1_8__ = index;
    stack2_5__ = index;
    stack2_2__ = *stack2_5__;
    local6__ = stack2_2__;
    stack2_2__ = local6__;
    stack3_2__ = 1;
    stack2_2__ = stack2_2__ + stack3_2__;
    *stack1_8__ = stack2_2__;
    stack1_2__ = local6__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_10__ = color;
    stack0_7__->Color = stack1_10__;
    stack0_5__ = verts;
    frame__.stack0_6__ = *stack0_5__;
    stack1_8__ = index;
    stack1_2__ = *stack1_8__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_0__ = val3;
    stack2_3__ = 0.0f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_9__, stack1_0__, stack2_3__);
    stack0_7__->Position = stack1_9__;
    stack0_5__ = verts;
    frame__.stack0_6__ = *stack0_5__;
    stack1_8__ = index;
    stack2_5__ = index;
    stack2_2__ = *stack2_5__;
    local6__ = stack2_2__;
    stack2_2__ = local6__;
    stack3_2__ = 1;
    stack2_2__ = stack2_2__ + stack3_2__;
    *stack1_8__ = stack2_2__;
    stack1_2__ = local6__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_10__ = color;
    stack0_7__->Color = stack1_10__;
    stack0_5__ = verts;
    frame__.stack0_6__ = *stack0_5__;
    stack1_8__ = index;
    stack1_2__ = *stack1_8__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_0__ = val2;
    stack2_3__ = 0.0f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_9__, stack1_0__, stack2_3__);
    stack0_7__->Position = stack1_9__;
    stack0_5__ = verts;
    frame__.stack0_6__ = *stack0_5__;
    stack1_8__ = index;
    stack2_5__ = index;
    stack2_2__ = *stack2_5__;
    local6__ = stack2_2__;
    stack2_2__ = local6__;
    stack3_2__ = 1;
    stack2_2__ = stack2_2__ + stack3_2__;
    *stack1_8__ = stack2_2__;
    stack1_2__ = local6__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_10__ = color;
    stack0_7__->Color = stack1_10__;
    stack0_1__ = val3;
    val2 = stack0_1__;
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_0246:
    stack0_2__ = i;
    stack1_2__ = steps;
    if (stack0_2__ <= stack1_2__) goto IL_00b0;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.DrawFatLightning(System.UInt32,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_DrawFatLightning__System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Microsoft_Xna_Framework_Vector2)* stack1_1__;
    il2c_boxedtype(Microsoft_Xna_Framework_Vector2)* stack2_1__;
} Celeste_LightningRenderer_DrawFatLightning__System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_DrawFatLightning__System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(uint32_t seed, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, float size, float gap, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    int32_t num2 = 0;
    float num3 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    Microsoft_Xna_Framework_Vector2 val6;
    memset(&val6, 0x00, sizeof val6);
    uint32_t local9__ = 0U;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint32_t stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack0_4__;
    uint32_t* stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;
    float stack1_3__;
    uint32_t* stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    uint32_t* stack2_4__;
    Microsoft_Xna_Framework_Color stack2_5__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_DrawFatLightning__System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = seed;
    local9__ = stack0_0__;
    stack0_0__ = local9__;
    stack1_0__ = a;
    frame__.stack1_1__ = il2c_box(&stack1_0__, Microsoft_Xna_Framework_Vector2);
    stack1_2__ = ((System_Object*)frame__.stack1_1__)->vptr0__->GetHashCode((System_Object*)frame__.stack1_1__);
    stack2_0__ = b;
    frame__.stack2_1__ = il2c_box(&stack2_0__, Microsoft_Xna_Framework_Vector2);
    stack2_2__ = ((System_Object*)frame__.stack2_1__)->vptr0__->GetHashCode((System_Object*)frame__.stack2_1__);
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_1__ = stack0_0__ + stack1_2__;
    local9__ = (uint32_t)stack0_1__;
    stack0_2__ = b;
    stack1_0__ = a;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_0__);
    val = stack0_2__;
    stack0_3__ = &val;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_Length(stack0_3__);
    num = stack0_4__;
    stack0_2__ = b;
    stack1_0__ = a;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_0__);
    stack1_3__ = num;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_3__);
    val2 = stack0_2__;
    stack0_2__ = val2;
    stack0_2__ = Monocle_Calc_TurnRight__Microsoft_Xna_Framework_Vector2(stack0_2__);
    val3 = stack0_2__;
    stack0_2__ = a;
    val4 = stack0_2__;
    stack0_1__ = 1;
    num2 = stack0_1__;
    stack0_5__ = &local9__;
    stack1_3__ = 0.0f;
    stack2_3__ = 6.2831855f;
    stack0_4__ = Celeste_LightningRenderer_PseudoRandRange__System_UInt32_REF_System_Single_System_Single(stack0_5__, stack1_3__, stack2_3__);
    stack0_4__ = 0.0f;
    num3 = stack0_4__;
IL_0063:
    stack0_4__ = num3;
    stack1_4__ = &local9__;
    stack2_3__ = 10.0f;
    stack3_0__ = 14.0f;
    stack1_3__ = Celeste_LightningRenderer_PseudoRandRange__System_UInt32_REF_System_Single_System_Single(stack1_4__, stack2_3__, stack3_0__);
    stack0_4__ = stack0_4__ + stack1_3__;
    num3 = stack0_4__;
    stack0_2__ = a;
    stack1_0__ = val2;
    stack2_3__ = num3;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_3__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_0__);
    val5 = stack0_2__;
    stack0_4__ = num3;
    stack1_3__ = num;
    if (!(stack0_4__ < stack1_3__)) goto IL_00b6;
    stack0_2__ = val5;
    stack1_2__ = num2;
    stack1_3__ = (float)stack1_2__;
    stack2_0__ = val3;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_0__);
    stack2_4__ = &local9__;
    stack3_0__ = 0.0f;
    stack4_0__ = 6.0f;
    stack2_3__ = Celeste_LightningRenderer_PseudoRandRange__System_UInt32_REF_System_Single_System_Single(stack2_4__, stack3_0__, stack4_0__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_3__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_0__);
    goto IL_00b7;
IL_00b6:
    stack0_2__ = b;
IL_00b7:
    val5 = stack0_2__;
    stack0_2__ = val5;
    val6 = stack0_2__;
    stack0_4__ = gap;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ > stack1_3__)) goto IL_00fd;
    stack0_2__ = val4;
    stack1_0__ = val5;
    stack2_0__ = val4;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    stack2_3__ = 1.0f;
    stack3_0__ = gap;
    stack2_3__ = stack2_3__ - stack3_0__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_3__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_0__);
    val6 = stack0_2__;
    stack0_2__ = val4;
    stack1_0__ = val5;
    stack2_0__ = val2;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    stack2_5__ = color;
    stack3_0__ = size;
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(stack0_2__, stack1_0__, stack2_5__, stack3_0__);
IL_00fd:
    stack0_2__ = val4;
    stack1_0__ = val6;
    stack2_0__ = val2;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    stack2_5__ = color;
    stack3_0__ = size;
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(stack0_2__, stack1_0__, stack2_5__, stack3_0__);
    stack0_2__ = val5;
    val4 = stack0_2__;
    stack0_1__ = num2;
    stack0_1__ = -stack0_1__;
    num2 = stack0_1__;
    stack0_4__ = num3;
    stack1_3__ = num;
    if (stack0_4__ < stack1_3__) goto IL_0063;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.PseudoRand(System.UInt32&)

//-------------------
// [3-2] Function body:

uint32_t Celeste_LightningRenderer_PseudoRand__System_UInt32_REF(uint32_t* seed)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint32_t* stack0_0__;
    uint32_t stack0_1__;
    uint32_t* stack1_0__;
    uint32_t stack1_1__;
    int32_t stack1_2__;
    uint32_t* stack2_0__;
    uint32_t stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = seed;
    stack1_0__ = seed;
    stack1_1__ = *stack1_0__;
    stack2_0__ = seed;
    stack2_1__ = *stack2_0__;
    stack3_0__ = 13;
    stack2_2__ = (int32_t)((uint32_t)stack2_1__ << (int32_t)stack3_0__);
    stack1_2__ = stack1_1__ ^ stack2_2__;
    *stack0_0__ = (uint32_t)stack1_2__;
    stack0_0__ = seed;
    stack1_0__ = seed;
    stack1_1__ = *stack1_0__;
    stack2_0__ = seed;
    stack2_1__ = *stack2_0__;
    stack3_0__ = 17;
    stack2_2__ = (int32_t)((uint32_t)stack2_1__ >> (int32_t)stack3_0__);
    stack1_2__ = stack1_1__ ^ stack2_2__;
    *stack0_0__ = (uint32_t)stack1_2__;
    stack0_0__ = seed;
    stack0_1__ = *stack0_0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.PseudoRandRange(System.UInt32&,System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_LightningRenderer_PseudoRandRange__System_UInt32_REF_System_Single_System_Single(uint32_t* seed, float min, float max)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    uint32_t* stack1_0__;
    uint32_t stack1_1__;
    int32_t stack1_2__;
    double stack1_3__;
    float stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = min;
    stack1_0__ = seed;
    stack1_1__ = Celeste_LightningRenderer_PseudoRand__System_UInt32_REF(stack1_0__);
    stack2_0__ = 1023;
    stack1_2__ = stack1_1__ & stack2_0__;
    stack1_3__ = (double)(uint32_t)stack1_2__;
    stack1_4__ = (float)stack1_3__;
    stack2_1__ = 1024.0f;
    stack1_4__ = stack1_4__ / stack2_1__;
    stack2_1__ = max;
    stack3_0__ = min;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack1_4__ = stack1_4__ * stack2_1__;
    stack0_0__ = stack0_0__ + stack1_4__;
    il2c_return_with_value(stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_LightningRenderer_VTABLE_DECL__ Celeste_LightningRenderer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_LightningRenderer_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_LightningRenderer_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_LightningRenderer_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_LightningRenderer_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LightningRenderer, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_LightningRenderer_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LightningRenderer, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LightningRenderer, "Celeste.LightningRenderer", IL2C_TYPE_REFERENCE, sizeof(Celeste_LightningRenderer), Monocle_Entity, 9, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningRenderer, list)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningRenderer, edges)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningRenderer, bolts)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningRenderer, edgeVerts)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningRenderer, tiles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LightningRenderer, Microsoft_Xna_Framework_Rectangle, levelTileBounds)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningRenderer, electricityColors)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningRenderer, electricityColorsLerped)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningRenderer, AmbientSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LightningRenderer, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LightningRenderer, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LightningRenderer.Bolt

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightningRenderer.Bolt.<Run>d__14

extern /* public sealed */ void Celeste_LightningRenderer_Bolt__Run_d__14__ctor__System_Int32(Celeste_LightningRenderer_Bolt__Run_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_LightningRenderer_Bolt__Run_d__14_System_IDisposable_Dispose(Celeste_LightningRenderer_Bolt__Run_d__14* this__);
extern /* private sealed */ System_Object* Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LightningRenderer_Bolt__Run_d__14* this__);
extern /* private sealed */ void Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_IEnumerator_Reset(Celeste_LightningRenderer_Bolt__Run_d__14* this__);
extern /* private sealed */ System_Object* Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_IEnumerator_get_Current(Celeste_LightningRenderer_Bolt__Run_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LightningRenderer.Bolt.<Run>d__14

///////////////////////////////////////
// [3] Celeste.LightningRenderer.Bolt.<Run>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_Bolt__Run_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer_Bolt__Run_d__14* stack0_0__;
} Celeste_LightningRenderer_Bolt__Run_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_Bolt__Run_d__14__ctor__System_Int32(Celeste_LightningRenderer_Bolt__Run_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_Bolt__Run_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.Bolt.<Run>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_Bolt__Run_d__14_System_IDisposable_Dispose(Celeste_LightningRenderer_Bolt__Run_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.Bolt.<Run>d__14.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_LightningRenderer_Bolt__Run_d__14_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_LightningRenderer_Bolt__Run_d__14_MoveNext_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_Bolt__Run_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer_Bolt* local1__;
    System_Collections_Generic_List_Vector2_* list;
    System_Collections_Generic_List_Vector2_* list2;
    Celeste_LightningRenderer_Bolt__Run_d__14* stack0_0__;
    Celeste_LightningRenderer_Bolt* stack0_2__;
    System_Collections_Generic_List_Vector2_* stack0_4__;
    Celeste_Settings* stack0_6__;
    System_Random* stack0_8__;
    System_Random* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Celeste_LightningRenderer_Bolt* stack1_9__;
    System_Collections_Generic_List_Vector2_* stack1_10__;
    Celeste_LightningRenderer_Bolt__Run_d__14* stack2_2__;
    System_Random* stack2_3__;
    Celeste_LightningRenderer_Bolt* stack2_5__;
    Celeste_LightningRenderer_Bolt* stack3_2__;
    Celeste_LightningRenderer_Bolt* stack4_0__;
    System_Random* stack4_2__;
    Celeste_LightningRenderer_Bolt* stack5_1__;
    Celeste_LightningRenderer_Bolt* stack6_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local9___type__;
    const System_Collections_Generic_List_Vector2__Enumerator* local9___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const System_Collections_Generic_List_Vector2__Enumerator* stack0_10___value_ptr__;
} Celeste_LightningRenderer_Bolt__Run_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_LightningRenderer_Bolt__Run_d__14_MoveNext(Celeste_LightningRenderer_Bolt__Run_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile Microsoft_Xna_Framework_Vector2 item2;
    memset((void*)&item2, 0x00, sizeof item2);
    volatile int32_t k = 0;
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile Microsoft_Xna_Framework_Vector2 item;
    memset((void*)&item, 0x00, sizeof item);
    volatile int32_t l = 0;
    volatile System_Collections_Generic_List_Vector2__Enumerator local9__;
    memset((void*)&local9__, 0x00, sizeof local9__);
    volatile Microsoft_Xna_Framework_Vector2 item3;
    memset((void*)&item3, 0x00, sizeof item3);
    volatile Microsoft_Xna_Framework_Vector2 item4;
    memset((void*)&item4, 0x00, sizeof item4);
    volatile int32_t local12__ = 0;
    volatile float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Vector2__Enumerator* stack0_3__;
    float stack0_5__;
    bool stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    System_Collections_Generic_List_Vector2__Enumerator stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack4_1__;
    float stack4_3__;
    Microsoft_Xna_Framework_Vector2 stack4_4__;
    int32_t stack5_0__;
    float stack5_2__;
    int32_t stack6_1__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_Bolt__Run_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 24, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Vector2__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Vector2__Enumerator), NULL };
    frame__.local9___value_ptr__ = &local9__;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_005d;
    if ((uint32_t)stack0_1__ == 2u) goto IL_02e3;
    if ((uint32_t)stack0_1__ == 3u) goto IL_034b;
    if ((uint32_t)stack0_1__ == 4u) goto IL_03c2;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0416;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.0f;
    stack3_0__ = 4.0f;
    stack1_2__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_1__, stack2_0__, stack3_0__);
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0064:
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack0_4__);
    frame__.list = frame__.stack0_4__;
    stack0_1__ = 0;
    k = stack0_1__;
    goto IL_016c;
IL_0072:
    frame__.stack0_8__ = *Monocle_Calc_Random_REF__;
    stack1_2__ = 0.0f;
    frame__.stack2_3__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = 8;
    frame__.stack4_0__ = frame__.local1__;
    stack4_1__ = frame__.stack4_0__->height;
    stack5_0__ = 16;
    stack4_1__ = stack4_1__ - stack5_0__;
    stack2_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_3__, stack3_1__, stack4_1__);
    stack2_0__ = (float)stack2_1__;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_8__, stack1_2__, stack2_0__);
    frame__.stack2_3__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = 8;
    frame__.stack4_0__ = frame__.local1__;
    stack4_1__ = frame__.stack4_0__->width;
    stack5_0__ = 16;
    stack4_1__ = stack4_1__ - stack5_0__;
    stack2_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_3__, stack3_1__, stack4_1__);
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = 0.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_0__, stack3_0__);
    frame__.stack3_2__ = frame__.local1__;
    stack3_1__ = frame__.stack3_2__->width;
    stack3_0__ = (float)stack3_1__;
    frame__.stack4_2__ = *Monocle_Calc_Random_REF__;
    stack5_0__ = 8;
    frame__.stack6_0__ = frame__.local1__;
    stack6_1__ = frame__.stack6_0__->height;
    stack7_0__ = 16;
    stack6_1__ = stack6_1__ - stack7_0__;
    stack4_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack4_2__, stack5_0__, stack6_1__);
    stack4_3__ = (float)stack4_1__;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_0__, stack4_3__);
    frame__.stack4_2__ = *Monocle_Calc_Random_REF__;
    stack5_0__ = 8;
    frame__.stack6_0__ = frame__.local1__;
    stack6_1__ = frame__.stack6_0__->width;
    stack7_0__ = 16;
    stack6_1__ = stack6_1__ - stack7_0__;
    stack4_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack4_2__, stack5_0__, stack6_1__);
    stack4_3__ = (float)stack4_1__;
    frame__.stack5_1__ = frame__.local1__;
    stack5_0__ = frame__.stack5_1__->height;
    stack5_2__ = (float)stack5_0__;
    memset(&stack4_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_4__, stack4_3__, stack5_2__);
    stack0_9__ = Monocle_Calc_Choose_Vector2___System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_8__, stack2_4__, stack3_3__, stack4_4__);
    val = stack0_9__;
    stack0_9__ = val;
    stack0_5__ = stack0_9__.X;
    stack1_2__ = 0.0f;
    if (stack0_5__ <= stack1_2__) goto IL_0139;
    stack0_9__ = val;
    stack0_5__ = stack0_9__.X;
    frame__.stack1_9__ = frame__.local1__;
    stack1_0__ = frame__.stack1_9__->width;
    stack1_2__ = (float)stack1_0__;
    if (stack0_5__ >= stack1_2__) goto IL_0139;
    stack0_9__ = val;
    stack0_5__ = stack0_9__.X;
    frame__.stack1_9__ = frame__.local1__;
    stack1_0__ = frame__.stack1_9__->height;
    stack1_2__ = (float)stack1_0__;
    stack2_4__ = val;
    stack2_0__ = stack2_4__.Y;
    stack1_2__ = stack1_2__ - stack2_0__;
    memset(&stack0_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_9__, stack0_5__, stack1_2__);
    goto IL_0154;
IL_0139:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->width;
    stack0_5__ = (float)stack0_1__;
    stack1_8__ = val;
    stack1_2__ = stack1_8__.X;
    stack0_5__ = stack0_5__ - stack1_2__;
    stack1_8__ = val;
    stack1_2__ = stack1_8__.Y;
    memset(&stack0_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_9__, stack0_5__, stack1_2__);
IL_0154:
    item = stack0_9__;
    frame__.stack0_4__ = frame__.list;
    stack1_8__ = val;
    System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_8__);
    frame__.stack0_4__ = frame__.list;
    stack1_8__ = item;
    System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_8__);
    stack0_1__ = k;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    k = stack0_1__;
IL_016c:
    stack0_1__ = k;
    stack1_0__ = 3;
    if (stack0_1__ < stack1_0__) goto IL_0072;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack0_4__);
    frame__.list2 = frame__.stack0_4__;
    stack0_1__ = 0;
    l = stack0_1__;
    goto IL_01c8;
IL_017f:
    frame__.stack0_4__ = frame__.list2;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.25f;
    stack3_0__ = 0.75f;
    stack1_2__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_1__, stack2_0__, stack3_0__);
    frame__.stack2_5__ = frame__.local1__;
    stack2_1__ = frame__.stack2_5__->width;
    stack2_0__ = (float)stack2_1__;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack2_3__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 0.25f;
    stack4_3__ = 0.75f;
    stack2_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_3__, stack3_0__, stack4_3__);
    frame__.stack3_2__ = frame__.local1__;
    stack3_1__ = frame__.stack3_2__->height;
    stack3_0__ = (float)stack3_1__;
    stack2_0__ = stack2_0__ * stack3_0__;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_8__, stack1_2__, stack2_0__);
    System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_8__);
    stack0_1__ = l;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    l = stack0_1__;
IL_01c8:
    stack0_1__ = l;
    stack1_0__ = 3;
    if (stack0_1__ < stack1_0__) goto IL_017f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->nodes;
    System_Collections_Generic_List_Vector2__Clear(frame__.stack0_4__);
    frame__.stack0_4__ = frame__.list;
    stack0_10__ = System_Collections_Generic_List_Vector2__GetEnumerator(frame__.stack0_4__);
    local9__ = stack0_10__;
    il2c_try(nest0, Celeste_LightningRenderer_Bolt__Run_d__14_MoveNext_ExceptionFilter0__)
    {
        goto IL_020b;
    IL_01e2:
        stack0_3__ = &local9__;
        stack0_9__ = System_Collections_Generic_List_Vector2__Enumerator_get_Current(stack0_3__);
        item3 = stack0_9__;
        frame__.stack0_2__ = frame__.local1__;
        frame__.stack0_4__ = frame__.stack0_2__->nodes;
        stack1_8__ = item3;
        System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_8__);
        frame__.stack0_2__ = frame__.local1__;
        frame__.stack0_4__ = frame__.stack0_2__->nodes;
        frame__.stack1_10__ = frame__.list2;
        stack2_4__ = item3;
        stack1_8__ = Monocle_Calc_ClosestTo__System_Collections_Generic_List_Vector2__Microsoft_Xna_Framework_Vector2(frame__.stack1_10__, stack2_4__);
        System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_8__);
    IL_020b:
        stack0_3__ = &local9__;
        stack0_7__ = System_Collections_Generic_List_Vector2__Enumerator_MoveNext(stack0_3__);
        if (stack0_7__ != false) goto IL_01e2;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local9__;
        System_Collections_Generic_List_Vector2__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0224);
    }
    il2c_end_try(nest0);
IL_0224:
    frame__.stack0_4__ = frame__.list2;
    frame__.stack1_10__ = frame__.list2;
    stack1_0__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_10__);
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack0_9__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_4__, stack1_0__);
    item2 = stack0_9__;
    frame__.stack0_4__ = frame__.list2;
    stack0_10__ = System_Collections_Generic_List_Vector2__GetEnumerator(frame__.stack0_4__);
    local9__ = stack0_10__;
    il2c_try(nest0, Celeste_LightningRenderer_Bolt__Run_d__14_MoveNext_ExceptionFilter1__)
    {
        goto IL_0265;
    IL_023e:
        stack0_3__ = &local9__;
        stack0_9__ = System_Collections_Generic_List_Vector2__Enumerator_get_Current(stack0_3__);
        item4 = stack0_9__;
        frame__.stack0_2__ = frame__.local1__;
        frame__.stack0_4__ = frame__.stack0_2__->nodes;
        stack1_8__ = item2;
        System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_8__);
        frame__.stack0_2__ = frame__.local1__;
        frame__.stack0_4__ = frame__.stack0_2__->nodes;
        stack1_8__ = item4;
        System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_8__);
        stack0_9__ = item4;
        item2 = stack0_9__;
    IL_0265:
        stack0_3__ = &local9__;
        stack0_7__ = System_Collections_Generic_List_Vector2__Enumerator_MoveNext(stack0_3__);
        if (stack0_7__ != false) goto IL_023e;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local9__;
        System_Collections_Generic_List_Vector2__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_027e);
    }
    il2c_end_try(nest0);
IL_027e:
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 1.0f;
    frame__.stack0_2__->flash = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 5.0f;
    frame__.stack0_2__->size = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 0.0f;
    frame__.stack0_2__->gap = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 1.0f;
    frame__.stack0_2__->alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_j_5__2 = stack1_0__;
    goto IL_02fc;
IL_02ba:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = frame__.stack1_1__->vptr0__->Next(frame__.stack1_1__);
    frame__.stack0_2__->seed = (uint32_t)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.1f;
    frame__.stack1_6__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02e3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_j_5__2;
    local12__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local12__;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_0__->_j_5__2 = stack1_0__;
IL_02fc:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_j_5__2;
    stack1_0__ = 4;
    if (stack0_1__ < stack1_0__) goto IL_02ba;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_j_5__2 = stack1_0__;
    goto IL_03db;
IL_0311:
    frame__.stack0_6__ = *Celeste_Settings_Instance_REF__;
    stack0_7__ = frame__.stack0_6__->DisableFlashes;
    if (stack0_7__ != false) goto IL_0324;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->visible = (bool)stack1_0__;
IL_0324:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.05f;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->_j_5__2;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = 0.02f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack1_7__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_034b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_j_5__2;
    stack0_5__ = (float)stack0_1__;
    stack1_2__ = 5.0f;
    stack0_5__ = stack0_5__ / stack1_2__;
    num = stack0_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 1.0f;
    stack2_0__ = num;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = 5.0f;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack0_2__->size = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = num;
    frame__.stack0_2__->gap = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 1.0f;
    stack2_0__ = num;
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_2__->alpha = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = frame__.stack1_1__->vptr0__->Next(frame__.stack1_1__);
    frame__.stack0_2__->seed = (uint32_t)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.025f;
    frame__.stack1_4__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03c2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_j_5__2;
    local12__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local12__;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_0__->_j_5__2 = stack1_0__;
IL_03db:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_j_5__2;
    stack1_0__ = 5;
    if (stack0_1__ < stack1_0__) goto IL_0311;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 4.0f;
    stack3_0__ = 8.0f;
    stack1_2__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_1__, stack2_0__, stack3_0__);
    frame__.stack1_5__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0416:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0064;
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.Bolt.<Run>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer_Bolt__Run_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LightningRenderer_Bolt__Run_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.Bolt.<Run>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_IEnumerator_Reset(Celeste_LightningRenderer_Bolt__Run_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.Bolt.<Run>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer_Bolt__Run_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_IEnumerator_get_Current(Celeste_LightningRenderer_Bolt__Run_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_LightningRenderer_Bolt__Run_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LightningRenderer_Bolt__Run_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_LightningRenderer_Bolt__Run_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LightningRenderer_Bolt__Run_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_LightningRenderer_Bolt__Run_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LightningRenderer_Bolt__Run_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_LightningRenderer_Bolt__Run_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LightningRenderer_Bolt__Run_d__14, "Celeste.LightningRenderer+Bolt+<Run>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_LightningRenderer_Bolt__Run_d__14), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningRenderer_Bolt__Run_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningRenderer_Bolt__Run_d__14, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LightningRenderer_Bolt__Run_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LightningRenderer_Bolt__Run_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LightningRenderer_Bolt__Run_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LightningRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightningRenderer.Bolt

extern /* public */ void Celeste_LightningRenderer_Bolt__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(Celeste_LightningRenderer_Bolt* this__, Microsoft_Xna_Framework_Color color, float scale, int32_t width, int32_t height);
extern /* public */ void Celeste_LightningRenderer_Bolt_Update__Monocle_Scene(Celeste_LightningRenderer_Bolt* this__, Monocle_Scene* scene);
extern /* private */ System_Collections_IEnumerator* Celeste_LightningRenderer_Bolt_Run(Celeste_LightningRenderer_Bolt* this__);
extern /* public */ void Celeste_LightningRenderer_Bolt_Render(Celeste_LightningRenderer_Bolt* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LightningRenderer.Bolt

///////////////////////////////////////
// [3] Celeste.LightningRenderer.Bolt..ctor(Microsoft.Xna.Framework.Color,System.Single,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_Bolt__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer_Bolt* stack0_0__;
    System_Collections_Generic_List_Vector2_* stack1_0__;
    Celeste_LightningRenderer_Bolt* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Monocle_Coroutine* stack1_6__;
} Celeste_LightningRenderer_Bolt__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_Bolt__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(Celeste_LightningRenderer_Bolt* this__, Microsoft_Xna_Framework_Color color, float scale, int32_t width, int32_t height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_Bolt__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack1_0__);
    frame__.stack0_0__->nodes = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = color;
    frame__.stack0_0__->color = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = width;
    frame__.stack0_0__->width = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = height;
    frame__.stack0_0__->height = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = scale;
    frame__.stack0_0__->scale = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = Celeste_LightningRenderer_Bolt_Run(frame__.stack1_4__);
    stack2_0__ = 1;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_6__, frame__.stack1_5__, (bool)stack2_0__);
    frame__.stack0_0__->routine = frame__.stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.Bolt.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_Bolt_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer_Bolt* stack0_0__;
    Monocle_Coroutine* stack0_1__;
    Celeste_LightningRenderer_Bolt* stack1_0__;
} Celeste_LightningRenderer_Bolt_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_Bolt_Update__Monocle_Scene(Celeste_LightningRenderer_Bolt* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_Bolt_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->routine;
    frame__.stack0_1__->vptr0__->Update((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->flash;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->flash = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.Bolt.Run()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_Bolt_Run_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer_Bolt__Run_d__14* stack0_1__;
    Celeste_LightningRenderer_Bolt__Run_d__14* stack1_0__;
    Celeste_LightningRenderer_Bolt* stack2_0__;
} Celeste_LightningRenderer_Bolt_Run_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_LightningRenderer_Bolt_Run(Celeste_LightningRenderer_Bolt* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_Bolt_Run_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_LightningRenderer_Bolt__Run_d__14);
    Celeste_LightningRenderer_Bolt__Run_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_LightningRenderer_Bolt__Run_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.Bolt.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_Bolt_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer_Bolt* stack0_0__;
    Celeste_Settings* stack0_2__;
    Celeste_LightningRenderer_Bolt* stack1_1__;
    System_Collections_Generic_List_Vector2_* stack1_2__;
    Celeste_LightningRenderer_Bolt* stack2_0__;
    System_Collections_Generic_List_Vector2_* stack2_3__;
    Celeste_LightningRenderer_Bolt* stack3_0__;
    Celeste_LightningRenderer_Bolt* stack4_2__;
    Celeste_LightningRenderer_Bolt* stack5_0__;
    Celeste_LightningRenderer_Bolt* stack6_0__;
} Celeste_LightningRenderer_Bolt_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_Bolt_Render(Celeste_LightningRenderer_Bolt* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_3__;
    int32_t stack0_4__;
    uint32_t stack0_5__;
    float stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Color stack4_0__;
    int32_t stack4_1__;
    float stack4_3__;
    float stack5_1__;
    Microsoft_Xna_Framework_Color stack5_2__;
    float stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_Bolt_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->flash;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_005b;
    frame__.stack0_2__ = *Celeste_Settings_Instance_REF__;
    stack0_3__ = frame__.stack0_2__->DisableFlashes;
    if (stack0_3__ != false) goto IL_005b;
    stack0_1__ = 0.0f;
    stack1_0__ = 0.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->width;
    stack2_2__ = (float)stack2_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->height;
    stack3_2__ = (float)stack3_1__;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->flash;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    stack5_1__ = 0.15f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->scale;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_0__, stack2_2__, stack3_2__, stack4_0__);
IL_005b:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->visible;
    if (stack0_3__ == false) goto IL_00c2;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_00b4;
IL_0067:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->seed;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->nodes;
    stack2_1__ = i;
    stack1_4__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_2__, stack2_1__);
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->nodes;
    stack3_1__ = i;
    stack4_1__ = 1;
    stack3_1__ = stack3_1__ + stack4_1__;
    stack2_4__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack2_3__, stack3_1__);
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->size;
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->scale;
    stack3_2__ = stack3_2__ * stack4_3__;
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->gap;
    frame__.stack5_0__ = this__;
    stack5_2__ = frame__.stack5_0__->color;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->alpha;
    stack5_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack5_2__, stack6_1__);
    Celeste_LightningRenderer_DrawFatLightning__System_UInt32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_5__, stack1_4__, stack2_4__, stack3_2__, stack4_3__, stack5_2__);
    stack0_4__ = i;
    stack1_3__ = 2;
    stack0_4__ = stack0_4__ + stack1_3__;
    i = stack0_4__;
IL_00b4:
    stack0_4__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->nodes;
    stack1_3__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_2__);
    if (stack0_4__ < stack1_3__) goto IL_0067;
IL_00c2:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LightningRenderer_Bolt, "Celeste.LightningRenderer+Bolt", IL2C_TYPE_REFERENCE, sizeof(Celeste_LightningRenderer_Bolt), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningRenderer_Bolt, nodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningRenderer_Bolt, routine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LightningRenderer_Bolt, Microsoft_Xna_Framework_Color, color)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LightningRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightningRenderer.Edge

extern /* public */ void Celeste_LightningRenderer_Edge__ctor__Celeste_Lightning_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_LightningRenderer_Edge* this__, Celeste_Lightning* parent, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b);
extern /* public */ bool Celeste_LightningRenderer_Edge_InView__Microsoft_Xna_Framework_Rectangle_REF(Celeste_LightningRenderer_Edge* this__, Microsoft_Xna_Framework_Rectangle* view);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LightningRenderer.Edge

///////////////////////////////////////
// [3] Celeste.LightningRenderer.Edge..ctor(Celeste.Lightning,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_Edge__ctor__Celeste_Lightning_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer_Edge* stack0_0__;
    Celeste_Lightning* stack1_0__;
} Celeste_LightningRenderer_Edge__ctor__Celeste_Lightning_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightningRenderer_Edge__ctor__Celeste_Lightning_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_LightningRenderer_Edge* this__, Celeste_Lightning* parent, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_Edge__ctor__Celeste_Lightning_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = parent;
    frame__.stack0_0__->Parent = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = a;
    frame__.stack0_0__->A = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = b;
    frame__.stack0_0__->B = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = a;
    stack1_3__ = stack1_2__.X;
    stack2_0__ = b;
    stack2_1__ = stack2_0__.X;
    stack1_3__ = System_Math_Min__System_Single_System_Single(stack1_3__, stack2_1__);
    stack2_0__ = a;
    stack2_1__ = stack2_0__.Y;
    stack3_0__ = b;
    stack3_1__ = stack3_0__.Y;
    stack2_1__ = System_Math_Min__System_Single_System_Single(stack2_1__, stack3_1__);
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_3__, stack2_1__);
    frame__.stack0_0__->Min = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = a;
    stack1_3__ = stack1_2__.X;
    stack2_0__ = b;
    stack2_1__ = stack2_0__.X;
    stack1_3__ = System_Math_Max__System_Single_System_Single(stack1_3__, stack2_1__);
    stack2_0__ = a;
    stack2_1__ = stack2_0__.Y;
    stack3_0__ = b;
    stack3_1__ = stack3_0__.Y;
    stack2_1__ = System_Math_Max__System_Single_System_Single(stack2_1__, stack3_1__);
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_3__, stack2_1__);
    frame__.stack0_0__->Max = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LightningRenderer.Edge.InView(Microsoft.Xna.Framework.Rectangle&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightningRenderer_Edge_InView__Microsoft_Xna_Framework_Rectangle_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer_Edge* stack1_0__;
    Celeste_Lightning* stack1_1__;
    Celeste_LightningRenderer_Edge* stack2_0__;
} Celeste_LightningRenderer_Edge_InView__Microsoft_Xna_Framework_Rectangle_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_LightningRenderer_Edge_InView__Microsoft_Xna_Framework_Rectangle_REF(Celeste_LightningRenderer_Edge* this__, Microsoft_Xna_Framework_Rectangle* view)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    int32_t stack0_1__;
    float stack0_2__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightningRenderer_Edge_InView__Microsoft_Xna_Framework_Rectangle_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = view;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_0__);
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Parent;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Max;
    stack2_2__ = stack2_1__->X;
    stack1_2__ = stack1_2__ + stack2_2__;
    if (!(stack0_2__ < stack1_2__)) goto IL_0081;
    stack0_0__ = view;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_0__);
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Parent;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Min;
    stack2_2__ = stack2_1__->X;
    stack1_2__ = stack1_2__ + stack2_2__;
    if (!(stack0_2__ > stack1_2__)) goto IL_0081;
    stack0_0__ = view;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_0__);
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Parent;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Max;
    stack2_2__ = stack2_1__->Y;
    stack1_2__ = stack1_2__ + stack2_2__;
    if (!(stack0_2__ < stack1_2__)) goto IL_0081;
    stack0_0__ = view;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack0_0__);
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Parent;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Min;
    stack2_2__ = stack2_1__->Y;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_1__ = ((float)stack0_2__ > (float)stack1_2__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0081:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LightningRenderer_Edge, "Celeste.LightningRenderer+Edge", IL2C_TYPE_REFERENCE, sizeof(Celeste_LightningRenderer_Edge), System_Object, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightningRenderer_Edge, Parent)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LightningRenderer_Edge, Microsoft_Xna_Framework_Vector2, A)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LightningRenderer_Edge, Microsoft_Xna_Framework_Vector2, B)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LightningRenderer_Edge, Microsoft_Xna_Framework_Vector2, Min)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LightningRenderer_Edge, Microsoft_Xna_Framework_Vector2, Max)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
