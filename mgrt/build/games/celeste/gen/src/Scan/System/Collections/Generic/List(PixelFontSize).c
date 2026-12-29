// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.Generic.List(PixelFontSize)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(PixelFontSize)

extern int32_t* System_Collections_Generic_List_PixelFontSize__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_PixelFontSize__DefaultCapacity_REF__ (System_Collections_Generic_List_PixelFontSize__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Monocle_PixelFontSize)** System_Collections_Generic_List_PixelFontSize__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_PixelFontSize__s_empty_REF__ (System_Collections_Generic_List_PixelFontSize__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(PixelFontSize)

static void System_Collections_Generic_List_PixelFontSize___cctor(void);
extern /* private */ void System_Collections_Generic_List_PixelFontSize__Grow__System_Int32(System_Collections_Generic_List_PixelFontSize_* this__, int32_t min);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Collections_Generic_List_PixelFontSize__TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_Collections_Generic_List_PixelFontSize__STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_PixelFontSize)* s_empty;
} System_Collections_Generic_List_PixelFontSize__STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t System_Collections_Generic_List_PixelFontSize__DefaultCapacity = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Collections_Generic_List_PixelFontSize___TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Collections_Generic_List_PixelFontSize__TYPE_INITIALIZER_INFORMATION__, &System_Collections_Generic_List_PixelFontSize__STATIC_FIELDS__, System_Collections_Generic_List_PixelFontSize___cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* System_Collections_Generic_List_PixelFontSize__DefaultCapacity_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Collections_Generic_List_PixelFontSize__TYPE_INITIALIZER_INFORMATION__))
    {
        System_Collections_Generic_List_PixelFontSize___TryIntialize__();
    }
    return &System_Collections_Generic_List_PixelFontSize__DefaultCapacity;
}

il2c_arraytype(Monocle_PixelFontSize)** System_Collections_Generic_List_PixelFontSize__s_empty_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Collections_Generic_List_PixelFontSize__TYPE_INITIALIZER_INFORMATION__))
    {
        System_Collections_Generic_List_PixelFontSize___TryIntialize__();
    }
    return &System_Collections_Generic_List_PixelFontSize__STATIC_FIELDS__.s_empty;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.Generic.List(PixelFontSize)

///////////////////////////////////////
// [3] System.Collections.Generic.List(PixelFontSize)..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_PixelFontSize___cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_PixelFontSize)* stack0_1__;
} System_Collections_Generic_List_PixelFontSize___cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_PixelFontSize___cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_PixelFontSize___cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_new_array(Monocle_PixelFontSize, stack0_0__);
    System_Collections_Generic_List_PixelFontSize__STATIC_FIELDS__.s_empty = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(PixelFontSize).get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_PixelFontSize__get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_PixelFontSize_* stack0_0__;
} System_Collections_Generic_List_PixelFontSize__get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_List_PixelFontSize__get_Count(System_Collections_Generic_List_PixelFontSize_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_PixelFontSize__get_Count_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_size;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(PixelFontSize).System.Collections.Generic.ICollection<T>.get_IsReadOnly()

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_List_PixelFontSize__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_PixelFontSize_* this__)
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
// [3] System.Collections.Generic.List(PixelFontSize).get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_PixelFontSize__get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_PixelFontSize_* stack0_1__;
    il2c_arraytype(Monocle_PixelFontSize)* stack0_2__;
    Monocle_PixelFontSize* stack0_3__;
    System_Collections_Generic_List_PixelFontSize_* stack1_0__;
} System_Collections_Generic_List_PixelFontSize__get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_PixelFontSize* System_Collections_Generic_List_PixelFontSize__get_Item__System_Int32(System_Collections_Generic_List_PixelFontSize_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_PixelFontSize__get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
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
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_2__, Monocle_PixelFontSize*, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(PixelFontSize).set_Item(System.Int32,Monocle.PixelFontSize)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_PixelFontSize__set_Item__System_Int32_Monocle_PixelFontSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_PixelFontSize_* stack0_1__;
    il2c_arraytype(Monocle_PixelFontSize)* stack0_2__;
    System_Collections_Generic_List_PixelFontSize_* stack1_0__;
    Monocle_PixelFontSize* stack2_0__;
} System_Collections_Generic_List_PixelFontSize__set_Item__System_Int32_Monocle_PixelFontSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_PixelFontSize__set_Item__System_Int32_Monocle_PixelFontSize(System_Collections_Generic_List_PixelFontSize_* this__, int32_t index, Monocle_PixelFontSize* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_PixelFontSize__set_Item__System_Int32_Monocle_PixelFontSize_EXECUTION_FRAME__ frame__ =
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
    il2c_array_item(frame__.stack0_2__, Monocle_PixelFontSize*, stack1_1__) = frame__.stack2_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_version;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_1__->_version = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(PixelFontSize).Add(Monocle.PixelFontSize)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_PixelFontSize__Add__Monocle_PixelFontSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_PixelFontSize_* stack0_0__;
    il2c_arraytype(Monocle_PixelFontSize)* stack0_2__;
    System_Collections_Generic_List_PixelFontSize_* stack1_0__;
    il2c_arraytype(Monocle_PixelFontSize)* stack1_1__;
    System_Collections_Generic_List_PixelFontSize_* stack2_1__;
    Monocle_PixelFontSize* stack2_2__;
} System_Collections_Generic_List_PixelFontSize__Add__Monocle_PixelFontSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_PixelFontSize__Add__Monocle_PixelFontSize(System_Collections_Generic_List_PixelFontSize_* this__, Monocle_PixelFontSize* item)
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

    System_Collections_Generic_List_PixelFontSize__Add__Monocle_PixelFontSize_EXECUTION_FRAME__ frame__ =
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
    System_Collections_Generic_List_PixelFontSize__Grow__System_Int32(frame__.stack0_0__, stack1_3__);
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
    il2c_array_item(frame__.stack0_2__, Monocle_PixelFontSize*, stack1_3__) = frame__.stack2_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->_version;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->_version = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(PixelFontSize).Insert(System.Int32,Monocle.PixelFontSize)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_PixelFontSize__Insert__System_Int32_Monocle_PixelFontSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_PixelFontSize_* stack0_1__;
    il2c_arraytype(Monocle_PixelFontSize)* stack0_2__;
    System_Collections_Generic_List_PixelFontSize_* stack1_0__;
    il2c_arraytype(Monocle_PixelFontSize)* stack1_2__;
    Monocle_PixelFontSize* stack2_1__;
    System_Collections_Generic_List_PixelFontSize_* stack2_2__;
    il2c_arraytype(Monocle_PixelFontSize)* stack2_3__;
} System_Collections_Generic_List_PixelFontSize__Insert__System_Int32_Monocle_PixelFontSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_PixelFontSize__Insert__System_Int32_Monocle_PixelFontSize(System_Collections_Generic_List_PixelFontSize_* this__, int32_t index, Monocle_PixelFontSize* item)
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

    System_Collections_Generic_List_PixelFontSize__Insert__System_Int32_Monocle_PixelFontSize_EXECUTION_FRAME__ frame__ =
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
    System_Collections_Generic_List_PixelFontSize__Grow__System_Int32(frame__.stack0_1__, stack1_1__);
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
    frame__.stack2_1__ = il2c_array_item(frame__.stack2_3__, Monocle_PixelFontSize*, stack3_0__);
    il2c_array_item(frame__.stack0_2__, Monocle_PixelFontSize*, stack1_1__) = frame__.stack2_1__;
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
    il2c_array_item(frame__.stack0_2__, Monocle_PixelFontSize*, stack1_1__) = frame__.stack2_1__;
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
// [3] System.Collections.Generic.List(PixelFontSize).Remove(Monocle.PixelFontSize)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_PixelFontSize__Remove__Monocle_PixelFontSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_PixelFontSize_* stack0_0__;
    Monocle_PixelFontSize* stack1_0__;
} System_Collections_Generic_List_PixelFontSize__Remove__Monocle_PixelFontSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_List_PixelFontSize__Remove__Monocle_PixelFontSize(System_Collections_Generic_List_PixelFontSize_* this__, Monocle_PixelFontSize* item)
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

    System_Collections_Generic_List_PixelFontSize__Remove__Monocle_PixelFontSize_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = item;
    stack0_1__ = System_Collections_Generic_List_PixelFontSize__IndexOf__Monocle_PixelFontSize(frame__.stack0_0__, frame__.stack1_0__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_1__ = 0;
    if (stack0_1__ >= stack1_1__) goto IL_000e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000e:
    frame__.stack0_0__ = this__;
    stack1_1__ = local0__;
    System_Collections_Generic_List_PixelFontSize__RemoveAt__System_Int32(frame__.stack0_0__, stack1_1__);
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(PixelFontSize).RemoveAt(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_PixelFontSize__RemoveAt__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontSize* local1__;
    System_Collections_Generic_List_PixelFontSize_* stack0_1__;
    il2c_arraytype(Monocle_PixelFontSize)* stack0_2__;
    System_Collections_Generic_List_PixelFontSize_* stack1_0__;
    Monocle_PixelFontSize* stack2_2__;
    System_Collections_Generic_List_PixelFontSize_* stack2_3__;
    il2c_arraytype(Monocle_PixelFontSize)* stack2_4__;
} System_Collections_Generic_List_PixelFontSize__RemoveAt__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_PixelFontSize__RemoveAt__System_Int32(System_Collections_Generic_List_PixelFontSize_* this__, int32_t index)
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
    Monocle_PixelFontSize** stack2_1__;
    untyped_ptr stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_PixelFontSize__RemoveAt__System_Int32_EXECUTION_FRAME__ frame__ =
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
    frame__.stack2_2__ = il2c_array_item(frame__.stack2_4__, Monocle_PixelFontSize*, stack3_1__);
    il2c_array_item(frame__.stack0_2__, Monocle_PixelFontSize*, stack1_1__) = frame__.stack2_2__;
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
    *stack2_1__ = (Monocle_PixelFontSize*)stack3_0__;
    frame__.stack2_2__ = frame__.local1__;
    il2c_array_item(frame__.stack0_2__, Monocle_PixelFontSize*, stack1_1__) = frame__.stack2_2__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_version;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_1__->_version = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(PixelFontSize).Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_PixelFontSize__Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontSize* local1__;
    System_Collections_Generic_List_PixelFontSize_* stack0_1__;
    il2c_arraytype(Monocle_PixelFontSize)* stack0_2__;
    System_Collections_Generic_List_PixelFontSize_* stack1_0__;
    Monocle_PixelFontSize* stack2_2__;
} System_Collections_Generic_List_PixelFontSize__Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_PixelFontSize__Clear(System_Collections_Generic_List_PixelFontSize_* this__)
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
    Monocle_PixelFontSize** stack2_1__;
    untyped_ptr stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_PixelFontSize__Clear_EXECUTION_FRAME__ frame__ =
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
    *stack2_1__ = (Monocle_PixelFontSize*)stack3_0__;
    frame__.stack2_2__ = frame__.local1__;
    il2c_array_item(frame__.stack0_2__, Monocle_PixelFontSize*, stack1_1__) = frame__.stack2_2__;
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
// [3] System.Collections.Generic.List(PixelFontSize).Contains(Monocle.PixelFontSize)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_PixelFontSize__Contains__Monocle_PixelFontSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_PixelFontSize_* stack0_0__;
    Monocle_PixelFontSize* stack1_0__;
} System_Collections_Generic_List_PixelFontSize__Contains__Monocle_PixelFontSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_List_PixelFontSize__Contains__Monocle_PixelFontSize(System_Collections_Generic_List_PixelFontSize_* this__, Monocle_PixelFontSize* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_PixelFontSize__Contains__Monocle_PixelFontSize_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = item;
    stack0_1__ = System_Collections_Generic_List_PixelFontSize__IndexOf__Monocle_PixelFontSize(frame__.stack0_0__, frame__.stack1_0__);
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ < (int32_t)stack1_1__;
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(PixelFontSize).IndexOf(Monocle.PixelFontSize)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_PixelFontSize__IndexOf__Monocle_PixelFontSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_PixelFontSize_* local0__;
    System_Collections_Generic_EqualityComparer_PixelFontSize_* stack0_0__;
    System_Collections_Generic_List_PixelFontSize_* stack1_0__;
    il2c_arraytype(Monocle_PixelFontSize)* stack1_2__;
    Monocle_PixelFontSize* stack1_3__;
    Monocle_PixelFontSize* stack2_1__;
} System_Collections_Generic_List_PixelFontSize__IndexOf__Monocle_PixelFontSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_List_PixelFontSize__IndexOf__Monocle_PixelFontSize(System_Collections_Generic_List_PixelFontSize_* this__, Monocle_PixelFontSize* item)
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

    System_Collections_Generic_List_PixelFontSize__IndexOf__Monocle_PixelFontSize_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = System_Collections_Generic_EqualityComparer_PixelFontSize__get_Default();
    frame__.local0__ = frame__.stack0_0__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_0025;
IL_000a:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->_items;
    stack2_0__ = local1__;
    frame__.stack1_3__ = il2c_array_item(frame__.stack1_2__, Monocle_PixelFontSize*, stack2_0__);
    frame__.stack2_1__ = item;
    stack0_2__ = frame__.stack0_0__->vptr0__->Equals__Monocle_PixelFontSize_Monocle_PixelFontSize(frame__.stack0_0__, frame__.stack1_3__, frame__.stack2_1__);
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
// [3] System.Collections.Generic.List(PixelFontSize).CopyTo(System.Array<Monocle.PixelFontSize>,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_PixelFontSize__CopyTo__System_Array__Monocle_PixelFontSize_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_PixelFontSize)* stack0_1__;
    System_Collections_Generic_List_PixelFontSize_* stack1_1__;
    System_Collections_Generic_List_PixelFontSize_* stack2_1__;
    il2c_arraytype(Monocle_PixelFontSize)* stack2_2__;
    Monocle_PixelFontSize* stack2_3__;
} System_Collections_Generic_List_PixelFontSize__CopyTo__System_Array__Monocle_PixelFontSize_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_PixelFontSize__CopyTo__System_Array__Monocle_PixelFontSize_System_Int32(System_Collections_Generic_List_PixelFontSize_* this__, il2c_arraytype(Monocle_PixelFontSize)* array, int32_t arrayIndex)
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

    System_Collections_Generic_List_PixelFontSize__CopyTo__System_Array__Monocle_PixelFontSize_System_Int32_EXECUTION_FRAME__ frame__ =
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
    frame__.stack2_3__ = il2c_array_item(frame__.stack2_2__, Monocle_PixelFontSize*, stack3_0__);
    il2c_array_item(frame__.stack0_1__, Monocle_PixelFontSize*, stack1_0__) = frame__.stack2_3__;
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
// [3] System.Collections.Generic.List(PixelFontSize).System.Collections.Generic.IEnumerable<T>.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_PixelFontSize__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_PixelFontSize_* stack0_0__;
    il2c_boxedtype(System_Collections_Generic_List_PixelFontSize__Enumerator)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_List_PixelFontSize__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_List_PixelFontSize__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_PixelFontSize_* System_Collections_Generic_List_PixelFontSize__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_PixelFontSize_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_PixelFontSize__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_PixelFontSize__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_List_PixelFontSize__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_List_PixelFontSize__Enumerator));
    System_Collections_Generic_List_PixelFontSize__Enumerator__ctor__System_Collections_Generic_List_PixelFontSize_(&stack0_1__, frame__.stack0_0__);
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Collections_Generic_List_PixelFontSize__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_Generic_IEnumerator_PixelFontSize_, sizeof(System_Collections_Generic_List_PixelFontSize__Enumerator), 2, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(PixelFontSize).System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_PixelFontSize__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_PixelFontSize_* stack0_0__;
    il2c_boxedtype(System_Collections_Generic_List_PixelFontSize__Enumerator)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_List_PixelFontSize__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_List_PixelFontSize__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Collections_Generic_List_PixelFontSize__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_PixelFontSize_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_PixelFontSize__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_PixelFontSize__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_List_PixelFontSize__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_List_PixelFontSize__Enumerator));
    System_Collections_Generic_List_PixelFontSize__Enumerator__ctor__System_Collections_Generic_List_PixelFontSize_(&stack0_1__, frame__.stack0_0__);
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Collections_Generic_List_PixelFontSize__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_IEnumerator, sizeof(System_Collections_Generic_List_PixelFontSize__Enumerator), 0, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(PixelFontSize)..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_PixelFontSize___ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_PixelFontSize_* stack0_0__;
    il2c_arraytype(Monocle_PixelFontSize)* stack1_0__;
} System_Collections_Generic_List_PixelFontSize___ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_PixelFontSize___ctor(System_Collections_Generic_List_PixelFontSize_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_PixelFontSize___ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *System_Collections_Generic_List_PixelFontSize__s_empty_REF__;
    frame__.stack0_0__->_items = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(PixelFontSize).GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_PixelFontSize__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_PixelFontSize_* stack0_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_List_PixelFontSize__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_List_PixelFontSize__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_PixelFontSize__Enumerator System_Collections_Generic_List_PixelFontSize__GetEnumerator(System_Collections_Generic_List_PixelFontSize_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_PixelFontSize__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_PixelFontSize__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(System_Collections_Generic_List_PixelFontSize__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_List_PixelFontSize__Enumerator));
    System_Collections_Generic_List_PixelFontSize__Enumerator__ctor__System_Collections_Generic_List_PixelFontSize_(&stack0_1__, frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(PixelFontSize).Sort(System.Comparison(PixelFontSize))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_PixelFontSize__Sort__System_Comparison_PixelFontSize__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Comparison_PixelFontSize_* stack0_0__;
    System_Collections_Generic_List_PixelFontSize_* stack0_1__;
    il2c_arraytype(Monocle_PixelFontSize)* stack0_3__;
    System_Collections_Generic_List_PixelFontSize_* stack1_1__;
    System_Collections_Generic_List_PixelFontSize_* stack2_0__;
    System_Comparison_PixelFontSize_* stack3_0__;
} System_Collections_Generic_List_PixelFontSize__Sort__System_Comparison_PixelFontSize__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_PixelFontSize__Sort__System_Comparison_PixelFontSize_(System_Collections_Generic_List_PixelFontSize_* this__, System_Comparison_PixelFontSize_* comparison)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_PixelFontSize__Sort__System_Comparison_PixelFontSize__EXECUTION_FRAME__ frame__ =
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
    System_Runtime_CompilerServices_ArraySortHelper_PixelFontSize__IntrospectiveSort__System_Array__Monocle_PixelFontSize_System_Int32_System_Int32_System_Comparison_PixelFontSize_(frame__.stack0_3__, stack1_0__, stack2_1__, frame__.stack3_0__);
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
// [3] System.Collections.Generic.List(PixelFontSize).Grow(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_PixelFontSize__Grow__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_PixelFontSize_* stack0_0__;
    il2c_arraytype(Monocle_PixelFontSize)* stack0_1__;
} System_Collections_Generic_List_PixelFontSize__Grow__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_PixelFontSize__Grow__System_Int32(System_Collections_Generic_List_PixelFontSize_* this__, int32_t min)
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

    System_Collections_Generic_List_PixelFontSize__Grow__System_Int32_EXECUTION_FRAME__ frame__ =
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
    System_Collections_Generic_List_PixelFontSize__set_Capacity__System_Int32(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(PixelFontSize).set_Capacity(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_PixelFontSize__set_Capacity__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_PixelFontSize)* local0__;
    System_Collections_Generic_List_PixelFontSize_* stack0_1__;
    il2c_arraytype(Monocle_PixelFontSize)* stack0_2__;
    System_Collections_Generic_List_PixelFontSize_* stack1_0__;
    il2c_arraytype(Monocle_PixelFontSize)* stack1_2__;
    System_Collections_Generic_List_PixelFontSize_* stack2_0__;
    il2c_arraytype(Monocle_PixelFontSize)* stack2_1__;
    Monocle_PixelFontSize* stack2_2__;
} System_Collections_Generic_List_PixelFontSize__set_Capacity__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_PixelFontSize__set_Capacity__System_Int32(System_Collections_Generic_List_PixelFontSize_* this__, int32_t value)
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

    System_Collections_Generic_List_PixelFontSize__set_Capacity__System_Int32_EXECUTION_FRAME__ frame__ =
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
    frame__.stack1_2__ = *System_Collections_Generic_List_PixelFontSize__s_empty_REF__;
    frame__.stack0_1__->_items = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
IL_0029:
    stack0_0__ = value;
    frame__.stack0_2__ = il2c_new_array(Monocle_PixelFontSize, stack0_0__);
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
    frame__.stack2_2__ = il2c_array_item(frame__.stack2_1__, Monocle_PixelFontSize*, stack3_0__);
    il2c_array_item(frame__.stack0_2__, Monocle_PixelFontSize*, stack1_1__) = frame__.stack2_2__;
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

// [7-13] VTable for System.Collections.Generic.IReadOnlyCollection(PixelFontSize)
System_Collections_Generic_IReadOnlyCollection_PixelFontSize__VTABLE_DECL__ System_Collections_Generic_List_PixelFontSize__System_Collections_Generic_IReadOnlyCollection_PixelFontSize__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_List_PixelFontSize_, System_Collections_Generic_IReadOnlyCollection_PixelFontSize_),
    .get_Count = (int32_t (*)(void*))System_Collections_Generic_List_PixelFontSize__get_Count,
};

// [7-13] VTable for System.Collections.Generic.IReadOnlyList(PixelFontSize)
System_Collections_Generic_IReadOnlyList_PixelFontSize__VTABLE_DECL__ System_Collections_Generic_List_PixelFontSize__System_Collections_Generic_IReadOnlyList_PixelFontSize__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_List_PixelFontSize_, System_Collections_Generic_IReadOnlyList_PixelFontSize_),
    .get_Item__System_Int32 = (Monocle_PixelFontSize* (*)(void*, int32_t))System_Collections_Generic_List_PixelFontSize__get_Item__System_Int32,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Collections_Generic_List_PixelFontSize__System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_List_PixelFontSize_, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Collections_Generic_List_PixelFontSize__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(PixelFontSize)
System_Collections_Generic_IEnumerable_PixelFontSize__VTABLE_DECL__ System_Collections_Generic_List_PixelFontSize__System_Collections_Generic_IEnumerable_PixelFontSize__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_List_PixelFontSize_, System_Collections_Generic_IEnumerable_PixelFontSize_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_PixelFontSize_* (*)(void*))System_Collections_Generic_List_PixelFontSize__System_Collections_Generic_IEnumerable_T__GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.ICollection(PixelFontSize)
System_Collections_Generic_ICollection_PixelFontSize__VTABLE_DECL__ System_Collections_Generic_List_PixelFontSize__System_Collections_Generic_ICollection_PixelFontSize__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_List_PixelFontSize_, System_Collections_Generic_ICollection_PixelFontSize_),
    .get_Count = (int32_t (*)(void*))System_Collections_Generic_List_PixelFontSize__get_Count,
    .get_IsReadOnly = (bool (*)(void*))System_Collections_Generic_List_PixelFontSize__System_Collections_Generic_ICollection_T__get_IsReadOnly,
    .Add__Monocle_PixelFontSize = (void (*)(void*, Monocle_PixelFontSize*))System_Collections_Generic_List_PixelFontSize__Add__Monocle_PixelFontSize,
    .Clear = (void (*)(void*))System_Collections_Generic_List_PixelFontSize__Clear,
    .Contains__Monocle_PixelFontSize = (bool (*)(void*, Monocle_PixelFontSize*))System_Collections_Generic_List_PixelFontSize__Contains__Monocle_PixelFontSize,
    .CopyTo__System_Array__Monocle_PixelFontSize_System_Int32 = (void (*)(void*, il2c_arraytype(Monocle_PixelFontSize)*, int32_t))System_Collections_Generic_List_PixelFontSize__CopyTo__System_Array__Monocle_PixelFontSize_System_Int32,
    .Remove__Monocle_PixelFontSize = (bool (*)(void*, Monocle_PixelFontSize*))System_Collections_Generic_List_PixelFontSize__Remove__Monocle_PixelFontSize,
};

// [7-13] VTable for System.Collections.Generic.IList(PixelFontSize)
System_Collections_Generic_IList_PixelFontSize__VTABLE_DECL__ System_Collections_Generic_List_PixelFontSize__System_Collections_Generic_IList_PixelFontSize__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_List_PixelFontSize_, System_Collections_Generic_IList_PixelFontSize_),
    .get_Item__System_Int32 = (Monocle_PixelFontSize* (*)(void*, int32_t))System_Collections_Generic_List_PixelFontSize__get_Item__System_Int32,
    .set_Item__System_Int32_Monocle_PixelFontSize = (void (*)(void*, int32_t, Monocle_PixelFontSize*))System_Collections_Generic_List_PixelFontSize__set_Item__System_Int32_Monocle_PixelFontSize,
    .IndexOf__Monocle_PixelFontSize = (int32_t (*)(void*, Monocle_PixelFontSize*))System_Collections_Generic_List_PixelFontSize__IndexOf__Monocle_PixelFontSize,
    .Insert__System_Int32_Monocle_PixelFontSize = (void (*)(void*, int32_t, Monocle_PixelFontSize*))System_Collections_Generic_List_PixelFontSize__Insert__System_Int32_Monocle_PixelFontSize,
    .RemoveAt__System_Int32 = (void (*)(void*, int32_t))System_Collections_Generic_List_PixelFontSize__RemoveAt__System_Int32,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_Generic_List_PixelFontSize_, "System.Collections.Generic.List(PixelFontSize)", IL2C_TYPE_REFERENCE, sizeof(System_Collections_Generic_List_PixelFontSize_), System_Object, 1, 6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_List_PixelFontSize_, _items)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_PixelFontSize_, System_Collections_Generic_IReadOnlyCollection_PixelFontSize_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_PixelFontSize_, System_Collections_Generic_IReadOnlyList_PixelFontSize_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_PixelFontSize_, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_PixelFontSize_, System_Collections_Generic_IEnumerable_PixelFontSize_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_PixelFontSize_, System_Collections_Generic_ICollection_PixelFontSize_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_PixelFontSize_, System_Collections_Generic_IList_PixelFontSize_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
