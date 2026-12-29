// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CoreMessage

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CoreMessage

///////////////////////////////////////
// [3] Celeste.CoreMessage..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CoreMessage__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* array;
    Celeste_CoreMessage* stack0_0__;
    System_String* stack0_1__;
    il2c_arraytype(System_String)* stack0_2__;
    Celeste_EntityData* stack1_0__;
    Monocle_BitTag* stack1_2__;
    il2c_arraytype(System_Char)* stack1_5__;
    il2c_arraytype(System_String)* stack1_6__;
    System_String* stack1_7__;
    il2c_arraytype(System_Char)* stack2_1__;
    Celeste_EntityData* stack2_3__;
    System_String* stack3_1__;
} Celeste_CoreMessage__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CoreMessage__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_CoreMessage* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_3__;
    untyped_ptr stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CoreMessage__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_HUD_REF__;
    stack1_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_1__ = Scan_string2109__;
    stack1_4__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_4__);
    stack1_3__ = 2;
    frame__.stack1_5__ = il2c_new_array(System_Char, stack1_3__);
    frame__.stack2_1__ = frame__.stack1_5__;
    stack3_0__ = 0;
    stack4_0__ = 10;
    il2c_array_item(frame__.stack2_1__, System_Char, stack3_0__) = (wchar_t)stack4_0__;
    frame__.stack2_1__ = frame__.stack1_5__;
    stack3_0__ = 1;
    stack4_0__ = 13;
    il2c_array_item(frame__.stack2_1__, System_Char, stack3_0__) = (wchar_t)stack4_0__;
    stack2_2__ = 1;
    frame__.stack0_2__ = System_String_Split__System_Array__System_Char_System_StringSplitOptions(frame__.stack0_1__, frame__.stack1_5__, (System_StringSplitOptions)stack2_2__);
    frame__.array = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.array;
    frame__.stack2_3__ = data;
    frame__.stack3_1__ = Scan_string2110__;
    stack4_0__ = 0;
    stack2_2__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack2_3__, frame__.stack3_1__, stack4_0__);
    frame__.stack1_7__ = il2c_array_item(frame__.stack1_6__, System_String*, stack2_2__);
    frame__.stack0_0__->text = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CoreMessage.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CoreMessage_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_CoreMessage* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_Ease_Easer* stack1_0__;
    Celeste_CoreMessage* stack2_0__;
    Celeste_Player* stack3_0__;
} Celeste_CoreMessage_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CoreMessage_Update(Celeste_CoreMessage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_1__;
    float stack3_1__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CoreMessage_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_004f;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = frame__.entity;
    stack3_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_0__);
    stack2_1__ = stack2_1__ - stack3_1__;
    stack2_1__ = System_Math_Abs__System_Single(stack2_1__);
    stack3_1__ = 0.0f;
    stack4_0__ = 128.0f;
    stack5_0__ = 1.0f;
    stack6_0__ = 0.0f;
    stack2_1__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack2_1__, stack3_1__, stack4_0__, stack5_0__, stack6_0__);
    stack1_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_0__, stack2_1__);
    frame__.stack0_0__->alpha = stack1_1__;
IL_004f:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CoreMessage.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CoreMessage_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CoreMessage* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    Celeste_SaveData* stack0_5__;
    System_String* stack0_9__;
    Celeste_CoreMessage* stack1_2__;
    Celeste_CoreMessage* stack5_0__;
} Celeste_CoreMessage_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CoreMessage_Render(Celeste_CoreMessage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Celeste_Assists* stack0_6__;
    bool stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CoreMessage_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    stack0_4__ = Monocle_Camera_get_Position(frame__.stack0_3__);
    position = stack0_4__;
    stack0_4__ = position;
    stack1_0__ = 160.0f;
    stack2_0__ = 90.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_1__);
    val = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Position;
    stack1_1__ = position;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_1__);
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->Position;
    stack2_1__ = val;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack2_0__ = 0.2f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_1__);
    stack1_0__ = 6.0f;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_0__);
    val2 = stack0_4__;
    frame__.stack0_5__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_5__ == NULL) goto IL_0089;
    frame__.stack0_5__ = *Celeste_SaveData_Instance_REF__;
    stack0_6__ = &frame__.stack0_5__->Assists;
    stack0_7__ = stack0_6__->MirrorMode;
    if (stack0_7__ == false) goto IL_0089;
    stack0_8__ = &val2;
    stack1_0__ = 1920.0f;
    stack2_1__ = val2;
    stack2_0__ = stack2_1__.X;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_8__->X = stack1_0__;
IL_0089:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->text;
    stack1_1__ = val2;
    stack2_0__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = 1.25f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_0__);
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->alpha;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_1__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_9__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CoreMessage_VTABLE_DECL__ Celeste_CoreMessage_VTABLE__ = {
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
    (void (*)(void*))Celeste_CoreMessage_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CoreMessage_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CoreMessage_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CoreMessage, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CoreMessage_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CoreMessage, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CoreMessage, "Celeste.CoreMessage", IL2C_TYPE_REFERENCE, sizeof(Celeste_CoreMessage), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CoreMessage, text)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CoreMessage, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CoreMessage, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
