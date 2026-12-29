// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ResortRoofEnding

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ResortRoofEnding

extern /* private */ System_Collections_IEnumerator* Celeste_ResortRoofEnding_WobbleImage__Monocle_Image_System_Single_Celeste_Player_System_Boolean(Celeste_ResortRoofEnding* this__, Monocle_Image* img, float delay, Celeste_Player* player, bool fall);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ResortRoofEnding

///////////////////////////////////////
// [3] Celeste.ResortRoofEnding..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortRoofEnding__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* image;
    Monocle_Image* image3;
    Monocle_Image* image2;
    Celeste_ResortRoofEnding* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Monocle_Image* stack0_3__;
    System_Collections_Generic_List_Image_* stack0_6__;
    System_Random* stack0_7__;
    il2c_arraytype(Monocle_MTexture)* stack1_1__;
    System_Collections_Generic_List_Image_* stack1_2__;
    System_Collections_Generic_List_Coroutine_* stack1_3__;
    Celeste_EntityData* stack1_4__;
    System_String* stack1_6__;
    Monocle_Image* stack1_8__;
    Celeste_ResortRoofEnding* stack1_9__;
    il2c_arraytype(Monocle_MTexture)* stack2_0__;
    Celeste_EntityData* stack2_2__;
    Monocle_Atlas* stack4_0__;
    Monocle_MTexture* stack4_1__;
    System_String* stack5_0__;
} Celeste_ResortRoofEnding__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortRoofEnding__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ResortRoofEnding* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    float stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_3__;
    float stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortRoofEnding__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack1_1__ = il2c_new_array(Monocle_MTexture, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    frame__.stack4_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack5_0__ = Scan_string4354__;
    frame__.stack4_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack4_0__, frame__.stack5_0__);
    il2c_array_item(frame__.stack2_0__, Monocle_MTexture*, stack3_0__) = frame__.stack4_1__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 1;
    frame__.stack4_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack5_0__ = Scan_string4355__;
    frame__.stack4_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack4_0__, frame__.stack5_0__);
    il2c_array_item(frame__.stack2_0__, Monocle_MTexture*, stack3_0__) = frame__.stack4_1__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 2;
    frame__.stack4_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack5_0__ = Scan_string4356__;
    frame__.stack4_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack4_0__, frame__.stack5_0__);
    il2c_array_item(frame__.stack2_0__, Monocle_MTexture*, stack3_0__) = frame__.stack4_1__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 3;
    frame__.stack4_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack5_0__ = Scan_string4357__;
    frame__.stack4_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack4_0__, frame__.stack5_0__);
    il2c_array_item(frame__.stack2_0__, Monocle_MTexture*, stack3_0__) = frame__.stack4_1__;
    frame__.stack0_0__->roofCenters = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Image_);
    System_Collections_Generic_List_Image___ctor(frame__.stack1_2__);
    frame__.stack0_0__->images = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Coroutine_);
    System_Collections_Generic_List_Coroutine___ctor(frame__.stack1_3__);
    frame__.stack0_0__->wobbleRoutines = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = data;
    stack1_5__ = frame__.stack1_4__->Position;
    stack2_1__ = offset;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    frame__.stack2_2__ = data;
    stack2_3__ = frame__.stack2_2__->Width;
    stack2_4__ = (float)stack2_3__;
    stack3_1__ = 2.0f;
    stack4_2__ = 1;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_5__, stack2_4__, stack3_1__, (bool)stack4_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->EnableAssistModeChecks = (bool)stack1_0__;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_6__ = Scan_string4358__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_6__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_3__, frame__.stack0_2__);
    frame__.image = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.image;
    frame__.stack0_3__ = Monocle_Image_CenterOrigin(frame__.stack0_3__);
    frame__.stack0_3__ = frame__.image;
    stack1_7__ = 8.0f;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_7__);
    frame__.stack0_3__ = frame__.image;
    stack1_7__ = 4.0f;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_0117;
IL_00cd:
    frame__.stack0_7__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_9__ = this__;
    frame__.stack1_1__ = frame__.stack1_9__->roofCenters;
    frame__.stack0_2__ = Monocle_Calc_Choose_MTexture___System_Random_System_Array__Monocle_MTexture(frame__.stack0_7__, frame__.stack1_1__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_3__, frame__.stack0_2__);
    frame__.image2 = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.image2;
    frame__.stack0_3__ = Monocle_Image_CenterOrigin(frame__.stack0_3__);
    frame__.stack0_3__ = frame__.image2;
    stack1_0__ = i;
    stack2_3__ = 8;
    stack1_0__ = stack1_0__ + stack2_3__;
    stack1_7__ = (float)stack1_0__;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_7__);
    frame__.stack0_3__ = frame__.image2;
    stack1_7__ = 4.0f;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.image2;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->images;
    frame__.stack1_8__ = frame__.image2;
    System_Collections_Generic_List_Image__Add__Monocle_Image(frame__.stack0_6__, frame__.stack1_8__);
    stack0_4__ = i;
    stack1_0__ = 16;
    stack0_4__ = stack0_4__ + stack1_0__;
    i = stack0_4__;
IL_0117:
    stack0_4__ = i;
    stack0_5__ = (float)stack0_4__;
    frame__.stack1_9__ = this__;
    stack1_7__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_9__);
    if (stack0_5__ < stack1_7__) goto IL_00cd;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_6__ = Scan_string4359__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_6__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_3__, frame__.stack0_2__);
    frame__.image3 = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.image3;
    frame__.stack0_3__ = Monocle_Image_CenterOrigin(frame__.stack0_3__);
    frame__.stack0_3__ = frame__.image3;
    stack1_0__ = i;
    stack2_3__ = 8;
    stack1_0__ = stack1_0__ + stack2_3__;
    stack1_7__ = (float)stack1_0__;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_7__);
    frame__.stack0_3__ = frame__.image3;
    stack1_7__ = 4.0f;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.image3;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->images;
    frame__.stack1_8__ = frame__.image3;
    System_Collections_Generic_List_Image__Add__Monocle_Image(frame__.stack0_6__, frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ResortRoofEnding.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortRoofEnding_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_ResortRoofEnding* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Monocle_Tracker* stack0_5__;
    Celeste_Player* stack0_6__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Celeste_ResortRoofEnding* stack1_2__;
    Celeste_CS03_Ending* stack1_3__;
    Celeste_Player* stack2_0__;
} Celeste_ResortRoofEnding_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortRoofEnding_Awake__Monocle_Scene(Celeste_ResortRoofEnding* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortRoofEnding_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Solid_Awake__Monocle_Scene((Celeste_Solid*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack1_1__ = Scan_string778__;
    stack0_4__ = Celeste_Session_GetFlag__System_String(frame__.stack0_3__, frame__.stack1_1__);
    if (stack0_4__ != false) goto IL_0049;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_0049;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = frame__.entity;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_CS03_Ending);
    Celeste_CS03_Ending__ctor__Celeste_ResortRoofEnding_Celeste_Player(frame__.stack1_3__, frame__.stack1_2__, frame__.stack2_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_3__);
IL_0049:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ResortRoofEnding.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortRoofEnding_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortRoofEnding* stack0_0__;
    Celeste_ResortRoofEnding* stack1_0__;
    Celeste_ResortRoofEnding* stack2_0__;
} Celeste_ResortRoofEnding_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortRoofEnding_Render(Celeste_ResortRoofEnding* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortRoofEnding_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Platform_get_Shake((Celeste_Platform*)frame__.stack2_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Platform_get_Shake((Celeste_Platform*)frame__.stack2_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_0__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ResortRoofEnding.Wobble(Celeste.AngryOshiro,System.Boolean)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ResortRoofEnding_Wobble__Celeste_AngryOshiro_System_Boolean_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_ResortRoofEnding_Wobble__Celeste_AngryOshiro_System_Boolean_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortRoofEnding_Wobble__Celeste_AngryOshiro_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Monocle_Image* image;
    Monocle_Coroutine* coroutine;
    Celeste_ResortRoofEnding* stack0_0__;
    System_Collections_Generic_List_Coroutine_* stack0_1__;
    Monocle_Coroutine* stack0_6__;
    Monocle_Scene* stack0_7__;
    Monocle_Tracker* stack0_8__;
    Celeste_Player* stack0_9__;
    System_Collections_Generic_List_Image_* stack0_10__;
    Monocle_Image* stack0_12__;
    System_Collections_IEnumerator* stack0_13__;
    Monocle_Image* stack1_0__;
    Monocle_Coroutine* stack1_2__;
    Celeste_ResortRoofEnding* stack2_0__;
    Monocle_Image* stack3_0__;
    Celeste_AngryOshiro* stack3_2__;
    Celeste_Player* stack3_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Coroutine__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Image__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Coroutine__Enumerator* stack0_2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_Image__Enumerator* stack0_11___value_ptr__;
} Celeste_ResortRoofEnding_Wobble__Celeste_AngryOshiro_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortRoofEnding_Wobble__Celeste_AngryOshiro_System_Boolean(Celeste_ResortRoofEnding* this__, Celeste_AngryOshiro* ghost, bool fall)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Coroutine__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile System_Collections_Generic_List_Image__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Coroutine__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Coroutine__Enumerator* stack0_3__;
    System_Collections_Generic_List_Image__Enumerator* stack0_4__;
    bool stack0_5__;
    System_Collections_Generic_List_Image__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    int32_t stack1_1__;
    float stack2_1__;
    float stack3_1__;
    bool stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortRoofEnding_Wobble__Celeste_AngryOshiro_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 18, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Coroutine__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Coroutine__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->wobbleRoutines;
    stack0_2__ = System_Collections_Generic_List_Coroutine__GetEnumerator(frame__.stack0_1__);
    local1__ = stack0_2__;
    il2c_try(nest0, Celeste_ResortRoofEnding_Wobble__Celeste_AngryOshiro_System_Boolean_ExceptionFilter0__)
    {
        goto IL_001a;
    IL_000e:
        stack0_3__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Coroutine__Enumerator_get_Current(stack0_3__);
        Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_6__);
    IL_001a:
        stack0_3__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Coroutine__Enumerator_MoveNext(stack0_3__);
        if (stack0_5__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local1__;
        System_Collections_Generic_List_Coroutine__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0033);
    }
    il2c_end_try(nest0);
IL_0033:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->wobbleRoutines;
    System_Collections_Generic_List_Coroutine__Clear(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = Monocle_Scene_get_Tracker(frame__.stack0_7__);
    frame__.stack0_9__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_8__);
    frame__.entity = frame__.stack0_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->images;
    stack0_11__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_10__);
    local2__ = stack0_11__;
    il2c_try(nest0, Celeste_ResortRoofEnding_Wobble__Celeste_AngryOshiro_System_Boolean_ExceptionFilter1__)
    {
        goto IL_00aa;
    IL_005d:
        stack0_4__ = &local2__;
        frame__.stack0_12__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_4__);
        frame__.image = frame__.stack0_12__;
        frame__.stack0_0__ = this__;
        frame__.stack1_0__ = frame__.image;
        frame__.stack2_0__ = this__;
        stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
        frame__.stack3_0__ = frame__.image;
        stack3_1__ = Monocle_GraphicsComponent_get_X((Monocle_GraphicsComponent*)frame__.stack3_0__);
        stack2_1__ = stack2_1__ + stack3_1__;
        frame__.stack3_2__ = ghost;
        stack3_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_2__);
        stack2_1__ = stack2_1__ - stack3_1__;
        stack2_1__ = System_Math_Abs__System_Single(stack2_1__);
        stack3_1__ = 0.001f;
        stack2_1__ = stack2_1__ * stack3_1__;
        frame__.stack3_3__ = frame__.entity;
        stack4_0__ = fall;
        frame__.stack0_13__ = Celeste_ResortRoofEnding_WobbleImage__Monocle_Image_System_Single_Celeste_Player_System_Boolean(frame__.stack0_0__, frame__.stack1_0__, stack2_1__, frame__.stack3_3__, stack4_0__);
        stack1_1__ = 1;
        frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack0_6__, frame__.stack0_13__, (bool)stack1_1__);
        frame__.coroutine = frame__.stack0_6__;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.coroutine;
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
        frame__.stack0_0__ = this__;
        frame__.stack0_1__ = frame__.stack0_0__->wobbleRoutines;
        frame__.stack1_2__ = frame__.coroutine;
        System_Collections_Generic_List_Coroutine__Add__Monocle_Coroutine(frame__.stack0_1__, frame__.stack1_2__);
    IL_00aa:
        stack0_4__ = &local2__;
        stack0_5__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_005d;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local2__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_00c3);
    }
    il2c_end_try(nest0);
IL_00c3:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ResortRoofEnding.WobbleImage(Monocle.Image,System.Single,Celeste.Player,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortRoofEnding_WobbleImage__Monocle_Image_System_Single_Celeste_Player_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortRoofEnding__WobbleImage_d__8* stack0_1__;
    Celeste_ResortRoofEnding__WobbleImage_d__8* stack1_0__;
    Celeste_ResortRoofEnding* stack2_0__;
    Monocle_Image* stack2_1__;
    Celeste_Player* stack2_3__;
} Celeste_ResortRoofEnding_WobbleImage__Monocle_Image_System_Single_Celeste_Player_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_ResortRoofEnding_WobbleImage__Monocle_Image_System_Single_Celeste_Player_System_Boolean(Celeste_ResortRoofEnding* this__, Monocle_Image* img, float delay, Celeste_Player* player, bool fall)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_2__;
    bool stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortRoofEnding_WobbleImage__Monocle_Image_System_Single_Celeste_Player_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_ResortRoofEnding__WobbleImage_d__8);
    Celeste_ResortRoofEnding__WobbleImage_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = img;
    frame__.stack1_0__->img = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = delay;
    frame__.stack1_0__->delay = stack2_2__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_3__ = player;
    frame__.stack1_0__->player = frame__.stack2_3__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_4__ = fall;
    frame__.stack1_0__->fall = stack2_4__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_ResortRoofEnding__WobbleImage_d__8, frame__.stack0_1__));
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ResortRoofEnding_VTABLE_DECL__ Celeste_ResortRoofEnding_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_ResortRoofEnding_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_ResortRoofEnding_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Solid_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ResortRoofEnding_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ResortRoofEnding, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ResortRoofEnding_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ResortRoofEnding, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ResortRoofEnding, "Celeste.ResortRoofEnding", IL2C_TYPE_REFERENCE, sizeof(Celeste_ResortRoofEnding), Celeste_Solid, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortRoofEnding, roofCenters)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortRoofEnding, images)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortRoofEnding, wobbleRoutines)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ResortRoofEnding, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ResortRoofEnding, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ResortRoofEnding

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ResortRoofEnding.<WobbleImage>d__8

extern /* public sealed */ void Celeste_ResortRoofEnding__WobbleImage_d__8__ctor__System_Int32(Celeste_ResortRoofEnding__WobbleImage_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ResortRoofEnding__WobbleImage_d__8_System_IDisposable_Dispose(Celeste_ResortRoofEnding__WobbleImage_d__8* this__);
extern /* private sealed */ System_Object* Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ResortRoofEnding__WobbleImage_d__8* this__);
extern /* private sealed */ void Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_IEnumerator_Reset(Celeste_ResortRoofEnding__WobbleImage_d__8* this__);
extern /* private sealed */ System_Object* Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_IEnumerator_get_Current(Celeste_ResortRoofEnding__WobbleImage_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ResortRoofEnding.<WobbleImage>d__8

///////////////////////////////////////
// [3] Celeste.ResortRoofEnding.<WobbleImage>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortRoofEnding__WobbleImage_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortRoofEnding__WobbleImage_d__8* stack0_0__;
} Celeste_ResortRoofEnding__WobbleImage_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortRoofEnding__WobbleImage_d__8__ctor__System_Int32(Celeste_ResortRoofEnding__WobbleImage_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortRoofEnding__WobbleImage_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.ResortRoofEnding.<WobbleImage>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_ResortRoofEnding__WobbleImage_d__8_System_IDisposable_Dispose(Celeste_ResortRoofEnding__WobbleImage_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.ResortRoofEnding.<WobbleImage>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortRoofEnding__WobbleImage_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortRoofEnding* local1__;
    Celeste_ResortRoofEnding__WobbleImage_d__8* stack0_0__;
    Celeste_ResortRoofEnding* stack0_2__;
    Monocle_Image* stack0_4__;
    Celeste_Player* stack0_6__;
    Celeste_PlayerSprite* stack0_7__;
    System_Random* stack0_9__;
    Monocle_Scene* stack0_10__;
    Celeste_ResortRoofEnding__WobbleImage_d__8* stack1_1__;
    Monocle_Image* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_4__;
    Monocle_Atlas* stack1_5__;
    Monocle_MTexture* stack1_6__;
    System_Random* stack1_7__;
    Celeste_Player* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Monocle_Pooler* stack1_12__;
    Celeste_Debris* stack1_13__;
    System_String* stack2_0__;
    System_Random* stack2_1__;
    Celeste_ResortRoofEnding__WobbleImage_d__8* stack2_4__;
    Celeste_ResortRoofEnding* stack2_6__;
    System_Random* stack3_0__;
    System_String* stack3_1__;
    Celeste_ResortRoofEnding__WobbleImage_d__8* stack3_3__;
    Monocle_Ease_Easer* stack3_4__;
    Monocle_Image* stack3_6__;
    System_String* stack4_0__;
    Celeste_ResortRoofEnding__WobbleImage_d__8* stack4_2__;
    System_Random* stack4_4__;
    System_String* stack5_0__;
    System_String* stack6_0__;
} Celeste_ResortRoofEnding__WobbleImage_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ResortRoofEnding__WobbleImage_d__8_MoveNext(Celeste_ResortRoofEnding__WobbleImage_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t i = 0;
    float num = 0.0f;
    int32_t num2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    float stack0_5__;
    double stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_11__;
    int32_t stack1_0__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    untyped_ptr stack1_10__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    float stack3_2__;
    untyped_ptr stack3_5__;
    Microsoft_Xna_Framework_Vector2 stack3_7__;
    int32_t stack3_8__;
    float stack4_1__;
    int32_t stack4_3__;
    int32_t stack5_1__;
    int32_t stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortRoofEnding__WobbleImage_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 32 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_005c;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0195;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0232;
    if ((uint32_t)stack0_1__ == 4u) goto IL_03e7;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->img;
    stack1_3__ = Monocle_GraphicsComponent_get_Y((Monocle_GraphicsComponent*)frame__.stack1_2__);
    frame__.stack0_0__->_orig_5__2 = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->delay;
    frame__.stack1_4__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_00bc;
IL_0067:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_12__ = Monocle_Engine_get_Pooler();
    frame__.stack1_13__ = Monocle_Pooler_Create_Debris_(frame__.stack1_12__);
    frame__.stack2_6__ = frame__.local1__;
    stack2_5__ = frame__.stack2_6__->Position;
    frame__.stack3_3__ = this__;
    frame__.stack3_6__ = frame__.stack3_3__->img;
    stack3_7__ = frame__.stack3_6__->Position;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_7__);
    stack3_8__ = -4;
    stack4_3__ = i;
    stack5_1__ = 8;
    stack4_3__ = stack4_3__ * stack5_1__;
    stack3_8__ = stack3_8__ + stack4_3__;
    stack3_2__ = (float)stack3_8__;
    frame__.stack4_4__ = *Monocle_Calc_Random_REF__;
    stack5_1__ = 0;
    stack6_1__ = 8;
    stack4_3__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack4_4__, stack5_1__, stack6_1__);
    stack4_1__ = (float)stack4_3__;
    memset(&stack3_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_7__, stack3_2__, stack4_1__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_7__);
    stack3_8__ = 57;
    stack4_3__ = 1;
    frame__.stack1_13__ = Celeste_Debris_Init__Microsoft_Xna_Framework_Vector2_System_Char_System_Boolean(frame__.stack1_13__, stack2_5__, (wchar_t)stack3_8__, (bool)stack4_3__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_13__);
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_00bc:
    stack0_1__ = i;
    stack1_0__ = 2;
    if (stack0_1__ < stack1_0__) goto IL_0067;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->fall;
    if (stack0_3__ != false) goto IL_01a1;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_p_5__3 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 5.0f;
    frame__.stack0_0__->_amount_5__4 = stack1_3__;
IL_00e1:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->_p_5__3;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = 16.0f;
    stack2_2__ = stack2_2__ * stack3_2__;
    stack1_3__ = stack1_3__ + stack2_2__;
    frame__.stack0_0__->_p_5__3 = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->_amount_5__4;
    stack2_2__ = 1.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 5.0f;
    stack3_2__ = stack3_2__ * stack4_1__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_2__, stack3_2__);
    frame__.stack0_0__->_amount_5__4 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_p_5__3;
    stack0_8__ = (double)stack0_5__;
    stack0_8__ = System_Math_Sin__System_Double(stack0_8__);
    stack0_5__ = (float)stack0_8__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->_amount_5__4;
    stack0_5__ = stack0_5__ * stack1_3__;
    num = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->img;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->_orig_5__2;
    stack2_2__ = num;
    stack1_3__ = stack1_3__ + stack2_2__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_4__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    if (frame__.stack0_6__ == NULL) goto IL_0185;
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->img;
    stack1_3__ = Monocle_GraphicsComponent_get_X((Monocle_GraphicsComponent*)frame__.stack1_2__);
    stack0_5__ = stack0_5__ + stack1_3__;
    frame__.stack1_1__ = this__;
    frame__.stack1_9__ = frame__.stack1_1__->player;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_9__);
    stack0_5__ = stack0_5__ - stack1_3__;
    stack0_5__ = System_Math_Abs__System_Single(stack0_5__);
    stack1_3__ = 16.0f;
    if (!(stack0_5__ < stack1_3__)) goto IL_0185;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    frame__.stack0_7__ = frame__.stack0_6__->Sprite;
    stack1_3__ = num;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_7__, stack1_3__);
IL_0185:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0195:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00e1;
IL_01a1:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->fall;
    if (stack0_3__ == false) goto IL_0410;
    goto IL_0239;
IL_01b1:
    frame__.stack0_9__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = 0;
    stack2_3__ = 2;
    stack0_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack0_9__, stack1_0__, stack2_3__);
    num2 = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->img;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->_orig_5__2;
    stack2_3__ = num2;
    stack2_2__ = (float)stack2_3__;
    stack1_3__ = stack1_3__ + stack2_2__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_4__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    if (frame__.stack0_6__ == NULL) goto IL_0219;
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->img;
    stack1_3__ = Monocle_GraphicsComponent_get_X((Monocle_GraphicsComponent*)frame__.stack1_2__);
    stack0_5__ = stack0_5__ + stack1_3__;
    frame__.stack1_1__ = this__;
    frame__.stack1_9__ = frame__.stack1_1__->player;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_9__);
    stack0_5__ = stack0_5__ - stack1_3__;
    stack0_5__ = System_Math_Abs__System_Single(stack0_5__);
    stack1_3__ = 16.0f;
    if (!(stack0_5__ < stack1_3__)) goto IL_0219;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    frame__.stack0_7__ = frame__.stack0_6__->Sprite;
    stack1_0__ = num2;
    stack1_3__ = (float)stack1_0__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_7__, stack1_3__);
IL_0219:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.01f;
    frame__.stack1_11__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0232:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0239:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->BeginFalling;
    if (stack0_3__ == false) goto IL_01b1;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->img;
    frame__.stack1_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string4360__;
    frame__.stack3_0__ = *Monocle_Calc_Random_REF__;
    frame__.stack4_0__ = Scan_string4361__;
    frame__.stack5_0__ = Scan_string4362__;
    frame__.stack6_0__ = Scan_string4363__;
    frame__.stack3_1__ = Monocle_Calc_Choose_String___System_Random_System_String_System_String_System_String(frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__, frame__.stack6_0__);
    frame__.stack2_0__ = System_String_Concat__System_String_System_String(frame__.stack2_0__, frame__.stack3_1__);
    frame__.stack1_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_5__, frame__.stack2_0__);
    frame__.stack0_4__->Texture = frame__.stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Monocle_Calc_Random_REF__;
    stack1_3__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_7__);
    frame__.stack0_0__->_amount_5__4 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = -24.0f;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_2__ = 48.0f;
    stack2_2__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_1__, stack3_2__);
    stack1_3__ = stack1_3__ + stack2_2__;
    frame__.stack0_0__->_p_5__3 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    stack2_2__ = 80.0f;
    frame__.stack3_0__ = *Monocle_Calc_Random_REF__;
    stack4_1__ = 80.0f;
    stack3_2__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack3_0__, stack4_1__);
    stack2_2__ = stack2_2__ + stack3_2__;
    stack1_3__ = stack1_3__ - stack2_2__;
    frame__.stack0_0__->_speedY_5__5 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    stack2_2__ = -1.0f;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_8__, stack1_3__, stack2_2__);
    stack1_3__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_8__);
    frame__.stack0_0__->_up_5__6 = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Monocle_Calc_Random_REF__;
    stack1_3__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_7__);
    frame__.stack0_0__->_off_5__7 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_p2_5__8 = stack1_3__;
    goto IL_0400;
IL_0309:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->img;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack1_8__ = frame__.stack1_2__->Position;
    frame__.stack2_4__ = this__;
    stack2_2__ = frame__.stack2_4__->_p_5__3;
    frame__.stack3_3__ = this__;
    stack3_2__ = frame__.stack3_3__->_speedY_5__5;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_2__, stack3_2__);
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_2__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_5__);
    frame__.stack0_4__->Position = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->img;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack1_3__ = frame__.stack1_2__->Rotation;
    frame__.stack2_4__ = this__;
    stack2_2__ = frame__.stack2_4__->_amount_5__4;
    frame__.stack3_4__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack4_2__ = this__;
    stack4_1__ = frame__.stack4_2__->_p2_5__8;
    stack3_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_4__, stack4_1__);
    stack2_2__ = stack2_2__ * stack3_2__;
    stack1_3__ = stack1_3__ + stack2_2__;
    frame__.stack0_4__->Rotation = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->_p_5__3;
    stack2_2__ = 0.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 200.0f;
    stack3_2__ = stack3_2__ * stack4_1__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_2__, stack3_2__);
    frame__.stack0_0__->_p_5__3 = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->_speedY_5__5;
    stack2_2__ = 600.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = stack2_2__ * stack3_2__;
    stack1_3__ = stack1_3__ + stack2_2__;
    frame__.stack0_0__->_speedY_5__5 = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_3__ = 0.1f;
    frame__.stack2_4__ = this__;
    stack2_2__ = frame__.stack2_4__->_off_5__7;
    stack0_3__ = Monocle_Scene_OnInterval__System_Single_System_Single(frame__.stack0_10__, stack1_3__, stack2_2__);
    if (stack0_3__ == false) goto IL_03d7;
    frame__.stack0_2__ = frame__.local1__;
    stack0_11__ = frame__.stack0_2__->Position;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->img;
    stack1_8__ = frame__.stack1_2__->Position;
    stack0_11__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_11__, stack1_8__);
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->_up_5__6;
    stack2_3__ = 1;
    stack3_5__ = NULL;
    Celeste_Dust_Burst__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Monocle_ParticleType(stack0_11__, stack1_3__, stack2_3__, (Monocle_ParticleType*)stack3_5__);
IL_03d7:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03e7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->_p2_5__8;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack1_3__ = stack1_3__ + stack2_2__;
    frame__.stack0_0__->_p2_5__8 = stack1_3__;
IL_0400:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_p2_5__8;
    stack1_3__ = 4.0f;
    if (stack0_5__ < stack1_3__) goto IL_0309;
IL_0410:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    frame__.stack0_7__ = frame__.stack0_6__->Sprite;
    stack1_3__ = 0.0f;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_7__, stack1_3__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ResortRoofEnding.<WobbleImage>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortRoofEnding__WobbleImage_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ResortRoofEnding__WobbleImage_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ResortRoofEnding.<WobbleImage>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_IEnumerator_Reset(Celeste_ResortRoofEnding__WobbleImage_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ResortRoofEnding.<WobbleImage>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortRoofEnding__WobbleImage_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_IEnumerator_get_Current(Celeste_ResortRoofEnding__WobbleImage_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_ResortRoofEnding__WobbleImage_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ResortRoofEnding__WobbleImage_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_ResortRoofEnding__WobbleImage_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ResortRoofEnding__WobbleImage_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_ResortRoofEnding__WobbleImage_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ResortRoofEnding__WobbleImage_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_ResortRoofEnding__WobbleImage_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ResortRoofEnding__WobbleImage_d__8, "Celeste.ResortRoofEnding+<WobbleImage>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_ResortRoofEnding__WobbleImage_d__8), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortRoofEnding__WobbleImage_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortRoofEnding__WobbleImage_d__8, img)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortRoofEnding__WobbleImage_d__8, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortRoofEnding__WobbleImage_d__8, player)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ResortRoofEnding__WobbleImage_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ResortRoofEnding__WobbleImage_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ResortRoofEnding__WobbleImage_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
