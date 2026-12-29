// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.Generic.Dictionary(Platform,Vector2)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.Dictionary(Platform,Vector2)

extern bool* System_Collections_Generic_Dictionary_Platform_Vector2__s_keyIsValueType_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_Platform_Vector2__s_keyIsValueType_REF__ (System_Collections_Generic_Dictionary_Platform_Vector2__s_keyIsValueType_HANDLER__())

extern il2c_arraytype(System_Int32)** System_Collections_Generic_Dictionary_Platform_Vector2__s_primes_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_Platform_Vector2__s_primes_REF__ (System_Collections_Generic_Dictionary_Platform_Vector2__s_primes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.Dictionary(Platform,Vector2)

static void System_Collections_Generic_Dictionary_Platform_Vector2___cctor(void);
extern /* private */ int32_t System_Collections_Generic_Dictionary_Platform_Vector2__FindEntry__Celeste_Platform(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, Celeste_Platform* key);
extern /* private */ void System_Collections_Generic_Dictionary_Platform_Vector2__Insert__Celeste_Platform_Microsoft_Xna_Framework_Vector2_System_Boolean(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, Celeste_Platform* key, Microsoft_Xna_Framework_Vector2 value, bool add);
extern /* private */ void System_Collections_Generic_Dictionary_Platform_Vector2__Initialize__System_Int32(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_Dictionary_Platform_Vector2__Resize(System_Collections_Generic_Dictionary_Platform_Vector2_* this__);
extern /* private static */ int32_t System_Collections_Generic_Dictionary_Platform_Vector2__GetPrime__System_Int32(int32_t min);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Collections_Generic_Dictionary_Platform_Vector2__TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_Collections_Generic_Dictionary_Platform_Vector2__STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* s_primes;
} System_Collections_Generic_Dictionary_Platform_Vector2__STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static bool System_Collections_Generic_Dictionary_Platform_Vector2__s_keyIsValueType = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Collections_Generic_Dictionary_Platform_Vector2___TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Collections_Generic_Dictionary_Platform_Vector2__TYPE_INITIALIZER_INFORMATION__, &System_Collections_Generic_Dictionary_Platform_Vector2__STATIC_FIELDS__, System_Collections_Generic_Dictionary_Platform_Vector2___cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

bool* System_Collections_Generic_Dictionary_Platform_Vector2__s_keyIsValueType_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Collections_Generic_Dictionary_Platform_Vector2__TYPE_INITIALIZER_INFORMATION__))
    {
        System_Collections_Generic_Dictionary_Platform_Vector2___TryIntialize__();
    }
    return &System_Collections_Generic_Dictionary_Platform_Vector2__s_keyIsValueType;
}

il2c_arraytype(System_Int32)** System_Collections_Generic_Dictionary_Platform_Vector2__s_primes_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Collections_Generic_Dictionary_Platform_Vector2__TYPE_INITIALIZER_INFORMATION__))
    {
        System_Collections_Generic_Dictionary_Platform_Vector2___TryIntialize__();
    }
    return &System_Collections_Generic_Dictionary_Platform_Vector2__STATIC_FIELDS__.s_primes;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.Generic.Dictionary(Platform,Vector2)

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Platform,Vector2)..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2___cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* local0__;
    Celeste_Platform* stack0_1__;
    il2c_arraytype(System_Int32)* stack0_3__;
    il2c_arraytype(System_Int32)* stack1_1__;
} System_Collections_Generic_Dictionary_Platform_Vector2___cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Platform_Vector2___cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Platform** stack0_0__;
    int32_t stack0_2__;
    untyped_ptr stack1_0__;
    System_RuntimeFieldHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2___cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &frame__.local0__;
    stack1_0__ = NULL;
    *stack0_0__ = (Celeste_Platform*)stack1_0__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__ = NULL;
    stack0_2__ = (uintptr_t)frame__.stack0_1__ > (uintptr_t)stack1_0__;
    System_Collections_Generic_Dictionary_Platform_Vector2__s_keyIsValueType = (bool)stack0_2__;
    stack0_2__ = 48;
    frame__.stack0_3__ = il2c_new_array(System_Int32, stack0_2__);
    frame__.stack1_1__ = frame__.stack0_3__;
    stack2_0__.size__ = sizeof(Scan_declaredValue22__);
    stack2_0__.field__ = Scan_declaredValue22__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack1_1__, stack2_0__);
    System_Collections_Generic_Dictionary_Platform_Vector2__STATIC_FIELDS__.s_primes = frame__.stack0_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_0__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack1_0__;
} System_Collections_Generic_Dictionary_Platform_Vector2__get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_Dictionary_Platform_Vector2__get_Count(System_Collections_Generic_Dictionary_Platform_Vector2_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__get_Count_EXECUTION_FRAME__ frame__ =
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
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).get_Item(Celeste.Platform)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__get_Item__Celeste_Platform_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_0__;
    System_String* stack0_2__;
    System_Collections_Generic_KeyNotFoundException* stack0_3__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack0_4__;
    Celeste_Platform* stack1_0__;
    System_String* stack1_3__;
} System_Collections_Generic_Dictionary_Platform_Vector2__get_Item__Celeste_Platform_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 System_Collections_Generic_Dictionary_Platform_Vector2__get_Item__Celeste_Platform(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, Celeste_Platform* key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    int32_t stack1_1__;
    Celeste_Platform** stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__get_Item__Celeste_Platform_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = key;
    stack0_1__ = System_Collections_Generic_Dictionary_Platform_Vector2__FindEntry__Celeste_Platform(frame__.stack0_0__, frame__.stack1_0__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_1__ = 0;
    if (stack0_1__ >= stack1_1__) goto IL_0024;
    frame__.stack0_2__ = Scan_string645__;
    stack1_2__ = &key;
    frame__.stack1_0__ = *stack1_2__;
    frame__.stack1_3__ = frame__.stack1_0__->vptr0__->ToString((System_Object*)frame__.stack1_0__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_3__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Collections_Generic_KeyNotFoundException);
    System_Collections_Generic_KeyNotFoundException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0024:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_entries;
    stack1_1__ = local0__;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_1__);
    stack0_6__ = stack0_5__->value;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).set_Item(Celeste.Platform,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__set_Item__Celeste_Platform_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_0__;
    Celeste_Platform* stack1_0__;
} System_Collections_Generic_Dictionary_Platform_Vector2__set_Item__Celeste_Platform_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Platform_Vector2__set_Item__Celeste_Platform_Microsoft_Xna_Framework_Vector2(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, Celeste_Platform* key, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__set_Item__Celeste_Platform_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = key;
    stack2_0__ = value;
    stack3_0__ = 0;
    System_Collections_Generic_Dictionary_Platform_Vector2__Insert__Celeste_Platform_Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack0_0__, frame__.stack1_0__, stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).Add(Celeste.Platform,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__Add__Celeste_Platform_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_0__;
    Celeste_Platform* stack1_0__;
} System_Collections_Generic_Dictionary_Platform_Vector2__Add__Celeste_Platform_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Platform_Vector2__Add__Celeste_Platform_Microsoft_Xna_Framework_Vector2(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, Celeste_Platform* key, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__Add__Celeste_Platform_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = key;
    stack2_0__ = value;
    stack3_0__ = 1;
    System_Collections_Generic_Dictionary_Platform_Vector2__Insert__Celeste_Platform_Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack0_0__, frame__.stack1_0__, stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).ContainsKey(Celeste.Platform)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__ContainsKey__Celeste_Platform_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_0__;
    Celeste_Platform* stack1_0__;
} System_Collections_Generic_Dictionary_Platform_Vector2__ContainsKey__Celeste_Platform_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_Dictionary_Platform_Vector2__ContainsKey__Celeste_Platform(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, Celeste_Platform* key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__ContainsKey__Celeste_Platform_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = key;
    stack0_1__ = System_Collections_Generic_Dictionary_Platform_Vector2__FindEntry__Celeste_Platform(frame__.stack0_0__, frame__.stack1_0__);
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ < (int32_t)stack1_1__;
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).get_IsReadOnly()

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_Dictionary_Platform_Vector2__get_IsReadOnly(System_Collections_Generic_Dictionary_Platform_Vector2_* this__)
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
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).get_Keys()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__get_Keys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Platform_* local0__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_0__;
    System_Collections_Generic_List_Platform_* stack0_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack0_3__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack1_0__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack1_2__;
    Celeste_Platform* stack1_4__;
} System_Collections_Generic_Dictionary_Platform_Vector2__get_Keys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_ICollection_Platform_* System_Collections_Generic_Dictionary_Platform_Vector2__get_Keys(System_Collections_Generic_Dictionary_Platform_Vector2_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack0_4__;
    int32_t stack1_1__;
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__get_Keys_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = System_Collections_Generic_Dictionary_Platform_Vector2__get_Count(frame__.stack0_0__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Platform_);
    System_Collections_Generic_List_Platform___ctor__System_Int32(frame__.stack0_2__, stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_003f;
IL_0010:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_1__ = local1__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_1__);
    stack0_1__ = stack0_4__->hashCode;
    stack1_1__ = 0;
    if (stack0_1__ < stack1_1__) goto IL_003b;
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->_entries;
    stack2_0__ = local1__;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack2_0__);
    frame__.stack1_4__ = stack1_3__->key;
    System_Collections_Generic_List_Platform__Add__Celeste_Platform(frame__.stack0_2__, frame__.stack1_4__);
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
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_Generic_ICollection_Platform_, System_Collections_Generic_List_Platform_, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).get_Values()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__get_Values_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Vector2_* local0__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_0__;
    System_Collections_Generic_List_Vector2_* stack0_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack0_3__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack1_0__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack1_2__;
} System_Collections_Generic_Dictionary_Platform_Vector2__get_Values_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_ICollection_Vector2_* System_Collections_Generic_Dictionary_Platform_Vector2__get_Values(System_Collections_Generic_Dictionary_Platform_Vector2_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack0_4__;
    int32_t stack1_1__;
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__get_Values_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = System_Collections_Generic_Dictionary_Platform_Vector2__get_Count(frame__.stack0_0__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor__System_Int32(frame__.stack0_2__, stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_003f;
IL_0010:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_entries;
    stack1_1__ = local1__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_1__);
    stack0_1__ = stack0_4__->hashCode;
    stack1_1__ = 0;
    if (stack0_1__ < stack1_1__) goto IL_003b;
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->_entries;
    stack2_0__ = local1__;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack2_0__);
    stack1_4__ = stack1_3__->value;
    System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_4__);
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
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_Generic_ICollection_Vector2_, System_Collections_Generic_List_Vector2_, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).Add(System.Collections.Generic.KeyValuePair(Platform,Vector2))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__Add__System_Collections_Generic_KeyValuePair_Platform_Vector2__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_0__;
    Celeste_Platform* stack1_1__;
} System_Collections_Generic_Dictionary_Platform_Vector2__Add__System_Collections_Generic_KeyValuePair_Platform_Vector2__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Platform_Vector2__Add__System_Collections_Generic_KeyValuePair_Platform_Vector2_(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, System_Collections_Generic_KeyValuePair_Platform_Vector2_ item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_KeyValuePair_Platform_Vector2_* stack1_0__;
    System_Collections_Generic_KeyValuePair_Platform_Vector2_* stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__Add__System_Collections_Generic_KeyValuePair_Platform_Vector2__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = &item;
    frame__.stack1_1__ = System_Collections_Generic_KeyValuePair_Platform_Vector2__get_Key(stack1_0__);
    stack2_0__ = &item;
    stack2_1__ = System_Collections_Generic_KeyValuePair_Platform_Vector2__get_Value(stack2_0__);
    System_Collections_Generic_Dictionary_Platform_Vector2__Add__Celeste_Platform_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, frame__.stack1_1__, stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).Contains(System.Collections.Generic.KeyValuePair(Platform,Vector2))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__Contains__System_Collections_Generic_KeyValuePair_Platform_Vector2__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_0__;
    System_Collections_Generic_EqualityComparer_Vector2_* stack0_2__;
    Celeste_Platform* stack1_1__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack1_3__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack1_4__;
} System_Collections_Generic_Dictionary_Platform_Vector2__Contains__System_Collections_Generic_KeyValuePair_Platform_Vector2__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_Dictionary_Platform_Vector2__Contains__System_Collections_Generic_KeyValuePair_Platform_Vector2_(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, System_Collections_Generic_KeyValuePair_Platform_Vector2_ item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    System_Collections_Generic_KeyValuePair_Platform_Vector2_* stack1_0__;
    int32_t stack1_2__;
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    int32_t stack2_0__;
    System_Collections_Generic_KeyValuePair_Platform_Vector2_* stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__Contains__System_Collections_Generic_KeyValuePair_Platform_Vector2__EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = &item;
    frame__.stack1_1__ = System_Collections_Generic_KeyValuePair_Platform_Vector2__get_Key(stack1_0__);
    stack0_1__ = System_Collections_Generic_Dictionary_Platform_Vector2__FindEntry__Celeste_Platform(frame__.stack0_0__, frame__.stack1_1__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_2__ = 0;
    if (stack0_1__ < stack1_2__) goto IL_0035;
    frame__.stack0_2__ = System_Collections_Generic_EqualityComparer_Vector2__get_Default();
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->_entries;
    stack2_0__ = local0__;
    stack1_5__ = il2c_array_itemptr(frame__.stack1_4__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack2_0__);
    stack1_6__ = stack1_5__->value;
    stack2_1__ = &item;
    stack2_2__ = System_Collections_Generic_KeyValuePair_Platform_Vector2__get_Value(stack2_1__);
    stack0_3__ = frame__.stack0_2__->vptr0__->Equals__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_6__, stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0035:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).CopyTo(System.Array<System.Collections.Generic.KeyValuePair(Platform,Vector2)>,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_Platform_Vector2__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Collections_Generic_KeyValuePair_Platform_Vector2_)* stack0_1__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_3__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack0_4__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack1_1__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack2_0__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack2_1__;
    Celeste_Platform* stack2_3__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack3_1__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack3_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_4___type__;
    const System_Collections_Generic_KeyValuePair_Platform_Vector2_* stack2_4___value_ptr__;
} System_Collections_Generic_Dictionary_Platform_Vector2__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_Platform_Vector2__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Platform_Vector2__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_Platform_Vector2__System_Int32(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, il2c_arraytype(System_Collections_Generic_KeyValuePair_Platform_Vector2_)* array, int32_t arrayIndex)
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
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack0_5__;
    int32_t stack1_0__;
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack2_2__;
    System_Collections_Generic_KeyValuePair_Platform_Vector2_ stack2_4__;
    memset(&stack2_4__, 0, sizeof stack2_4__);
    int32_t stack3_0__;
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_Platform_Vector2__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_Platform_Vector2_), NULL };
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
    stack1_0__ = System_Collections_Generic_Dictionary_Platform_Vector2__get_Count(frame__.stack1_1__);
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
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_0__);
    stack0_0__ = stack0_5__->hashCode;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_006a;
    frame__.stack0_1__ = array;
    stack1_0__ = local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_entries;
    stack3_0__ = local0__;
    stack2_2__ = il2c_array_itemptr(frame__.stack2_1__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack3_0__);
    frame__.stack2_3__ = stack2_2__->key;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_entries;
    stack4_0__ = local0__;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack4_0__);
    stack3_4__ = stack3_3__->value;
    memset(&stack2_4__, 0x00, sizeof(System_Collections_Generic_KeyValuePair_Platform_Vector2_));
    System_Collections_Generic_KeyValuePair_Platform_Vector2___ctor__Celeste_Platform_Microsoft_Xna_Framework_Vector2(&stack2_4__, frame__.stack2_3__, stack3_4__);
    il2c_array_item(frame__.stack0_1__, System_Collections_Generic_KeyValuePair_Platform_Vector2_, stack1_0__) = stack2_4__;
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
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).Remove(System.Collections.Generic.KeyValuePair(Platform,Vector2))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__Remove__System_Collections_Generic_KeyValuePair_Platform_Vector2__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_0__;
    Celeste_Platform* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const System_Collections_Generic_KeyValuePair_Platform_Vector2_* stack1_0___value_ptr__;
} System_Collections_Generic_Dictionary_Platform_Vector2__Remove__System_Collections_Generic_KeyValuePair_Platform_Vector2__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_Dictionary_Platform_Vector2__Remove__System_Collections_Generic_KeyValuePair_Platform_Vector2_(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, System_Collections_Generic_KeyValuePair_Platform_Vector2_ item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    System_Collections_Generic_KeyValuePair_Platform_Vector2_ stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);
    System_Collections_Generic_KeyValuePair_Platform_Vector2_* stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__Remove__System_Collections_Generic_KeyValuePair_Platform_Vector2__EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_Platform_Vector2_), NULL };
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = item;
    stack0_1__ = System_Collections_Generic_Dictionary_Platform_Vector2__Contains__System_Collections_Generic_KeyValuePair_Platform_Vector2_(frame__.stack0_0__, stack1_0__);
    if (stack0_1__ == false) goto IL_0017;
    frame__.stack0_0__ = this__;
    stack1_1__ = &item;
    frame__.stack1_2__ = System_Collections_Generic_KeyValuePair_Platform_Vector2__get_Key(stack1_1__);
    stack0_1__ = System_Collections_Generic_Dictionary_Platform_Vector2__Remove__Celeste_Platform(frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0017:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).TryGetValue(Celeste.Platform,Microsoft.Xna.Framework.Vector2&)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__TryGetValue__Celeste_Platform_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_0__;
    Celeste_Platform* stack1_0__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack1_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack1_3__;
} System_Collections_Generic_Dictionary_Platform_Vector2__TryGetValue__Celeste_Platform_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_Dictionary_Platform_Vector2__TryGetValue__Celeste_Platform_Microsoft_Xna_Framework_Vector2_REF(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, Celeste_Platform* key, Microsoft_Xna_Framework_Vector2* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    int32_t stack1_1__;
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__TryGetValue__Celeste_Platform_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = key;
    stack0_1__ = System_Collections_Generic_Dictionary_Platform_Vector2__FindEntry__Celeste_Platform(frame__.stack0_0__, frame__.stack1_0__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_1__ = 0;
    if (stack0_1__ < stack1_1__) goto IL_0025;
    stack0_2__ = value;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_entries;
    stack2_0__ = local0__;
    stack1_4__ = il2c_array_itemptr(frame__.stack1_3__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack2_0__);
    stack1_5__ = stack1_4__->value;
    *stack0_2__ = stack1_5__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0025:
    stack0_2__ = value;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).Remove(Celeste.Platform)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__Remove__Celeste_Platform_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_1__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_2__;
    il2c_arraytype(System_Int32)* stack0_3__;
    System_Collections_Generic_IEqualityComparer_Platform_* stack0_5__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack0_6__;
    Celeste_Platform* stack1_0__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack1_2__;
    il2c_arraytype(System_Int32)* stack1_3__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack1_5__;
    Celeste_Platform* stack2_1__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack2_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack2_3__;
} System_Collections_Generic_Dictionary_Platform_Vector2__Remove__Celeste_Platform_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_Dictionary_Platform_Vector2__Remove__Celeste_Platform(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, Celeste_Platform* key)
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
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack0_7__;
    Celeste_Platform** stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    int32_t stack1_1__;
    uintptr_t stack1_4__;
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack1_6__;
    untyped_ptr stack1_7__;
    int32_t stack2_0__;
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack2_4__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__Remove__Celeste_Platform_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *System_Collections_Generic_Dictionary_Platform_Vector2__s_keyIsValueType_REF__;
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
    stack0_4__ = frame__.stack0_5__->vptr0__->GetHashCode__Celeste_Platform(il2c_adjusted_reference(frame__.stack0_5__), frame__.stack1_0__);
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
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_1__);
    stack0_4__ = stack0_7__->hashCode;
    stack1_1__ = local0__;
    if (stack0_4__ != stack1_1__) goto IL_013e;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->_comparer;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->_entries;
    stack2_0__ = local3__;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_5__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack2_0__);
    frame__.stack1_0__ = stack1_6__->key;
    frame__.stack2_1__ = key;
    stack0_0__ = frame__.stack0_5__->vptr0__->Equals__Celeste_Platform_Celeste_Platform(il2c_adjusted_reference(frame__.stack0_5__), frame__.stack1_0__, frame__.stack2_1__);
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
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack3_0__);
    stack2_0__ = stack2_4__->next;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    il2c_array_item(frame__.stack0_3__, System_Int32, stack1_1__) = stack2_0__;
    goto IL_00c6;
IL_00a4:
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_1__ = local2__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_1__);
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->_entries;
    stack2_0__ = local3__;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_5__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack2_0__);
    stack1_1__ = stack1_6__->next;
    stack0_7__->next = stack1_1__;
IL_00c6:
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_1__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_1__);
    stack1_1__ = -1;
    stack0_7__->hashCode = stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_1__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_1__);
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_freeList;
    stack0_7__->next = stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_1__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_1__);
    stack0_8__ = &stack0_7__->key;
    stack1_7__ = NULL;
    *stack0_8__ = (Celeste_Platform*)stack1_7__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_1__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_1__);
    stack0_9__ = &stack0_7__->value;
    memset(stack0_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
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
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_1__);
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
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack0_3__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack1_0__;
    il2c_arraytype(System_Int32)* stack1_1__;
} System_Collections_Generic_Dictionary_Platform_Vector2__Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Platform_Vector2__Clear(System_Collections_Generic_Dictionary_Platform_Vector2_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack0_4__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__Clear_EXECUTION_FRAME__ frame__ =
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
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_3__);
    memset(stack0_4__, 0x00, sizeof(System_Collections_Generic_Dictionary_Platform_Vector2__Entry));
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
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).System.Collections.Generic.IEnumerable<System.Collections.Generic.KeyValuePair<TKey,TValue>>.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_0__;
    il2c_boxedtype(System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_Dictionary_Platform_Vector2__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_KeyValuePair_Platform_Vector2__* System_Collections_Generic_Dictionary_Platform_Vector2__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator(System_Collections_Generic_Dictionary_Platform_Vector2_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator));
    System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator__ctor__System_Collections_Generic_Dictionary_Platform_Vector2_(&stack0_1__, frame__.stack0_0__);
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_Generic_IEnumerator_KeyValuePair_Platform_Vector2__, sizeof(System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator), 2, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_0__;
    il2c_boxedtype(System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_Dictionary_Platform_Vector2__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Collections_Generic_Dictionary_Platform_Vector2__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_Dictionary_Platform_Vector2_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator));
    System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator__ctor__System_Collections_Generic_Dictionary_Platform_Vector2_(&stack0_1__, frame__.stack0_0__);
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_IEnumerator, sizeof(System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator), 0, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Platform,Vector2)..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2___ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_0__;
} System_Collections_Generic_Dictionary_Platform_Vector2___ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Platform_Vector2___ctor(System_Collections_Generic_Dictionary_Platform_Vector2_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2___ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = NULL;
    System_Collections_Generic_Dictionary_Platform_Vector2___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_Platform_(frame__.stack0_0__, stack1_0__, (System_Collections_Generic_IEqualityComparer_Platform_*)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_Dictionary_Platform_Vector2__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator System_Collections_Generic_Dictionary_Platform_Vector2__GetEnumerator(System_Collections_Generic_Dictionary_Platform_Vector2_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator));
    System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator__ctor__System_Collections_Generic_Dictionary_Platform_Vector2_(&stack0_1__, frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).FindEntry(Celeste.Platform)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__FindEntry__Celeste_Platform_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_1__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_2__;
    il2c_arraytype(System_Int32)* stack0_3__;
    System_Collections_Generic_IEqualityComparer_Platform_* stack0_5__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack0_6__;
    Celeste_Platform* stack1_0__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack1_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack1_3__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack2_0__;
    il2c_arraytype(System_Int32)* stack2_1__;
    Celeste_Platform* stack2_4__;
} System_Collections_Generic_Dictionary_Platform_Vector2__FindEntry__Celeste_Platform_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_Dictionary_Platform_Vector2__FindEntry__Celeste_Platform(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, Celeste_Platform* key)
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
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack0_7__;
    int32_t stack1_1__;
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack1_4__;
    uintptr_t stack2_2__;
    int32_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__FindEntry__Celeste_Platform_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *System_Collections_Generic_Dictionary_Platform_Vector2__s_keyIsValueType_REF__;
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
    stack0_4__ = frame__.stack0_5__->vptr0__->GetHashCode__Celeste_Platform(il2c_adjusted_reference(frame__.stack0_5__), frame__.stack1_0__);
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
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_1__);
    stack0_4__ = stack0_7__->hashCode;
    stack1_1__ = local0__;
    if (stack0_4__ != stack1_1__) goto IL_0078;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->_comparer;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_entries;
    stack2_3__ = local1__;
    stack1_4__ = il2c_array_itemptr(frame__.stack1_3__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack2_3__);
    frame__.stack1_0__ = stack1_4__->key;
    frame__.stack2_4__ = key;
    stack0_0__ = frame__.stack0_5__->vptr0__->Equals__Celeste_Platform_Celeste_Platform(il2c_adjusted_reference(frame__.stack0_5__), frame__.stack1_0__, frame__.stack2_4__);
    if (stack0_0__ == false) goto IL_0078;
    stack0_4__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0078:
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_1__ = local1__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_1__);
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
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).Insert(Celeste.Platform,Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__Insert__Celeste_Platform_Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_1__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_2__;
    il2c_arraytype(System_Int32)* stack0_3__;
    System_Collections_Generic_IEqualityComparer_Platform_* stack0_4__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack0_6__;
    Celeste_Platform* stack1_1__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack1_2__;
    il2c_arraytype(System_Int32)* stack1_3__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack1_5__;
    Celeste_Platform* stack2_1__;
} System_Collections_Generic_Dictionary_Platform_Vector2__Insert__Celeste_Platform_Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Platform_Vector2__Insert__Celeste_Platform_Microsoft_Xna_Framework_Vector2_System_Boolean(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, Celeste_Platform* key, Microsoft_Xna_Framework_Vector2 value, bool add)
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
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack0_7__;
    int32_t stack1_0__;
    uintptr_t stack1_4__;
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__Insert__Celeste_Platform_Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *System_Collections_Generic_Dictionary_Platform_Vector2__s_keyIsValueType_REF__;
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
    System_Collections_Generic_Dictionary_Platform_Vector2__Initialize__System_Int32(frame__.stack0_2__, stack1_0__);
IL_001f:
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->_comparer;
    frame__.stack1_1__ = key;
    stack0_5__ = frame__.stack0_4__->vptr0__->GetHashCode__Celeste_Platform(il2c_adjusted_reference(frame__.stack0_4__), frame__.stack1_1__);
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
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_0__);
    stack0_5__ = stack0_7__->hashCode;
    stack1_0__ = local0__;
    if (stack0_5__ != stack1_0__) goto IL_00a6;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->_comparer;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->_entries;
    stack2_0__ = local3__;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_5__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack2_0__);
    frame__.stack1_1__ = stack1_6__->key;
    frame__.stack2_1__ = key;
    stack0_0__ = frame__.stack0_4__->vptr0__->Equals__Celeste_Platform_Celeste_Platform(il2c_adjusted_reference(frame__.stack0_4__), frame__.stack1_1__, frame__.stack2_1__);
    if (stack0_0__ == false) goto IL_00a6;
    stack0_0__ = add;
    if (stack0_0__ == false) goto IL_0085;
    System_ThrowHelper_DuplicateKey();
IL_0085:
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_0__ = local3__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_0__);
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
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_0__);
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
    stack1_6__ = il2c_array_itemptr(frame__.stack1_5__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack2_0__);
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
    System_Collections_Generic_Dictionary_Platform_Vector2__Resize(frame__.stack0_2__);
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
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_0__);
    stack1_0__ = local0__;
    stack0_7__->hashCode = stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_0__ = local2__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_0__);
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
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_0__);
    frame__.stack1_1__ = key;
    stack0_7__->key = frame__.stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_entries;
    stack1_0__ = local2__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_0__);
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
// [3] System.Collections.Generic.Dictionary(Platform,Vector2)..ctor(System.Int32,System.Collections.Generic.IEqualityComparer(Platform))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_Platform__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEqualityComparer_Platform_* local0__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_0__;
    System_Collections_Generic_IEqualityComparer_Platform_* stack1_1__;
    System_Collections_Generic_EqualityComparer_Platform_* stack1_2__;
} System_Collections_Generic_Dictionary_Platform_Vector2___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_Platform__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Platform_Vector2___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_Platform_(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, int32_t capacity, System_Collections_Generic_IEqualityComparer_Platform_* comparer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_Platform__EXECUTION_FRAME__ frame__ =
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
    System_Collections_Generic_Dictionary_Platform_Vector2__Initialize__System_Int32(frame__.stack0_0__, stack1_0__);
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = comparer;
    if (frame__.stack1_1__ != NULL) goto IL_0027;
    frame__.stack1_2__ = System_Collections_Generic_EqualityComparer_Platform__get_Default();
    frame__.local0__ = il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_Platform_, System_Collections_Generic_EqualityComparer_Platform_, frame__.stack1_2__);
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
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).Initialize(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__Initialize__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_1__;
    il2c_arraytype(System_Int32)* stack1_1__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack1_2__;
} System_Collections_Generic_Dictionary_Platform_Vector2__Initialize__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Platform_Vector2__Initialize__System_Int32(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, int32_t capacity)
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

    System_Collections_Generic_Dictionary_Platform_Vector2__Initialize__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = capacity;
    stack0_0__ = System_Collections_Generic_Dictionary_Platform_Vector2__GetPrime__System_Int32(stack0_0__);
    local0__ = stack0_0__;
    frame__.stack0_1__ = this__;
    stack1_0__ = local0__;
    frame__.stack1_1__ = il2c_new_array(System_Int32, stack1_0__);
    frame__.stack0_1__->_buckets = frame__.stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_0__ = local0__;
    frame__.stack1_2__ = il2c_new_array(System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_0__);
    frame__.stack0_1__->_entries = frame__.stack1_2__;
    frame__.stack0_1__ = this__;
    stack1_0__ = -1;
    frame__.stack0_1__->_freeList = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).Resize()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__Resize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* local1__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* local2__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack0_3__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack1_1__;
    il2c_arraytype(System_Int32)* stack1_2__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack1_3__;
    System_Collections_Generic_Dictionary_Platform_Vector2_* stack2_0__;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_2___type__;
    const System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack2_2___value_ptr__;
} System_Collections_Generic_Dictionary_Platform_Vector2__Resize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Dictionary_Platform_Vector2__Resize(System_Collections_Generic_Dictionary_Platform_Vector2_* this__)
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
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry* stack0_4__;
    int32_t stack1_0__;
    System_Collections_Generic_Dictionary_Platform_Vector2__Entry stack2_2__;
    memset(&stack2_2__, 0, sizeof stack2_2__);
    int32_t stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Dictionary_Platform_Vector2__Resize_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_Platform_Vector2__Entry), NULL };
    frame__.stack2_2___value_ptr__ = &stack2_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_count;
    stack1_0__ = 2;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack0_1__ = System_Collections_Generic_Dictionary_Platform_Vector2__GetPrime__System_Int32(stack0_1__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    frame__.stack0_2__ = il2c_new_array(System_Int32, stack0_1__);
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    frame__.stack0_3__ = il2c_new_array(System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack0_1__);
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
    stack2_2__ = il2c_array_item(frame__.stack2_1__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack3_0__);
    il2c_array_item(frame__.stack0_3__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_0__) = stack2_2__;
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
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_0__);
    stack0_1__ = stack0_4__->hashCode;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0081;
    frame__.stack0_3__ = frame__.local2__;
    stack1_0__ = local4__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_0__);
    stack0_1__ = stack0_4__->hashCode;
    stack1_0__ = local0__;
    stack0_1__ = stack0_1__ % stack1_0__;
    local5__ = stack0_1__;
    frame__.stack0_3__ = frame__.local2__;
    stack1_0__ = local4__;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, System_Collections_Generic_Dictionary_Platform_Vector2__Entry, stack1_0__);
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
// [3] System.Collections.Generic.Dictionary(Platform,Vector2).GetPrime(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Dictionary_Platform_Vector2__GetPrime__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* stack0_1__;
    il2c_arraytype(System_Int32)* stack1_0__;
} System_Collections_Generic_Dictionary_Platform_Vector2__GetPrime__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_Dictionary_Platform_Vector2__GetPrime__System_Int32(int32_t min)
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

    System_Collections_Generic_Dictionary_Platform_Vector2__GetPrime__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_001a;
IL_0004:
    frame__.stack0_1__ = *System_Collections_Generic_Dictionary_Platform_Vector2__s_primes_REF__;
    stack1_2__ = local0__;
    stack0_0__ = il2c_array_item(frame__.stack0_1__, int32_t, stack1_2__);
    stack1_2__ = min;
    if (stack0_0__ < stack1_2__) goto IL_0016;
    frame__.stack0_1__ = *System_Collections_Generic_Dictionary_Platform_Vector2__s_primes_REF__;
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
    frame__.stack1_0__ = *System_Collections_Generic_Dictionary_Platform_Vector2__s_primes_REF__;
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
System_Collections_IEnumerable_VTABLE_DECL__ System_Collections_Generic_Dictionary_Platform_Vector2__System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_Dictionary_Platform_Vector2_, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Collections_Generic_Dictionary_Platform_Vector2__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(KeyValuePair(Platform,Vector2))
System_Collections_Generic_IEnumerable_KeyValuePair_Platform_Vector2___VTABLE_DECL__ System_Collections_Generic_Dictionary_Platform_Vector2__System_Collections_Generic_IEnumerable_KeyValuePair_Platform_Vector2___VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_Dictionary_Platform_Vector2_, System_Collections_Generic_IEnumerable_KeyValuePair_Platform_Vector2__),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_KeyValuePair_Platform_Vector2__* (*)(void*))System_Collections_Generic_Dictionary_Platform_Vector2__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.ICollection(KeyValuePair(Platform,Vector2))
System_Collections_Generic_ICollection_KeyValuePair_Platform_Vector2___VTABLE_DECL__ System_Collections_Generic_Dictionary_Platform_Vector2__System_Collections_Generic_ICollection_KeyValuePair_Platform_Vector2___VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_Dictionary_Platform_Vector2_, System_Collections_Generic_ICollection_KeyValuePair_Platform_Vector2__),
    .get_Count = (int32_t (*)(void*))System_Collections_Generic_Dictionary_Platform_Vector2__get_Count,
    .get_IsReadOnly = (bool (*)(void*))System_Collections_Generic_Dictionary_Platform_Vector2__get_IsReadOnly,
    .Add__System_Collections_Generic_KeyValuePair_Platform_Vector2_ = (void (*)(void*, System_Collections_Generic_KeyValuePair_Platform_Vector2_))System_Collections_Generic_Dictionary_Platform_Vector2__Add__System_Collections_Generic_KeyValuePair_Platform_Vector2_,
    .Clear = (void (*)(void*))System_Collections_Generic_Dictionary_Platform_Vector2__Clear,
    .Contains__System_Collections_Generic_KeyValuePair_Platform_Vector2_ = (bool (*)(void*, System_Collections_Generic_KeyValuePair_Platform_Vector2_))System_Collections_Generic_Dictionary_Platform_Vector2__Contains__System_Collections_Generic_KeyValuePair_Platform_Vector2_,
    .CopyTo__System_Array__System_Collections_Generic_KeyValuePair_Platform_Vector2__System_Int32 = (void (*)(void*, il2c_arraytype(System_Collections_Generic_KeyValuePair_Platform_Vector2_)*, int32_t))System_Collections_Generic_Dictionary_Platform_Vector2__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_Platform_Vector2__System_Int32,
    .Remove__System_Collections_Generic_KeyValuePair_Platform_Vector2_ = (bool (*)(void*, System_Collections_Generic_KeyValuePair_Platform_Vector2_))System_Collections_Generic_Dictionary_Platform_Vector2__Remove__System_Collections_Generic_KeyValuePair_Platform_Vector2_,
};

// [7-13] VTable for System.Collections.Generic.IDictionary(Platform,Vector2)
System_Collections_Generic_IDictionary_Platform_Vector2__VTABLE_DECL__ System_Collections_Generic_Dictionary_Platform_Vector2__System_Collections_Generic_IDictionary_Platform_Vector2__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_Dictionary_Platform_Vector2_, System_Collections_Generic_IDictionary_Platform_Vector2_),
    .get_Item__Celeste_Platform = (Microsoft_Xna_Framework_Vector2 (*)(void*, Celeste_Platform*))System_Collections_Generic_Dictionary_Platform_Vector2__get_Item__Celeste_Platform,
    .set_Item__Celeste_Platform_Microsoft_Xna_Framework_Vector2 = (void (*)(void*, Celeste_Platform*, Microsoft_Xna_Framework_Vector2))System_Collections_Generic_Dictionary_Platform_Vector2__set_Item__Celeste_Platform_Microsoft_Xna_Framework_Vector2,
    .get_Keys = (System_Collections_Generic_ICollection_Platform_* (*)(void*))System_Collections_Generic_Dictionary_Platform_Vector2__get_Keys,
    .get_Values = (System_Collections_Generic_ICollection_Vector2_* (*)(void*))System_Collections_Generic_Dictionary_Platform_Vector2__get_Values,
    .Add__Celeste_Platform_Microsoft_Xna_Framework_Vector2 = (void (*)(void*, Celeste_Platform*, Microsoft_Xna_Framework_Vector2))System_Collections_Generic_Dictionary_Platform_Vector2__Add__Celeste_Platform_Microsoft_Xna_Framework_Vector2,
    .ContainsKey__Celeste_Platform = (bool (*)(void*, Celeste_Platform*))System_Collections_Generic_Dictionary_Platform_Vector2__ContainsKey__Celeste_Platform,
    .Remove__Celeste_Platform = (bool (*)(void*, Celeste_Platform*))System_Collections_Generic_Dictionary_Platform_Vector2__Remove__Celeste_Platform,
    .TryGetValue__Celeste_Platform_Microsoft_Xna_Framework_Vector2_REF = (bool (*)(void*, Celeste_Platform*, Microsoft_Xna_Framework_Vector2*))System_Collections_Generic_Dictionary_Platform_Vector2__TryGetValue__Celeste_Platform_Microsoft_Xna_Framework_Vector2_REF,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_Generic_Dictionary_Platform_Vector2_, "System.Collections.Generic.Dictionary(Platform,Vector2)", IL2C_TYPE_REFERENCE, sizeof(System_Collections_Generic_Dictionary_Platform_Vector2_), System_Object, 3, 4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_Dictionary_Platform_Vector2_, _buckets)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_Dictionary_Platform_Vector2_, _entries)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_Dictionary_Platform_Vector2_, _comparer)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Dictionary_Platform_Vector2_, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Dictionary_Platform_Vector2_, System_Collections_Generic_IEnumerable_KeyValuePair_Platform_Vector2__)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Dictionary_Platform_Vector2_, System_Collections_Generic_ICollection_KeyValuePair_Platform_Vector2__)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Dictionary_Platform_Vector2_, System_Collections_Generic_IDictionary_Platform_Vector2_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
