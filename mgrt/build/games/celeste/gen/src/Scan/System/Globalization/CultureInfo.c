// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Globalization.CultureInfo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Globalization.CultureInfo

extern System_Globalization_CultureInfo** System_Globalization_CultureInfo_invariant_HANDLER__(void);
/* private static readonly */ #define System_Globalization_CultureInfo_invariant_REF__ (System_Globalization_CultureInfo_invariant_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Globalization.CultureInfo

static void System_Globalization_CultureInfo__cctor(void);
extern /* private */ void System_Globalization_CultureInfo_set_Name__System_String(System_Globalization_CultureInfo* this__, System_String* value);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Globalization_CultureInfo_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_Globalization_CultureInfo_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Globalization_CultureInfo* invariant;
} System_Globalization_CultureInfo_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Globalization_CultureInfo__TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Globalization_CultureInfo_TYPE_INITIALIZER_INFORMATION__, &System_Globalization_CultureInfo_STATIC_FIELDS__, System_Globalization_CultureInfo__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Globalization_CultureInfo** System_Globalization_CultureInfo_invariant_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Globalization_CultureInfo_TYPE_INITIALIZER_INFORMATION__))
    {
        System_Globalization_CultureInfo__TryIntialize__();
    }
    return &System_Globalization_CultureInfo_STATIC_FIELDS__.invariant;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Globalization.CultureInfo

///////////////////////////////////////
// [3] System.Globalization.CultureInfo..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Globalization_CultureInfo__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Globalization_CultureInfo* stack0_1__;
} System_Globalization_CultureInfo__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Globalization_CultureInfo__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Globalization_CultureInfo__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string18__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Globalization_CultureInfo);
    System_Globalization_CultureInfo__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    System_Globalization_CultureInfo_STATIC_FIELDS__.invariant = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.Globalization.CultureInfo.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Globalization_CultureInfo_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Globalization_CultureInfo* stack0_0__;
    System_String* stack0_1__;
} System_Globalization_CultureInfo_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Globalization_CultureInfo_ToString(System_Globalization_CultureInfo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Globalization_CultureInfo_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = System_Globalization_CultureInfo_get_Name(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.Globalization.CultureInfo.GetFormat(System.Type)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Globalization_CultureInfo_GetFormat__System_Type_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Globalization_NumberFormatInfo* stack0_0__;
} System_Globalization_CultureInfo_GetFormat__System_Type_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* System_Globalization_CultureInfo_GetFormat__System_Type(System_Globalization_CultureInfo* this__, System_Type* formatType)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Globalization_CultureInfo_GetFormat__System_Type_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = System_Globalization_NumberFormatInfo_get_InvariantInfo();
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Globalization.CultureInfo.CreateSpecificCulture(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Globalization_CultureInfo_CreateSpecificCulture__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Globalization_CultureInfo* stack0_1__;
} System_Globalization_CultureInfo_CreateSpecificCulture__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Globalization_CultureInfo* System_Globalization_CultureInfo_CreateSpecificCulture__System_String(System_String* name)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Globalization_CultureInfo_CreateSpecificCulture__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = name;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Globalization_CultureInfo);
    System_Globalization_CultureInfo__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Globalization.CultureInfo.get_InvariantCulture()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Globalization_CultureInfo_get_InvariantCulture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Globalization_CultureInfo* stack0_0__;
} System_Globalization_CultureInfo_get_InvariantCulture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Globalization_CultureInfo* System_Globalization_CultureInfo_get_InvariantCulture(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Globalization_CultureInfo_get_InvariantCulture_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *System_Globalization_CultureInfo_invariant_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Globalization.CultureInfo..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Globalization_CultureInfo__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Globalization_CultureInfo* stack0_0__;
    System_String* stack1_0__;
    System_String* stack2_0__;
} System_Globalization_CultureInfo__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Globalization_CultureInfo__ctor__System_String(System_Globalization_CultureInfo* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Globalization_CultureInfo__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = name;
    frame__.stack2_0__ = frame__.stack1_0__;
    if (frame__.stack2_0__ != NULL) goto IL_0011;
    frame__.stack1_0__ = Scan_string18__;
IL_0011:
    System_Globalization_CultureInfo_set_Name__System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Globalization.CultureInfo.get_Name()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Globalization_CultureInfo_get_Name_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Globalization_CultureInfo* stack0_0__;
    System_String* stack0_1__;
} System_Globalization_CultureInfo_get_Name_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Globalization_CultureInfo_get_Name(System_Globalization_CultureInfo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Globalization_CultureInfo_get_Name_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Name_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Globalization.CultureInfo.set_Name(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Globalization_CultureInfo_set_Name__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Globalization_CultureInfo* stack0_0__;
    System_String* stack1_0__;
} System_Globalization_CultureInfo_set_Name__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Globalization_CultureInfo_set_Name__System_String(System_Globalization_CultureInfo* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Globalization_CultureInfo_set_Name__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Name_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Globalization_CultureInfo_VTABLE_DECL__ System_Globalization_CultureInfo_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Globalization_CultureInfo_ToString,
    (System_Object* (*)(void*, System_Type*))System_Globalization_CultureInfo_GetFormat__System_Type,
};

// [7-13] VTable for System.IFormatProvider
System_IFormatProvider_VTABLE_DECL__ System_Globalization_CultureInfo_System_IFormatProvider_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Globalization_CultureInfo, System_IFormatProvider),
    .GetFormat__System_Type = (System_Object* (*)(void*, System_Type*))System_Globalization_CultureInfo_GetFormat__System_Type,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Globalization_CultureInfo, "System.Globalization.CultureInfo", IL2C_TYPE_REFERENCE, sizeof(System_Globalization_CultureInfo), System_Object, 1, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Globalization_CultureInfo, _Name_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Globalization_CultureInfo, System_IFormatProvider)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
