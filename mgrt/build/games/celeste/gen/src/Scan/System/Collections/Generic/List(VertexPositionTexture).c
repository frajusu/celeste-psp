// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.Generic.List(VertexPositionTexture)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(VertexPositionTexture)

extern int32_t* System_Collections_Generic_List_VertexPositionTexture__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_VertexPositionTexture__DefaultCapacity_REF__ (System_Collections_Generic_List_VertexPositionTexture__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)** System_Collections_Generic_List_VertexPositionTexture__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_VertexPositionTexture__s_empty_REF__ (System_Collections_Generic_List_VertexPositionTexture__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(VertexPositionTexture)

static void System_Collections_Generic_List_VertexPositionTexture___cctor(void);
extern /* private */ void System_Collections_Generic_List_VertexPositionTexture__Grow__System_Int32(System_Collections_Generic_List_VertexPositionTexture_* this__, int32_t min);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Collections_Generic_List_VertexPositionTexture__TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_Collections_Generic_List_VertexPositionTexture__STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* s_empty;
} System_Collections_Generic_List_VertexPositionTexture__STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t System_Collections_Generic_List_VertexPositionTexture__DefaultCapacity = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Collections_Generic_List_VertexPositionTexture___TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Collections_Generic_List_VertexPositionTexture__TYPE_INITIALIZER_INFORMATION__, &System_Collections_Generic_List_VertexPositionTexture__STATIC_FIELDS__, System_Collections_Generic_List_VertexPositionTexture___cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* System_Collections_Generic_List_VertexPositionTexture__DefaultCapacity_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Collections_Generic_List_VertexPositionTexture__TYPE_INITIALIZER_INFORMATION__))
    {
        System_Collections_Generic_List_VertexPositionTexture___TryIntialize__();
    }
    return &System_Collections_Generic_List_VertexPositionTexture__DefaultCapacity;
}

il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)** System_Collections_Generic_List_VertexPositionTexture__s_empty_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Collections_Generic_List_VertexPositionTexture__TYPE_INITIALIZER_INFORMATION__))
    {
        System_Collections_Generic_List_VertexPositionTexture___TryIntialize__();
    }
    return &System_Collections_Generic_List_VertexPositionTexture__STATIC_FIELDS__.s_empty;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.Generic.List(VertexPositionTexture)

///////////////////////////////////////
// [3] System.Collections.Generic.List(VertexPositionTexture)..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_VertexPositionTexture___cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_1__;
} System_Collections_Generic_List_VertexPositionTexture___cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_VertexPositionTexture___cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_VertexPositionTexture___cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack0_0__);
    System_Collections_Generic_List_VertexPositionTexture__STATIC_FIELDS__.s_empty = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(VertexPositionTexture).get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_VertexPositionTexture__get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VertexPositionTexture_* stack0_0__;
} System_Collections_Generic_List_VertexPositionTexture__get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_List_VertexPositionTexture__get_Count(System_Collections_Generic_List_VertexPositionTexture_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_VertexPositionTexture__get_Count_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_size;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(VertexPositionTexture).System.Collections.Generic.ICollection<T>.get_IsReadOnly()

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_List_VertexPositionTexture__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_VertexPositionTexture_* this__)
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
// [3] System.Collections.Generic.List(VertexPositionTexture).get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_VertexPositionTexture__get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VertexPositionTexture_* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_2__;
    System_Collections_Generic_List_VertexPositionTexture_* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack0_3___value_ptr__;
} System_Collections_Generic_List_VertexPositionTexture__get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_VertexPositionTexture System_Collections_Generic_List_VertexPositionTexture__get_Item__System_Int32(System_Collections_Generic_List_VertexPositionTexture_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_VertexPositionTexture__get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL };
    frame__.stack0_3___value_ptr__ = &stack0_3__;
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
    stack0_3__ = il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(VertexPositionTexture).set_Item(System.Int32,Microsoft.Xna.Framework.Graphics.VertexPositionTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_VertexPositionTexture__set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VertexPositionTexture_* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_2__;
    System_Collections_Generic_List_VertexPositionTexture_* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_0___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack2_0___value_ptr__;
} System_Collections_Generic_List_VertexPositionTexture__set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_VertexPositionTexture__set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_VertexPositionTexture(System_Collections_Generic_List_VertexPositionTexture_* this__, int32_t index, Microsoft_Xna_Framework_Graphics_VertexPositionTexture value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture stack2_0__;
    memset(&stack2_0__, 0, sizeof stack2_0__);
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_VertexPositionTexture__set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL };
    frame__.stack2_0___value_ptr__ = &stack2_0__;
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
    stack2_0__ = value;
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack1_1__) = stack2_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_version;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_1__->_version = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(VertexPositionTexture).Add(Microsoft.Xna.Framework.Graphics.VertexPositionTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_VertexPositionTexture__Add__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VertexPositionTexture_* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_2__;
    System_Collections_Generic_List_VertexPositionTexture_* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack1_1__;
    System_Collections_Generic_List_VertexPositionTexture_* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_2___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack2_2___value_ptr__;
} System_Collections_Generic_List_VertexPositionTexture__Add__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_VertexPositionTexture__Add__Microsoft_Xna_Framework_Graphics_VertexPositionTexture(System_Collections_Generic_List_VertexPositionTexture_* this__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture item)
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
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture stack2_2__;
    memset(&stack2_2__, 0, sizeof stack2_2__);
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_VertexPositionTexture__Add__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 1, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL };
    frame__.stack2_2___value_ptr__ = &stack2_2__;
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
    System_Collections_Generic_List_VertexPositionTexture__Grow__System_Int32(frame__.stack0_0__, stack1_3__);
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
    stack2_2__ = item;
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack1_3__) = stack2_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->_version;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->_version = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(VertexPositionTexture).Insert(System.Int32,Microsoft.Xna.Framework.Graphics.VertexPositionTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_VertexPositionTexture__Insert__System_Int32_Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VertexPositionTexture_* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_2__;
    System_Collections_Generic_List_VertexPositionTexture_* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack1_2__;
    System_Collections_Generic_List_VertexPositionTexture_* stack2_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_1___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack2_1___value_ptr__;
} System_Collections_Generic_List_VertexPositionTexture__Insert__System_Int32_Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_VertexPositionTexture__Insert__System_Int32_Microsoft_Xna_Framework_Graphics_VertexPositionTexture(System_Collections_Generic_List_VertexPositionTexture_* this__, int32_t index, Microsoft_Xna_Framework_Graphics_VertexPositionTexture item)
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
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture stack2_1__;
    memset(&stack2_1__, 0, sizeof stack2_1__);
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_VertexPositionTexture__Insert__System_Int32_Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 1, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL };
    frame__.stack2_1___value_ptr__ = &stack2_1__;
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
    System_Collections_Generic_List_VertexPositionTexture__Grow__System_Int32(frame__.stack0_1__, stack1_1__);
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
    stack2_1__ = il2c_array_item(frame__.stack2_3__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack3_0__);
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack1_1__) = stack2_1__;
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
    stack2_1__ = item;
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack1_1__) = stack2_1__;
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
// [3] System.Collections.Generic.List(VertexPositionTexture).Remove(Microsoft.Xna.Framework.Graphics.VertexPositionTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_VertexPositionTexture__Remove__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VertexPositionTexture_* stack0_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack1_0___value_ptr__;
} System_Collections_Generic_List_VertexPositionTexture__Remove__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_List_VertexPositionTexture__Remove__Microsoft_Xna_Framework_Graphics_VertexPositionTexture(System_Collections_Generic_List_VertexPositionTexture_* this__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_VertexPositionTexture__Remove__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL };
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = item;
    stack0_1__ = System_Collections_Generic_List_VertexPositionTexture__IndexOf__Microsoft_Xna_Framework_Graphics_VertexPositionTexture(frame__.stack0_0__, stack1_0__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_1__ = 0;
    if (stack0_1__ >= stack1_1__) goto IL_000e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000e:
    frame__.stack0_0__ = this__;
    stack1_1__ = local0__;
    System_Collections_Generic_List_VertexPositionTexture__RemoveAt__System_Int32(frame__.stack0_0__, stack1_1__);
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(VertexPositionTexture).RemoveAt(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_VertexPositionTexture__RemoveAt__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VertexPositionTexture_* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_2__;
    System_Collections_Generic_List_VertexPositionTexture_* stack1_0__;
    System_Collections_Generic_List_VertexPositionTexture_* stack2_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack2_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_2___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack2_2___value_ptr__;
} System_Collections_Generic_List_VertexPositionTexture__RemoveAt__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_VertexPositionTexture__RemoveAt__System_Int32(System_Collections_Generic_List_VertexPositionTexture_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack2_1__;
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture stack2_2__;
    memset(&stack2_2__, 0, sizeof stack2_2__);
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_VertexPositionTexture__RemoveAt__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack2_2___value_ptr__ = &stack2_2__;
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
    stack3_0__ = local0__;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_2__ = il2c_array_item(frame__.stack2_4__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack3_0__);
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack1_1__) = stack2_2__;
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
    stack2_1__ = &local1__;
    memset(stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture));
    stack2_2__ = local1__;
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack1_1__) = stack2_2__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_version;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_1__->_version = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(VertexPositionTexture).Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_VertexPositionTexture__Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VertexPositionTexture_* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_2__;
    System_Collections_Generic_List_VertexPositionTexture_* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_2___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack2_2___value_ptr__;
} System_Collections_Generic_List_VertexPositionTexture__Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_VertexPositionTexture__Clear(System_Collections_Generic_List_VertexPositionTexture_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack2_1__;
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture stack2_2__;
    memset(&stack2_2__, 0, sizeof stack2_2__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_VertexPositionTexture__Clear_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack2_2___value_ptr__ = &stack2_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_001d;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_items;
    stack1_1__ = local0__;
    stack2_1__ = &local1__;
    memset(stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture));
    stack2_2__ = local1__;
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack1_1__) = stack2_2__;
    stack0_0__ = local0__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local0__ = stack0_0__;
IL_001d:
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
// [3] System.Collections.Generic.List(VertexPositionTexture).Contains(Microsoft.Xna.Framework.Graphics.VertexPositionTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_VertexPositionTexture__Contains__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VertexPositionTexture_* stack0_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack1_0___value_ptr__;
} System_Collections_Generic_List_VertexPositionTexture__Contains__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_List_VertexPositionTexture__Contains__Microsoft_Xna_Framework_Graphics_VertexPositionTexture(System_Collections_Generic_List_VertexPositionTexture_* this__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_VertexPositionTexture__Contains__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL };
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = item;
    stack0_1__ = System_Collections_Generic_List_VertexPositionTexture__IndexOf__Microsoft_Xna_Framework_Graphics_VertexPositionTexture(frame__.stack0_0__, stack1_0__);
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ < (int32_t)stack1_1__;
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(VertexPositionTexture).IndexOf(Microsoft.Xna.Framework.Graphics.VertexPositionTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_VertexPositionTexture__IndexOf__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_VertexPositionTexture_* local0__;
    System_Collections_Generic_EqualityComparer_VertexPositionTexture_* stack0_0__;
    System_Collections_Generic_List_VertexPositionTexture_* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_3___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack1_3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_1___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack2_1___value_ptr__;
} System_Collections_Generic_List_VertexPositionTexture__IndexOf__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_List_VertexPositionTexture__IndexOf__Microsoft_Xna_Framework_Graphics_VertexPositionTexture(System_Collections_Generic_List_VertexPositionTexture_* this__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture item)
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
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture stack1_3__;
    memset(&stack1_3__, 0, sizeof stack1_3__);
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture stack2_1__;
    memset(&stack2_1__, 0, sizeof stack2_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_VertexPositionTexture__IndexOf__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 2, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL };
    frame__.stack1_3___value_ptr__ = &stack1_3__;
    frame__.stack2_1___value_ptr__ = &stack2_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = System_Collections_Generic_EqualityComparer_VertexPositionTexture__get_Default();
    frame__.local0__ = frame__.stack0_0__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_0025;
IL_000a:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->_items;
    stack2_0__ = local1__;
    stack1_3__ = il2c_array_item(frame__.stack1_2__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack2_0__);
    stack2_1__ = item;
    stack0_2__ = frame__.stack0_0__->vptr0__->Equals__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_Microsoft_Xna_Framework_Graphics_VertexPositionTexture(frame__.stack0_0__, stack1_3__, stack2_1__);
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
// [3] System.Collections.Generic.List(VertexPositionTexture).CopyTo(System.Array<Microsoft.Xna.Framework.Graphics.VertexPositionTexture>,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_VertexPositionTexture__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_1__;
    System_Collections_Generic_List_VertexPositionTexture_* stack1_1__;
    System_Collections_Generic_List_VertexPositionTexture_* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_3___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack2_3___value_ptr__;
} System_Collections_Generic_List_VertexPositionTexture__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_VertexPositionTexture__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_System_Int32(System_Collections_Generic_List_VertexPositionTexture_* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* array, int32_t arrayIndex)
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
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture stack2_3__;
    memset(&stack2_3__, 0, sizeof stack2_3__);
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_VertexPositionTexture__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 1, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL };
    frame__.stack2_3___value_ptr__ = &stack2_3__;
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
    stack2_3__ = il2c_array_item(frame__.stack2_2__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack3_0__);
    il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack1_0__) = stack2_3__;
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
// [3] System.Collections.Generic.List(VertexPositionTexture).System.Collections.Generic.IEnumerable<T>.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_VertexPositionTexture__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VertexPositionTexture_* stack0_0__;
    il2c_boxedtype(System_Collections_Generic_List_VertexPositionTexture__Enumerator)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_List_VertexPositionTexture__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_List_VertexPositionTexture__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_VertexPositionTexture_* System_Collections_Generic_List_VertexPositionTexture__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_VertexPositionTexture_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_VertexPositionTexture__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_VertexPositionTexture__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_List_VertexPositionTexture__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_List_VertexPositionTexture__Enumerator));
    System_Collections_Generic_List_VertexPositionTexture__Enumerator__ctor__System_Collections_Generic_List_VertexPositionTexture_(&stack0_1__, frame__.stack0_0__);
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Collections_Generic_List_VertexPositionTexture__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_Generic_IEnumerator_VertexPositionTexture_, sizeof(System_Collections_Generic_List_VertexPositionTexture__Enumerator), 2, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(VertexPositionTexture).System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_VertexPositionTexture__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VertexPositionTexture_* stack0_0__;
    il2c_boxedtype(System_Collections_Generic_List_VertexPositionTexture__Enumerator)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_List_VertexPositionTexture__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_List_VertexPositionTexture__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Collections_Generic_List_VertexPositionTexture__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_VertexPositionTexture_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_VertexPositionTexture__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_VertexPositionTexture__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_List_VertexPositionTexture__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_List_VertexPositionTexture__Enumerator));
    System_Collections_Generic_List_VertexPositionTexture__Enumerator__ctor__System_Collections_Generic_List_VertexPositionTexture_(&stack0_1__, frame__.stack0_0__);
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Collections_Generic_List_VertexPositionTexture__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_IEnumerator, sizeof(System_Collections_Generic_List_VertexPositionTexture__Enumerator), 0, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(VertexPositionTexture)..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_VertexPositionTexture___ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VertexPositionTexture_* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack1_0__;
} System_Collections_Generic_List_VertexPositionTexture___ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_VertexPositionTexture___ctor(System_Collections_Generic_List_VertexPositionTexture_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_VertexPositionTexture___ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *System_Collections_Generic_List_VertexPositionTexture__s_empty_REF__;
    frame__.stack0_0__->_items = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(VertexPositionTexture).ToArray()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_VertexPositionTexture__ToArray_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* local0__;
    System_Collections_Generic_List_VertexPositionTexture_* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_2__;
    System_Collections_Generic_List_VertexPositionTexture_* stack1_0__;
    System_Collections_Generic_List_VertexPositionTexture_* stack2_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_2___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack2_2___value_ptr__;
} System_Collections_Generic_List_VertexPositionTexture__ToArray_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* System_Collections_Generic_List_VertexPositionTexture__ToArray(System_Collections_Generic_List_VertexPositionTexture_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture stack2_2__;
    memset(&stack2_2__, 0, sizeof stack2_2__);
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_VertexPositionTexture__ToArray_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 1, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL };
    frame__.stack2_2___value_ptr__ = &stack2_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_size;
    frame__.stack0_2__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_0027;
IL_0010:
    frame__.stack0_2__ = frame__.local0__;
    stack1_1__ = local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_items;
    stack3_0__ = local1__;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack3_0__);
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack1_1__) = stack2_2__;
    stack0_1__ = local1__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local1__ = stack0_1__;
IL_0027:
    stack0_1__ = local1__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_size;
    if (stack0_1__ < stack1_1__) goto IL_0010;
    frame__.stack0_2__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(VertexPositionTexture).Grow(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_VertexPositionTexture__Grow__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VertexPositionTexture_* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_1__;
} System_Collections_Generic_List_VertexPositionTexture__Grow__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_VertexPositionTexture__Grow__System_Int32(System_Collections_Generic_List_VertexPositionTexture_* this__, int32_t min)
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

    System_Collections_Generic_List_VertexPositionTexture__Grow__System_Int32_EXECUTION_FRAME__ frame__ =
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
    System_Collections_Generic_List_VertexPositionTexture__set_Capacity__System_Int32(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(VertexPositionTexture).set_Capacity(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_VertexPositionTexture__set_Capacity__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* local0__;
    System_Collections_Generic_List_VertexPositionTexture_* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_2__;
    System_Collections_Generic_List_VertexPositionTexture_* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack1_2__;
    System_Collections_Generic_List_VertexPositionTexture_* stack2_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_2___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack2_2___value_ptr__;
} System_Collections_Generic_List_VertexPositionTexture__set_Capacity__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_VertexPositionTexture__set_Capacity__System_Int32(System_Collections_Generic_List_VertexPositionTexture_* this__, int32_t value)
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
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture stack2_2__;
    memset(&stack2_2__, 0, sizeof stack2_2__);
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_VertexPositionTexture__set_Capacity__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL };
    frame__.stack2_2___value_ptr__ = &stack2_2__;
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
    frame__.stack1_2__ = *System_Collections_Generic_List_VertexPositionTexture__s_empty_REF__;
    frame__.stack0_1__->_items = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
IL_0029:
    stack0_0__ = value;
    frame__.stack0_2__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack0_0__);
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
    stack2_2__ = il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack3_0__);
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack1_1__) = stack2_2__;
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

// [7-13] VTable for System.Collections.Generic.IReadOnlyCollection(VertexPositionTexture)
System_Collections_Generic_IReadOnlyCollection_VertexPositionTexture__VTABLE_DECL__ System_Collections_Generic_List_VertexPositionTexture__System_Collections_Generic_IReadOnlyCollection_VertexPositionTexture__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_List_VertexPositionTexture_, System_Collections_Generic_IReadOnlyCollection_VertexPositionTexture_),
    .get_Count = (int32_t (*)(void*))System_Collections_Generic_List_VertexPositionTexture__get_Count,
};

// [7-13] VTable for System.Collections.Generic.IReadOnlyList(VertexPositionTexture)
System_Collections_Generic_IReadOnlyList_VertexPositionTexture__VTABLE_DECL__ System_Collections_Generic_List_VertexPositionTexture__System_Collections_Generic_IReadOnlyList_VertexPositionTexture__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_List_VertexPositionTexture_, System_Collections_Generic_IReadOnlyList_VertexPositionTexture_),
    .get_Item__System_Int32 = (Microsoft_Xna_Framework_Graphics_VertexPositionTexture (*)(void*, int32_t))System_Collections_Generic_List_VertexPositionTexture__get_Item__System_Int32,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Collections_Generic_List_VertexPositionTexture__System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_List_VertexPositionTexture_, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Collections_Generic_List_VertexPositionTexture__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(VertexPositionTexture)
System_Collections_Generic_IEnumerable_VertexPositionTexture__VTABLE_DECL__ System_Collections_Generic_List_VertexPositionTexture__System_Collections_Generic_IEnumerable_VertexPositionTexture__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_List_VertexPositionTexture_, System_Collections_Generic_IEnumerable_VertexPositionTexture_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_VertexPositionTexture_* (*)(void*))System_Collections_Generic_List_VertexPositionTexture__System_Collections_Generic_IEnumerable_T__GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.ICollection(VertexPositionTexture)
System_Collections_Generic_ICollection_VertexPositionTexture__VTABLE_DECL__ System_Collections_Generic_List_VertexPositionTexture__System_Collections_Generic_ICollection_VertexPositionTexture__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_List_VertexPositionTexture_, System_Collections_Generic_ICollection_VertexPositionTexture_),
    .get_Count = (int32_t (*)(void*))System_Collections_Generic_List_VertexPositionTexture__get_Count,
    .get_IsReadOnly = (bool (*)(void*))System_Collections_Generic_List_VertexPositionTexture__System_Collections_Generic_ICollection_T__get_IsReadOnly,
    .Add__Microsoft_Xna_Framework_Graphics_VertexPositionTexture = (void (*)(void*, Microsoft_Xna_Framework_Graphics_VertexPositionTexture))System_Collections_Generic_List_VertexPositionTexture__Add__Microsoft_Xna_Framework_Graphics_VertexPositionTexture,
    .Clear = (void (*)(void*))System_Collections_Generic_List_VertexPositionTexture__Clear,
    .Contains__Microsoft_Xna_Framework_Graphics_VertexPositionTexture = (bool (*)(void*, Microsoft_Xna_Framework_Graphics_VertexPositionTexture))System_Collections_Generic_List_VertexPositionTexture__Contains__Microsoft_Xna_Framework_Graphics_VertexPositionTexture,
    .CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_System_Int32 = (void (*)(void*, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)*, int32_t))System_Collections_Generic_List_VertexPositionTexture__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_System_Int32,
    .Remove__Microsoft_Xna_Framework_Graphics_VertexPositionTexture = (bool (*)(void*, Microsoft_Xna_Framework_Graphics_VertexPositionTexture))System_Collections_Generic_List_VertexPositionTexture__Remove__Microsoft_Xna_Framework_Graphics_VertexPositionTexture,
};

// [7-13] VTable for System.Collections.Generic.IList(VertexPositionTexture)
System_Collections_Generic_IList_VertexPositionTexture__VTABLE_DECL__ System_Collections_Generic_List_VertexPositionTexture__System_Collections_Generic_IList_VertexPositionTexture__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_List_VertexPositionTexture_, System_Collections_Generic_IList_VertexPositionTexture_),
    .get_Item__System_Int32 = (Microsoft_Xna_Framework_Graphics_VertexPositionTexture (*)(void*, int32_t))System_Collections_Generic_List_VertexPositionTexture__get_Item__System_Int32,
    .set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_VertexPositionTexture = (void (*)(void*, int32_t, Microsoft_Xna_Framework_Graphics_VertexPositionTexture))System_Collections_Generic_List_VertexPositionTexture__set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_VertexPositionTexture,
    .IndexOf__Microsoft_Xna_Framework_Graphics_VertexPositionTexture = (int32_t (*)(void*, Microsoft_Xna_Framework_Graphics_VertexPositionTexture))System_Collections_Generic_List_VertexPositionTexture__IndexOf__Microsoft_Xna_Framework_Graphics_VertexPositionTexture,
    .Insert__System_Int32_Microsoft_Xna_Framework_Graphics_VertexPositionTexture = (void (*)(void*, int32_t, Microsoft_Xna_Framework_Graphics_VertexPositionTexture))System_Collections_Generic_List_VertexPositionTexture__Insert__System_Int32_Microsoft_Xna_Framework_Graphics_VertexPositionTexture,
    .RemoveAt__System_Int32 = (void (*)(void*, int32_t))System_Collections_Generic_List_VertexPositionTexture__RemoveAt__System_Int32,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_Generic_List_VertexPositionTexture_, "System.Collections.Generic.List(VertexPositionTexture)", IL2C_TYPE_REFERENCE, sizeof(System_Collections_Generic_List_VertexPositionTexture_), System_Object, 1, 6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_List_VertexPositionTexture_, _items)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_VertexPositionTexture_, System_Collections_Generic_IReadOnlyCollection_VertexPositionTexture_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_VertexPositionTexture_, System_Collections_Generic_IReadOnlyList_VertexPositionTexture_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_VertexPositionTexture_, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_VertexPositionTexture_, System_Collections_Generic_IEnumerable_VertexPositionTexture_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_VertexPositionTexture_, System_Collections_Generic_ICollection_VertexPositionTexture_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_VertexPositionTexture_, System_Collections_Generic_IList_VertexPositionTexture_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
