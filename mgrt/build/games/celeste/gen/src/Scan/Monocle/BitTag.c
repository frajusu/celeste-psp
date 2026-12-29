// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.BitTag

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.BitTag

extern System_Collections_Generic_Dictionary_String_BitTag_** Monocle_BitTag_byName_HANDLER__(void);
/* private static */ #define Monocle_BitTag_byName_REF__ (Monocle_BitTag_byName_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.BitTag

static void Monocle_BitTag__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_BitTag_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_BitTag_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_BitTag)* byID;
    System_Collections_Generic_Dictionary_String_BitTag_* byName;
} Monocle_BitTag_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Monocle_BitTag_TotalTags = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_BitTag__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_BitTag_TYPE_INITIALIZER_INFORMATION__, &Monocle_BitTag_STATIC_FIELDS__, Monocle_BitTag__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Monocle_BitTag_TotalTags_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_BitTag_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_BitTag__TryIntialize__();
    }
    return &Monocle_BitTag_TotalTags;
}

il2c_arraytype(Monocle_BitTag)** Monocle_BitTag_byID_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_BitTag_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_BitTag__TryIntialize__();
    }
    return &Monocle_BitTag_STATIC_FIELDS__.byID;
}

System_Collections_Generic_Dictionary_String_BitTag_** Monocle_BitTag_byName_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_BitTag_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_BitTag__TryIntialize__();
    }
    return &Monocle_BitTag_STATIC_FIELDS__.byName;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.BitTag

///////////////////////////////////////
// [3] Monocle.BitTag.Get(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_BitTag_Get__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_BitTag_Get__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_BitTag* Monocle_BitTag_Get__System_String(System_String* name)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_BitTag_Get__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string49__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.BitTag..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_BitTag__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_BitTag* stack0_0__;
    il2c_arraytype(Monocle_BitTag)* stack0_1__;
    System_Collections_Generic_Dictionary_String_BitTag_* stack0_2__;
    System_String* stack1_1__;
    Monocle_BitTag* stack1_2__;
    Monocle_BitTag* stack2_1__;
} Monocle_BitTag__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_BitTag__ctor__System_String(Monocle_BitTag* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_BitTag__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = *Monocle_BitTag_TotalTags_REF__;
    frame__.stack0_0__->ID = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = *Monocle_BitTag_TotalTags_REF__;
    stack3_0__ = 31;
    stack2_0__ = stack2_0__ & stack3_0__;
    stack1_0__ = (int32_t)((uint32_t)stack1_0__ << (int32_t)stack2_0__);
    frame__.stack0_0__->Value = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = name;
    frame__.stack0_0__->Name = frame__.stack1_1__;
    frame__.stack0_1__ = *Monocle_BitTag_byID_REF__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->ID;
    frame__.stack2_1__ = this__;
    il2c_array_item(frame__.stack0_1__, Monocle_BitTag*, stack1_0__) = frame__.stack2_1__;
    frame__.stack0_2__ = *Monocle_BitTag_byName_REF__;
    frame__.stack1_1__ = name;
    frame__.stack2_1__ = this__;
    System_Collections_Generic_Dictionary_String_BitTag__set_Item__System_String_Monocle_BitTag(frame__.stack0_2__, frame__.stack1_1__, frame__.stack2_1__);
    stack0_3__ = *Monocle_BitTag_TotalTags_REF__;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    *Monocle_BitTag_TotalTags_REF__ = stack0_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.BitTag.op_Implicit(Monocle.BitTag)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_BitTag_op_Implicit__Monocle_BitTag_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_BitTag* stack0_0__;
} Monocle_BitTag_op_Implicit__Monocle_BitTag_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_BitTag_op_Implicit__Monocle_BitTag(Monocle_BitTag* tag)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_BitTag_op_Implicit__Monocle_BitTag_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = tag;
    stack0_1__ = frame__.stack0_0__->Value;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.BitTag..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_BitTag__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_BitTag)* stack0_1__;
    System_StringComparer* stack0_2__;
    System_Collections_Generic_Dictionary_String_BitTag_* stack0_3__;
} Monocle_BitTag__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_BitTag__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_BitTag__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    Monocle_BitTag_TotalTags = stack0_0__;
    stack0_0__ = 32;
    frame__.stack0_1__ = il2c_new_array(Monocle_BitTag, stack0_0__);
    Monocle_BitTag_STATIC_FIELDS__.byID = frame__.stack0_1__;
    frame__.stack0_2__ = System_StringComparer_get_OrdinalIgnoreCase();
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_BitTag_);
    System_Collections_Generic_Dictionary_String_BitTag___ctor__System_Collections_Generic_IEqualityComparer_String_(frame__.stack0_3__, il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_String_, System_StringComparer, frame__.stack0_2__));
    Monocle_BitTag_STATIC_FIELDS__.byName = frame__.stack0_3__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_BitTag, "Monocle.BitTag", IL2C_TYPE_REFERENCE, sizeof(Monocle_BitTag), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_BitTag, Name)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
