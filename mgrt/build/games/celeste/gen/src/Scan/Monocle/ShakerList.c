// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.ShakerList

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.ShakerList

///////////////////////////////////////
// [3] Monocle.ShakerList.get_On()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ShakerList_get_On_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_ShakerList_get_On_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_ShakerList_get_On(Monocle_ShakerList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ShakerList_get_On_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string612__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ShakerList.set_On(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ShakerList_set_On__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_ShakerList_set_On__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ShakerList_set_On__System_Boolean(Monocle_ShakerList* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ShakerList_set_On__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string613__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ShakerList..ctor(System.Int32,System.Boolean,System.Action(Vector2[]))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ShakerList__ctor__System_Int32_System_Boolean_System_Action_Vector2____EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ShakerList* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_2__;
    System_Action_Vector2___* stack1_4__;
} Monocle_ShakerList__ctor__System_Int32_System_Boolean_System_Action_Vector2____EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ShakerList__ctor__System_Int32_System_Boolean_System_Action_Vector2___(Monocle_ShakerList* this__, int32_t length, bool on, System_Action_Vector2___* onShake)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_1__;
    bool stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ShakerList__ctor__System_Int32_System_Boolean_System_Action_Vector2____EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.05f;
    frame__.stack0_0__->Interval = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = length;
    frame__.stack1_2__ = il2c_new_array(Microsoft_Xna_Framework_Vector2, stack1_1__);
    frame__.stack1_2__ = (il2c_arraytype(Microsoft_Xna_Framework_Vector2)*)frame__.stack1_2__;
    frame__.stack0_0__->Values = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = on;
    frame__.stack0_0__->on = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = onShake;
    frame__.stack0_0__->OnShake = frame__.stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ShakerList..ctor(System.Int32,System.Single,System.Boolean,System.Action(Vector2[]))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ShakerList__ctor__System_Int32_System_Single_System_Boolean_System_Action_Vector2____EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_ShakerList__ctor__System_Int32_System_Single_System_Boolean_System_Action_Vector2____EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ShakerList__ctor__System_Int32_System_Single_System_Boolean_System_Action_Vector2___(Monocle_ShakerList* this__, int32_t length, float time, bool removeOnFinish, System_Action_Vector2___* onShake)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ShakerList__ctor__System_Int32_System_Single_System_Boolean_System_Action_Vector2____EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string614__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ShakerList.ShakeFor(System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ShakerList_ShakeFor__System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ShakerList* stack0_0__;
} Monocle_ShakerList_ShakeFor__System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_ShakerList* Monocle_ShakerList_ShakeFor__System_Single_System_Boolean(Monocle_ShakerList* this__, float seconds, bool removeOnFinish)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    bool stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ShakerList_ShakeFor__System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->on = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = seconds;
    frame__.stack0_0__->Timer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = removeOnFinish;
    frame__.stack0_0__->RemoveOnFinish = stack1_2__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ShakerList.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ShakerList_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ShakerList* stack0_0__;
    Monocle_Scene* stack0_4__;
    System_Action_Vector2___* stack0_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_6__;
    Monocle_ShakerList* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_3__;
    System_Random* stack2_2__;
} Monocle_ShakerList_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ShakerList_Update(Monocle_ShakerList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    float stack1_0__;
    int32_t stack1_2__;
    uintptr_t stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ShakerList_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->on;
    if (stack0_1__ == false) goto IL_008d;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Timer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_008d;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->Timer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Timer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ <= stack1_0__)) goto IL_008d;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->on = (bool)stack1_2__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_005a;
IL_0045:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Values;
    stack1_2__ = i;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    il2c_array_item(frame__.stack0_6__, Microsoft_Xna_Framework_Vector2, stack1_2__) = stack2_1__;
    stack0_3__ = i;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    i = stack0_3__;
IL_005a:
    stack0_3__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->Values;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_2__ = (int32_t)stack1_4__;
    if (stack0_3__ < stack1_2__) goto IL_0045;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->OnShake;
    if (frame__.stack0_5__ == NULL) goto IL_007e;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->OnShake;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->Values;
    System_Action_Vector2____Invoke__System_Array__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, frame__.stack1_3__);
IL_007e:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->RemoveOnFinish;
    if (stack0_1__ == false) goto IL_008c;
    frame__.stack0_0__ = this__;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_0__);
IL_008c:
    il2c_return_unlink(&frame__);
IL_008d:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->on;
    if (stack0_1__ == false) goto IL_00ea;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Interval;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_4__, stack1_0__);
    if (stack0_1__ == false) goto IL_00ea;
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_00c6;
IL_00ac:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Values;
    stack1_2__ = j;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = Monocle_Calc_ShakeVector__System_Random(frame__.stack2_2__);
    il2c_array_item(frame__.stack0_6__, Microsoft_Xna_Framework_Vector2, stack1_2__) = stack2_1__;
    stack0_3__ = j;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    j = stack0_3__;
IL_00c6:
    stack0_3__ = j;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->Values;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_2__ = (int32_t)stack1_4__;
    if (stack0_3__ < stack1_2__) goto IL_00ac;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->OnShake;
    if (frame__.stack0_5__ == NULL) goto IL_00ea;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->OnShake;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->Values;
    System_Action_Vector2____Invoke__System_Array__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, frame__.stack1_3__);
IL_00ea:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_ShakerList_VTABLE_DECL__ Monocle_ShakerList_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_ShakerList_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_ShakerList, "Monocle.ShakerList", IL2C_TYPE_REFERENCE, sizeof(Monocle_ShakerList), Monocle_Component, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_ShakerList, Values)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_ShakerList, OnShake)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
