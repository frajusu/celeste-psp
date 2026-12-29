// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SeekerBarrier

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SeekerBarrier

///////////////////////////////////////
// [3] Celeste.SeekerBarrier..ctor(Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrier* stack0_0__;
    System_Collections_Generic_List_Vector2_* stack0_3__;
    System_Collections_Generic_List_Vector2_* stack1_0__;
    System_Collections_Generic_List_SeekerBarrier_* stack1_1__;
    il2c_arraytype(System_Single)* stack1_3__;
    Celeste_SeekerBarrier* stack1_5__;
    System_Random* stack1_7__;
    il2c_arraytype(System_Single)* stack2_0__;
    Celeste_SeekerBarrier* stack2_2__;
    System_Random* stack2_3__;
    Celeste_SeekerBarrier* stack3_2__;
} Celeste_SeekerBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_SeekerBarrier* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_6__;
    float stack2_1__;
    System_RuntimeFieldHandle stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack1_0__);
    frame__.stack0_0__->particles = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_SeekerBarrier_);
    System_Collections_Generic_List_SeekerBarrier___ctor(frame__.stack1_1__);
    frame__.stack0_0__->adjacent = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 3;
    frame__.stack1_3__ = il2c_new_array(System_Single, stack1_2__);
    frame__.stack2_0__ = frame__.stack1_3__;
    stack3_0__.size__ = sizeof(Scan_declaredValue12__);
    stack3_0__.field__ = Scan_declaredValue12__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack2_0__, stack3_0__);
    frame__.stack0_0__->speeds = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = position;
    stack2_1__ = width;
    stack3_1__ = height;
    stack4_0__ = 0;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_4__, stack2_1__, stack3_1__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_2__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0082;
IL_0042:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->particles;
    frame__.stack1_7__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_2__ = this__;
    stack2_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_2__);
    stack3_1__ = 1.0f;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack1_6__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_7__, stack2_1__);
    frame__.stack2_3__ = *Monocle_Calc_Random_REF__;
    frame__.stack3_2__ = this__;
    stack3_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_2__);
    stack4_1__ = 1.0f;
    stack3_1__ = stack3_1__ - stack4_1__;
    stack2_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_3__, stack3_1__);
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_6__, stack2_1__);
    System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_4__);
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_0082:
    stack0_1__ = i;
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_5__ = this__;
    stack1_6__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_5__);
    frame__.stack2_2__ = this__;
    stack2_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_2__);
    stack1_6__ = stack1_6__ * stack2_1__;
    stack2_1__ = 16.0f;
    stack1_6__ = stack1_6__ / stack2_1__;
    if (stack0_2__ < stack1_6__) goto IL_0042;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SeekerBarrier..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrier__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrier* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
} Celeste_SeekerBarrier__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerBarrier__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_SeekerBarrier* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerBarrier__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    stack2_2__ = frame__.stack2_1__->Width;
    stack2_3__ = (float)stack2_2__;
    frame__.stack3_0__ = data;
    stack3_1__ = frame__.stack3_0__->Height;
    stack3_2__ = (float)stack3_1__;
    Celeste_SeekerBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack0_0__, stack1_1__, stack2_3__, stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SeekerBarrier.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrier_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrier* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_SeekerBarrierRenderer* stack0_3__;
    Monocle_Scene* stack1_0__;
    Celeste_SeekerBarrier* stack1_1__;
} Celeste_SeekerBarrier_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerBarrier_Added__Monocle_Scene(Celeste_SeekerBarrier* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerBarrier_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_SeekerBarrierRenderer_(frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    Celeste_SeekerBarrierRenderer_Track__Celeste_SeekerBarrier(frame__.stack0_3__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SeekerBarrier.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrier_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrier* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_SeekerBarrierRenderer* stack0_3__;
    Monocle_Scene* stack1_0__;
    Celeste_SeekerBarrier* stack1_1__;
} Celeste_SeekerBarrier_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerBarrier_Removed__Monocle_Scene(Celeste_SeekerBarrier* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerBarrier_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_SeekerBarrierRenderer_(frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    Celeste_SeekerBarrierRenderer_Untrack__Celeste_SeekerBarrier(frame__.stack0_3__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SeekerBarrier.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrier_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrier* stack0_0__;
    il2c_arraytype(System_Single)* stack0_3__;
    System_Collections_Generic_List_Vector2_* stack0_6__;
    Celeste_SeekerBarrier* stack1_0__;
    Celeste_SeekerBarrier* stack2_1__;
    il2c_arraytype(System_Single)* stack2_2__;
} Celeste_SeekerBarrier_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerBarrier_Update(Celeste_SeekerBarrier* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    float height = 0.0f;
    int32_t i = 0;
    int32_t count = 0;
    Microsoft_Xna_Framework_Vector2 value;
    memset(&value, 0x00, sizeof value);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    uintptr_t stack0_4__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    float* stack0_9__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float* stack1_4__;
    double stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerBarrier_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Flashing;
    if (stack0_1__ == false) goto IL_003f;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Flash;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->Flash = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Flash;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ <= stack1_1__)) goto IL_0088;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Flashing = (bool)stack1_2__;
    goto IL_0088;
IL_003f:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->solidifyDelay;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_0060;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->solidifyDelay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->solidifyDelay = stack1_1__;
    goto IL_0088;
IL_0060:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Solidify;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_0088;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Solidify;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->Solidify = stack1_1__;
IL_0088:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->speeds;
    stack0_4__ = (uintptr_t)frame__.stack0_3__->Length;
    stack0_5__ = (int32_t)stack0_4__;
    num = stack0_5__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack0_0__);
    height = stack0_2__;
    stack0_5__ = 0;
    i = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->particles;
    stack0_5__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack0_6__);
    count = stack0_5__;
    goto IL_00fd;
IL_00a8:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->particles;
    stack1_2__ = i;
    stack0_7__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_6__, stack1_2__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->speeds;
    stack3_1__ = i;
    stack4_1__ = num;
    stack3_1__ = stack3_1__ % stack4_1__;
    stack2_0__ = il2c_array_item(frame__.stack2_2__, float, stack3_1__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_3__);
    value = stack0_7__;
    stack0_8__ = &value;
    stack0_9__ = &stack0_8__->Y;
    stack1_4__ = stack0_9__;
    stack1_1__ = *stack1_4__;
    stack2_0__ = height;
    stack3_0__ = 1.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_5__ = il2c_fmod(stack1_1__, stack2_0__);
    *stack0_9__ = (float)stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->particles;
    stack1_2__ = i;
    stack2_3__ = value;
    System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_2__, stack2_3__);
    stack0_5__ = i;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    i = stack0_5__;
IL_00fd:
    stack0_5__ = i;
    stack1_2__ = count;
    if (stack0_5__ < stack1_2__) goto IL_00a8;
    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SeekerBarrier.OnReflectSeeker()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_SeekerBarrier_OnReflectSeeker_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrier_OnReflectSeeker_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrier* item;
    Celeste_SeekerBarrier* stack0_0__;
    Monocle_Scene* stack0_1__;
    System_Collections_Generic_List_SeekerBarrier_* stack0_2__;
    Celeste_SeekerBarrier* stack1_2__;
    Celeste_SeekerBarrier* stack2_0__;
    System_Collections_Generic_List_SeekerBarrier_* stack2_3__;
    Celeste_SeekerBarrier* stack3_1__;
    Celeste_SeekerBarrier* stack4_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_SeekerBarrier__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_SeekerBarrier__Enumerator* stack0_3___value_ptr__;
} Celeste_SeekerBarrier_OnReflectSeeker_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerBarrier_OnReflectSeeker(Celeste_SeekerBarrier* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_SeekerBarrier__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_SeekerBarrier__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_SeekerBarrier__Enumerator* stack0_4__;
    bool stack0_5__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    float stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    float stack3_2__;
    float stack4_1__;
    int32_t stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerBarrier_OnReflectSeeker_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_SeekerBarrier__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_SeekerBarrier__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->Flash = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->Solidify = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->solidifyDelay = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Flashing = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_2__ = this__;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack1_1__ = (int32_t)stack1_0__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    stack2_2__ = (int32_t)stack2_1__;
    stack3_0__ = 2;
    stack2_2__ = stack2_2__ - stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack3_1__);
    stack3_0__ = (int32_t)stack3_2__;
    frame__.stack4_0__ = this__;
    stack4_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_0__);
    stack4_2__ = (int32_t)stack4_1__;
    stack5_0__ = 4;
    stack4_2__ = stack4_2__ + stack5_0__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_3__, stack1_1__, stack2_2__, stack3_0__, stack4_2__);
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->adjacent;
    Monocle_Scene_CollideInto_SeekerBarrier___Microsoft_Xna_Framework_Rectangle_System_Collections_Generic_List_SeekerBarrier_(frame__.stack0_1__, stack1_3__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_2__ = this__;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack1_1__ = (int32_t)stack1_0__;
    stack2_2__ = 2;
    stack1_1__ = stack1_1__ - stack2_2__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    stack2_2__ = (int32_t)stack2_1__;
    frame__.stack3_1__ = this__;
    stack3_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack3_1__);
    stack3_0__ = (int32_t)stack3_2__;
    stack4_2__ = 4;
    stack3_0__ = stack3_0__ + stack4_2__;
    frame__.stack4_0__ = this__;
    stack4_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_0__);
    stack4_2__ = (int32_t)stack4_1__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_3__, stack1_1__, stack2_2__, stack3_0__, stack4_2__);
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->adjacent;
    Monocle_Scene_CollideInto_SeekerBarrier___Microsoft_Xna_Framework_Rectangle_System_Collections_Generic_List_SeekerBarrier_(frame__.stack0_1__, stack1_3__, frame__.stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->adjacent;
    stack0_3__ = System_Collections_Generic_List_SeekerBarrier__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_SeekerBarrier_OnReflectSeeker_ExceptionFilter0__)
    {
        goto IL_00b8;
    IL_00a2:
        stack0_4__ = &local0__;
        frame__.stack0_0__ = System_Collections_Generic_List_SeekerBarrier__Enumerator_get_Current(stack0_4__);
        frame__.item = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.item;
        stack0_5__ = frame__.stack0_0__->Flashing;
        if (stack0_5__ != false) goto IL_00b8;
        frame__.stack0_0__ = frame__.item;
        Celeste_SeekerBarrier_OnReflectSeeker(frame__.stack0_0__);
    IL_00b8:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_SeekerBarrier__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_00a2;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_SeekerBarrier__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00d1);
    }
    il2c_end_try(nest0);
IL_00d1:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->adjacent;
    System_Collections_Generic_List_SeekerBarrier__Clear(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SeekerBarrier.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_SeekerBarrier_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrier_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrier* stack0_1__;
    System_Collections_Generic_List_Vector2_* stack0_2__;
    Monocle_MTexture* stack0_7__;
    Monocle_Collider* stack0_8__;
    Celeste_SeekerBarrier* stack1_1__;
    Celeste_SeekerBarrier* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Vector2__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Vector2__Enumerator* stack0_3___value_ptr__;
} Celeste_SeekerBarrier_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerBarrier_Render(Celeste_SeekerBarrier* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Color color;
    memset((void*)&color, 0x00, sizeof color);
    volatile System_Collections_Generic_List_Vector2__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile Microsoft_Xna_Framework_Vector2 particle;
    memset((void*)&particle, 0x00, sizeof particle);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_0__;
    System_Collections_Generic_List_Vector2__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Vector2__Enumerator* stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_2__;
    Microsoft_Xna_Framework_Color stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerBarrier_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Vector2__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Vector2__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack1_0__ = 0.5f;
    stack0_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_0__, stack1_0__);
    color = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->particles;
    stack0_3__ = System_Collections_Generic_List_Vector2__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_SeekerBarrier_Render_ExceptionFilter0__)
    {
        goto IL_0042;
    IL_001e:
        stack0_4__ = &local1__;
        stack0_6__ = System_Collections_Generic_List_Vector2__Enumerator_get_Current(stack0_4__);
        particle = stack0_6__;
        frame__.stack0_7__ = *Monocle_Draw_Pixel_REF__;
        frame__.stack1_1__ = this__;
        stack1_2__ = frame__.stack1_1__->Position;
        stack2_0__ = particle;
        stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
        stack2_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
        stack3_0__ = color;
        Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_7__, stack1_2__, stack2_0__, stack3_0__);
    IL_0042:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Vector2__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_001e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Vector2__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_005b);
    }
    il2c_end_try(nest0);
IL_005b:
    frame__.stack0_1__ = this__;
    stack0_5__ = frame__.stack0_1__->Flashing;
    if (stack0_5__ == false) goto IL_0088;
    frame__.stack0_1__ = this__;
    frame__.stack0_8__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_1__);
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Flash;
    stack1_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_2__);
    stack2_2__ = 0.5f;
    stack1_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_2__);
    Monocle_Draw_Rect__Monocle_Collider_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_3__);
IL_0088:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SeekerBarrier_VTABLE_DECL__ Celeste_SeekerBarrier_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_SeekerBarrier_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Solid_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_SeekerBarrier_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_SeekerBarrier_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_SeekerBarrier_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SeekerBarrier_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SeekerBarrier, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SeekerBarrier_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SeekerBarrier, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SeekerBarrier, "Celeste.SeekerBarrier", IL2C_TYPE_REFERENCE, sizeof(Celeste_SeekerBarrier), Celeste_Solid, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SeekerBarrier, particles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SeekerBarrier, adjacent)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SeekerBarrier, speeds)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SeekerBarrier, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SeekerBarrier, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
