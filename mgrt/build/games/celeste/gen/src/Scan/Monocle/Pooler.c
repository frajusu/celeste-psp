// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Pooler

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Pooler

extern /* private */ void Monocle_Pooler_set_Pools__System_Collections_Generic_Dictionary_Type_Queue_Entity__(Monocle_Pooler* this__, System_Collections_Generic_Dictionary_Type_Queue_Entity__* value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Pooler

///////////////////////////////////////
// [3] Monocle.Pooler.get_Pools()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pooler_get_Pools_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Pooler* stack0_0__;
    System_Collections_Generic_Dictionary_Type_Queue_Entity__* stack0_1__;
} Monocle_Pooler_get_Pools_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_Dictionary_Type_Queue_Entity__* Monocle_Pooler_get_Pools(Monocle_Pooler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pooler_get_Pools_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Pools_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Pooler.set_Pools(System.Collections.Generic.Dictionary(Type,Queue(Entity)))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pooler_set_Pools__System_Collections_Generic_Dictionary_Type_Queue_Entity___EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Pooler* stack0_0__;
    System_Collections_Generic_Dictionary_Type_Queue_Entity__* stack1_0__;
} Monocle_Pooler_set_Pools__System_Collections_Generic_Dictionary_Type_Queue_Entity___EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Pooler_set_Pools__System_Collections_Generic_Dictionary_Type_Queue_Entity__(Monocle_Pooler* this__, System_Collections_Generic_Dictionary_Type_Queue_Entity__* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pooler_set_Pools__System_Collections_Generic_Dictionary_Type_Queue_Entity___EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Pools_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Pooler..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pooler__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Pooler* stack0_0__;
    System_Collections_Generic_Dictionary_Type_Queue_Entity__* stack1_0__;
} Monocle_Pooler__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Pooler__ctor(Monocle_Pooler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pooler__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_Type_Queue_Entity__);
    System_Collections_Generic_Dictionary_Type_Queue_Entity____ctor(frame__.stack1_0__);
    Monocle_Pooler_set_Pools__System_Collections_Generic_Dictionary_Type_Queue_Entity__(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Pooler.EntityRemoved(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pooler_EntityRemoved__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* type;
    Monocle_Entity* stack0_0__;
    System_Type* stack0_1__;
    Monocle_Pooler* stack0_2__;
    System_Collections_Generic_Dictionary_Type_Queue_Entity__* stack0_3__;
    System_Collections_Generic_Queue_Entity_* stack0_5__;
    System_Type* stack1_0__;
    Monocle_Entity* stack1_1__;
} Monocle_Pooler_EntityRemoved__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Pooler_EntityRemoved__Monocle_Entity(Monocle_Pooler* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pooler_EntityRemoved__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = entity;
    frame__.stack0_1__ = System_Object_GetType((System_Object*)frame__.stack0_0__);
    frame__.type = frame__.stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Monocle_Pooler_get_Pools(frame__.stack0_2__);
    frame__.stack1_0__ = frame__.type;
    stack0_4__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___ContainsKey__System_Type(frame__.stack0_3__, frame__.stack1_0__);
    if (stack0_4__ == false) goto IL_0027;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Monocle_Pooler_get_Pools(frame__.stack0_2__);
    frame__.stack1_0__ = frame__.type;
    frame__.stack0_5__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___get_Item__System_Type(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack1_1__ = entity;
    System_Collections_Generic_Queue_Entity__Enqueue__Monocle_Entity(frame__.stack0_5__, frame__.stack1_1__);
IL_0027:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Pooler.Clear()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Pooler_Clear_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pooler_Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Pooler* stack0_0__;
    System_Collections_Generic_Dictionary_Type_Queue_Entity__* stack0_1__;
    System_Collections_Generic_Queue_Entity_* stack0_7__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_Dictionary_Type_Queue_Entity___Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE pool_type__;
    const System_Collections_Generic_KeyValuePair_Type_Queue_Entity__* pool_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_Dictionary_Type_Queue_Entity___Enumerator* stack0_2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_KeyValuePair_Type_Queue_Entity__* stack0_5___value_ptr__;
} Monocle_Pooler_Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Pooler_Clear(Monocle_Pooler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_Dictionary_Type_Queue_Entity___Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile System_Collections_Generic_KeyValuePair_Type_Queue_Entity__ pool;
    memset((void*)&pool, 0x00, sizeof pool);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_Type_Queue_Entity___Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_Dictionary_Type_Queue_Entity___Enumerator* stack0_3__;
    bool stack0_4__;
    System_Collections_Generic_KeyValuePair_Type_Queue_Entity__ stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_KeyValuePair_Type_Queue_Entity__* stack0_6__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pooler_Clear_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 4, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_Type_Queue_Entity___Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_Type_Queue_Entity__), NULL, il2c_typeof(System_Collections_Generic_Dictionary_Type_Queue_Entity___Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_Type_Queue_Entity__), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.pool_value_ptr__ = &pool;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0043;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack0_2__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_Pooler_Clear_ExceptionFilter0__)
    {
        goto IL_002a;
    IL_0016:
        stack0_3__ = &local0__;
        stack0_5__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___Enumerator_get_Current(stack0_3__);
        pool = stack0_5__;
        stack0_6__ = &pool;
        frame__.stack0_7__ = System_Collections_Generic_KeyValuePair_Type_Queue_Entity___get_Value(stack0_6__);
        System_Collections_Generic_Queue_Entity__Clear(frame__.stack0_7__);
    IL_002a:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_0016;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_Dictionary_Type_Queue_Entity___Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0043);
    }
    il2c_end_try(nest0);
IL_0043:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Pooler.Log()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pooler_Log_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Pooler_Log_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Pooler_Log(Monocle_Pooler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pooler_Log_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string577__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Pooler.Create(SpeedRing)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pooler_Create_SpeedRing__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Queue_Entity_* local0__;
    Monocle_Pooler* stack0_0__;
    System_Collections_Generic_Dictionary_Type_Queue_Entity__* stack0_1__;
    Celeste_SpeedRing* stack0_3__;
    System_Collections_Generic_Queue_Entity_* stack0_4__;
    Monocle_Entity* stack0_6__;
    System_Type* stack1_1__;
} Monocle_Pooler_Create_SpeedRing__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SpeedRing* Monocle_Pooler_Create_SpeedRing_(Monocle_Pooler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_5__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pooler_Create_SpeedRing__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_SpeedRing);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___ContainsKey__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_001d;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_SpeedRing);
    Celeste_SpeedRing__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_001d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_SpeedRing);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_4__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___get_Item__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.local0__;
    stack0_5__ = System_Collections_Generic_Queue_Entity__get_Count(frame__.stack0_4__);
    if (stack0_5__ != 0) goto IL_0041;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_SpeedRing);
    Celeste_SpeedRing__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0041:
    frame__.stack0_4__ = frame__.local0__;
    frame__.stack0_6__ = System_Collections_Generic_Queue_Entity__Dequeue(frame__.stack0_4__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_6__, Celeste_SpeedRing);
    frame__.stack0_3__ = (Celeste_SpeedRing*)frame__.stack0_3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Pooler.Create(TrailManager+Snapshot)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pooler_Create_TrailManager_Snapshot__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Queue_Entity_* local0__;
    Monocle_Pooler* stack0_0__;
    System_Collections_Generic_Dictionary_Type_Queue_Entity__* stack0_1__;
    Celeste_TrailManager_Snapshot* stack0_3__;
    System_Collections_Generic_Queue_Entity_* stack0_4__;
    Monocle_Entity* stack0_6__;
    System_Type* stack1_1__;
} Monocle_Pooler_Create_TrailManager_Snapshot__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TrailManager_Snapshot* Monocle_Pooler_Create_TrailManager_Snapshot_(Monocle_Pooler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_5__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pooler_Create_TrailManager_Snapshot__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_TrailManager_Snapshot);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___ContainsKey__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_001d;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_TrailManager_Snapshot);
    Celeste_TrailManager_Snapshot__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_001d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_TrailManager_Snapshot);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_4__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___get_Item__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.local0__;
    stack0_5__ = System_Collections_Generic_Queue_Entity__get_Count(frame__.stack0_4__);
    if (stack0_5__ != 0) goto IL_0041;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_TrailManager_Snapshot);
    Celeste_TrailManager_Snapshot__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0041:
    frame__.stack0_4__ = frame__.local0__;
    frame__.stack0_6__ = System_Collections_Generic_Queue_Entity__Dequeue(frame__.stack0_4__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_6__, Celeste_TrailManager_Snapshot);
    frame__.stack0_3__ = (Celeste_TrailManager_Snapshot*)frame__.stack0_3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Pooler.Create(Debris)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pooler_Create_Debris__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Queue_Entity_* local0__;
    Monocle_Pooler* stack0_0__;
    System_Collections_Generic_Dictionary_Type_Queue_Entity__* stack0_1__;
    Celeste_Debris* stack0_3__;
    System_Collections_Generic_Queue_Entity_* stack0_4__;
    Monocle_Entity* stack0_6__;
    System_Type* stack1_1__;
} Monocle_Pooler_Create_Debris__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Debris* Monocle_Pooler_Create_Debris_(Monocle_Pooler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_5__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pooler_Create_Debris__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_Debris);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___ContainsKey__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_001d;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_Debris);
    Celeste_Debris__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_001d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_Debris);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_4__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___get_Item__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.local0__;
    stack0_5__ = System_Collections_Generic_Queue_Entity__get_Count(frame__.stack0_4__);
    if (stack0_5__ != 0) goto IL_0041;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_Debris);
    Celeste_Debris__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0041:
    frame__.stack0_4__ = frame__.local0__;
    frame__.stack0_6__ = System_Collections_Generic_Queue_Entity__Dequeue(frame__.stack0_4__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_6__, Celeste_Debris);
    frame__.stack0_3__ = (Celeste_Debris*)frame__.stack0_3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Pooler.Create(TempleBigEyeballShockwave)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pooler_Create_TempleBigEyeballShockwave__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Queue_Entity_* local0__;
    Monocle_Pooler* stack0_0__;
    System_Collections_Generic_Dictionary_Type_Queue_Entity__* stack0_1__;
    Celeste_TempleBigEyeballShockwave* stack0_3__;
    System_Collections_Generic_Queue_Entity_* stack0_4__;
    Monocle_Entity* stack0_6__;
    System_Type* stack1_1__;
} Monocle_Pooler_Create_TempleBigEyeballShockwave__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TempleBigEyeballShockwave* Monocle_Pooler_Create_TempleBigEyeballShockwave_(Monocle_Pooler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_5__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pooler_Create_TempleBigEyeballShockwave__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_TempleBigEyeballShockwave);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___ContainsKey__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_001d;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_TempleBigEyeballShockwave);
    Celeste_TempleBigEyeballShockwave__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_001d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_TempleBigEyeballShockwave);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_4__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___get_Item__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.local0__;
    stack0_5__ = System_Collections_Generic_Queue_Entity__get_Count(frame__.stack0_4__);
    if (stack0_5__ != 0) goto IL_0041;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_TempleBigEyeballShockwave);
    Celeste_TempleBigEyeballShockwave__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0041:
    frame__.stack0_4__ = frame__.local0__;
    frame__.stack0_6__ = System_Collections_Generic_Queue_Entity__Dequeue(frame__.stack0_4__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_6__, Celeste_TempleBigEyeballShockwave);
    frame__.stack0_3__ = (Celeste_TempleBigEyeballShockwave*)frame__.stack0_3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Pooler.Create(SlashFx)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pooler_Create_SlashFx__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Queue_Entity_* local0__;
    Monocle_Pooler* stack0_0__;
    System_Collections_Generic_Dictionary_Type_Queue_Entity__* stack0_1__;
    Celeste_SlashFx* stack0_3__;
    System_Collections_Generic_Queue_Entity_* stack0_4__;
    Monocle_Entity* stack0_6__;
    System_Type* stack1_1__;
} Monocle_Pooler_Create_SlashFx__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SlashFx* Monocle_Pooler_Create_SlashFx_(Monocle_Pooler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_5__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pooler_Create_SlashFx__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_SlashFx);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___ContainsKey__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_001d;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_SlashFx);
    Celeste_SlashFx__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_001d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_SlashFx);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_4__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___get_Item__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.local0__;
    stack0_5__ = System_Collections_Generic_Queue_Entity__get_Count(frame__.stack0_4__);
    if (stack0_5__ != 0) goto IL_0041;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_SlashFx);
    Celeste_SlashFx__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0041:
    frame__.stack0_4__ = frame__.local0__;
    frame__.stack0_6__ = System_Collections_Generic_Queue_Entity__Dequeue(frame__.stack0_4__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_6__, Celeste_SlashFx);
    frame__.stack0_3__ = (Celeste_SlashFx*)frame__.stack0_3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Pooler.Create(Seeker+RecoverBlast)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pooler_Create_Seeker_RecoverBlast__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Queue_Entity_* local0__;
    Monocle_Pooler* stack0_0__;
    System_Collections_Generic_Dictionary_Type_Queue_Entity__* stack0_1__;
    Celeste_Seeker_RecoverBlast* stack0_3__;
    System_Collections_Generic_Queue_Entity_* stack0_4__;
    Monocle_Entity* stack0_6__;
    System_Type* stack1_1__;
} Monocle_Pooler_Create_Seeker_RecoverBlast__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Seeker_RecoverBlast* Monocle_Pooler_Create_Seeker_RecoverBlast_(Monocle_Pooler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_5__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pooler_Create_Seeker_RecoverBlast__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_Seeker_RecoverBlast);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___ContainsKey__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_001d;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_Seeker_RecoverBlast);
    Celeste_Seeker_RecoverBlast__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_001d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_Seeker_RecoverBlast);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_4__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___get_Item__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.local0__;
    stack0_5__ = System_Collections_Generic_Queue_Entity__get_Count(frame__.stack0_4__);
    if (stack0_5__ != 0) goto IL_0041;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_Seeker_RecoverBlast);
    Celeste_Seeker_RecoverBlast__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0041:
    frame__.stack0_4__ = frame__.local0__;
    frame__.stack0_6__ = System_Collections_Generic_Queue_Entity__Dequeue(frame__.stack0_4__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_6__, Celeste_Seeker_RecoverBlast);
    frame__.stack0_3__ = (Celeste_Seeker_RecoverBlast*)frame__.stack0_3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Pooler.Create(MoveBlock+Debris)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pooler_Create_MoveBlock_Debris__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Queue_Entity_* local0__;
    Monocle_Pooler* stack0_0__;
    System_Collections_Generic_Dictionary_Type_Queue_Entity__* stack0_1__;
    Celeste_MoveBlock_Debris* stack0_3__;
    System_Collections_Generic_Queue_Entity_* stack0_4__;
    Monocle_Entity* stack0_6__;
    System_Type* stack1_1__;
} Monocle_Pooler_Create_MoveBlock_Debris__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_MoveBlock_Debris* Monocle_Pooler_Create_MoveBlock_Debris_(Monocle_Pooler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_5__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pooler_Create_MoveBlock_Debris__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_MoveBlock_Debris);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___ContainsKey__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_001d;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_MoveBlock_Debris);
    Celeste_MoveBlock_Debris__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_001d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_MoveBlock_Debris);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_4__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___get_Item__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.local0__;
    stack0_5__ = System_Collections_Generic_Queue_Entity__get_Count(frame__.stack0_4__);
    if (stack0_5__ != 0) goto IL_0041;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_MoveBlock_Debris);
    Celeste_MoveBlock_Debris__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0041:
    frame__.stack0_4__ = frame__.local0__;
    frame__.stack0_6__ = System_Collections_Generic_Queue_Entity__Dequeue(frame__.stack0_4__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_6__, Celeste_MoveBlock_Debris);
    frame__.stack0_3__ = (Celeste_MoveBlock_Debris*)frame__.stack0_3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Pooler.Create(FinalBossShot)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pooler_Create_FinalBossShot__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Queue_Entity_* local0__;
    Monocle_Pooler* stack0_0__;
    System_Collections_Generic_Dictionary_Type_Queue_Entity__* stack0_1__;
    Celeste_FinalBossShot* stack0_3__;
    System_Collections_Generic_Queue_Entity_* stack0_4__;
    Monocle_Entity* stack0_6__;
    System_Type* stack1_1__;
} Monocle_Pooler_Create_FinalBossShot__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_FinalBossShot* Monocle_Pooler_Create_FinalBossShot_(Monocle_Pooler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_5__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pooler_Create_FinalBossShot__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_FinalBossShot);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___ContainsKey__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_001d;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_FinalBossShot);
    Celeste_FinalBossShot__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_001d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_FinalBossShot);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_4__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___get_Item__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.local0__;
    stack0_5__ = System_Collections_Generic_Queue_Entity__get_Count(frame__.stack0_4__);
    if (stack0_5__ != 0) goto IL_0041;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_FinalBossShot);
    Celeste_FinalBossShot__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0041:
    frame__.stack0_4__ = frame__.local0__;
    frame__.stack0_6__ = System_Collections_Generic_Queue_Entity__Dequeue(frame__.stack0_4__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_6__, Celeste_FinalBossShot);
    frame__.stack0_3__ = (Celeste_FinalBossShot*)frame__.stack0_3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Pooler.Create(FinalBossBeam)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pooler_Create_FinalBossBeam__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Queue_Entity_* local0__;
    Monocle_Pooler* stack0_0__;
    System_Collections_Generic_Dictionary_Type_Queue_Entity__* stack0_1__;
    Celeste_FinalBossBeam* stack0_3__;
    System_Collections_Generic_Queue_Entity_* stack0_4__;
    Monocle_Entity* stack0_6__;
    System_Type* stack1_1__;
} Monocle_Pooler_Create_FinalBossBeam__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_FinalBossBeam* Monocle_Pooler_Create_FinalBossBeam_(Monocle_Pooler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_5__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pooler_Create_FinalBossBeam__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_FinalBossBeam);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___ContainsKey__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_001d;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_FinalBossBeam);
    Celeste_FinalBossBeam__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_001d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_FinalBossBeam);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_4__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___get_Item__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.local0__;
    stack0_5__ = System_Collections_Generic_Queue_Entity__get_Count(frame__.stack0_4__);
    if (stack0_5__ != 0) goto IL_0041;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_FinalBossBeam);
    Celeste_FinalBossBeam__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0041:
    frame__.stack0_4__ = frame__.local0__;
    frame__.stack0_6__ = System_Collections_Generic_Queue_Entity__Dequeue(frame__.stack0_4__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_6__, Celeste_FinalBossBeam);
    frame__.stack0_3__ = (Celeste_FinalBossBeam*)frame__.stack0_3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Pooler.Create(CrystalDebris)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pooler_Create_CrystalDebris__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Queue_Entity_* local0__;
    Monocle_Pooler* stack0_0__;
    System_Collections_Generic_Dictionary_Type_Queue_Entity__* stack0_1__;
    Celeste_CrystalDebris* stack0_3__;
    System_Collections_Generic_Queue_Entity_* stack0_4__;
    Monocle_Entity* stack0_6__;
    System_Type* stack1_1__;
} Monocle_Pooler_Create_CrystalDebris__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_CrystalDebris* Monocle_Pooler_Create_CrystalDebris_(Monocle_Pooler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_5__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pooler_Create_CrystalDebris__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_CrystalDebris);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___ContainsKey__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_001d;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_CrystalDebris);
    Celeste_CrystalDebris__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_001d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_CrystalDebris);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_4__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___get_Item__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.local0__;
    stack0_5__ = System_Collections_Generic_Queue_Entity__get_Count(frame__.stack0_4__);
    if (stack0_5__ != 0) goto IL_0041;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_CrystalDebris);
    Celeste_CrystalDebris__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0041:
    frame__.stack0_4__ = frame__.local0__;
    frame__.stack0_6__ = System_Collections_Generic_Queue_Entity__Dequeue(frame__.stack0_4__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_6__, Celeste_CrystalDebris);
    frame__.stack0_3__ = (Celeste_CrystalDebris*)frame__.stack0_3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Pooler.Create(BounceBlock+RespawnDebris)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pooler_Create_BounceBlock_RespawnDebris__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Queue_Entity_* local0__;
    Monocle_Pooler* stack0_0__;
    System_Collections_Generic_Dictionary_Type_Queue_Entity__* stack0_1__;
    Celeste_BounceBlock_RespawnDebris* stack0_3__;
    System_Collections_Generic_Queue_Entity_* stack0_4__;
    Monocle_Entity* stack0_6__;
    System_Type* stack1_1__;
} Monocle_Pooler_Create_BounceBlock_RespawnDebris__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_BounceBlock_RespawnDebris* Monocle_Pooler_Create_BounceBlock_RespawnDebris_(Monocle_Pooler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_5__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pooler_Create_BounceBlock_RespawnDebris__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_BounceBlock_RespawnDebris);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___ContainsKey__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_001d;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_BounceBlock_RespawnDebris);
    Celeste_BounceBlock_RespawnDebris__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_001d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_BounceBlock_RespawnDebris);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_4__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___get_Item__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.local0__;
    stack0_5__ = System_Collections_Generic_Queue_Entity__get_Count(frame__.stack0_4__);
    if (stack0_5__ != 0) goto IL_0041;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_BounceBlock_RespawnDebris);
    Celeste_BounceBlock_RespawnDebris__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0041:
    frame__.stack0_4__ = frame__.local0__;
    frame__.stack0_6__ = System_Collections_Generic_Queue_Entity__Dequeue(frame__.stack0_4__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_6__, Celeste_BounceBlock_RespawnDebris);
    frame__.stack0_3__ = (Celeste_BounceBlock_RespawnDebris*)frame__.stack0_3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Pooler.Create(BounceBlock+BreakDebris)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Pooler_Create_BounceBlock_BreakDebris__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Queue_Entity_* local0__;
    Monocle_Pooler* stack0_0__;
    System_Collections_Generic_Dictionary_Type_Queue_Entity__* stack0_1__;
    Celeste_BounceBlock_BreakDebris* stack0_3__;
    System_Collections_Generic_Queue_Entity_* stack0_4__;
    Monocle_Entity* stack0_6__;
    System_Type* stack1_1__;
} Monocle_Pooler_Create_BounceBlock_BreakDebris__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_BounceBlock_BreakDebris* Monocle_Pooler_Create_BounceBlock_BreakDebris_(Monocle_Pooler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_5__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Pooler_Create_BounceBlock_BreakDebris__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_BounceBlock_BreakDebris);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___ContainsKey__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_001d;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_BounceBlock_BreakDebris);
    Celeste_BounceBlock_BreakDebris__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_001d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Pooler_get_Pools(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_BounceBlock_BreakDebris);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_4__ = System_Collections_Generic_Dictionary_Type_Queue_Entity___get_Item__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.local0__;
    stack0_5__ = System_Collections_Generic_Queue_Entity__get_Count(frame__.stack0_4__);
    if (stack0_5__ != 0) goto IL_0041;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_BounceBlock_BreakDebris);
    Celeste_BounceBlock_BreakDebris__ctor(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0041:
    frame__.stack0_4__ = frame__.local0__;
    frame__.stack0_6__ = System_Collections_Generic_Queue_Entity__Dequeue(frame__.stack0_4__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_6__, Celeste_BounceBlock_BreakDebris);
    frame__.stack0_3__ = (Celeste_BounceBlock_BreakDebris*)frame__.stack0_3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Pooler, "Monocle.Pooler", IL2C_TYPE_REFERENCE, sizeof(Monocle_Pooler), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Pooler, _Pools_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
