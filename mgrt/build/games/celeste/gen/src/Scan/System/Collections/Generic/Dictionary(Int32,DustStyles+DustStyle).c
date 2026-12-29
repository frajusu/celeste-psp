// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle)

extern bool* System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__s_keyIsValueType_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__s_keyIsValueType_REF__ (System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__s_keyIsValueType_HANDLER__())

extern il2c_arraytype(System_Int32)** System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__s_primes_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__s_primes_REF__ (System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__s_primes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle)

static void System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle___cctor(void);
extern /* private */ int32_t System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__FindEntry__System_Int32(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__, int32_t key);
extern /* private */ void System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Insert__System_Int32_Celeste_DustStyles_DustStyle_System_Boolean(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__, int32_t key, Celeste_DustStyles_DustStyle value, bool add);
extern /* private */ void System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Initialize__System_Int32(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Resize(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__);
extern /* private static */ int32_t System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__GetPrime__System_Int32(int32_t min);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* s_primes;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static bool System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__s_keyIsValueType = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle___TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__TYPE_INITIALIZER_INFORMATION__, &System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__STATIC_FIELDS__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle___cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

bool* System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__s_keyIsValueType_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__TYPE_INITIALIZER_INFORMATION__))
    {
        System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle___TryIntialize__();
    }
    return &System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__s_keyIsValueType;
}

il2c_arraytype(System_Int32)** System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__s_primes_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__TYPE_INITIALIZER_INFORMATION__))
    {
        System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle___TryIntialize__();
    }
    return &System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__STATIC_FIELDS__.s_primes;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle)

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle)..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle___cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(System_Int32)* stack0_2__;
    il2c_arraytype(System_Int32)* stack0_3__;
    il2c_arraytype(System_Int32)* stack1_1__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle___cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle___cctor(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t* stack0_0__;
    int32_t stack0_1__;
    untyped_ptr stack1_0__;
    System_RuntimeFieldHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle___cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &local0__;
    memset(stack0_0__, 0x00, sizeof(System_Int32));
    stack0_1__ = local0__;
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Int32);
    stack1_0__ = NULL;
    stack0_1__ = (uintptr_t)frame__.stack0_2__ > (uintptr_t)stack1_0__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__s_keyIsValueType = (bool)stack0_1__;
    stack0_1__ = 48;
    frame__.stack0_3__ = il2c_new_array(System_Int32, stack0_1__);
    frame__.stack1_1__ = frame__.stack0_3__;
    stack2_0__.size__ = sizeof(Scan_declaredValue22__);
    stack2_0__.field__ = Scan_declaredValue22__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack1_1__, stack2_0__);
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__STATIC_FIELDS__.s_primes = frame__.stack0_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_0__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack1_0__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Count(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Count_EXECUTION_FRAME__ frame__ =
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
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_0__;
    System_String* stack0_2__;
    System_Collections_Generic_KeyNotFoundException* stack0_3__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack0_4__;
    System_String* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const Celeste_DustStyles_DustStyle* stack0_6___value_ptr__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DustStyles_DustStyle System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Item__System_Int32(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__, int32_t key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack0_5__;
    Celeste_DustStyles_DustStyle stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    int32_t stack1_0__;
    int32_t* stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 1, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL };
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = key;
    stack0_1__ = System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__FindEntry__System_Int32(frame__.stack0_0__, stack1_0__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_0029;
    frame__.stack0_2__ = Scan_string645__;
    stack1_1__ = &key;
    frame__.stack1_2__ = System_Int32_ToString(stack1_1__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Collections_Generic_KeyNotFoundException);
    System_Collections_Generic_KeyNotFoundException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0029:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_entries;
    stack1_0__ = local0__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    stack0_6__ = stack0_5__->value;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).set_Item(System.Int32,Celeste.DustStyles.DustStyle)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__set_Item__System_Int32_Celeste_DustStyles_DustStyle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_0___type__;
    const Celeste_DustStyles_DustStyle* stack2_0___value_ptr__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__set_Item__System_Int32_Celeste_DustStyles_DustStyle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__set_Item__System_Int32_Celeste_DustStyles_DustStyle(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__, int32_t key, Celeste_DustStyles_DustStyle value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Celeste_DustStyles_DustStyle stack2_0__;
    memset(&stack2_0__, 0, sizeof stack2_0__);
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__set_Item__System_Int32_Celeste_DustStyles_DustStyle_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL };
    frame__.stack2_0___value_ptr__ = &stack2_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = key;
    stack2_0__ = value;
    stack3_0__ = 0;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Insert__System_Int32_Celeste_DustStyles_DustStyle_System_Boolean(frame__.stack0_0__, stack1_0__, stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).Add(System.Int32,Celeste.DustStyles.DustStyle)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Add__System_Int32_Celeste_DustStyles_DustStyle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_0___type__;
    const Celeste_DustStyles_DustStyle* stack2_0___value_ptr__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Add__System_Int32_Celeste_DustStyles_DustStyle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Add__System_Int32_Celeste_DustStyles_DustStyle(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__, int32_t key, Celeste_DustStyles_DustStyle value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Celeste_DustStyles_DustStyle stack2_0__;
    memset(&stack2_0__, 0, sizeof stack2_0__);
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Add__System_Int32_Celeste_DustStyles_DustStyle_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL };
    frame__.stack2_0___value_ptr__ = &stack2_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = key;
    stack2_0__ = value;
    stack3_0__ = 1;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Insert__System_Int32_Celeste_DustStyles_DustStyle_System_Boolean(frame__.stack0_0__, stack1_0__, stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).ContainsKey(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__ContainsKey__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_0__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__ContainsKey__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__ContainsKey__System_Int32(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__, int32_t key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__ContainsKey__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = key;
    stack0_1__ = System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__FindEntry__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 0;
    stack0_1__ = (int32_t)stack0_1__ < (int32_t)stack1_0__;
    stack1_0__ = 0;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).get_IsReadOnly()

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_IsReadOnly(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__)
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
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).get_Keys()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Keys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Int32_* local0__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_0__;
    System_Collections_Generic_List_Int32_* stack0_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack0_3__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack1_0__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack1_2__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Keys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_ICollection_Int32_* System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Keys(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack0_4__;
    int32_t stack1_1__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Keys_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Count(frame__.stack0_0__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Int32_);
    System_Collections_Generic_List_Int32___ctor__System_Int32(frame__.stack0_2__, stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_003f;
IL_0010:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_1__ = local1__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_1__);
    stack0_1__ = stack0_4__->hashCode;
    stack1_1__ = 0;
    if (stack0_1__ < stack1_1__) goto IL_003b;
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->_entries;
    stack2_0__ = local1__;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack2_0__);
    stack1_1__ = stack1_3__->key;
    System_Collections_Generic_List_Int32__Add__System_Int32(frame__.stack0_2__, stack1_1__);
IL_003b:
    stack0_1__ = local1__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local1__ = stack0_1__;
IL_003f:
    stack0_1__ = local1__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_count;
    if (stack0_1__ < stack1_1__) goto IL_0010;
    frame__.stack0_2__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_Generic_ICollection_Int32_, System_Collections_Generic_List_Int32_, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).get_Values()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Values_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_DustStyles_DustStyle_* local0__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_0__;
    System_Collections_Generic_List_DustStyles_DustStyle_* stack0_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack0_3__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack1_0__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Celeste_DustStyles_DustStyle* stack1_4___value_ptr__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Values_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_ICollection_DustStyles_DustStyle_* System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Values(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack0_4__;
    int32_t stack1_1__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack1_3__;
    Celeste_DustStyles_DustStyle stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Values_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 1, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL };
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Count(frame__.stack0_0__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_DustStyles_DustStyle_);
    System_Collections_Generic_List_DustStyles_DustStyle___ctor__System_Int32(frame__.stack0_2__, stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_003f;
IL_0010:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_1__ = local1__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_1__);
    stack0_1__ = stack0_4__->hashCode;
    stack1_1__ = 0;
    if (stack0_1__ < stack1_1__) goto IL_003b;
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->_entries;
    stack2_0__ = local1__;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack2_0__);
    stack1_4__ = stack1_3__->value;
    System_Collections_Generic_List_DustStyles_DustStyle__Add__Celeste_DustStyles_DustStyle(frame__.stack0_2__, stack1_4__);
IL_003b:
    stack0_1__ = local1__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local1__ = stack0_1__;
IL_003f:
    stack0_1__ = local1__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_count;
    if (stack0_1__ < stack1_1__) goto IL_0010;
    frame__.stack0_2__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_Generic_ICollection_DustStyles_DustStyle_, System_Collections_Generic_List_DustStyles_DustStyle_, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).Add(System.Collections.Generic.KeyValuePair(Int32,DustStyles+DustStyle))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Add__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_1___type__;
    const Celeste_DustStyles_DustStyle* stack2_1___value_ptr__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Add__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Add__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__, System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_ item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_* stack1_0__;
    int32_t stack1_1__;
    System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_* stack2_0__;
    Celeste_DustStyles_DustStyle stack2_1__;
    memset(&stack2_1__, 0, sizeof stack2_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Add__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL };
    frame__.stack2_1___value_ptr__ = &stack2_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = &item;
    stack1_1__ = System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__get_Key(stack1_0__);
    stack2_0__ = &item;
    stack2_1__ = System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__get_Value(stack2_0__);
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Add__System_Int32_Celeste_DustStyles_DustStyle(frame__.stack0_0__, stack1_1__, stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).Contains(System.Collections.Generic.KeyValuePair(Int32,DustStyles+DustStyle))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Contains__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_0__;
    System_Collections_Generic_EqualityComparer_DustStyles_DustStyle_* stack0_2__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack1_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack1_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_5___type__;
    const Celeste_DustStyles_DustStyle* stack1_5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_2___type__;
    const Celeste_DustStyles_DustStyle* stack2_2___value_ptr__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Contains__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Contains__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__, System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_ item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_* stack1_0__;
    int32_t stack1_1__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack1_4__;
    Celeste_DustStyles_DustStyle stack1_5__;
    memset(&stack1_5__, 0, sizeof stack1_5__);
    int32_t stack2_0__;
    System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_* stack2_1__;
    Celeste_DustStyles_DustStyle stack2_2__;
    memset(&stack2_2__, 0, sizeof stack2_2__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Contains__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__EXECUTION_FRAME__ frame__ =
        { NULL, 4, 2, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL };
    frame__.stack1_5___value_ptr__ = &stack1_5__;
    frame__.stack2_2___value_ptr__ = &stack2_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = &item;
    stack1_1__ = System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__get_Key(stack1_0__);
    stack0_1__ = System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__FindEntry__System_Int32(frame__.stack0_0__, stack1_1__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_1__ = 0;
    if (stack0_1__ < stack1_1__) goto IL_0035;
    frame__.stack0_2__ = System_Collections_Generic_EqualityComparer_DustStyles_DustStyle__get_Default();
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_entries;
    stack2_0__ = local0__;
    stack1_4__ = il2c_array_itemptr(frame__.stack1_3__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack2_0__);
    stack1_5__ = stack1_4__->value;
    stack2_1__ = &item;
    stack2_2__ = System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__get_Value(stack2_1__);
    stack0_3__ = frame__.stack0_2__->vptr0__->Equals__Celeste_DustStyles_DustStyle_Celeste_DustStyles_DustStyle(frame__.stack0_2__, stack1_5__, stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0035:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).CopyTo(System.Array<System.Collections.Generic.KeyValuePair(Int32,DustStyles+DustStyle)>,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_)* stack0_1__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_3__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack0_4__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack1_1__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack2_0__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack2_1__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack3_1__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack3_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_4___type__;
    const System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_* stack2_4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack3_4___type__;
    const Celeste_DustStyles_DustStyle* stack3_4___value_ptr__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__System_Int32(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__, il2c_arraytype(System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_)* array, int32_t arrayIndex)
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
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack0_5__;
    int32_t stack1_0__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack2_2__;
    int32_t stack2_3__;
    System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_ stack2_4__;
    memset(&stack2_4__, 0, sizeof stack2_4__);
    int32_t stack3_0__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack3_3__;
    Celeste_DustStyles_DustStyle stack3_4__;
    memset(&stack3_4__, 0, sizeof stack3_4__);
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_), NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL };
    frame__.stack2_4___value_ptr__ = &stack2_4__;
    frame__.stack3_4___value_ptr__ = &stack3_4__;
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
    stack1_0__ = System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Count(frame__.stack1_1__);
    if (stack0_0__ >= stack1_0__) goto IL_0020;
IL_001b:
    System_ThrowHelper_ArgumentOutOfRange();
IL_0020:
    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_006e;
IL_0024:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->_entries;
    stack1_0__ = local0__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    stack0_0__ = stack0_5__->hashCode;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_006a;
    frame__.stack0_1__ = array;
    stack1_0__ = local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_entries;
    stack3_0__ = local0__;
    stack2_2__ = il2c_array_itemptr(frame__.stack2_1__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack3_0__);
    stack2_3__ = stack2_2__->key;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_entries;
    stack4_0__ = local0__;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack4_0__);
    stack3_4__ = stack3_3__->value;
    memset(&stack2_4__, 0x00, sizeof(System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_));
    System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle___ctor__System_Int32_Celeste_DustStyles_DustStyle(&stack2_4__, stack2_3__, stack3_4__);
    il2c_array_item(frame__.stack0_1__, System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_, stack1_0__) = stack2_4__;
    stack0_0__ = local1__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local1__ = stack0_0__;
IL_006a:
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
IL_006e:
    stack0_0__ = local0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_count;
    if (stack0_0__ < stack1_0__) goto IL_0024;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).Remove(System.Collections.Generic.KeyValuePair(Int32,DustStyles+DustStyle))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Remove__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_* stack1_0___value_ptr__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Remove__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Remove__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__, System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_ item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_ stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);
    System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_* stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Remove__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_), NULL };
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = item;
    stack0_1__ = System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Contains__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_(frame__.stack0_0__, stack1_0__);
    if (stack0_1__ == false) goto IL_0017;
    frame__.stack0_0__ = this__;
    stack1_1__ = &item;
    stack1_2__ = System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__get_Key(stack1_1__);
    stack0_1__ = System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Remove__System_Int32(frame__.stack0_0__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0017:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).TryGetValue(System.Int32,Celeste.DustStyles.DustStyle&)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__TryGetValue__System_Int32_Celeste_DustStyles_DustStyle_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_0__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack1_1__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Celeste_DustStyles_DustStyle* stack1_4___value_ptr__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__TryGetValue__System_Int32_Celeste_DustStyles_DustStyle_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__TryGetValue__System_Int32_Celeste_DustStyles_DustStyle_REF(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__, int32_t key, Celeste_DustStyles_DustStyle* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_DustStyles_DustStyle* stack0_2__;
    int32_t stack1_0__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack1_3__;
    Celeste_DustStyles_DustStyle stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__TryGetValue__System_Int32_Celeste_DustStyles_DustStyle_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL };
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = key;
    stack0_1__ = System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__FindEntry__System_Int32(frame__.stack0_0__, stack1_0__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0025;
    stack0_2__ = value;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_entries;
    stack2_0__ = local0__;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack2_0__);
    stack1_4__ = stack1_3__->value;
    *stack0_2__ = stack1_4__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0025:
    stack0_2__ = value;
    memset(stack0_2__, 0x00, sizeof(Celeste_DustStyles_DustStyle));
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).Remove(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Remove__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(System_Int32)* stack0_2__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_3__;
    il2c_arraytype(System_Int32)* stack0_4__;
    System_Collections_Generic_IEqualityComparer_Int32_* stack0_5__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack0_6__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack1_1__;
    il2c_arraytype(System_Int32)* stack1_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack1_4__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack2_1__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack2_2__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Remove__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Remove__System_Int32(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__, int32_t key)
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

    bool stack0_0__;
    int32_t stack0_1__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack0_7__;
    int32_t* stack0_8__;
    Celeste_DustStyles_DustStyle* stack0_9__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack1_5__;
    int32_t stack2_0__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Remove__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__s_keyIsValueType_REF__;
    if (stack0_0__ != false) goto IL_0014;
    stack0_1__ = key;
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Int32);
    if (frame__.stack0_2__ != NULL) goto IL_0014;
    System_ThrowHelper_ArgumentNull();
IL_0014:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->_buckets;
    if (frame__.stack0_4__ != NULL) goto IL_001e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001e:
    frame__.stack0_3__ = this__;
    frame__.stack0_5__ = frame__.stack0_3__->_comparer;
    stack1_0__ = key;
    stack0_1__ = frame__.stack0_5__->vptr0__->GetHashCode__System_Int32(il2c_adjusted_reference(frame__.stack0_5__), stack1_0__);
    stack1_0__ = 2147483647;
    stack0_1__ = stack0_1__ & stack1_0__;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_buckets;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    stack0_1__ = stack0_1__ % stack1_0__;
    local1__ = stack0_1__;
    stack0_1__ = -1;
    local2__ = stack0_1__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->_buckets;
    stack1_0__ = local1__;
    stack0_1__ = il2c_array_item(frame__.stack0_4__, int32_t, stack1_0__);
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    local3__ = stack0_1__;
    goto IL_015a;
IL_004e:
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->_entries;
    stack1_0__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    stack0_1__ = stack0_7__->hashCode;
    stack1_0__ = local0__;
    if (stack0_1__ != stack1_0__) goto IL_0146;
    frame__.stack0_3__ = this__;
    frame__.stack0_5__ = frame__.stack0_3__->_comparer;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->_entries;
    stack2_0__ = local3__;
    stack1_5__ = il2c_array_itemptr(frame__.stack1_4__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack2_0__);
    stack1_0__ = stack1_5__->key;
    stack2_0__ = key;
    stack0_0__ = frame__.stack0_5__->vptr0__->Equals__System_Int32_System_Int32(il2c_adjusted_reference(frame__.stack0_5__), stack1_0__, stack2_0__);
    if (stack0_0__ == false) goto IL_0146;
    stack0_1__ = local2__;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_00a8;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->_buckets;
    stack1_0__ = local1__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->_entries;
    stack3_0__ = local3__;
    stack2_3__ = il2c_array_itemptr(frame__.stack2_2__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack3_0__);
    stack2_0__ = stack2_3__->next;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    il2c_array_item(frame__.stack0_4__, System_Int32, stack1_0__) = stack2_0__;
    goto IL_00ca;
IL_00a8:
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->_entries;
    stack1_0__ = local2__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->_entries;
    stack2_0__ = local3__;
    stack1_5__ = il2c_array_itemptr(frame__.stack1_4__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack2_0__);
    stack1_0__ = stack1_5__->next;
    stack0_7__->next = stack1_0__;
IL_00ca:
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->_entries;
    stack1_0__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    stack1_0__ = -1;
    stack0_7__->hashCode = stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->_entries;
    stack1_0__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_freeList;
    stack0_7__->next = stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->_entries;
    stack1_0__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    stack0_8__ = &stack0_7__->key;
    memset(stack0_8__, 0x00, sizeof(System_Int32));
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->_entries;
    stack1_0__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    stack0_9__ = &stack0_7__->value;
    memset(stack0_9__, 0x00, sizeof(Celeste_DustStyles_DustStyle));
    frame__.stack0_3__ = this__;
    stack1_0__ = local3__;
    frame__.stack0_3__->_freeList = stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_freeCount;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_3__->_freeCount = stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_version;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_3__->_version = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0146:
    stack0_1__ = local3__;
    local2__ = stack0_1__;
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->_entries;
    stack1_0__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    stack0_1__ = stack0_7__->next;
    local3__ = stack0_1__;
IL_015a:
    stack0_1__ = local3__;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_004e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack0_3__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack1_0__;
    il2c_arraytype(System_Int32)* stack1_1__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Clear(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack0_4__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Clear_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_count;
    if (stack0_1__ != 0) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    stack0_1__ = 0;
    local0__ = stack0_1__;
    goto IL_001a;
IL_000d:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_buckets;
    stack1_3__ = local0__;
    stack2_0__ = 0;
    il2c_array_item(frame__.stack0_2__, System_Int32, stack1_3__) = stack2_0__;
    stack0_1__ = local0__;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    local0__ = stack0_1__;
IL_001a:
    stack0_1__ = local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_buckets;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_1__ < stack1_3__) goto IL_000d;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_003f;
IL_0029:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_3__ = local1__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_3__);
    memset(stack0_4__, 0x00, sizeof(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry));
    stack0_1__ = local1__;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    local1__ = stack0_1__;
IL_003f:
    stack0_1__ = local1__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->_count;
    if (stack0_1__ < stack1_3__) goto IL_0029;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->_count = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = -1;
    frame__.stack0_0__->_freeList = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->_freeCount = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->_version;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->_version = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).System.Collections.Generic.IEnumerable<System.Collections.Generic.KeyValuePair<TKey,TValue>>.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_0__;
    il2c_boxedtype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Enumerator)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_KeyValuePair_Int32_DustStyles_DustStyle__* System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Enumerator));
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Enumerator__ctor__System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_(&stack0_1__, frame__.stack0_0__);
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_Generic_IEnumerator_KeyValuePair_Int32_DustStyles_DustStyle__, sizeof(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Enumerator), 2, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_0__;
    il2c_boxedtype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Enumerator)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Enumerator));
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Enumerator__ctor__System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_(&stack0_1__, frame__.stack0_0__);
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_IEnumerator, sizeof(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Enumerator), 0, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle)..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle___ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_0__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle___ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle___ctor(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle___ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = NULL;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_Int32_(frame__.stack0_0__, stack1_0__, (System_Collections_Generic_IEqualityComparer_Int32_*)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).FindEntry(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__FindEntry__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(System_Int32)* stack0_2__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_3__;
    il2c_arraytype(System_Int32)* stack0_4__;
    System_Collections_Generic_IEqualityComparer_Int32_* stack0_5__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack0_6__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack1_1__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack1_2__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack2_0__;
    il2c_arraytype(System_Int32)* stack2_1__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__FindEntry__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__FindEntry__System_Int32(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__, int32_t key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack0_7__;
    int32_t stack1_0__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack1_3__;
    uintptr_t stack2_2__;
    int32_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__FindEntry__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__s_keyIsValueType_REF__;
    if (stack0_0__ != false) goto IL_0014;
    stack0_1__ = key;
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Int32);
    if (frame__.stack0_2__ != NULL) goto IL_0014;
    System_ThrowHelper_ArgumentNull();
IL_0014:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->_buckets;
    if (frame__.stack0_4__ != NULL) goto IL_001e;
    stack0_1__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_001e:
    frame__.stack0_3__ = this__;
    frame__.stack0_5__ = frame__.stack0_3__->_comparer;
    stack1_0__ = key;
    stack0_1__ = frame__.stack0_5__->vptr0__->GetHashCode__System_Int32(il2c_adjusted_reference(frame__.stack0_5__), stack1_0__);
    stack1_0__ = 2147483647;
    stack0_1__ = stack0_1__ & stack1_0__;
    local0__ = stack0_1__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->_buckets;
    stack1_0__ = local0__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_buckets;
    stack2_2__ = (uintptr_t)frame__.stack2_1__->Length;
    stack2_3__ = (int32_t)stack2_2__;
    stack1_0__ = stack1_0__ % stack2_3__;
    stack0_1__ = il2c_array_item(frame__.stack0_4__, int32_t, stack1_0__);
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    local1__ = stack0_1__;
    goto IL_008e;
IL_0047:
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->_entries;
    stack1_0__ = local1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    stack0_1__ = stack0_7__->hashCode;
    stack1_0__ = local0__;
    if (stack0_1__ != stack1_0__) goto IL_007c;
    frame__.stack0_3__ = this__;
    frame__.stack0_5__ = frame__.stack0_3__->_comparer;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_entries;
    stack2_3__ = local1__;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack2_3__);
    stack1_0__ = stack1_3__->key;
    stack2_3__ = key;
    stack0_0__ = frame__.stack0_5__->vptr0__->Equals__System_Int32_System_Int32(il2c_adjusted_reference(frame__.stack0_5__), stack1_0__, stack2_3__);
    if (stack0_0__ == false) goto IL_007c;
    stack0_1__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_007c:
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->_entries;
    stack1_0__ = local1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    stack0_1__ = stack0_7__->next;
    local1__ = stack0_1__;
IL_008e:
    stack0_1__ = local1__;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_0047;
    stack0_1__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).Insert(System.Int32,Celeste.DustStyles.DustStyle,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Insert__System_Int32_Celeste_DustStyles_DustStyle_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(System_Int32)* stack0_2__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_3__;
    il2c_arraytype(System_Int32)* stack0_4__;
    System_Collections_Generic_IEqualityComparer_Int32_* stack0_5__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack0_6__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack1_1__;
    il2c_arraytype(System_Int32)* stack1_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack1_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_6___type__;
    const Celeste_DustStyles_DustStyle* stack1_6___value_ptr__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Insert__System_Int32_Celeste_DustStyles_DustStyle_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Insert__System_Int32_Celeste_DustStyles_DustStyle_System_Boolean(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__, int32_t key, Celeste_DustStyles_DustStyle value, bool add)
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

    bool stack0_0__;
    int32_t stack0_1__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack0_7__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack1_5__;
    Celeste_DustStyles_DustStyle stack1_6__;
    memset(&stack1_6__, 0, sizeof stack1_6__);
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Insert__System_Int32_Celeste_DustStyles_DustStyle_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL };
    frame__.stack1_6___value_ptr__ = &stack1_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__s_keyIsValueType_REF__;
    if (stack0_0__ != false) goto IL_0014;
    stack0_1__ = key;
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Int32);
    if (frame__.stack0_2__ != NULL) goto IL_0014;
    System_ThrowHelper_ArgumentNull();
IL_0014:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->_buckets;
    if (frame__.stack0_4__ != NULL) goto IL_0023;
    frame__.stack0_3__ = this__;
    stack1_0__ = 0;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Initialize__System_Int32(frame__.stack0_3__, stack1_0__);
IL_0023:
    frame__.stack0_3__ = this__;
    frame__.stack0_5__ = frame__.stack0_3__->_comparer;
    stack1_0__ = key;
    stack0_1__ = frame__.stack0_5__->vptr0__->GetHashCode__System_Int32(il2c_adjusted_reference(frame__.stack0_5__), stack1_0__);
    stack1_0__ = 2147483647;
    stack0_1__ = stack0_1__ & stack1_0__;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_buckets;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    stack0_1__ = stack0_1__ % stack1_0__;
    local1__ = stack0_1__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->_buckets;
    stack1_0__ = local1__;
    stack0_1__ = il2c_array_item(frame__.stack0_4__, int32_t, stack1_0__);
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    local3__ = stack0_1__;
    goto IL_00bc;
IL_004e:
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->_entries;
    stack1_0__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    stack0_1__ = stack0_7__->hashCode;
    stack1_0__ = local0__;
    if (stack0_1__ != stack1_0__) goto IL_00aa;
    frame__.stack0_3__ = this__;
    frame__.stack0_5__ = frame__.stack0_3__->_comparer;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->_entries;
    stack2_0__ = local3__;
    stack1_5__ = il2c_array_itemptr(frame__.stack1_4__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack2_0__);
    stack1_0__ = stack1_5__->key;
    stack2_0__ = key;
    stack0_0__ = frame__.stack0_5__->vptr0__->Equals__System_Int32_System_Int32(il2c_adjusted_reference(frame__.stack0_5__), stack1_0__, stack2_0__);
    if (stack0_0__ == false) goto IL_00aa;
    stack0_0__ = add;
    if (stack0_0__ == false) goto IL_0089;
    System_ThrowHelper_DuplicateKey();
IL_0089:
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->_entries;
    stack1_0__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    stack1_6__ = value;
    stack0_7__->value = stack1_6__;
    frame__.stack0_3__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_version;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_3__->_version = stack1_0__;
    il2c_return_unlink(&frame__);
IL_00aa:
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->_entries;
    stack1_0__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    stack0_1__ = stack0_7__->next;
    local3__ = stack0_1__;
IL_00bc:
    stack0_1__ = local3__;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_004e;
    frame__.stack0_3__ = this__;
    stack0_1__ = frame__.stack0_3__->_freeCount;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_00f7;
    frame__.stack0_3__ = this__;
    stack0_1__ = frame__.stack0_3__->_freeList;
    local2__ = stack0_1__;
    frame__.stack0_3__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->_entries;
    stack2_0__ = local2__;
    stack1_5__ = il2c_array_itemptr(frame__.stack1_4__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack2_0__);
    stack1_0__ = stack1_5__->next;
    frame__.stack0_3__->_freeList = stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_freeCount;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_3__->_freeCount = stack1_0__;
    goto IL_012d;
IL_00f7:
    frame__.stack0_3__ = this__;
    stack0_1__ = frame__.stack0_3__->_count;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->_entries;
    stack1_3__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_1__ != stack1_0__) goto IL_0118;
    frame__.stack0_3__ = this__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Resize(frame__.stack0_3__);
    stack0_1__ = local0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_buckets;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    stack0_1__ = stack0_1__ % stack1_0__;
    local1__ = stack0_1__;
IL_0118:
    frame__.stack0_3__ = this__;
    stack0_1__ = frame__.stack0_3__->_count;
    local2__ = stack0_1__;
    frame__.stack0_3__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_count;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_3__->_count = stack1_0__;
IL_012d:
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->_entries;
    stack1_0__ = local2__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    stack1_0__ = local0__;
    stack0_7__->hashCode = stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->_entries;
    stack1_0__ = local2__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_buckets;
    stack2_0__ = local1__;
    stack1_0__ = il2c_array_item(frame__.stack1_2__, int32_t, stack2_0__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_7__->next = stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->_entries;
    stack1_0__ = local2__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    stack1_0__ = key;
    stack0_7__->key = stack1_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_6__ = frame__.stack0_3__->_entries;
    stack1_0__ = local2__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    stack1_6__ = value;
    stack0_7__->value = stack1_6__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->_buckets;
    stack1_0__ = local1__;
    stack2_0__ = local2__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    il2c_array_item(frame__.stack0_4__, System_Int32, stack1_0__) = stack2_0__;
    frame__.stack0_3__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_version;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_3__->_version = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle)..ctor(System.Int32,System.Collections.Generic.IEqualityComparer(Int32))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_Int32__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEqualityComparer_Int32_* local0__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_0__;
    System_Collections_Generic_IEqualityComparer_Int32_* stack1_1__;
    System_Collections_Generic_EqualityComparer_Int32_* stack1_2__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_Int32__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_Int32_(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__, int32_t capacity, System_Collections_Generic_IEqualityComparer_Int32_* comparer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_Int32__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    stack0_1__ = capacity;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_000f;
    System_ThrowHelper_ArgumentOutOfRange();
IL_000f:
    stack0_1__ = capacity;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_001a;
    frame__.stack0_0__ = this__;
    stack1_0__ = capacity;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Initialize__System_Int32(frame__.stack0_0__, stack1_0__);
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = comparer;
    if (frame__.stack1_1__ != NULL) goto IL_0027;
    frame__.stack1_2__ = System_Collections_Generic_EqualityComparer_Int32__get_Default();
    frame__.local0__ = il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_Int32_, System_Collections_Generic_EqualityComparer_Int32_, frame__.stack1_2__);
    frame__.stack1_1__ = frame__.local0__;
    goto IL_0028;
IL_0027:
    frame__.stack1_1__ = comparer;
IL_0028:
    frame__.stack0_0__->_comparer = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->_freeList = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).Initialize(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Initialize__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_1__;
    il2c_arraytype(System_Int32)* stack1_1__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack1_2__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Initialize__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Initialize__System_Int32(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__, int32_t capacity)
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

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Initialize__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = capacity;
    stack0_0__ = System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__GetPrime__System_Int32(stack0_0__);
    local0__ = stack0_0__;
    frame__.stack0_1__ = this__;
    stack1_0__ = local0__;
    frame__.stack1_1__ = il2c_new_array(System_Int32, stack1_0__);
    frame__.stack0_1__->_buckets = frame__.stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_0__ = local0__;
    frame__.stack1_2__ = il2c_new_array(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    frame__.stack0_1__->_entries = frame__.stack1_2__;
    frame__.stack0_1__ = this__;
    stack1_0__ = -1;
    frame__.stack0_1__->_freeList = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).Resize()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Resize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* local1__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* local2__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack0_3__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack1_1__;
    il2c_arraytype(System_Int32)* stack1_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack1_3__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack2_0__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry)* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_2___type__;
    const System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack2_2___value_ptr__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Resize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Resize(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* this__)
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
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry* stack0_4__;
    int32_t stack1_0__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry stack2_2__;
    memset(&stack2_2__, 0, sizeof stack2_2__);
    int32_t stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Resize_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry), NULL };
    frame__.stack2_2___value_ptr__ = &stack2_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_count;
    stack1_0__ = 2;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack0_1__ = System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__GetPrime__System_Int32(stack0_1__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    frame__.stack0_2__ = il2c_new_array(System_Int32, stack0_1__);
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    frame__.stack0_3__ = il2c_new_array(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack0_1__);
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
    stack2_2__ = il2c_array_item(frame__.stack2_1__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack3_0__);
    il2c_array_item(frame__.stack0_3__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__) = stack2_2__;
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
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    stack0_1__ = stack0_4__->hashCode;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0081;
    frame__.stack0_3__ = frame__.local2__;
    stack1_0__ = local4__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
    stack0_1__ = stack0_4__->hashCode;
    stack1_0__ = local0__;
    stack0_1__ = stack0_1__ % stack1_0__;
    local5__ = stack0_1__;
    frame__.stack0_3__ = frame__.local2__;
    stack1_0__ = local4__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Entry, stack1_0__);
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
// [3] System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle).GetPrime(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__GetPrime__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* stack0_1__;
    il2c_arraytype(System_Int32)* stack1_0__;
} System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__GetPrime__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__GetPrime__System_Int32(int32_t min)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    bool local2__ = false;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_2__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__GetPrime__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_001a;
IL_0004:
    frame__.stack0_1__ = *System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__s_primes_REF__;
    stack1_2__ = local0__;
    stack0_0__ = il2c_array_item(frame__.stack0_1__, int32_t, stack1_2__);
    stack1_2__ = min;
    if (stack0_0__ < stack1_2__) goto IL_0016;
    frame__.stack0_1__ = *System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__s_primes_REF__;
    stack1_2__ = local0__;
    stack0_0__ = il2c_array_item(frame__.stack0_1__, int32_t, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_0016:
    stack0_0__ = local0__;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    local0__ = stack0_0__;
IL_001a:
    stack0_0__ = local0__;
    frame__.stack1_0__ = *System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__s_primes_REF__;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_0__ < stack1_2__) goto IL_0004;
    stack0_0__ = min;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ | stack1_2__;
    local1__ = stack0_0__;
IL_0028:
    stack0_0__ = 1;
    local2__ = (bool)stack0_0__;
    stack0_0__ = 3;
    local3__ = stack0_0__;
    goto IL_003b;
IL_002e:
    stack0_0__ = local1__;
    stack1_2__ = local3__;
    stack0_0__ = stack0_0__ % stack1_2__;
    if (stack0_0__ != 0) goto IL_0037;
    stack0_0__ = 0;
    local2__ = (bool)stack0_0__;
    goto IL_0041;
IL_0037:
    stack0_0__ = local3__;
    stack1_2__ = 2;
    stack0_0__ = stack0_0__ + stack1_2__;
    local3__ = stack0_0__;
IL_003b:
    stack0_0__ = local3__;
    stack1_2__ = local3__;
    stack0_0__ = stack0_0__ * stack1_2__;
    stack1_2__ = local1__;
    if (stack0_0__ <= stack1_2__) goto IL_002e;
IL_0041:
    stack0_2__ = local2__;
    if (stack0_2__ == false) goto IL_0046;
    stack0_0__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_0046:
    stack0_0__ = local1__;
    stack1_2__ = 2;
    stack0_0__ = stack0_0__ + stack1_2__;
    local1__ = stack0_0__;
    goto IL_0028;
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(KeyValuePair(Int32,DustStyles+DustStyle))
System_Collections_Generic_IEnumerable_KeyValuePair_Int32_DustStyles_DustStyle___VTABLE_DECL__ System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__System_Collections_Generic_IEnumerable_KeyValuePair_Int32_DustStyles_DustStyle___VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_, System_Collections_Generic_IEnumerable_KeyValuePair_Int32_DustStyles_DustStyle__),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_KeyValuePair_Int32_DustStyles_DustStyle__* (*)(void*))System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.ICollection(KeyValuePair(Int32,DustStyles+DustStyle))
System_Collections_Generic_ICollection_KeyValuePair_Int32_DustStyles_DustStyle___VTABLE_DECL__ System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__System_Collections_Generic_ICollection_KeyValuePair_Int32_DustStyles_DustStyle___VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_, System_Collections_Generic_ICollection_KeyValuePair_Int32_DustStyles_DustStyle__),
    .get_Count = (int32_t (*)(void*))System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Count,
    .get_IsReadOnly = (bool (*)(void*))System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_IsReadOnly,
    .Add__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_ = (void (*)(void*, System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_))System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Add__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_,
    .Clear = (void (*)(void*))System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Clear,
    .Contains__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_ = (bool (*)(void*, System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_))System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Contains__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_,
    .CopyTo__System_Array__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__System_Int32 = (void (*)(void*, il2c_arraytype(System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_)*, int32_t))System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle__System_Int32,
    .Remove__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_ = (bool (*)(void*, System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_))System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Remove__System_Collections_Generic_KeyValuePair_Int32_DustStyles_DustStyle_,
};

// [7-13] VTable for System.Collections.Generic.IDictionary(Int32,DustStyles+DustStyle)
System_Collections_Generic_IDictionary_Int32_DustStyles_DustStyle__VTABLE_DECL__ System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__System_Collections_Generic_IDictionary_Int32_DustStyles_DustStyle__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_, System_Collections_Generic_IDictionary_Int32_DustStyles_DustStyle_),
    .get_Item__System_Int32 = (Celeste_DustStyles_DustStyle (*)(void*, int32_t))System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Item__System_Int32,
    .set_Item__System_Int32_Celeste_DustStyles_DustStyle = (void (*)(void*, int32_t, Celeste_DustStyles_DustStyle))System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__set_Item__System_Int32_Celeste_DustStyles_DustStyle,
    .get_Keys = (System_Collections_Generic_ICollection_Int32_* (*)(void*))System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Keys,
    .get_Values = (System_Collections_Generic_ICollection_DustStyles_DustStyle_* (*)(void*))System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Values,
    .Add__System_Int32_Celeste_DustStyles_DustStyle = (void (*)(void*, int32_t, Celeste_DustStyles_DustStyle))System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Add__System_Int32_Celeste_DustStyles_DustStyle,
    .ContainsKey__System_Int32 = (bool (*)(void*, int32_t))System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__ContainsKey__System_Int32,
    .Remove__System_Int32 = (bool (*)(void*, int32_t))System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Remove__System_Int32,
    .TryGetValue__System_Int32_Celeste_DustStyles_DustStyle_REF = (bool (*)(void*, int32_t, Celeste_DustStyles_DustStyle*))System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__TryGetValue__System_Int32_Celeste_DustStyles_DustStyle_REF,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_, "System.Collections.Generic.Dictionary(Int32,DustStyles+DustStyle)", IL2C_TYPE_REFERENCE, sizeof(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_), System_Object, 3, 4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_, _buckets)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_, _entries)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_, _comparer)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_, System_Collections_Generic_IEnumerable_KeyValuePair_Int32_DustStyles_DustStyle__)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_, System_Collections_Generic_ICollection_KeyValuePair_Int32_DustStyles_DustStyle__)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_, System_Collections_Generic_IDictionary_Int32_DustStyles_DustStyle_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
