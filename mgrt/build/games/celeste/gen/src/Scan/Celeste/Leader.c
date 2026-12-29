// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Leader

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Leader

extern System_Collections_Generic_List_Strawberry_** Celeste_Leader_storedBerries_HANDLER__(void);
/* private static */ #define Celeste_Leader_storedBerries_REF__ (Celeste_Leader_storedBerries_HANDLER__())

extern System_Collections_Generic_List_Vector2_** Celeste_Leader_storedOffsets_HANDLER__(void);
/* private static */ #define Celeste_Leader_storedOffsets_REF__ (Celeste_Leader_storedOffsets_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Leader_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Leader_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Strawberry_* storedBerries;
    System_Collections_Generic_List_Vector2_* storedOffsets;
} Celeste_Leader_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_Leader_MaxPastPoints = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Leader__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Leader_TYPE_INITIALIZER_INFORMATION__, &Celeste_Leader_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_Leader_MaxPastPoints_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Leader_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Leader__TryIntialize__();
    }
    return &Celeste_Leader_MaxPastPoints;
}

System_Collections_Generic_List_Strawberry_** Celeste_Leader_storedBerries_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Leader_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Leader__TryIntialize__();
    }
    return &Celeste_Leader_STATIC_FIELDS__.storedBerries;
}

System_Collections_Generic_List_Vector2_** Celeste_Leader_storedOffsets_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Leader_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Leader__TryIntialize__();
    }
    return &Celeste_Leader_STATIC_FIELDS__.storedOffsets;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Leader

///////////////////////////////////////
// [3] Celeste.Leader..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Leader__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Leader* stack0_0__;
    System_Collections_Generic_List_Follower_* stack1_0__;
    System_Collections_Generic_List_Vector2_* stack1_1__;
} Celeste_Leader__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Leader__ctor(Celeste_Leader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Leader__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Follower_);
    System_Collections_Generic_List_Follower___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Followers = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack1_1__);
    frame__.stack0_0__->PastPoints = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_2__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Leader..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Leader__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Leader* stack0_0__;
    System_Collections_Generic_List_Follower_* stack1_0__;
    System_Collections_Generic_List_Vector2_* stack1_1__;
} Celeste_Leader__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Leader__ctor__Microsoft_Xna_Framework_Vector2(Celeste_Leader* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Leader__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Follower_);
    System_Collections_Generic_List_Follower___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Followers = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack1_1__);
    frame__.stack0_0__->PastPoints = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_2__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = position;
    frame__.stack0_0__->Position = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Leader.GainFollower(Celeste.Follower)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Leader_GainFollower__Celeste_Follower_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Leader* stack0_0__;
    System_Collections_Generic_List_Follower_* stack0_1__;
    Celeste_Follower* stack0_2__;
    Celeste_Follower* stack1_0__;
    Celeste_Leader* stack1_1__;
} Celeste_Leader_GainFollower__Celeste_Follower_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Leader_GainFollower__Celeste_Follower(Celeste_Leader* this__, Celeste_Follower* follower)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Leader_GainFollower__Celeste_Follower_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Followers;
    frame__.stack1_0__ = follower;
    System_Collections_Generic_List_Follower__Add__Celeste_Follower(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_2__ = follower;
    frame__.stack1_1__ = this__;
    Celeste_Follower_OnGainLeaderUtil__Celeste_Leader(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Leader.LoseFollower(Celeste.Follower)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Leader_LoseFollower__Celeste_Follower_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Leader* stack0_0__;
    System_Collections_Generic_List_Follower_* stack0_1__;
    Celeste_Follower* stack0_3__;
    Celeste_Follower* stack1_0__;
} Celeste_Leader_LoseFollower__Celeste_Follower_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Leader_LoseFollower__Celeste_Follower(Celeste_Leader* this__, Celeste_Follower* follower)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Leader_LoseFollower__Celeste_Follower_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Followers;
    frame__.stack1_0__ = follower;
    stack0_2__ = System_Collections_Generic_List_Follower__Remove__Celeste_Follower(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_3__ = follower;
    Celeste_Follower_OnLoseLeaderUtil(frame__.stack0_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Leader.LoseFollowers()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Leader_LoseFollowers_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Leader_LoseFollowers_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Leader* stack0_0__;
    System_Collections_Generic_List_Follower_* stack0_1__;
    Celeste_Follower* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Follower__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Follower__Enumerator* stack0_2___value_ptr__;
} Celeste_Leader_LoseFollowers_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Leader_LoseFollowers(Celeste_Leader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Follower__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Follower__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Follower__Enumerator* stack0_3__;
    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Leader_LoseFollowers_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Followers;
    stack0_2__ = System_Collections_Generic_List_Follower__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_Leader_LoseFollowers_ExceptionFilter0__)
    {
        goto IL_001a;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Follower__Enumerator_get_Current(stack0_3__);
        Celeste_Follower_OnLoseLeaderUtil(frame__.stack0_5__);
    IL_001a:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Follower__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Follower__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0033);
    }
    il2c_end_try(nest0);
IL_0033:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Followers;
    System_Collections_Generic_List_Follower__Clear(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Leader.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Leader_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Leader_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Follower* follower;
    Celeste_Leader* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Scene* stack0_3__;
    System_Collections_Generic_List_Vector2_* stack0_5__;
    System_Collections_Generic_List_Follower_* stack0_9__;
    Celeste_Follower* stack0_12__;
    Celeste_Leader* stack1_0__;
    System_Collections_Generic_List_Vector2_* stack1_3__;
    Celeste_Follower* stack1_5__;
    Monocle_Entity* stack1_6__;
    Celeste_Follower* stack3_0__;
    Monocle_Entity* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Follower__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const System_Collections_Generic_List_Follower__Enumerator* stack0_10___value_ptr__;
} Celeste_Leader_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Leader_Update(Celeste_Leader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile int32_t num = 0;
    volatile Microsoft_Xna_Framework_Vector2 val2;
    memset((void*)&val2, 0x00, sizeof val2);
    volatile System_Collections_Generic_List_Follower__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile Microsoft_Xna_Framework_Vector2 val3;
    memset((void*)&val3, 0x00, sizeof val3);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    bool stack0_4__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    float stack0_8__;
    System_Collections_Generic_List_Follower__Enumerator stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    System_Collections_Generic_List_Follower__Enumerator* stack0_11__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    int32_t stack1_4__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack3_3__;
    double stack4_0__;
    float stack4_1__;
    float stack5_0__;
    double stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Leader_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->Position;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    val = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    stack1_2__ = 0.02f;
    stack0_4__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_3__, stack1_2__);
    if (stack0_4__ == false) goto IL_008e;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->PastPoints;
    stack0_6__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack0_5__);
    if (stack0_6__ == 0) goto IL_0057;
    stack0_2__ = val;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->PastPoints;
    stack2_0__ = 0;
    stack1_1__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_3__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    val2 = stack0_2__;
    stack0_7__ = &val2;
    stack0_8__ = Microsoft_Xna_Framework_Vector2_Length(stack0_7__);
    stack1_2__ = 3.0f;
    if (!(stack0_8__ >= stack1_2__)) goto IL_008e;
IL_0057:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->PastPoints;
    stack1_4__ = 0;
    stack2_1__ = val;
    System_Collections_Generic_List_Vector2__Insert__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_4__, stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->PastPoints;
    stack0_6__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack0_5__);
    stack1_4__ = 350;
    if (stack0_6__ <= stack1_4__) goto IL_008e;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->PastPoints;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->PastPoints;
    stack1_4__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_3__);
    stack2_0__ = 1;
    stack1_4__ = stack1_4__ - stack2_0__;
    System_Collections_Generic_List_Vector2__RemoveAt__System_Int32(frame__.stack0_5__, stack1_4__);
IL_008e:
    stack0_6__ = 5;
    num = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->Followers;
    stack0_10__ = System_Collections_Generic_List_Follower__GetEnumerator(frame__.stack0_9__);
    local3__ = stack0_10__;
    il2c_try(nest0, Celeste_Leader_Update_ExceptionFilter0__)
    {
        goto IL_0136;
    IL_00a1:
        stack0_11__ = &local3__;
        frame__.stack0_12__ = System_Collections_Generic_List_Follower__Enumerator_get_Current(stack0_11__);
        frame__.follower = frame__.stack0_12__;
        stack0_6__ = num;
        frame__.stack1_0__ = this__;
        frame__.stack1_3__ = frame__.stack1_0__->PastPoints;
        stack1_4__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_3__);
        if (stack0_6__ < stack1_4__) goto IL_00bd;
        il2c_leave(nest0, 0);
    IL_00bd:
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->PastPoints;
        stack1_4__ = num;
        stack0_2__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_5__, stack1_4__);
        val3 = stack0_2__;
        frame__.stack0_12__ = frame__.follower;
        stack0_8__ = frame__.stack0_12__->DelayTimer;
        stack1_2__ = 0.0f;
        if (!(stack0_8__ <= stack1_2__)) goto IL_0132;
        frame__.stack0_12__ = frame__.follower;
        stack0_4__ = frame__.stack0_12__->MoveTowardsLeader;
        if (stack0_4__ == false) goto IL_0132;
        frame__.stack0_12__ = frame__.follower;
        frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_12__);
        frame__.stack1_5__ = frame__.follower;
        frame__.stack1_6__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_5__);
        stack1_1__ = frame__.stack1_6__->Position;
        stack2_1__ = val3;
        frame__.stack3_0__ = frame__.follower;
        frame__.stack3_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack3_0__);
        stack3_2__ = frame__.stack3_1__->Position;
        stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_2__);
        stack3_3__ = 1.0f;
        stack4_0__ = 0.009999999776482582;
        stack5_0__ = Monocle_Engine_get_DeltaTime();
        stack5_1__ = (double)stack5_0__;
        stack4_0__ = System_Math_Pow__System_Double_System_Double(stack4_0__, stack5_1__);
        stack4_1__ = (float)stack4_0__;
        stack3_3__ = stack3_3__ - stack4_1__;
        stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_3__);
        stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
        frame__.stack0_1__->Position = stack1_1__;
    IL_0132:
        stack0_6__ = num;
        stack1_4__ = 5;
        stack0_6__ = stack0_6__ + stack1_4__;
        num = stack0_6__;
    IL_0136:
        stack0_11__ = &local3__;
        stack0_4__ = System_Collections_Generic_List_Follower__Enumerator_MoveNext(stack0_11__);
        if (stack0_4__ != false) goto IL_00a1;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_11__ = &local3__;
        System_Collections_Generic_List_Follower__Enumerator_Dispose(stack0_11__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0152);
    }
    il2c_end_try(nest0);
IL_0152:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Leader.TransferFollowers()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Leader_TransferFollowers_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Follower* follower;
    Celeste_Leader* stack0_1__;
    System_Collections_Generic_List_Follower_* stack0_2__;
    Celeste_Follower* stack0_3__;
    Monocle_Entity* stack0_4__;
    Celeste_Leader* stack1_0__;
    System_Collections_Generic_List_Follower_* stack1_1__;
    Monocle_BitTag* stack1_3__;
    Celeste_Follower* stack1_4__;
} Celeste_Leader_TransferFollowers_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Leader_TransferFollowers(Celeste_Leader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_5__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Leader_TransferFollowers_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0037;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Followers;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_Follower__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    frame__.follower = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.follower;
    frame__.stack0_4__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_3__);
    frame__.stack1_3__ = *Celeste_Tags_Persistent_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_3__);
    stack0_5__ = Monocle_Entity_TagCheck__System_Int32(frame__.stack0_4__, stack1_2__);
    if (stack0_5__ != false) goto IL_0033;
    frame__.stack0_1__ = this__;
    frame__.stack1_4__ = frame__.follower;
    Celeste_Leader_LoseFollower__Celeste_Follower(frame__.stack0_1__, frame__.stack1_4__);
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ - stack1_2__;
    i = stack0_0__;
IL_0033:
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    i = stack0_0__;
IL_0037:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Followers;
    stack1_2__ = System_Collections_Generic_List_Follower__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Leader.StoreStrawberries(Celeste.Leader)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Leader_StoreStrawberries__Celeste_Leader_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Leader_StoreStrawberries__Celeste_Leader_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Leader_StoreStrawberries__Celeste_Leader_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Follower* follower;
    Celeste_Strawberry* storedBerry;
    System_Collections_Generic_List_Strawberry_* stack0_0__;
    System_Collections_Generic_List_Vector2_* stack0_1__;
    Celeste_Leader* stack0_2__;
    System_Collections_Generic_List_Follower_* stack0_3__;
    Celeste_Follower* stack0_8__;
    Monocle_Entity* stack0_9__;
    Celeste_Strawberry* stack0_10__;
    Celeste_Follower* stack1_0__;
    Monocle_Entity* stack1_1__;
    Celeste_Strawberry* stack1_2__;
    Monocle_BitTag* stack1_5__;
    Celeste_Leader* stack2_0__;
    Monocle_Entity* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Follower__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Strawberry__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Follower__Enumerator* stack0_4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_Strawberry__Enumerator* stack0_11___value_ptr__;
} Celeste_Leader_StoreStrawberries__Celeste_Leader_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Leader_StoreStrawberries__Celeste_Leader(Celeste_Leader* leader)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Follower__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile System_Collections_Generic_List_Strawberry__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Follower__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Follower__Enumerator* stack0_5__;
    System_Collections_Generic_List_Strawberry__Enumerator* stack0_6__;
    bool stack0_7__;
    System_Collections_Generic_List_Strawberry__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    untyped_ptr stack1_4__;
    int32_t stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Leader_StoreStrawberries__Celeste_Leader_EXECUTION_FRAME__ frame__ =
        { NULL, 15, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Strawberry__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Strawberry__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Strawberry_);
    System_Collections_Generic_List_Strawberry___ctor(frame__.stack0_0__);
    *Celeste_Leader_storedBerries_REF__ = frame__.stack0_0__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack0_1__);
    *Celeste_Leader_storedOffsets_REF__ = frame__.stack0_1__;
    frame__.stack0_2__ = leader;
    frame__.stack0_3__ = frame__.stack0_2__->Followers;
    stack0_4__ = System_Collections_Generic_List_Follower__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_Leader_StoreStrawberries__Celeste_Leader_ExceptionFilter0__)
    {
        goto IL_0071;
    IL_0022:
        stack0_5__ = &local0__;
        frame__.stack0_8__ = System_Collections_Generic_List_Follower__Enumerator_get_Current(stack0_5__);
        frame__.follower = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.follower;
        frame__.stack0_9__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_8__);
        frame__.stack0_10__ = il2c_isinst(frame__.stack0_9__, Celeste_Strawberry);
        if (frame__.stack0_10__ == NULL) goto IL_0071;
        frame__.stack0_0__ = *Celeste_Leader_storedBerries_REF__;
        frame__.stack1_0__ = frame__.follower;
        frame__.stack1_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
        frame__.stack1_2__ = il2c_isinst(frame__.stack1_1__, Celeste_Strawberry);
        System_Collections_Generic_List_Strawberry__Add__Celeste_Strawberry(frame__.stack0_0__, frame__.stack1_2__);
        frame__.stack0_1__ = *Celeste_Leader_storedOffsets_REF__;
        frame__.stack1_0__ = frame__.follower;
        frame__.stack1_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
        stack1_3__ = frame__.stack1_1__->Position;
        frame__.stack2_0__ = leader;
        frame__.stack2_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_0__);
        stack2_2__ = frame__.stack2_1__->Position;
        stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
        System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_3__);
    IL_0071:
        stack0_5__ = &local0__;
        stack0_7__ = System_Collections_Generic_List_Follower__Enumerator_MoveNext(stack0_5__);
        if (stack0_7__ != false) goto IL_0022;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Follower__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_008a);
    }
    il2c_end_try(nest0);
IL_008a:
    frame__.stack0_0__ = *Celeste_Leader_storedBerries_REF__;
    stack0_11__ = System_Collections_Generic_List_Strawberry__GetEnumerator(frame__.stack0_0__);
    local2__ = stack0_11__;
    il2c_try(nest0, Celeste_Leader_StoreStrawberries__Celeste_Leader_ExceptionFilter1__)
    {
        goto IL_00cd;
    IL_0097:
        stack0_6__ = &local2__;
        frame__.stack0_10__ = System_Collections_Generic_List_Strawberry__Enumerator_get_Current(stack0_6__);
        frame__.storedBerry = frame__.stack0_10__;
        frame__.stack0_2__ = leader;
        frame__.stack0_3__ = frame__.stack0_2__->Followers;
        frame__.stack1_2__ = frame__.storedBerry;
        frame__.stack1_0__ = frame__.stack1_2__->Follower;
        stack0_7__ = System_Collections_Generic_List_Follower__Remove__Celeste_Follower(frame__.stack0_3__, frame__.stack1_0__);
        frame__.stack0_10__ = frame__.storedBerry;
        frame__.stack0_8__ = frame__.stack0_10__->Follower;
        stack1_4__ = NULL;
        frame__.stack0_8__->Leader = (Celeste_Leader*)stack1_4__;
        frame__.stack0_10__ = frame__.storedBerry;
        frame__.stack1_5__ = *Celeste_Tags_Global_REF__;
        stack1_6__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_5__);
        Monocle_Entity_AddTag__System_Int32((Monocle_Entity*)frame__.stack0_10__, stack1_6__);
    IL_00cd:
        stack0_6__ = &local2__;
        stack0_7__ = System_Collections_Generic_List_Strawberry__Enumerator_MoveNext(stack0_6__);
        if (stack0_7__ != false) goto IL_0097;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local2__;
        System_Collections_Generic_List_Strawberry__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_00e6);
    }
    il2c_end_try(nest0);
IL_00e6:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Leader.RestoreStrawberries(Celeste.Leader)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Leader_RestoreStrawberries__Celeste_Leader_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* strawberry;
    Celeste_Leader* stack0_0__;
    System_Collections_Generic_List_Vector2_* stack0_1__;
    System_Collections_Generic_List_Strawberry_* stack0_3__;
    Celeste_Strawberry* stack0_4__;
    System_Collections_Generic_List_Strawberry_* stack1_0__;
    Celeste_Strawberry* stack1_2__;
    Celeste_Follower* stack1_3__;
    Celeste_Leader* stack1_4__;
    Monocle_Entity* stack1_5__;
    Monocle_BitTag* stack1_7__;
    System_Collections_Generic_List_Vector2_* stack2_0__;
} Celeste_Leader_RestoreStrawberries__Celeste_Leader_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Leader_RestoreStrawberries__Celeste_Leader(Celeste_Leader* leader)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Leader_RestoreStrawberries__Celeste_Leader_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = leader;
    frame__.stack0_1__ = frame__.stack0_0__->PastPoints;
    System_Collections_Generic_List_Vector2__Clear(frame__.stack0_1__);
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_005c;
IL_000f:
    frame__.stack0_3__ = *Celeste_Leader_storedBerries_REF__;
    stack1_1__ = i;
    frame__.stack0_4__ = System_Collections_Generic_List_Strawberry__get_Item__System_Int32(frame__.stack0_3__, stack1_1__);
    frame__.strawberry = frame__.stack0_4__;
    frame__.stack0_0__ = leader;
    frame__.stack1_2__ = frame__.strawberry;
    frame__.stack1_3__ = frame__.stack1_2__->Follower;
    Celeste_Leader_GainFollower__Celeste_Follower(frame__.stack0_0__, frame__.stack1_3__);
    frame__.stack0_4__ = frame__.strawberry;
    frame__.stack1_4__ = leader;
    frame__.stack1_5__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_4__);
    stack1_6__ = frame__.stack1_5__->Position;
    frame__.stack2_0__ = *Celeste_Leader_storedOffsets_REF__;
    stack3_0__ = i;
    stack2_1__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack2_0__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_1__);
    frame__.stack0_4__->Position = stack1_6__;
    frame__.stack0_4__ = frame__.strawberry;
    frame__.stack1_7__ = *Celeste_Tags_Global_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_7__);
    Monocle_Entity_RemoveTag__System_Int32((Monocle_Entity*)frame__.stack0_4__, stack1_1__);
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_005c:
    stack0_2__ = i;
    frame__.stack1_0__ = *Celeste_Leader_storedBerries_REF__;
    stack1_1__ = System_Collections_Generic_List_Strawberry__get_Count(frame__.stack1_0__);
    if (stack0_2__ < stack1_1__) goto IL_000f;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Leader_VTABLE_DECL__ Celeste_Leader_VTABLE__ = {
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
    (void (*)(void*))Celeste_Leader_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Leader, "Celeste.Leader", IL2C_TYPE_REFERENCE, sizeof(Celeste_Leader), Monocle_Component, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Leader, Followers)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Leader, PastPoints)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Leader, Microsoft_Xna_Framework_Vector2, Position)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
