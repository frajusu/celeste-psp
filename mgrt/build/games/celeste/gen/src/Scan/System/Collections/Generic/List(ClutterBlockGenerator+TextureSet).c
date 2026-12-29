// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.Generic.List(ClutterBlockGenerator+TextureSet)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(ClutterBlockGenerator+TextureSet)

extern int32_t* System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__DefaultCapacity_REF__ (System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)** System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__s_empty_REF__ (System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(ClutterBlockGenerator+TextureSet)

static void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet___cctor(void);
extern /* private */ void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Grow__System_Int32(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, int32_t min);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* s_empty;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__DefaultCapacity = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet___TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__TYPE_INITIALIZER_INFORMATION__, &System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__STATIC_FIELDS__, System_Collections_Generic_List_ClutterBlockGenerator_TextureSet___cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__DefaultCapacity_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__TYPE_INITIALIZER_INFORMATION__))
    {
        System_Collections_Generic_List_ClutterBlockGenerator_TextureSet___TryIntialize__();
    }
    return &System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__DefaultCapacity;
}

il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)** System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__s_empty_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__TYPE_INITIALIZER_INFORMATION__))
    {
        System_Collections_Generic_List_ClutterBlockGenerator_TextureSet___TryIntialize__();
    }
    return &System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__STATIC_FIELDS__.s_empty;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.Generic.List(ClutterBlockGenerator+TextureSet)

///////////////////////////////////////
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet)..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet___cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack0_1__;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet___cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet___cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet___cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_new_array(Celeste_ClutterBlockGenerator_TextureSet, stack0_0__);
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__STATIC_FIELDS__.s_empty = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet).get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_0__;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__get_Count(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__get_Count_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_size;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet).System.Collections.Generic.ICollection<T>.get_IsReadOnly()

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__)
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
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet).get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_1__;
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack0_2__;
    Celeste_ClutterBlockGenerator_TextureSet* stack0_3__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack1_0__;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_ClutterBlockGenerator_TextureSet* System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__get_Item__System_Int32(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_size;
    if ((uint32_t)stack0_0__ < (uint32_t)stack1_1__) goto IL_000e;
    System_ThrowHelper_ArgumentOutOfRange();
IL_000e:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_items;
    stack1_1__ = index;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_2__, Celeste_ClutterBlockGenerator_TextureSet*, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet).set_Item(System.Int32,Celeste.ClutterBlockGenerator.TextureSet)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__set_Item__System_Int32_Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_1__;
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack0_2__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack1_0__;
    Celeste_ClutterBlockGenerator_TextureSet* stack2_0__;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__set_Item__System_Int32_Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__set_Item__System_Int32_Celeste_ClutterBlockGenerator_TextureSet(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, int32_t index, Celeste_ClutterBlockGenerator_TextureSet* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__set_Item__System_Int32_Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_size;
    if ((uint32_t)stack0_0__ < (uint32_t)stack1_1__) goto IL_000e;
    System_ThrowHelper_ArgumentOutOfRange();
IL_000e:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_items;
    stack1_1__ = index;
    frame__.stack2_0__ = value;
    il2c_array_item(frame__.stack0_2__, Celeste_ClutterBlockGenerator_TextureSet*, stack1_1__) = frame__.stack2_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_version;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_1__->_version = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet).Add(Celeste.ClutterBlockGenerator.TextureSet)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Add__Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_0__;
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack0_2__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack1_0__;
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack1_1__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack2_1__;
    Celeste_ClutterBlockGenerator_TextureSet* stack2_2__;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Add__Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Add__Celeste_ClutterBlockGenerator_TextureSet(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, Celeste_ClutterBlockGenerator_TextureSet* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Add__Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_size;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_items;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_1__ != stack1_3__) goto IL_001e;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->_size;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ + stack2_0__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Grow__System_Int32(frame__.stack0_0__, stack1_3__);
IL_001e:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_items;
    frame__.stack1_0__ = this__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_size;
    local0__ = stack2_0__;
    stack2_0__ = local0__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack1_0__->_size = stack2_0__;
    stack1_3__ = local0__;
    frame__.stack2_2__ = item;
    il2c_array_item(frame__.stack0_2__, Celeste_ClutterBlockGenerator_TextureSet*, stack1_3__) = frame__.stack2_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->_version;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->_version = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet).Insert(System.Int32,Celeste.ClutterBlockGenerator.TextureSet)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Insert__System_Int32_Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_1__;
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack0_2__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack1_0__;
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack1_2__;
    Celeste_ClutterBlockGenerator_TextureSet* stack2_1__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack2_2__;
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack2_3__;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Insert__System_Int32_Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Insert__System_Int32_Celeste_ClutterBlockGenerator_TextureSet(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, int32_t index, Celeste_ClutterBlockGenerator_TextureSet* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;
    uintptr_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Insert__System_Int32_Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_size;
    if ((uint32_t)stack0_0__ <= (uint32_t)stack1_1__) goto IL_000e;
    System_ThrowHelper_ArgumentOutOfRange();
IL_000e:
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->_size;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->_items;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_1__ = (int32_t)stack1_3__;
    if (stack0_0__ != stack1_1__) goto IL_002c;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_size;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Grow__System_Int32(frame__.stack0_1__, stack1_1__);
IL_002c:
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->_size;
    local0__ = stack0_0__;
    goto IL_0053;
IL_0035:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_items;
    stack1_1__ = local0__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->_items;
    stack3_0__ = local0__;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ - stack4_0__;
    frame__.stack2_1__ = il2c_array_item(frame__.stack2_3__, Celeste_ClutterBlockGenerator_TextureSet*, stack3_0__);
    il2c_array_item(frame__.stack0_2__, Celeste_ClutterBlockGenerator_TextureSet*, stack1_1__) = frame__.stack2_1__;
    stack0_0__ = local0__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ - stack1_1__;
    local0__ = stack0_0__;
IL_0053:
    stack0_0__ = local0__;
    stack1_1__ = index;
    if (stack0_0__ > stack1_1__) goto IL_0035;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_items;
    stack1_1__ = index;
    frame__.stack2_1__ = item;
    il2c_array_item(frame__.stack0_2__, Celeste_ClutterBlockGenerator_TextureSet*, stack1_1__) = frame__.stack2_1__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_size;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_1__->_size = stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_version;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_1__->_version = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet).Remove(Celeste.ClutterBlockGenerator.TextureSet)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Remove__Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_0__;
    Celeste_ClutterBlockGenerator_TextureSet* stack1_0__;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Remove__Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Remove__Celeste_ClutterBlockGenerator_TextureSet(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, Celeste_ClutterBlockGenerator_TextureSet* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Remove__Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = item;
    stack0_1__ = System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__IndexOf__Celeste_ClutterBlockGenerator_TextureSet(frame__.stack0_0__, frame__.stack1_0__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_1__ = 0;
    if (stack0_1__ >= stack1_1__) goto IL_000e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000e:
    frame__.stack0_0__ = this__;
    stack1_1__ = local0__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__RemoveAt__System_Int32(frame__.stack0_0__, stack1_1__);
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet).RemoveAt(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__RemoveAt__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterBlockGenerator_TextureSet* local1__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_1__;
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack0_2__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack1_0__;
    Celeste_ClutterBlockGenerator_TextureSet* stack2_2__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack2_3__;
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack2_4__;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__RemoveAt__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__RemoveAt__System_Int32(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    Celeste_ClutterBlockGenerator_TextureSet** stack2_1__;
    untyped_ptr stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__RemoveAt__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_size;
    if ((uint32_t)stack0_0__ < (uint32_t)stack1_1__) goto IL_000e;
    System_ThrowHelper_ArgumentOutOfRange();
IL_000e:
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_size;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_1__->_size = stack1_1__;
    stack0_0__ = index;
    local0__ = stack0_0__;
    goto IL_003e;
IL_0020:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_items;
    stack1_1__ = local0__;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->_items;
    stack3_1__ = local0__;
    stack4_0__ = 1;
    stack3_1__ = stack3_1__ + stack4_0__;
    frame__.stack2_2__ = il2c_array_item(frame__.stack2_4__, Celeste_ClutterBlockGenerator_TextureSet*, stack3_1__);
    il2c_array_item(frame__.stack0_2__, Celeste_ClutterBlockGenerator_TextureSet*, stack1_1__) = frame__.stack2_2__;
    stack0_0__ = local0__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local0__ = stack0_0__;
IL_003e:
    stack0_0__ = local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_size;
    if (stack0_0__ < stack1_1__) goto IL_0020;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_items;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_size;
    stack2_1__ = &frame__.local1__;
    stack3_0__ = NULL;
    *stack2_1__ = (Celeste_ClutterBlockGenerator_TextureSet*)stack3_0__;
    frame__.stack2_2__ = frame__.local1__;
    il2c_array_item(frame__.stack0_2__, Celeste_ClutterBlockGenerator_TextureSet*, stack1_1__) = frame__.stack2_2__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_version;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_1__->_version = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet).Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterBlockGenerator_TextureSet* local1__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_1__;
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack0_2__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack1_0__;
    Celeste_ClutterBlockGenerator_TextureSet* stack2_2__;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Clear(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    Celeste_ClutterBlockGenerator_TextureSet** stack2_1__;
    untyped_ptr stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Clear_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_0019;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_items;
    stack1_1__ = local0__;
    stack2_1__ = &frame__.local1__;
    stack3_0__ = NULL;
    *stack2_1__ = (Celeste_ClutterBlockGenerator_TextureSet*)stack3_0__;
    frame__.stack2_2__ = frame__.local1__;
    il2c_array_item(frame__.stack0_2__, Celeste_ClutterBlockGenerator_TextureSet*, stack1_1__) = frame__.stack2_2__;
    stack0_0__ = local0__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local0__ = stack0_0__;
IL_0019:
    stack0_0__ = local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_size;
    if (stack0_0__ < stack1_1__) goto IL_0004;
    frame__.stack0_1__ = this__;
    stack1_1__ = 0;
    frame__.stack0_1__->_size = stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_version;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_1__->_version = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet).Contains(Celeste.ClutterBlockGenerator.TextureSet)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Contains__Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_0__;
    Celeste_ClutterBlockGenerator_TextureSet* stack1_0__;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Contains__Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Contains__Celeste_ClutterBlockGenerator_TextureSet(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, Celeste_ClutterBlockGenerator_TextureSet* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Contains__Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = item;
    stack0_1__ = System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__IndexOf__Celeste_ClutterBlockGenerator_TextureSet(frame__.stack0_0__, frame__.stack1_0__);
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ < (int32_t)stack1_1__;
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet).IndexOf(Celeste.ClutterBlockGenerator.TextureSet)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__IndexOf__Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_ClutterBlockGenerator_TextureSet_* local0__;
    System_Collections_Generic_EqualityComparer_ClutterBlockGenerator_TextureSet_* stack0_0__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack1_0__;
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack1_2__;
    Celeste_ClutterBlockGenerator_TextureSet* stack1_3__;
    Celeste_ClutterBlockGenerator_TextureSet* stack2_1__;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__IndexOf__Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__IndexOf__Celeste_ClutterBlockGenerator_TextureSet(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, Celeste_ClutterBlockGenerator_TextureSet* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__IndexOf__Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = System_Collections_Generic_EqualityComparer_ClutterBlockGenerator_TextureSet__get_Default();
    frame__.local0__ = frame__.stack0_0__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_0025;
IL_000a:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->_items;
    stack2_0__ = local1__;
    frame__.stack1_3__ = il2c_array_item(frame__.stack1_2__, Celeste_ClutterBlockGenerator_TextureSet*, stack2_0__);
    frame__.stack2_1__ = item;
    stack0_2__ = frame__.stack0_0__->vptr0__->Equals__Celeste_ClutterBlockGenerator_TextureSet_Celeste_ClutterBlockGenerator_TextureSet(frame__.stack0_0__, frame__.stack1_3__, frame__.stack2_1__);
    if (stack0_2__ == false) goto IL_0021;
    stack0_1__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0021:
    stack0_1__ = local1__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local1__ = stack0_1__;
IL_0025:
    stack0_1__ = local1__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_size;
    if (stack0_1__ < stack1_1__) goto IL_000a;
    stack0_1__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet).CopyTo(System.Array<Celeste.ClutterBlockGenerator.TextureSet>,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__CopyTo__System_Array__Celeste_ClutterBlockGenerator_TextureSet_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack0_1__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack1_1__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack2_1__;
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack2_2__;
    Celeste_ClutterBlockGenerator_TextureSet* stack2_3__;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__CopyTo__System_Array__Celeste_ClutterBlockGenerator_TextureSet_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__CopyTo__System_Array__Celeste_ClutterBlockGenerator_TextureSet_System_Int32(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* array, int32_t arrayIndex)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uintptr_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__CopyTo__System_Array__Celeste_ClutterBlockGenerator_TextureSet_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = arrayIndex;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0011;
    frame__.stack0_1__ = array;
    stack0_2__ = (uintptr_t)frame__.stack0_1__->Length;
    stack0_0__ = (int32_t)stack0_2__;
    stack1_0__ = arrayIndex;
    stack0_0__ = stack0_0__ - stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_size;
    if (stack0_0__ >= stack1_0__) goto IL_0016;
IL_0011:
    System_ThrowHelper_Argument();
IL_0016:
    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_0033;
IL_001a:
    frame__.stack0_1__ = array;
    stack1_0__ = arrayIndex;
    stack2_0__ = local0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->_items;
    stack3_0__ = local0__;
    frame__.stack2_3__ = il2c_array_item(frame__.stack2_2__, Celeste_ClutterBlockGenerator_TextureSet*, stack3_0__);
    il2c_array_item(frame__.stack0_1__, Celeste_ClutterBlockGenerator_TextureSet*, stack1_0__) = frame__.stack2_3__;
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
IL_0033:
    stack0_0__ = local0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_size;
    if (stack0_0__ < stack1_0__) goto IL_001a;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet).System.Collections.Generic.IEnumerable<T>.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_0__;
    il2c_boxedtype(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_ClutterBlockGenerator_TextureSet_* System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator));
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator__ctor__System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_(&stack0_1__, frame__.stack0_0__);
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_Generic_IEnumerator_ClutterBlockGenerator_TextureSet_, sizeof(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator), 2, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet).System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_0__;
    il2c_boxedtype(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator));
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator__ctor__System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_(&stack0_1__, frame__.stack0_0__);
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_IEnumerator, sizeof(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator), 0, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet)..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet___ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_0__;
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack1_0__;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet___ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet___ctor(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet___ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__s_empty_REF__;
    frame__.stack0_0__->_items = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet).GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__GetEnumerator(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator));
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator__ctor__System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_(&stack0_1__, frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet).Sort(System.Comparison(ClutterBlockGenerator+TextureSet))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Sort__System_Comparison_ClutterBlockGenerator_TextureSet__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Comparison_ClutterBlockGenerator_TextureSet_* stack0_0__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_1__;
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack0_3__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack1_1__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack2_0__;
    System_Comparison_ClutterBlockGenerator_TextureSet_* stack3_0__;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Sort__System_Comparison_ClutterBlockGenerator_TextureSet__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Sort__System_Comparison_ClutterBlockGenerator_TextureSet_(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, System_Comparison_ClutterBlockGenerator_TextureSet_* comparison)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Sort__System_Comparison_ClutterBlockGenerator_TextureSet__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = comparison;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    System_ThrowHelper_ArgumentNull();
IL_0008:
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->_size;
    stack1_0__ = 1;
    if (stack0_2__ <= stack1_0__) goto IL_0024;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_items;
    stack1_0__ = 0;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_size;
    frame__.stack3_0__ = comparison;
    System_Runtime_CompilerServices_ArraySortHelper_ClutterBlockGenerator_TextureSet__IntrospectiveSort__System_Array__Celeste_ClutterBlockGenerator_TextureSet_System_Int32_System_Int32_System_Comparison_ClutterBlockGenerator_TextureSet_(frame__.stack0_3__, stack1_0__, stack2_1__, frame__.stack3_0__);
IL_0024:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_version;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_1__->_version = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet).Grow(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Grow__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_0__;
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack0_1__;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Grow__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Grow__System_Int32(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, int32_t min)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Grow__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_items;
    stack0_2__ = (uintptr_t)frame__.stack0_1__->Length;
    if (stack0_2__ == 0) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_items;
    stack0_2__ = (uintptr_t)frame__.stack0_1__->Length;
    stack0_3__ = (int32_t)stack0_2__;
    stack1_0__ = 2;
    stack0_3__ = stack0_3__ * stack1_0__;
    goto IL_0016;
IL_0015:
    stack0_3__ = 4;
IL_0016:
    local0__ = stack0_3__;
    stack0_3__ = local0__;
    stack1_0__ = min;
    if (stack0_3__ >= stack1_0__) goto IL_001d;
    stack0_3__ = min;
    local0__ = stack0_3__;
IL_001d:
    frame__.stack0_0__ = this__;
    stack1_0__ = local0__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__set_Capacity__System_Int32(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(ClutterBlockGenerator+TextureSet).set_Capacity(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__set_Capacity__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* local0__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_1__;
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack0_2__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack1_0__;
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack1_2__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack2_0__;
    il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)* stack2_1__;
    Celeste_ClutterBlockGenerator_TextureSet* stack2_2__;
} System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__set_Capacity__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__set_Capacity__System_Int32(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;
    uintptr_t stack1_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__set_Capacity__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_size;
    if (stack0_0__ >= stack1_1__) goto IL_000e;
    System_ThrowHelper_ArgumentOutOfRange();
IL_000e:
    stack0_0__ = value;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->_items;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_1__ = (int32_t)stack1_3__;
    if (stack0_0__ != stack1_1__) goto IL_001a;
    il2c_return_unlink(&frame__);
IL_001a:
    stack0_0__ = value;
    if (stack0_0__ != 0) goto IL_0029;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = *System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__s_empty_REF__;
    frame__.stack0_1__->_items = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
IL_0029:
    stack0_0__ = value;
    frame__.stack0_2__ = il2c_new_array(Celeste_ClutterBlockGenerator_TextureSet, stack0_0__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_0__ = 0;
    local1__ = stack0_0__;
    goto IL_004b;
IL_0034:
    frame__.stack0_2__ = frame__.local0__;
    stack1_1__ = local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_items;
    stack3_0__ = local1__;
    frame__.stack2_2__ = il2c_array_item(frame__.stack2_1__, Celeste_ClutterBlockGenerator_TextureSet*, stack3_0__);
    il2c_array_item(frame__.stack0_2__, Celeste_ClutterBlockGenerator_TextureSet*, stack1_1__) = frame__.stack2_2__;
    stack0_0__ = local1__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local1__ = stack0_0__;
IL_004b:
    stack0_0__ = local1__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_size;
    if (stack0_0__ < stack1_1__) goto IL_0034;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.local0__;
    frame__.stack0_1__->_items = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.Collections.Generic.IReadOnlyCollection(ClutterBlockGenerator+TextureSet)
System_Collections_Generic_IReadOnlyCollection_ClutterBlockGenerator_TextureSet__VTABLE_DECL__ System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_Generic_IReadOnlyCollection_ClutterBlockGenerator_TextureSet__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_, System_Collections_Generic_IReadOnlyCollection_ClutterBlockGenerator_TextureSet_),
    .get_Count = (int32_t (*)(void*))System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__get_Count,
};

// [7-13] VTable for System.Collections.Generic.IReadOnlyList(ClutterBlockGenerator+TextureSet)
System_Collections_Generic_IReadOnlyList_ClutterBlockGenerator_TextureSet__VTABLE_DECL__ System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_Generic_IReadOnlyList_ClutterBlockGenerator_TextureSet__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_, System_Collections_Generic_IReadOnlyList_ClutterBlockGenerator_TextureSet_),
    .get_Item__System_Int32 = (Celeste_ClutterBlockGenerator_TextureSet* (*)(void*, int32_t))System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__get_Item__System_Int32,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(ClutterBlockGenerator+TextureSet)
System_Collections_Generic_IEnumerable_ClutterBlockGenerator_TextureSet__VTABLE_DECL__ System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_Generic_IEnumerable_ClutterBlockGenerator_TextureSet__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_, System_Collections_Generic_IEnumerable_ClutterBlockGenerator_TextureSet_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_ClutterBlockGenerator_TextureSet_* (*)(void*))System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_Generic_IEnumerable_T__GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.ICollection(ClutterBlockGenerator+TextureSet)
System_Collections_Generic_ICollection_ClutterBlockGenerator_TextureSet__VTABLE_DECL__ System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_Generic_ICollection_ClutterBlockGenerator_TextureSet__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_, System_Collections_Generic_ICollection_ClutterBlockGenerator_TextureSet_),
    .get_Count = (int32_t (*)(void*))System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__get_Count,
    .get_IsReadOnly = (bool (*)(void*))System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_Generic_ICollection_T__get_IsReadOnly,
    .Add__Celeste_ClutterBlockGenerator_TextureSet = (void (*)(void*, Celeste_ClutterBlockGenerator_TextureSet*))System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Add__Celeste_ClutterBlockGenerator_TextureSet,
    .Clear = (void (*)(void*))System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Clear,
    .Contains__Celeste_ClutterBlockGenerator_TextureSet = (bool (*)(void*, Celeste_ClutterBlockGenerator_TextureSet*))System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Contains__Celeste_ClutterBlockGenerator_TextureSet,
    .CopyTo__System_Array__Celeste_ClutterBlockGenerator_TextureSet_System_Int32 = (void (*)(void*, il2c_arraytype(Celeste_ClutterBlockGenerator_TextureSet)*, int32_t))System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__CopyTo__System_Array__Celeste_ClutterBlockGenerator_TextureSet_System_Int32,
    .Remove__Celeste_ClutterBlockGenerator_TextureSet = (bool (*)(void*, Celeste_ClutterBlockGenerator_TextureSet*))System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Remove__Celeste_ClutterBlockGenerator_TextureSet,
};

// [7-13] VTable for System.Collections.Generic.IList(ClutterBlockGenerator+TextureSet)
System_Collections_Generic_IList_ClutterBlockGenerator_TextureSet__VTABLE_DECL__ System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_Generic_IList_ClutterBlockGenerator_TextureSet__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_, System_Collections_Generic_IList_ClutterBlockGenerator_TextureSet_),
    .get_Item__System_Int32 = (Celeste_ClutterBlockGenerator_TextureSet* (*)(void*, int32_t))System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__get_Item__System_Int32,
    .set_Item__System_Int32_Celeste_ClutterBlockGenerator_TextureSet = (void (*)(void*, int32_t, Celeste_ClutterBlockGenerator_TextureSet*))System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__set_Item__System_Int32_Celeste_ClutterBlockGenerator_TextureSet,
    .IndexOf__Celeste_ClutterBlockGenerator_TextureSet = (int32_t (*)(void*, Celeste_ClutterBlockGenerator_TextureSet*))System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__IndexOf__Celeste_ClutterBlockGenerator_TextureSet,
    .Insert__System_Int32_Celeste_ClutterBlockGenerator_TextureSet = (void (*)(void*, int32_t, Celeste_ClutterBlockGenerator_TextureSet*))System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Insert__System_Int32_Celeste_ClutterBlockGenerator_TextureSet,
    .RemoveAt__System_Int32 = (void (*)(void*, int32_t))System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__RemoveAt__System_Int32,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_, "System.Collections.Generic.List(ClutterBlockGenerator+TextureSet)", IL2C_TYPE_REFERENCE, sizeof(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_), System_Object, 1, 6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_, _items)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_, System_Collections_Generic_IReadOnlyCollection_ClutterBlockGenerator_TextureSet_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_, System_Collections_Generic_IReadOnlyList_ClutterBlockGenerator_TextureSet_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_, System_Collections_Generic_IEnumerable_ClutterBlockGenerator_TextureSet_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_, System_Collections_Generic_ICollection_ClutterBlockGenerator_TextureSet_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_, System_Collections_Generic_IList_ClutterBlockGenerator_TextureSet_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
