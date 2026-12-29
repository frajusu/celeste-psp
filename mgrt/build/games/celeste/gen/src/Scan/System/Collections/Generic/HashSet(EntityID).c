// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.Generic.HashSet(EntityID)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.HashSet(EntityID)

extern bool* System_Collections_Generic_HashSet_EntityID__s_itemIsValueType_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_HashSet_EntityID__s_itemIsValueType_REF__ (System_Collections_Generic_HashSet_EntityID__s_itemIsValueType_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.HashSet(EntityID)

static void System_Collections_Generic_HashSet_EntityID___cctor(void);
extern /* private */ int32_t System_Collections_Generic_HashSet_EntityID__FindItemIndex__Celeste_EntityID(System_Collections_Generic_HashSet_EntityID_* this__, Celeste_EntityID item);
extern /* private */ int32_t System_Collections_Generic_HashSet_EntityID__Hash__Celeste_EntityID(System_Collections_Generic_HashSet_EntityID_* this__, Celeste_EntityID item);
extern /* private */ void System_Collections_Generic_HashSet_EntityID__Initialize__System_Int32(System_Collections_Generic_HashSet_EntityID_* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_HashSet_EntityID__Resize(System_Collections_Generic_HashSet_EntityID_* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Collections_Generic_HashSet_EntityID__TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static bool System_Collections_Generic_HashSet_EntityID__s_itemIsValueType = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Collections_Generic_HashSet_EntityID___TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Collections_Generic_HashSet_EntityID__TYPE_INITIALIZER_INFORMATION__, NULL, System_Collections_Generic_HashSet_EntityID___cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

bool* System_Collections_Generic_HashSet_EntityID__s_itemIsValueType_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Collections_Generic_HashSet_EntityID__TYPE_INITIALIZER_INFORMATION__))
    {
        System_Collections_Generic_HashSet_EntityID___TryIntialize__();
    }
    return &System_Collections_Generic_HashSet_EntityID__s_itemIsValueType;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.Generic.HashSet(EntityID)

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID)..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID___cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_EntityID)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const Celeste_EntityID* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const Celeste_EntityID* stack0_1___value_ptr__;
} System_Collections_Generic_HashSet_EntityID___cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_HashSet_EntityID___cctor(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_EntityID local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_EntityID* stack0_0__;
    Celeste_EntityID stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);
    int32_t stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID___cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 2, NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &local0__;
    memset(stack0_0__, 0x00, sizeof(Celeste_EntityID));
    stack0_1__ = local0__;
    frame__.stack0_2__ = il2c_box(&stack0_1__, Celeste_EntityID);
    stack1_0__ = NULL;
    stack0_3__ = (uintptr_t)frame__.stack0_2__ > (uintptr_t)stack1_0__;
    System_Collections_Generic_HashSet_EntityID__s_itemIsValueType = (bool)stack0_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID).get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID__get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_EntityID_* stack0_0__;
    System_Collections_Generic_HashSet_EntityID_* stack1_0__;
} System_Collections_Generic_HashSet_EntityID__get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_HashSet_EntityID__get_Count(System_Collections_Generic_HashSet_EntityID_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID__get_Count_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_count;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_freeCount;
    stack0_1__ = stack0_1__ - stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID).get_IsReadOnly()

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_HashSet_EntityID__get_IsReadOnly(System_Collections_Generic_HashSet_EntityID_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID).Contains(Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID__Contains__Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_EntityID_* stack0_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const Celeste_EntityID* stack1_0___value_ptr__;
} System_Collections_Generic_HashSet_EntityID__Contains__Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_HashSet_EntityID__Contains__Celeste_EntityID(System_Collections_Generic_HashSet_EntityID_* this__, Celeste_EntityID item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_EntityID stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID__Contains__Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = item;
    stack0_1__ = System_Collections_Generic_HashSet_EntityID__FindItemIndex__Celeste_EntityID(frame__.stack0_0__, stack1_0__);
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ < (int32_t)stack1_1__;
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID).System.Collections.Generic.ICollection<T>.Add(Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID__System_Collections_Generic_ICollection_T__Add__Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_EntityID_* stack0_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const Celeste_EntityID* stack1_0___value_ptr__;
} System_Collections_Generic_HashSet_EntityID__System_Collections_Generic_ICollection_T__Add__Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_HashSet_EntityID__System_Collections_Generic_ICollection_T__Add__Celeste_EntityID(System_Collections_Generic_HashSet_EntityID_* this__, Celeste_EntityID item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_EntityID stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID__System_Collections_Generic_ICollection_T__Add__Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = item;
    stack0_1__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID).Remove(Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID__Remove__Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_EntityID_* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_1__;
    il2c_arraytype(System_Collections_Generic_HashSet_EntityID__Entry)* stack0_3__;
    System_Collections_Generic_IEqualityComparer_EntityID_* stack0_5__;
    System_Collections_Generic_HashSet_EntityID_* stack1_1__;
    il2c_arraytype(System_Int32)* stack1_2__;
    il2c_arraytype(System_Collections_Generic_HashSet_EntityID__Entry)* stack1_5__;
    System_Collections_Generic_HashSet_EntityID_* stack2_2__;
    il2c_arraytype(System_Collections_Generic_HashSet_EntityID__Entry)* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const Celeste_EntityID* stack1_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_1___type__;
    const Celeste_EntityID* stack2_1___value_ptr__;
} System_Collections_Generic_HashSet_EntityID__Remove__Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_HashSet_EntityID__Remove__Celeste_EntityID(System_Collections_Generic_HashSet_EntityID_* this__, Celeste_EntityID item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    int32_t local2__ = 0;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    System_Collections_Generic_HashSet_EntityID__Entry* stack0_4__;
    bool stack0_6__;
    Celeste_EntityID* stack0_7__;
    Celeste_EntityID stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    System_Collections_Generic_HashSet_EntityID__Entry* stack1_6__;
    int32_t stack2_0__;
    Celeste_EntityID stack2_1__;
    memset(&stack2_1__, 0, sizeof stack2_1__);
    System_Collections_Generic_HashSet_EntityID__Entry* stack2_4__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID__Remove__Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    frame__.stack2_1___value_ptr__ = &stack2_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_buckets;
    if (frame__.stack0_1__ != NULL) goto IL_000a;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000a:
    frame__.stack0_0__ = this__;
    stack1_0__ = item;
    stack0_2__ = System_Collections_Generic_HashSet_EntityID__Hash__Celeste_EntityID(frame__.stack0_0__, stack1_0__);
    local0__ = stack0_2__;
    stack0_2__ = local0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_buckets;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    stack0_2__ = stack0_2__ % stack1_4__;
    local1__ = stack0_2__;
    stack0_2__ = -1;
    local2__ = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_buckets;
    stack1_4__ = local1__;
    stack0_2__ = il2c_array_item(frame__.stack0_1__, int32_t, stack1_4__);
    stack1_4__ = 1;
    stack0_2__ = stack0_2__ - stack1_4__;
    local3__ = stack0_2__;
    goto IL_0124;
IL_002f:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_4__ = local3__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack1_4__);
    stack0_2__ = stack0_4__->hashCode;
    stack1_4__ = local0__;
    if (stack0_2__ != stack1_4__) goto IL_0110;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_comparer;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->_entries;
    stack2_0__ = local3__;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_5__, System_Collections_Generic_HashSet_EntityID__Entry, stack2_0__);
    stack1_0__ = stack1_6__->value;
    stack2_1__ = item;
    stack0_6__ = frame__.stack0_5__->vptr0__->Equals__Celeste_EntityID_Celeste_EntityID(il2c_adjusted_reference(frame__.stack0_5__), stack1_0__, stack2_1__);
    if (stack0_6__ == false) goto IL_0110;
    stack0_2__ = local2__;
    stack1_4__ = 0;
    if (stack0_2__ >= stack1_4__) goto IL_0089;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_buckets;
    stack1_4__ = local1__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->_entries;
    stack3_0__ = local3__;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack3_0__);
    stack2_0__ = stack2_4__->next;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    il2c_array_item(frame__.stack0_1__, System_Int32, stack1_4__) = stack2_0__;
    goto IL_00ab;
IL_0089:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_4__ = local2__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack1_4__);
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->_entries;
    stack2_0__ = local3__;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_5__, System_Collections_Generic_HashSet_EntityID__Entry, stack2_0__);
    stack1_4__ = stack1_6__->next;
    stack0_4__->next = stack1_4__;
IL_00ab:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_4__ = local3__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack1_4__);
    stack1_4__ = -1;
    stack0_4__->hashCode = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_4__ = local3__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack1_4__);
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->_freeList;
    stack0_4__->next = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_4__ = local3__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack1_4__);
    stack0_7__ = &stack0_4__->value;
    memset(stack0_7__, 0x00, sizeof(Celeste_EntityID));
    frame__.stack0_0__ = this__;
    stack1_4__ = local3__;
    frame__.stack0_0__->_freeList = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->_freeCount;
    stack2_0__ = 1;
    stack1_4__ = stack1_4__ + stack2_0__;
    frame__.stack0_0__->_freeCount = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->_version;
    stack2_0__ = 1;
    stack1_4__ = stack1_4__ + stack2_0__;
    frame__.stack0_0__->_version = stack1_4__;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0110:
    stack0_2__ = local3__;
    local2__ = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_4__ = local3__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack1_4__);
    stack0_2__ = stack0_4__->next;
    local3__ = stack0_2__;
IL_0124:
    stack0_2__ = local3__;
    stack1_4__ = 0;
    if (stack0_2__ >= stack1_4__) goto IL_002f;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID).Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID__Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_EntityID_* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_2__;
    il2c_arraytype(System_Collections_Generic_HashSet_EntityID__Entry)* stack0_3__;
    System_Collections_Generic_HashSet_EntityID_* stack1_1__;
    il2c_arraytype(System_Int32)* stack1_2__;
} System_Collections_Generic_HashSet_EntityID__Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_HashSet_EntityID__Clear(System_Collections_Generic_HashSet_EntityID_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_HashSet_EntityID__Entry* stack0_4__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID__Clear_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_count;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_005d;
    stack0_1__ = 0;
    local0__ = stack0_1__;
    goto IL_001a;
IL_000d:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_buckets;
    stack1_0__ = local0__;
    stack2_0__ = 0;
    il2c_array_item(frame__.stack0_2__, System_Int32, stack1_0__) = stack2_0__;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local0__ = stack0_1__;
IL_001a:
    stack0_1__ = local0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_buckets;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_1__ < stack1_0__) goto IL_000d;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_003f;
IL_0029:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_0__ = local1__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack1_0__);
    memset(stack0_4__, 0x00, sizeof(System_Collections_Generic_HashSet_EntityID__Entry));
    stack0_1__ = local1__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local1__ = stack0_1__;
IL_003f:
    stack0_1__ = local1__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_count;
    if (stack0_1__ < stack1_0__) goto IL_0029;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_count = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->_freeList = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_freeCount = stack1_0__;
IL_005d:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_version;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_version = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID).CopyTo(System.Array<Celeste.EntityID>,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID__CopyTo__System_Array__Celeste_EntityID_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_EntityID)* stack0_1__;
    System_Collections_Generic_HashSet_EntityID_* stack0_3__;
    il2c_arraytype(System_Collections_Generic_HashSet_EntityID__Entry)* stack0_4__;
    System_Collections_Generic_HashSet_EntityID_* stack1_1__;
    System_Collections_Generic_HashSet_EntityID_* stack2_1__;
    il2c_arraytype(System_Collections_Generic_HashSet_EntityID__Entry)* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_4___type__;
    const Celeste_EntityID* stack2_4___value_ptr__;
} System_Collections_Generic_HashSet_EntityID__CopyTo__System_Array__Celeste_EntityID_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_HashSet_EntityID__CopyTo__System_Array__Celeste_EntityID_System_Int32(System_Collections_Generic_HashSet_EntityID_* this__, il2c_arraytype(Celeste_EntityID)* array, int32_t arrayIndex)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uintptr_t stack0_2__;
    System_Collections_Generic_HashSet_EntityID__Entry* stack0_5__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    System_Collections_Generic_HashSet_EntityID__Entry* stack2_3__;
    Celeste_EntityID stack2_4__;
    memset(&stack2_4__, 0, sizeof stack2_4__);
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID__CopyTo__System_Array__Celeste_EntityID_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 1, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack2_4___value_ptr__ = &stack2_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = arrayIndex;
    local1__ = stack0_0__;
    frame__.stack0_1__ = array;
    if (frame__.stack0_1__ != NULL) goto IL_000a;
    System_ThrowHelper_ArgumentNull();
IL_000a:
    stack0_0__ = local1__;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_001b;
    frame__.stack0_1__ = array;
    stack0_2__ = (uintptr_t)frame__.stack0_1__->Length;
    stack0_0__ = (int32_t)stack0_2__;
    stack1_0__ = local1__;
    stack0_0__ = stack0_0__ - stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = System_Collections_Generic_HashSet_EntityID__get_Count(frame__.stack1_1__);
    if (stack0_0__ >= stack1_0__) goto IL_0020;
IL_001b:
    System_ThrowHelper_ArgumentOutOfRange();
IL_0020:
    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_0058;
IL_0024:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->_entries;
    stack1_0__ = local0__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, System_Collections_Generic_HashSet_EntityID__Entry, stack1_0__);
    stack0_0__ = stack0_5__->hashCode;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0054;
    frame__.stack0_1__ = array;
    stack1_0__ = local1__;
    stack2_0__ = stack1_0__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    local1__ = stack2_0__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->_entries;
    stack3_0__ = local0__;
    stack2_3__ = il2c_array_itemptr(frame__.stack2_2__, System_Collections_Generic_HashSet_EntityID__Entry, stack3_0__);
    stack2_4__ = stack2_3__->value;
    il2c_array_item(frame__.stack0_1__, Celeste_EntityID, stack1_0__) = stack2_4__;
IL_0054:
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
IL_0058:
    stack0_0__ = local0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_count;
    if (stack0_0__ < stack1_0__) goto IL_0024;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID).System.Collections.Generic.IEnumerable<T>.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_EntityID_* stack0_0__;
    il2c_boxedtype(System_Collections_Generic_HashSet_EntityID__Enumerator)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_HashSet_EntityID__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_HashSet_EntityID__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_EntityID_* System_Collections_Generic_HashSet_EntityID__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_HashSet_EntityID_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_HashSet_EntityID__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_HashSet_EntityID__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_HashSet_EntityID__Enumerator));
    System_Collections_Generic_HashSet_EntityID__Enumerator__ctor__System_Collections_Generic_HashSet_EntityID_(&stack0_1__, frame__.stack0_0__);
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Collections_Generic_HashSet_EntityID__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_Generic_IEnumerator_EntityID_, sizeof(System_Collections_Generic_HashSet_EntityID__Enumerator), 2, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID).System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_EntityID_* stack0_0__;
    il2c_boxedtype(System_Collections_Generic_HashSet_EntityID__Enumerator)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_HashSet_EntityID__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_HashSet_EntityID__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Collections_Generic_HashSet_EntityID__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_HashSet_EntityID_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_HashSet_EntityID__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_HashSet_EntityID__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_HashSet_EntityID__Enumerator));
    System_Collections_Generic_HashSet_EntityID__Enumerator__ctor__System_Collections_Generic_HashSet_EntityID_(&stack0_1__, frame__.stack0_0__);
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Collections_Generic_HashSet_EntityID__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_IEnumerator, sizeof(System_Collections_Generic_HashSet_EntityID__Enumerator), 0, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID).Add(Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_EntityID_* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_1__;
    il2c_arraytype(System_Collections_Generic_HashSet_EntityID__Entry)* stack0_3__;
    System_Collections_Generic_IEqualityComparer_EntityID_* stack0_5__;
    System_Collections_Generic_HashSet_EntityID_* stack1_2__;
    il2c_arraytype(System_Int32)* stack1_3__;
    il2c_arraytype(System_Collections_Generic_HashSet_EntityID__Entry)* stack1_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Celeste_EntityID* stack1_1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_1___type__;
    const Celeste_EntityID* stack2_1___value_ptr__;
} System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(System_Collections_Generic_HashSet_EntityID_* this__, Celeste_EntityID item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    int32_t local2__ = 0;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    System_Collections_Generic_HashSet_EntityID__Entry* stack0_4__;
    bool stack0_6__;
    int32_t stack1_0__;
    Celeste_EntityID stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);
    uintptr_t stack1_4__;
    System_Collections_Generic_HashSet_EntityID__Entry* stack1_6__;
    int32_t stack2_0__;
    Celeste_EntityID stack2_1__;
    memset(&stack2_1__, 0, sizeof stack2_1__);
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    frame__.stack2_1___value_ptr__ = &stack2_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_buckets;
    if (frame__.stack0_1__ != NULL) goto IL_000f;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    System_Collections_Generic_HashSet_EntityID__Initialize__System_Int32(frame__.stack0_0__, stack1_0__);
IL_000f:
    frame__.stack0_0__ = this__;
    stack1_1__ = item;
    stack0_2__ = System_Collections_Generic_HashSet_EntityID__Hash__Celeste_EntityID(frame__.stack0_0__, stack1_1__);
    local0__ = stack0_2__;
    stack0_2__ = local0__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_buckets;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    stack0_2__ = stack0_2__ % stack1_0__;
    local1__ = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_buckets;
    stack1_0__ = local1__;
    stack0_2__ = il2c_array_item(frame__.stack0_1__, int32_t, stack1_0__);
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ - stack1_0__;
    local3__ = stack0_2__;
    goto IL_0076;
IL_002f:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_0__ = local3__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack1_0__);
    stack0_2__ = stack0_4__->hashCode;
    stack1_0__ = local0__;
    if (stack0_2__ != stack1_0__) goto IL_0064;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_comparer;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->_entries;
    stack2_0__ = local3__;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_5__, System_Collections_Generic_HashSet_EntityID__Entry, stack2_0__);
    stack1_1__ = stack1_6__->value;
    stack2_1__ = item;
    stack0_6__ = frame__.stack0_5__->vptr0__->Equals__Celeste_EntityID_Celeste_EntityID(il2c_adjusted_reference(frame__.stack0_5__), stack1_1__, stack2_1__);
    if (stack0_6__ == false) goto IL_0064;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0064:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_0__ = local3__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack1_0__);
    stack0_2__ = stack0_4__->next;
    local3__ = stack0_2__;
IL_0076:
    stack0_2__ = local3__;
    stack1_0__ = 0;
    if (stack0_2__ >= stack1_0__) goto IL_002f;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_freeCount;
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_00b1;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_freeList;
    local2__ = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->_entries;
    stack2_0__ = local2__;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_5__, System_Collections_Generic_HashSet_EntityID__Entry, stack2_0__);
    stack1_0__ = stack1_6__->next;
    frame__.stack0_0__->_freeList = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->_freeCount;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->_freeCount = stack1_0__;
    goto IL_00e7;
IL_00b1:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_count;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->_entries;
    stack1_4__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    if (stack0_2__ != stack1_0__) goto IL_00d2;
    frame__.stack0_0__ = this__;
    System_Collections_Generic_HashSet_EntityID__Resize(frame__.stack0_0__);
    stack0_2__ = local0__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_buckets;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    stack0_2__ = stack0_2__ % stack1_0__;
    local1__ = stack0_2__;
IL_00d2:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_count;
    local2__ = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->_count;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_count = stack1_0__;
IL_00e7:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_0__ = local2__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack1_0__);
    stack1_0__ = local0__;
    stack0_4__->hashCode = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_0__ = local2__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack1_0__);
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_buckets;
    stack2_0__ = local1__;
    stack1_0__ = il2c_array_item(frame__.stack1_3__, int32_t, stack2_0__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_4__->next = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_0__ = local2__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack1_0__);
    stack1_1__ = item;
    stack0_4__->value = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_buckets;
    stack1_0__ = local1__;
    stack2_0__ = local2__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    il2c_array_item(frame__.stack0_1__, System_Int32, stack1_0__) = stack2_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->_version;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_version = stack1_0__;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID)..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID___ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_EntityID_* stack0_0__;
} System_Collections_Generic_HashSet_EntityID___ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_HashSet_EntityID___ctor(System_Collections_Generic_HashSet_EntityID_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID___ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    System_Collections_Generic_HashSet_EntityID___ctor__System_Collections_Generic_IEqualityComparer_EntityID_(frame__.stack0_0__, (System_Collections_Generic_IEqualityComparer_EntityID_*)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID).GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_EntityID_* stack0_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_HashSet_EntityID__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_HashSet_EntityID__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_HashSet_EntityID__Enumerator System_Collections_Generic_HashSet_EntityID__GetEnumerator(System_Collections_Generic_HashSet_EntityID_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_HashSet_EntityID__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(System_Collections_Generic_HashSet_EntityID__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_HashSet_EntityID__Enumerator));
    System_Collections_Generic_HashSet_EntityID__Enumerator__ctor__System_Collections_Generic_HashSet_EntityID_(&stack0_1__, frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID)..ctor(System.Collections.Generic.IEnumerable(EntityID))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID___ctor__System_Collections_Generic_IEnumerable_EntityID__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_EntityID_* stack0_0__;
    System_Collections_Generic_IEnumerable_EntityID_* stack1_0__;
} System_Collections_Generic_HashSet_EntityID___ctor__System_Collections_Generic_IEnumerable_EntityID__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_HashSet_EntityID___ctor__System_Collections_Generic_IEnumerable_EntityID_(System_Collections_Generic_HashSet_EntityID_* this__, System_Collections_Generic_IEnumerable_EntityID_* collection)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID___ctor__System_Collections_Generic_IEnumerable_EntityID__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = collection;
    stack2_0__ = NULL;
    System_Collections_Generic_HashSet_EntityID___ctor__System_Collections_Generic_IEnumerable_EntityID__System_Collections_Generic_IEqualityComparer_EntityID_(frame__.stack0_0__, frame__.stack1_0__, (System_Collections_Generic_IEqualityComparer_EntityID_*)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID).FindItemIndex(Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID__FindItemIndex__Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_EntityID_* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_1__;
    il2c_arraytype(System_Collections_Generic_HashSet_EntityID__Entry)* stack0_3__;
    System_Collections_Generic_IEqualityComparer_EntityID_* stack0_5__;
    System_Collections_Generic_HashSet_EntityID_* stack1_2__;
    il2c_arraytype(System_Collections_Generic_HashSet_EntityID__Entry)* stack1_3__;
    System_Collections_Generic_HashSet_EntityID_* stack2_0__;
    il2c_arraytype(System_Int32)* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const Celeste_EntityID* stack1_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_4___type__;
    const Celeste_EntityID* stack2_4___value_ptr__;
} System_Collections_Generic_HashSet_EntityID__FindItemIndex__Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_HashSet_EntityID__FindItemIndex__Celeste_EntityID(System_Collections_Generic_HashSet_EntityID_* this__, Celeste_EntityID item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    System_Collections_Generic_HashSet_EntityID__Entry* stack0_4__;
    bool stack0_6__;
    Celeste_EntityID stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);
    int32_t stack1_1__;
    System_Collections_Generic_HashSet_EntityID__Entry* stack1_4__;
    uintptr_t stack2_2__;
    int32_t stack2_3__;
    Celeste_EntityID stack2_4__;
    memset(&stack2_4__, 0, sizeof stack2_4__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID__FindItemIndex__Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    frame__.stack2_4___value_ptr__ = &stack2_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_buckets;
    if (frame__.stack0_1__ != NULL) goto IL_000a;
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000a:
    frame__.stack0_0__ = this__;
    stack1_0__ = item;
    stack0_2__ = System_Collections_Generic_HashSet_EntityID__Hash__Celeste_EntityID(frame__.stack0_0__, stack1_0__);
    local0__ = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_buckets;
    stack1_1__ = local0__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_buckets;
    stack2_2__ = (uintptr_t)frame__.stack2_1__->Length;
    stack2_3__ = (int32_t)stack2_2__;
    stack1_1__ = stack1_1__ % stack2_3__;
    stack0_2__ = il2c_array_item(frame__.stack0_1__, int32_t, stack1_1__);
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ - stack1_1__;
    local1__ = stack0_2__;
    goto IL_006f;
IL_0028:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_1__ = local1__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack1_1__);
    stack0_2__ = stack0_4__->hashCode;
    stack1_1__ = local0__;
    if (stack0_2__ != stack1_1__) goto IL_005d;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_comparer;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_entries;
    stack2_3__ = local1__;
    stack1_4__ = il2c_array_itemptr(frame__.stack1_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack2_3__);
    stack1_0__ = stack1_4__->value;
    stack2_4__ = item;
    stack0_6__ = frame__.stack0_5__->vptr0__->Equals__Celeste_EntityID_Celeste_EntityID(il2c_adjusted_reference(frame__.stack0_5__), stack1_0__, stack2_4__);
    if (stack0_6__ == false) goto IL_005d;
    stack0_2__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_005d:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_1__ = local1__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack1_1__);
    stack0_2__ = stack0_4__->next;
    local1__ = stack0_2__;
IL_006f:
    stack0_2__ = local1__;
    stack1_1__ = 0;
    if (stack0_2__ >= stack1_1__) goto IL_0028;
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID).Hash(Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID__Hash__Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_EntityID)* stack0_2__;
    System_Collections_Generic_HashSet_EntityID_* stack0_4__;
    System_Collections_Generic_IEqualityComparer_EntityID_* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const Celeste_EntityID* stack0_1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const Celeste_EntityID* stack1_0___value_ptr__;
} System_Collections_Generic_HashSet_EntityID__Hash__Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_HashSet_EntityID__Hash__Celeste_EntityID(System_Collections_Generic_HashSet_EntityID_* this__, Celeste_EntityID item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    Celeste_EntityID stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);
    int32_t stack0_3__;
    Celeste_EntityID stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID__Hash__Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *System_Collections_Generic_HashSet_EntityID__s_itemIsValueType_REF__;
    if (stack0_0__ != false) goto IL_0011;
    stack0_1__ = item;
    frame__.stack0_2__ = il2c_box(&stack0_1__, Celeste_EntityID);
    if (frame__.stack0_2__ != NULL) goto IL_0011;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0011:
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->_comparer;
    stack1_0__ = item;
    stack0_3__ = frame__.stack0_5__->vptr0__->GetHashCode__Celeste_EntityID(il2c_adjusted_reference(frame__.stack0_5__), stack1_0__);
    stack1_1__ = 2147483647;
    stack0_3__ = stack0_3__ & stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID).Initialize(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID__Initialize__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_EntityID_* stack0_1__;
    il2c_arraytype(System_Int32)* stack1_1__;
    il2c_arraytype(System_Collections_Generic_HashSet_EntityID__Entry)* stack1_2__;
} System_Collections_Generic_HashSet_EntityID__Initialize__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_HashSet_EntityID__Initialize__System_Int32(System_Collections_Generic_HashSet_EntityID_* this__, int32_t capacity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID__Initialize__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = capacity;
    stack0_0__ = System_Collections_Generic_Primes_Get__System_Int32(stack0_0__);
    local0__ = stack0_0__;
    frame__.stack0_1__ = this__;
    stack1_0__ = local0__;
    frame__.stack1_1__ = il2c_new_array(System_Int32, stack1_0__);
    frame__.stack0_1__->_buckets = frame__.stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_0__ = local0__;
    frame__.stack1_2__ = il2c_new_array(System_Collections_Generic_HashSet_EntityID__Entry, stack1_0__);
    frame__.stack0_1__->_entries = frame__.stack1_2__;
    frame__.stack0_1__ = this__;
    stack1_0__ = -1;
    frame__.stack0_1__->_freeList = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID).Resize()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID__Resize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* local1__;
    il2c_arraytype(System_Collections_Generic_HashSet_EntityID__Entry)* local2__;
    System_Collections_Generic_HashSet_EntityID_* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_2__;
    il2c_arraytype(System_Collections_Generic_HashSet_EntityID__Entry)* stack0_3__;
    System_Collections_Generic_HashSet_EntityID_* stack1_1__;
    il2c_arraytype(System_Int32)* stack1_2__;
    il2c_arraytype(System_Collections_Generic_HashSet_EntityID__Entry)* stack1_3__;
    System_Collections_Generic_HashSet_EntityID_* stack2_0__;
    il2c_arraytype(System_Collections_Generic_HashSet_EntityID__Entry)* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_2___type__;
    const System_Collections_Generic_HashSet_EntityID__Entry* stack2_2___value_ptr__;
} System_Collections_Generic_HashSet_EntityID__Resize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_HashSet_EntityID__Resize(System_Collections_Generic_HashSet_EntityID_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local3__ = 0;
    int32_t local4__ = 0;
    int32_t local5__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_HashSet_EntityID__Entry* stack0_4__;
    int32_t stack1_0__;
    System_Collections_Generic_HashSet_EntityID__Entry stack2_2__;
    memset(&stack2_2__, 0, sizeof stack2_2__);
    int32_t stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID__Resize_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_HashSet_EntityID__Entry), NULL };
    frame__.stack2_2___value_ptr__ = &stack2_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_count;
    stack1_0__ = 2;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack0_1__ = System_Collections_Generic_Primes_Get__System_Int32(stack0_1__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    frame__.stack0_2__ = il2c_new_array(System_Int32, stack0_1__);
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    frame__.stack0_3__ = il2c_new_array(System_Collections_Generic_HashSet_EntityID__Entry, stack0_1__);
    frame__.local2__ = frame__.stack0_3__;
    stack0_1__ = 0;
    local3__ = stack0_1__;
    goto IL_0037;
IL_0020:
    frame__.stack0_3__ = frame__.local2__;
    stack1_0__ = local3__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_entries;
    stack3_0__ = local3__;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, System_Collections_Generic_HashSet_EntityID__Entry, stack3_0__);
    il2c_array_item(frame__.stack0_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack1_0__) = stack2_2__;
    stack0_1__ = local3__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local3__ = stack0_1__;
IL_0037:
    stack0_1__ = local3__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_count;
    if (stack0_1__ < stack1_0__) goto IL_0020;
    stack0_1__ = 0;
    local4__ = stack0_1__;
    goto IL_0087;
IL_0045:
    frame__.stack0_3__ = frame__.local2__;
    stack1_0__ = local4__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack1_0__);
    stack0_1__ = stack0_4__->hashCode;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0081;
    frame__.stack0_3__ = frame__.local2__;
    stack1_0__ = local4__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack1_0__);
    stack0_1__ = stack0_4__->hashCode;
    stack1_0__ = local0__;
    stack0_1__ = stack0_1__ % stack1_0__;
    local5__ = stack0_1__;
    frame__.stack0_3__ = frame__.local2__;
    stack1_0__ = local4__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_HashSet_EntityID__Entry, stack1_0__);
    frame__.stack1_2__ = frame__.local1__;
    stack2_3__ = local5__;
    stack1_0__ = il2c_array_item(frame__.stack1_2__, int32_t, stack2_3__);
    stack2_3__ = 1;
    stack1_0__ = stack1_0__ - stack2_3__;
    stack0_4__->next = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = local5__;
    stack2_3__ = local4__;
    stack3_0__ = 1;
    stack2_3__ = stack2_3__ + stack3_0__;
    il2c_array_item(frame__.stack0_2__, System_Int32, stack1_0__) = stack2_3__;
IL_0081:
    stack0_1__ = local4__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local4__ = stack0_1__;
IL_0087:
    stack0_1__ = local4__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_count;
    if (stack0_1__ < stack1_0__) goto IL_0045;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack0_0__->_buckets = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local2__;
    frame__.stack0_0__->_entries = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID)..ctor(System.Collections.Generic.IEqualityComparer(EntityID))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID___ctor__System_Collections_Generic_IEqualityComparer_EntityID__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEqualityComparer_EntityID_* local0__;
    System_Collections_Generic_HashSet_EntityID_* stack0_0__;
    System_Collections_Generic_IEqualityComparer_EntityID_* stack1_1__;
    System_Collections_Generic_EqualityComparer_EntityID_* stack1_2__;
} System_Collections_Generic_HashSet_EntityID___ctor__System_Collections_Generic_IEqualityComparer_EntityID__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_HashSet_EntityID___ctor__System_Collections_Generic_IEqualityComparer_EntityID_(System_Collections_Generic_HashSet_EntityID_* this__, System_Collections_Generic_IEqualityComparer_EntityID_* comparer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID___ctor__System_Collections_Generic_IEqualityComparer_EntityID__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->_freeList = stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = comparer;
    if (frame__.stack1_1__ != NULL) goto IL_001a;
    frame__.stack1_2__ = System_Collections_Generic_EqualityComparer_EntityID__get_Default();
    frame__.local0__ = il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_EntityID_, System_Collections_Generic_EqualityComparer_EntityID_, frame__.stack1_2__);
    frame__.stack1_1__ = frame__.local0__;
    goto IL_001b;
IL_001a:
    frame__.stack1_1__ = comparer;
IL_001b:
    frame__.stack0_0__->_comparer = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID)..ctor(System.Collections.Generic.IEnumerable(EntityID),System.Collections.Generic.IEqualityComparer(EntityID))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID___ctor__System_Collections_Generic_IEnumerable_EntityID__System_Collections_Generic_IEqualityComparer_EntityID__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_EntityID_* stack0_0__;
    System_Collections_Generic_IEnumerable_EntityID_* stack0_1__;
    System_Collections_Generic_IEqualityComparer_EntityID_* stack1_0__;
    System_Collections_Generic_IEnumerable_EntityID_* stack1_1__;
} System_Collections_Generic_HashSet_EntityID___ctor__System_Collections_Generic_IEnumerable_EntityID__System_Collections_Generic_IEqualityComparer_EntityID__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_HashSet_EntityID___ctor__System_Collections_Generic_IEnumerable_EntityID__System_Collections_Generic_IEqualityComparer_EntityID_(System_Collections_Generic_HashSet_EntityID_* this__, System_Collections_Generic_IEnumerable_EntityID_* collection, System_Collections_Generic_IEqualityComparer_EntityID_* comparer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID___ctor__System_Collections_Generic_IEnumerable_EntityID__System_Collections_Generic_IEqualityComparer_EntityID__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = comparer;
    System_Collections_Generic_HashSet_EntityID___ctor__System_Collections_Generic_IEqualityComparer_EntityID_(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = collection;
    if (frame__.stack0_1__ != NULL) goto IL_000f;
    System_ThrowHelper_ArgumentNull();
IL_000f:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = collection;
    System_Collections_Generic_HashSet_EntityID__UnionWith__System_Collections_Generic_IEnumerable_EntityID_(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.HashSet(EntityID).UnionWith(System.Collections.Generic.IEnumerable(EntityID))

//-------------------
// [3-1] Exception filters:

static int16_t System_Collections_Generic_HashSet_EntityID__UnionWith__System_Collections_Generic_IEnumerable_EntityID__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_HashSet_EntityID__UnionWith__System_Collections_Generic_IEnumerable_EntityID__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_EntityID_* local0__;
    System_Collections_Generic_IEnumerable_EntityID_* stack0_0__;
    System_Collections_Generic_IEnumerator_EntityID_* stack0_1__;
    System_Collections_Generic_HashSet_EntityID_* stack0_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const Celeste_EntityID* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const Celeste_EntityID* stack0_3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const Celeste_EntityID* stack1_0___value_ptr__;
} System_Collections_Generic_HashSet_EntityID__UnionWith__System_Collections_Generic_IEnumerable_EntityID__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_HashSet_EntityID__UnionWith__System_Collections_Generic_IEnumerable_EntityID_(System_Collections_Generic_HashSet_EntityID_* this__, System_Collections_Generic_IEnumerable_EntityID_* other)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_EntityID local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Celeste_EntityID stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    Celeste_EntityID stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_HashSet_EntityID__UnionWith__System_Collections_Generic_IEnumerable_EntityID__EXECUTION_FRAME__ frame__ =
        { NULL, 4, 3, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = other;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    System_ThrowHelper_ArgumentNull();
IL_0008:
    frame__.stack0_0__ = other;
    frame__.stack0_1__ = frame__.stack0_0__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_0__));
    frame__.local0__ = frame__.stack0_1__;
    il2c_try(nest0, System_Collections_Generic_HashSet_EntityID__UnionWith__System_Collections_Generic_IEnumerable_EntityID__ExceptionFilter0__)
    {
        goto IL_0020;
    IL_0011:
        frame__.stack0_1__ = frame__.local0__;
        stack0_3__ = frame__.stack0_1__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_1__));
        local1__ = stack0_3__;
        frame__.stack0_4__ = this__;
        stack1_0__ = local1__;
        stack0_2__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack0_4__, stack1_0__);
    IL_0020:
        frame__.stack0_1__ = frame__.local0__;
        stack0_2__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_1__));
        if (stack0_2__ != false) goto IL_0011;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_1__ = frame__.local0__;
        if (frame__.stack0_1__ == NULL) goto IL_0033;
        frame__.stack0_1__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_1__));
    IL_0033:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0034);
    }
    il2c_end_try(nest0);
IL_0034:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.Collections.Generic.IReadOnlyCollection(EntityID)
System_Collections_Generic_IReadOnlyCollection_EntityID__VTABLE_DECL__ System_Collections_Generic_HashSet_EntityID__System_Collections_Generic_IReadOnlyCollection_EntityID__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_HashSet_EntityID_, System_Collections_Generic_IReadOnlyCollection_EntityID_),
    .get_Count = (int32_t (*)(void*))System_Collections_Generic_HashSet_EntityID__get_Count,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Collections_Generic_HashSet_EntityID__System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_HashSet_EntityID_, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Collections_Generic_HashSet_EntityID__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(EntityID)
System_Collections_Generic_IEnumerable_EntityID__VTABLE_DECL__ System_Collections_Generic_HashSet_EntityID__System_Collections_Generic_IEnumerable_EntityID__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_HashSet_EntityID_, System_Collections_Generic_IEnumerable_EntityID_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_EntityID_* (*)(void*))System_Collections_Generic_HashSet_EntityID__System_Collections_Generic_IEnumerable_T__GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.ICollection(EntityID)
System_Collections_Generic_ICollection_EntityID__VTABLE_DECL__ System_Collections_Generic_HashSet_EntityID__System_Collections_Generic_ICollection_EntityID__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_HashSet_EntityID_, System_Collections_Generic_ICollection_EntityID_),
    .get_Count = (int32_t (*)(void*))System_Collections_Generic_HashSet_EntityID__get_Count,
    .get_IsReadOnly = (bool (*)(void*))System_Collections_Generic_HashSet_EntityID__get_IsReadOnly,
    .Add__Celeste_EntityID = (void (*)(void*, Celeste_EntityID))System_Collections_Generic_HashSet_EntityID__System_Collections_Generic_ICollection_T__Add__Celeste_EntityID,
    .Clear = (void (*)(void*))System_Collections_Generic_HashSet_EntityID__Clear,
    .Contains__Celeste_EntityID = (bool (*)(void*, Celeste_EntityID))System_Collections_Generic_HashSet_EntityID__Contains__Celeste_EntityID,
    .CopyTo__System_Array__Celeste_EntityID_System_Int32 = (void (*)(void*, il2c_arraytype(Celeste_EntityID)*, int32_t))System_Collections_Generic_HashSet_EntityID__CopyTo__System_Array__Celeste_EntityID_System_Int32,
    .Remove__Celeste_EntityID = (bool (*)(void*, Celeste_EntityID))System_Collections_Generic_HashSet_EntityID__Remove__Celeste_EntityID,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_Generic_HashSet_EntityID_, "System.Collections.Generic.HashSet(EntityID)", IL2C_TYPE_REFERENCE, sizeof(System_Collections_Generic_HashSet_EntityID_), System_Object, 3, 4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_HashSet_EntityID_, _buckets)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_HashSet_EntityID_, _entries)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_HashSet_EntityID_, _comparer)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_HashSet_EntityID_, System_Collections_Generic_IReadOnlyCollection_EntityID_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_HashSet_EntityID_, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_HashSet_EntityID_, System_Collections_Generic_IEnumerable_EntityID_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_HashSet_EntityID_, System_Collections_Generic_ICollection_EntityID_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
