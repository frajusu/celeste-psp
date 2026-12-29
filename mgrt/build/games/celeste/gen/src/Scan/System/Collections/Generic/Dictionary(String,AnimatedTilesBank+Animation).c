// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)

extern bool* System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__s_keyIsValueType_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__s_keyIsValueType_REF__ (System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__s_keyIsValueType_HANDLER__())

extern il2c_arraytype(System_Int32)** System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__s_primes_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__s_primes_REF__ (System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__s_primes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)

static void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation___cctor(void);
extern /* private */ int32_t System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__FindEntry__System_String(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__, System_String* key);
extern /* private */ void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Insert__System_String_Celeste_AnimatedTilesBank_Animation_System_Boolean(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__, System_String* key, Celeste_AnimatedTilesBank_Animation value, bool add);
extern /* private */ void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Initialize__System_Int32(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Resize(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__);
extern /* private static */ int32_t System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__GetPrime__System_Int32(int32_t min);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* s_primes;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static bool System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__s_keyIsValueType = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation___TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__TYPE_INITIALIZER_INFORMATION__, &System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__STATIC_FIELDS__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation___cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

bool* System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__s_keyIsValueType_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__TYPE_INITIALIZER_INFORMATION__))
    {
        System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation___TryIntialize__();
    }
    return &System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__s_keyIsValueType;
}

il2c_arraytype(System_Int32)** System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__s_primes_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__TYPE_INITIALIZER_INFORMATION__))
    {
        System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation___TryIntialize__();
    }
    return &System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__STATIC_FIELDS__.s_primes;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation___cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* stack0_1__;
    il2c_arraytype(System_Int32)* stack0_3__;
    il2c_arraytype(System_Int32)* stack1_1__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation___cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation___cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_String** stack0_0__;
    int32_t stack0_2__;
    untyped_ptr stack1_0__;
    System_RuntimeFieldHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation___cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &frame__.local0__;
    stack1_0__ = NULL;
    *stack0_0__ = (System_String*)stack1_0__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__ = NULL;
    stack0_2__ = (uintptr_t)frame__.stack0_1__ > (uintptr_t)stack1_0__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__s_keyIsValueType = (bool)stack0_2__;
    stack0_2__ = 48;
    frame__.stack0_3__ = il2c_new_array(System_Int32, stack0_2__);
    frame__.stack1_1__ = frame__.stack0_3__;
    stack2_0__.size__ = sizeof(Scan_declaredValue22__);
    stack2_0__.field__ = Scan_declaredValue22__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack1_1__, stack2_0__);
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__STATIC_FIELDS__.s_primes = frame__.stack0_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_0__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack1_0__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Count(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Count_EXECUTION_FRAME__ frame__ =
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
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).get_Item(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Item__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_0__;
    System_String* stack0_2__;
    System_Collections_Generic_KeyNotFoundException* stack0_3__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack0_4__;
    System_String* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const Celeste_AnimatedTilesBank_Animation* stack0_6___value_ptr__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Item__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AnimatedTilesBank_Animation System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Item__System_String(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__, System_String* key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack0_5__;
    Celeste_AnimatedTilesBank_Animation stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    int32_t stack1_1__;
    System_String** stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Item__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 1, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL };
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = key;
    stack0_1__ = System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__FindEntry__System_String(frame__.stack0_0__, frame__.stack1_0__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_1__ = 0;
    if (stack0_1__ >= stack1_1__) goto IL_0024;
    frame__.stack0_2__ = Scan_string645__;
    stack1_2__ = &key;
    frame__.stack1_0__ = *stack1_2__;
    frame__.stack1_0__ = frame__.stack1_0__->vptr0__->ToString((System_Object*)frame__.stack1_0__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Collections_Generic_KeyNotFoundException);
    System_Collections_Generic_KeyNotFoundException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0024:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_entries;
    stack1_1__ = local0__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_1__);
    stack0_6__ = stack0_5__->value;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).set_Item(System.String,Celeste.AnimatedTilesBank.Animation)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__set_Item__System_String_Celeste_AnimatedTilesBank_Animation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_0__;
    System_String* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_0___type__;
    const Celeste_AnimatedTilesBank_Animation* stack2_0___value_ptr__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__set_Item__System_String_Celeste_AnimatedTilesBank_Animation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__set_Item__System_String_Celeste_AnimatedTilesBank_Animation(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__, System_String* key, Celeste_AnimatedTilesBank_Animation value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AnimatedTilesBank_Animation stack2_0__;
    memset(&stack2_0__, 0, sizeof stack2_0__);
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__set_Item__System_String_Celeste_AnimatedTilesBank_Animation_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL };
    frame__.stack2_0___value_ptr__ = &stack2_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = key;
    stack2_0__ = value;
    stack3_0__ = 0;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Insert__System_String_Celeste_AnimatedTilesBank_Animation_System_Boolean(frame__.stack0_0__, frame__.stack1_0__, stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).Add(System.String,Celeste.AnimatedTilesBank.Animation)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Add__System_String_Celeste_AnimatedTilesBank_Animation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_0__;
    System_String* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_0___type__;
    const Celeste_AnimatedTilesBank_Animation* stack2_0___value_ptr__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Add__System_String_Celeste_AnimatedTilesBank_Animation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Add__System_String_Celeste_AnimatedTilesBank_Animation(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__, System_String* key, Celeste_AnimatedTilesBank_Animation value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AnimatedTilesBank_Animation stack2_0__;
    memset(&stack2_0__, 0, sizeof stack2_0__);
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Add__System_String_Celeste_AnimatedTilesBank_Animation_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL };
    frame__.stack2_0___value_ptr__ = &stack2_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = key;
    stack2_0__ = value;
    stack3_0__ = 1;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Insert__System_String_Celeste_AnimatedTilesBank_Animation_System_Boolean(frame__.stack0_0__, frame__.stack1_0__, stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).ContainsKey(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__ContainsKey__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_0__;
    System_String* stack1_0__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__ContainsKey__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__ContainsKey__System_String(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__, System_String* key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__ContainsKey__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = key;
    stack0_1__ = System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__FindEntry__System_String(frame__.stack0_0__, frame__.stack1_0__);
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ < (int32_t)stack1_1__;
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).get_IsReadOnly()

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_IsReadOnly(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__)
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
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).get_Keys()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Keys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* local0__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_0__;
    System_Collections_Generic_List_String_* stack0_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack0_3__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack1_0__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack1_2__;
    System_String* stack1_4__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Keys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_ICollection_String_* System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Keys(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack0_4__;
    int32_t stack1_1__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Keys_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Count(frame__.stack0_0__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor__System_Int32(frame__.stack0_2__, stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_003f;
IL_0010:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_1__ = local1__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_1__);
    stack0_1__ = stack0_4__->hashCode;
    stack1_1__ = 0;
    if (stack0_1__ < stack1_1__) goto IL_003b;
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->_entries;
    stack2_0__ = local1__;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack2_0__);
    frame__.stack1_4__ = stack1_3__->key;
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_2__, frame__.stack1_4__);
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
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_Generic_ICollection_String_, System_Collections_Generic_List_String_, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).get_Values()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Values_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_AnimatedTilesBank_Animation_* local0__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_0__;
    System_Collections_Generic_List_AnimatedTilesBank_Animation_* stack0_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack0_3__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack1_0__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Celeste_AnimatedTilesBank_Animation* stack1_4___value_ptr__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Values_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_ICollection_AnimatedTilesBank_Animation_* System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Values(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack0_4__;
    int32_t stack1_1__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack1_3__;
    Celeste_AnimatedTilesBank_Animation stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Values_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 1, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL };
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Count(frame__.stack0_0__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_AnimatedTilesBank_Animation_);
    System_Collections_Generic_List_AnimatedTilesBank_Animation___ctor__System_Int32(frame__.stack0_2__, stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_003f;
IL_0010:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_1__ = local1__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_1__);
    stack0_1__ = stack0_4__->hashCode;
    stack1_1__ = 0;
    if (stack0_1__ < stack1_1__) goto IL_003b;
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->_entries;
    stack2_0__ = local1__;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack2_0__);
    stack1_4__ = stack1_3__->value;
    System_Collections_Generic_List_AnimatedTilesBank_Animation__Add__Celeste_AnimatedTilesBank_Animation(frame__.stack0_2__, stack1_4__);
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
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_Generic_ICollection_AnimatedTilesBank_Animation_, System_Collections_Generic_List_AnimatedTilesBank_Animation_, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).Add(System.Collections.Generic.KeyValuePair(String,AnimatedTilesBank+Animation))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Add__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_0__;
    System_String* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_1___type__;
    const Celeste_AnimatedTilesBank_Animation* stack2_1___value_ptr__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Add__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Add__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__, System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_ item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_* stack1_0__;
    System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_* stack2_0__;
    Celeste_AnimatedTilesBank_Animation stack2_1__;
    memset(&stack2_1__, 0, sizeof stack2_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Add__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL };
    frame__.stack2_1___value_ptr__ = &stack2_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = &item;
    frame__.stack1_1__ = System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__get_Key(stack1_0__);
    stack2_0__ = &item;
    stack2_1__ = System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__get_Value(stack2_0__);
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Add__System_String_Celeste_AnimatedTilesBank_Animation(frame__.stack0_0__, frame__.stack1_1__, stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).Contains(System.Collections.Generic.KeyValuePair(String,AnimatedTilesBank+Animation))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Contains__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_0__;
    System_Collections_Generic_EqualityComparer_AnimatedTilesBank_Animation_* stack0_2__;
    System_String* stack1_1__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack1_3__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack1_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_6___type__;
    const Celeste_AnimatedTilesBank_Animation* stack1_6___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_2___type__;
    const Celeste_AnimatedTilesBank_Animation* stack2_2___value_ptr__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Contains__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Contains__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__, System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_ item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_* stack1_0__;
    int32_t stack1_2__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack1_5__;
    Celeste_AnimatedTilesBank_Animation stack1_6__;
    memset(&stack1_6__, 0, sizeof stack1_6__);
    int32_t stack2_0__;
    System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_* stack2_1__;
    Celeste_AnimatedTilesBank_Animation stack2_2__;
    memset(&stack2_2__, 0, sizeof stack2_2__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Contains__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL };
    frame__.stack1_6___value_ptr__ = &stack1_6__;
    frame__.stack2_2___value_ptr__ = &stack2_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = &item;
    frame__.stack1_1__ = System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__get_Key(stack1_0__);
    stack0_1__ = System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__FindEntry__System_String(frame__.stack0_0__, frame__.stack1_1__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_2__ = 0;
    if (stack0_1__ < stack1_2__) goto IL_0035;
    frame__.stack0_2__ = System_Collections_Generic_EqualityComparer_AnimatedTilesBank_Animation__get_Default();
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->_entries;
    stack2_0__ = local0__;
    stack1_5__ = il2c_array_itemptr(frame__.stack1_4__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack2_0__);
    stack1_6__ = stack1_5__->value;
    stack2_1__ = &item;
    stack2_2__ = System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__get_Value(stack2_1__);
    stack0_3__ = frame__.stack0_2__->vptr0__->Equals__Celeste_AnimatedTilesBank_Animation_Celeste_AnimatedTilesBank_Animation(frame__.stack0_2__, stack1_6__, stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0035:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).CopyTo(System.Array<System.Collections.Generic.KeyValuePair(String,AnimatedTilesBank+Animation)>,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_)* stack0_1__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_3__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack0_4__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack1_1__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack2_0__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack2_1__;
    System_String* stack2_3__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack3_1__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack3_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_4___type__;
    const System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_* stack2_4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack3_4___type__;
    const Celeste_AnimatedTilesBank_Animation* stack3_4___value_ptr__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__System_Int32(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__, il2c_arraytype(System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_)* array, int32_t arrayIndex)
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
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack0_5__;
    int32_t stack1_0__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack2_2__;
    System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_ stack2_4__;
    memset(&stack2_4__, 0, sizeof stack2_4__);
    int32_t stack3_0__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack3_3__;
    Celeste_AnimatedTilesBank_Animation stack3_4__;
    memset(&stack3_4__, 0, sizeof stack3_4__);
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_), NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL };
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
    stack1_0__ = System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Count(frame__.stack1_1__);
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
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_0__);
    stack0_0__ = stack0_5__->hashCode;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_006a;
    frame__.stack0_1__ = array;
    stack1_0__ = local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_entries;
    stack3_0__ = local0__;
    stack2_2__ = il2c_array_itemptr(frame__.stack2_1__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack3_0__);
    frame__.stack2_3__ = stack2_2__->key;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_entries;
    stack4_0__ = local0__;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack4_0__);
    stack3_4__ = stack3_3__->value;
    memset(&stack2_4__, 0x00, sizeof(System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_));
    System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation___ctor__System_String_Celeste_AnimatedTilesBank_Animation(&stack2_4__, frame__.stack2_3__, stack3_4__);
    il2c_array_item(frame__.stack0_1__, System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_, stack1_0__) = stack2_4__;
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
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).Remove(System.Collections.Generic.KeyValuePair(String,AnimatedTilesBank+Animation))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Remove__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_0__;
    System_String* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_* stack1_0___value_ptr__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Remove__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Remove__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__, System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_ item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_ stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);
    System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_* stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Remove__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_), NULL };
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = item;
    stack0_1__ = System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Contains__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_(frame__.stack0_0__, stack1_0__);
    if (stack0_1__ == false) goto IL_0017;
    frame__.stack0_0__ = this__;
    stack1_1__ = &item;
    frame__.stack1_2__ = System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__get_Key(stack1_1__);
    stack0_1__ = System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Remove__System_String(frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0017:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).TryGetValue(System.String,Celeste.AnimatedTilesBank.Animation&)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__TryGetValue__System_String_Celeste_AnimatedTilesBank_Animation_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_0__;
    System_String* stack1_0__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack1_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack1_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_5___type__;
    const Celeste_AnimatedTilesBank_Animation* stack1_5___value_ptr__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__TryGetValue__System_String_Celeste_AnimatedTilesBank_Animation_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__TryGetValue__System_String_Celeste_AnimatedTilesBank_Animation_REF(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__, System_String* key, Celeste_AnimatedTilesBank_Animation* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_AnimatedTilesBank_Animation* stack0_2__;
    int32_t stack1_1__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack1_4__;
    Celeste_AnimatedTilesBank_Animation stack1_5__;
    memset(&stack1_5__, 0, sizeof stack1_5__);
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__TryGetValue__System_String_Celeste_AnimatedTilesBank_Animation_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 1, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL };
    frame__.stack1_5___value_ptr__ = &stack1_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = key;
    stack0_1__ = System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__FindEntry__System_String(frame__.stack0_0__, frame__.stack1_0__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_1__ = 0;
    if (stack0_1__ < stack1_1__) goto IL_0025;
    stack0_2__ = value;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_entries;
    stack2_0__ = local0__;
    stack1_4__ = il2c_array_itemptr(frame__.stack1_3__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack2_0__);
    stack1_5__ = stack1_4__->value;
    *stack0_2__ = stack1_5__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0025:
    stack0_2__ = value;
    memset(stack0_2__, 0x00, sizeof(Celeste_AnimatedTilesBank_Animation));
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).Remove(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Remove__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_2__;
    il2c_arraytype(System_Int32)* stack0_3__;
    System_Collections_Generic_IEqualityComparer_String_* stack0_5__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack0_6__;
    System_String* stack1_0__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack1_2__;
    il2c_arraytype(System_Int32)* stack1_3__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack1_5__;
    System_String* stack2_1__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack2_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack2_3__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Remove__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Remove__System_String(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__, System_String* key)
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
    int32_t stack0_4__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack0_7__;
    System_String** stack0_8__;
    Celeste_AnimatedTilesBank_Animation* stack0_9__;
    int32_t stack1_1__;
    uintptr_t stack1_4__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack1_6__;
    untyped_ptr stack1_7__;
    int32_t stack2_0__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack2_4__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Remove__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__s_keyIsValueType_REF__;
    if (stack0_0__ != false) goto IL_0010;
    frame__.stack0_1__ = key;
    if (frame__.stack0_1__ != NULL) goto IL_0010;
    System_ThrowHelper_ArgumentNull();
IL_0010:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->_buckets;
    if (frame__.stack0_3__ != NULL) goto IL_001a;
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_001a:
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->_comparer;
    frame__.stack1_0__ = key;
    stack0_4__ = frame__.stack0_5__->vptr0__->GetHashCode__System_String(il2c_adjusted_reference(frame__.stack0_5__), frame__.stack1_0__);
    stack1_1__ = 2147483647;
    stack0_4__ = stack0_4__ & stack1_1__;
    local0__ = stack0_4__;
    stack0_4__ = local0__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_buckets;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_1__ = (int32_t)stack1_4__;
    stack0_4__ = stack0_4__ % stack1_1__;
    local1__ = stack0_4__;
    stack0_4__ = -1;
    local2__ = stack0_4__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->_buckets;
    stack1_1__ = local1__;
    stack0_4__ = il2c_array_item(frame__.stack0_3__, int32_t, stack1_1__);
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ - stack1_1__;
    local3__ = stack0_4__;
    goto IL_0152;
IL_004a:
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_1__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_1__);
    stack0_4__ = stack0_7__->hashCode;
    stack1_1__ = local0__;
    if (stack0_4__ != stack1_1__) goto IL_013e;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->_comparer;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->_entries;
    stack2_0__ = local3__;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_5__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack2_0__);
    frame__.stack1_0__ = stack1_6__->key;
    frame__.stack2_1__ = key;
    stack0_0__ = frame__.stack0_5__->vptr0__->Equals__System_String_System_String(il2c_adjusted_reference(frame__.stack0_5__), frame__.stack1_0__, frame__.stack2_1__);
    if (stack0_0__ == false) goto IL_013e;
    stack0_4__ = local2__;
    stack1_1__ = 0;
    if (stack0_4__ >= stack1_1__) goto IL_00a4;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->_buckets;
    stack1_1__ = local1__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->_entries;
    stack3_0__ = local3__;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack3_0__);
    stack2_0__ = stack2_4__->next;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    il2c_array_item(frame__.stack0_3__, System_Int32, stack1_1__) = stack2_0__;
    goto IL_00c6;
IL_00a4:
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_1__ = local2__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_1__);
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->_entries;
    stack2_0__ = local3__;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_5__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack2_0__);
    stack1_1__ = stack1_6__->next;
    stack0_7__->next = stack1_1__;
IL_00c6:
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_1__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_1__);
    stack1_1__ = -1;
    stack0_7__->hashCode = stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_1__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_1__);
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_freeList;
    stack0_7__->next = stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_1__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_1__);
    stack0_8__ = &stack0_7__->key;
    stack1_7__ = NULL;
    *stack0_8__ = (System_String*)stack1_7__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_1__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_1__);
    stack0_9__ = &stack0_7__->value;
    memset(stack0_9__, 0x00, sizeof(Celeste_AnimatedTilesBank_Animation));
    frame__.stack0_2__ = this__;
    stack1_1__ = local3__;
    frame__.stack0_2__->_freeList = stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_freeCount;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_2__->_freeCount = stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_version;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_2__->_version = stack1_1__;
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_013e:
    stack0_4__ = local3__;
    local2__ = stack0_4__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_1__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_1__);
    stack0_4__ = stack0_7__->next;
    local3__ = stack0_4__;
IL_0152:
    stack0_4__ = local3__;
    stack1_1__ = 0;
    if (stack0_4__ >= stack1_1__) goto IL_004a;
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack0_3__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack1_0__;
    il2c_arraytype(System_Int32)* stack1_1__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Clear(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack0_4__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Clear_EXECUTION_FRAME__ frame__ =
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
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_3__);
    memset(stack0_4__, 0x00, sizeof(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry));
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
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).System.Collections.Generic.IEnumerable<System.Collections.Generic.KeyValuePair<TKey,TValue>>.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_0__;
    il2c_boxedtype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_KeyValuePair_String_AnimatedTilesBank_Animation__* System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator));
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator__ctor__System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_(&stack0_1__, frame__.stack0_0__);
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_Generic_IEnumerator_KeyValuePair_String_AnimatedTilesBank_Animation__, sizeof(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator), 2, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_0__;
    il2c_boxedtype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator));
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator__ctor__System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_(&stack0_1__, frame__.stack0_0__);
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_IEnumerator, sizeof(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Enumerator), 0, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation___ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_0__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation___ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation___ctor(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation___ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = NULL;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_String_(frame__.stack0_0__, stack1_0__, (System_Collections_Generic_IEqualityComparer_String_*)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).FindEntry(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__FindEntry__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_2__;
    il2c_arraytype(System_Int32)* stack0_3__;
    System_Collections_Generic_IEqualityComparer_String_* stack0_5__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack0_6__;
    System_String* stack1_0__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack1_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack1_3__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack2_0__;
    il2c_arraytype(System_Int32)* stack2_1__;
    System_String* stack2_4__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__FindEntry__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__FindEntry__System_String(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__, System_String* key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_4__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack0_7__;
    int32_t stack1_1__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack1_4__;
    uintptr_t stack2_2__;
    int32_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__FindEntry__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__s_keyIsValueType_REF__;
    if (stack0_0__ != false) goto IL_0010;
    frame__.stack0_1__ = key;
    if (frame__.stack0_1__ != NULL) goto IL_0010;
    System_ThrowHelper_ArgumentNull();
IL_0010:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->_buckets;
    if (frame__.stack0_3__ != NULL) goto IL_001a;
    stack0_4__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_001a:
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->_comparer;
    frame__.stack1_0__ = key;
    stack0_4__ = frame__.stack0_5__->vptr0__->GetHashCode__System_String(il2c_adjusted_reference(frame__.stack0_5__), frame__.stack1_0__);
    stack1_1__ = 2147483647;
    stack0_4__ = stack0_4__ & stack1_1__;
    local0__ = stack0_4__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->_buckets;
    stack1_1__ = local0__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_buckets;
    stack2_2__ = (uintptr_t)frame__.stack2_1__->Length;
    stack2_3__ = (int32_t)stack2_2__;
    stack1_1__ = stack1_1__ % stack2_3__;
    stack0_4__ = il2c_array_item(frame__.stack0_3__, int32_t, stack1_1__);
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ - stack1_1__;
    local1__ = stack0_4__;
    goto IL_008a;
IL_0043:
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_1__ = local1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_1__);
    stack0_4__ = stack0_7__->hashCode;
    stack1_1__ = local0__;
    if (stack0_4__ != stack1_1__) goto IL_0078;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->_comparer;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_entries;
    stack2_3__ = local1__;
    stack1_4__ = il2c_array_itemptr(frame__.stack1_3__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack2_3__);
    frame__.stack1_0__ = stack1_4__->key;
    frame__.stack2_4__ = key;
    stack0_0__ = frame__.stack0_5__->vptr0__->Equals__System_String_System_String(il2c_adjusted_reference(frame__.stack0_5__), frame__.stack1_0__, frame__.stack2_4__);
    if (stack0_0__ == false) goto IL_0078;
    stack0_4__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0078:
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_1__ = local1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_1__);
    stack0_4__ = stack0_7__->next;
    local1__ = stack0_4__;
IL_008a:
    stack0_4__ = local1__;
    stack1_1__ = 0;
    if (stack0_4__ >= stack1_1__) goto IL_0043;
    stack0_4__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).Insert(System.String,Celeste.AnimatedTilesBank.Animation,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Insert__System_String_Celeste_AnimatedTilesBank_Animation_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_2__;
    il2c_arraytype(System_Int32)* stack0_3__;
    System_Collections_Generic_IEqualityComparer_String_* stack0_4__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack0_6__;
    System_String* stack1_1__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack1_2__;
    il2c_arraytype(System_Int32)* stack1_3__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack1_5__;
    System_String* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_7___type__;
    const Celeste_AnimatedTilesBank_Animation* stack1_7___value_ptr__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Insert__System_String_Celeste_AnimatedTilesBank_Animation_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Insert__System_String_Celeste_AnimatedTilesBank_Animation_System_Boolean(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__, System_String* key, Celeste_AnimatedTilesBank_Animation value, bool add)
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
    int32_t stack0_5__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack0_7__;
    int32_t stack1_0__;
    uintptr_t stack1_4__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack1_6__;
    Celeste_AnimatedTilesBank_Animation stack1_7__;
    memset(&stack1_7__, 0, sizeof stack1_7__);
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Insert__System_String_Celeste_AnimatedTilesBank_Animation_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL };
    frame__.stack1_7___value_ptr__ = &stack1_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__s_keyIsValueType_REF__;
    if (stack0_0__ != false) goto IL_0010;
    frame__.stack0_1__ = key;
    if (frame__.stack0_1__ != NULL) goto IL_0010;
    System_ThrowHelper_ArgumentNull();
IL_0010:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->_buckets;
    if (frame__.stack0_3__ != NULL) goto IL_001f;
    frame__.stack0_2__ = this__;
    stack1_0__ = 0;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Initialize__System_Int32(frame__.stack0_2__, stack1_0__);
IL_001f:
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->_comparer;
    frame__.stack1_1__ = key;
    stack0_5__ = frame__.stack0_4__->vptr0__->GetHashCode__System_String(il2c_adjusted_reference(frame__.stack0_4__), frame__.stack1_1__);
    stack1_0__ = 2147483647;
    stack0_5__ = stack0_5__ & stack1_0__;
    local0__ = stack0_5__;
    stack0_5__ = local0__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_buckets;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    stack0_5__ = stack0_5__ % stack1_0__;
    local1__ = stack0_5__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->_buckets;
    stack1_0__ = local1__;
    stack0_5__ = il2c_array_item(frame__.stack0_3__, int32_t, stack1_0__);
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ - stack1_0__;
    local3__ = stack0_5__;
    goto IL_00b8;
IL_004a:
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_0__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_0__);
    stack0_5__ = stack0_7__->hashCode;
    stack1_0__ = local0__;
    if (stack0_5__ != stack1_0__) goto IL_00a6;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->_comparer;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->_entries;
    stack2_0__ = local3__;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_5__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack2_0__);
    frame__.stack1_1__ = stack1_6__->key;
    frame__.stack2_1__ = key;
    stack0_0__ = frame__.stack0_4__->vptr0__->Equals__System_String_System_String(il2c_adjusted_reference(frame__.stack0_4__), frame__.stack1_1__, frame__.stack2_1__);
    if (stack0_0__ == false) goto IL_00a6;
    stack0_0__ = add;
    if (stack0_0__ == false) goto IL_0085;
    System_ThrowHelper_DuplicateKey();
IL_0085:
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_0__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_0__);
    stack1_7__ = value;
    stack0_7__->value = stack1_7__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->_version;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_2__->_version = stack1_0__;
    il2c_return_unlink(&frame__);
IL_00a6:
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_0__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_0__);
    stack0_5__ = stack0_7__->next;
    local3__ = stack0_5__;
IL_00b8:
    stack0_5__ = local3__;
    stack1_0__ = 0;
    if (stack0_5__ >= stack1_0__) goto IL_004a;
    frame__.stack0_2__ = this__;
    stack0_5__ = frame__.stack0_2__->_freeCount;
    stack1_0__ = 0;
    if (stack0_5__ <= stack1_0__) goto IL_00f3;
    frame__.stack0_2__ = this__;
    stack0_5__ = frame__.stack0_2__->_freeList;
    local2__ = stack0_5__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->_entries;
    stack2_0__ = local2__;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_5__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack2_0__);
    stack1_0__ = stack1_6__->next;
    frame__.stack0_2__->_freeList = stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->_freeCount;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_2__->_freeCount = stack1_0__;
    goto IL_0129;
IL_00f3:
    frame__.stack0_2__ = this__;
    stack0_5__ = frame__.stack0_2__->_count;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->_entries;
    stack1_4__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    if (stack0_5__ != stack1_0__) goto IL_0114;
    frame__.stack0_2__ = this__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Resize(frame__.stack0_2__);
    stack0_5__ = local0__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_buckets;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    stack0_5__ = stack0_5__ % stack1_0__;
    local1__ = stack0_5__;
IL_0114:
    frame__.stack0_2__ = this__;
    stack0_5__ = frame__.stack0_2__->_count;
    local2__ = stack0_5__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->_count;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_2__->_count = stack1_0__;
IL_0129:
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_0__ = local2__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_0__);
    stack1_0__ = local0__;
    stack0_7__->hashCode = stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_0__ = local2__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_0__);
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_buckets;
    stack2_0__ = local1__;
    stack1_0__ = il2c_array_item(frame__.stack1_3__, int32_t, stack2_0__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_7__->next = stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_0__ = local2__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_0__);
    frame__.stack1_1__ = key;
    stack0_7__->key = frame__.stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_0__ = local2__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_0__);
    stack1_7__ = value;
    stack0_7__->value = stack1_7__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->_buckets;
    stack1_0__ = local1__;
    stack2_0__ = local2__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    il2c_array_item(frame__.stack0_3__, System_Int32, stack1_0__) = stack2_0__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->_version;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_2__->_version = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)..ctor(System.Int32,System.Collections.Generic.IEqualityComparer(String))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_String__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEqualityComparer_String_* local0__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_0__;
    System_Collections_Generic_IEqualityComparer_String_* stack1_1__;
    System_Collections_Generic_EqualityComparer_String_* stack1_2__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_String__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_String_(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__, int32_t capacity, System_Collections_Generic_IEqualityComparer_String_* comparer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_String__EXECUTION_FRAME__ frame__ =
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
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Initialize__System_Int32(frame__.stack0_0__, stack1_0__);
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = comparer;
    if (frame__.stack1_1__ != NULL) goto IL_0027;
    frame__.stack1_2__ = System_Collections_Generic_EqualityComparer_String__get_Default();
    frame__.local0__ = il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_String_, System_Collections_Generic_EqualityComparer_String_, frame__.stack1_2__);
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
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).Initialize(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Initialize__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_1__;
    il2c_arraytype(System_Int32)* stack1_1__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack1_2__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Initialize__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Initialize__System_Int32(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__, int32_t capacity)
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

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Initialize__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = capacity;
    stack0_0__ = System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__GetPrime__System_Int32(stack0_0__);
    local0__ = stack0_0__;
    frame__.stack0_1__ = this__;
    stack1_0__ = local0__;
    frame__.stack1_1__ = il2c_new_array(System_Int32, stack1_0__);
    frame__.stack0_1__->_buckets = frame__.stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_0__ = local0__;
    frame__.stack1_2__ = il2c_new_array(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_0__);
    frame__.stack0_1__->_entries = frame__.stack1_2__;
    frame__.stack0_1__ = this__;
    stack1_0__ = -1;
    frame__.stack0_1__->_freeList = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).Resize()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Resize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* local1__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* local2__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack0_3__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack1_1__;
    il2c_arraytype(System_Int32)* stack1_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack1_3__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack2_0__;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry)* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_2___type__;
    const System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack2_2___value_ptr__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Resize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Resize(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* this__)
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
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry* stack0_4__;
    int32_t stack1_0__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry stack2_2__;
    memset(&stack2_2__, 0, sizeof stack2_2__);
    int32_t stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Resize_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry), NULL };
    frame__.stack2_2___value_ptr__ = &stack2_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_count;
    stack1_0__ = 2;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack0_1__ = System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__GetPrime__System_Int32(stack0_1__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    frame__.stack0_2__ = il2c_new_array(System_Int32, stack0_1__);
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    frame__.stack0_3__ = il2c_new_array(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack0_1__);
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
    stack2_2__ = il2c_array_item(frame__.stack2_1__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack3_0__);
    il2c_array_item(frame__.stack0_3__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_0__) = stack2_2__;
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
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_0__);
    stack0_1__ = stack0_4__->hashCode;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0081;
    frame__.stack0_3__ = frame__.local2__;
    stack1_0__ = local4__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_0__);
    stack0_1__ = stack0_4__->hashCode;
    stack1_0__ = local0__;
    stack0_1__ = stack0_1__ % stack1_0__;
    local5__ = stack0_1__;
    frame__.stack0_3__ = frame__.local2__;
    stack1_0__ = local4__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Entry, stack1_0__);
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
// [3] System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation).GetPrime(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__GetPrime__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* stack0_1__;
    il2c_arraytype(System_Int32)* stack1_0__;
} System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__GetPrime__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__GetPrime__System_Int32(int32_t min)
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

    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__GetPrime__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_001a;
IL_0004:
    frame__.stack0_1__ = *System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__s_primes_REF__;
    stack1_2__ = local0__;
    stack0_0__ = il2c_array_item(frame__.stack0_1__, int32_t, stack1_2__);
    stack1_2__ = min;
    if (stack0_0__ < stack1_2__) goto IL_0016;
    frame__.stack0_1__ = *System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__s_primes_REF__;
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
    frame__.stack1_0__ = *System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__s_primes_REF__;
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
System_Collections_IEnumerable_VTABLE_DECL__ System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(KeyValuePair(String,AnimatedTilesBank+Animation))
System_Collections_Generic_IEnumerable_KeyValuePair_String_AnimatedTilesBank_Animation___VTABLE_DECL__ System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__System_Collections_Generic_IEnumerable_KeyValuePair_String_AnimatedTilesBank_Animation___VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_, System_Collections_Generic_IEnumerable_KeyValuePair_String_AnimatedTilesBank_Animation__),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_KeyValuePair_String_AnimatedTilesBank_Animation__* (*)(void*))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.ICollection(KeyValuePair(String,AnimatedTilesBank+Animation))
System_Collections_Generic_ICollection_KeyValuePair_String_AnimatedTilesBank_Animation___VTABLE_DECL__ System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__System_Collections_Generic_ICollection_KeyValuePair_String_AnimatedTilesBank_Animation___VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_, System_Collections_Generic_ICollection_KeyValuePair_String_AnimatedTilesBank_Animation__),
    .get_Count = (int32_t (*)(void*))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Count,
    .get_IsReadOnly = (bool (*)(void*))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_IsReadOnly,
    .Add__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_ = (void (*)(void*, System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Add__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_,
    .Clear = (void (*)(void*))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Clear,
    .Contains__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_ = (bool (*)(void*, System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Contains__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_,
    .CopyTo__System_Array__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__System_Int32 = (void (*)(void*, il2c_arraytype(System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_)*, int32_t))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation__System_Int32,
    .Remove__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_ = (bool (*)(void*, System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Remove__System_Collections_Generic_KeyValuePair_String_AnimatedTilesBank_Animation_,
};

// [7-13] VTable for System.Collections.Generic.IDictionary(String,AnimatedTilesBank+Animation)
System_Collections_Generic_IDictionary_String_AnimatedTilesBank_Animation__VTABLE_DECL__ System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__System_Collections_Generic_IDictionary_String_AnimatedTilesBank_Animation__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_, System_Collections_Generic_IDictionary_String_AnimatedTilesBank_Animation_),
    .get_Item__System_String = (Celeste_AnimatedTilesBank_Animation (*)(void*, System_String*))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Item__System_String,
    .set_Item__System_String_Celeste_AnimatedTilesBank_Animation = (void (*)(void*, System_String*, Celeste_AnimatedTilesBank_Animation))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__set_Item__System_String_Celeste_AnimatedTilesBank_Animation,
    .get_Keys = (System_Collections_Generic_ICollection_String_* (*)(void*))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Keys,
    .get_Values = (System_Collections_Generic_ICollection_AnimatedTilesBank_Animation_* (*)(void*))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__get_Values,
    .Add__System_String_Celeste_AnimatedTilesBank_Animation = (void (*)(void*, System_String*, Celeste_AnimatedTilesBank_Animation))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Add__System_String_Celeste_AnimatedTilesBank_Animation,
    .ContainsKey__System_String = (bool (*)(void*, System_String*))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__ContainsKey__System_String,
    .Remove__System_String = (bool (*)(void*, System_String*))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Remove__System_String,
    .TryGetValue__System_String_Celeste_AnimatedTilesBank_Animation_REF = (bool (*)(void*, System_String*, Celeste_AnimatedTilesBank_Animation*))System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__TryGetValue__System_String_Celeste_AnimatedTilesBank_Animation_REF,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_, "System.Collections.Generic.Dictionary(String,AnimatedTilesBank+Animation)", IL2C_TYPE_REFERENCE, sizeof(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_), System_Object, 3, 4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_, _buckets)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_, _entries)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_, _comparer)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_, System_Collections_Generic_IEnumerable_KeyValuePair_String_AnimatedTilesBank_Animation__)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_, System_Collections_Generic_ICollection_KeyValuePair_String_AnimatedTilesBank_Animation__)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_, System_Collections_Generic_IDictionary_String_AnimatedTilesBank_Animation_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
