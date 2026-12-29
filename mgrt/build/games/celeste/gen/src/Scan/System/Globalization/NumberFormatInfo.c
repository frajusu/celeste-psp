// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Globalization.NumberFormatInfo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Globalization.NumberFormatInfo

extern System_Globalization_NumberFormatInfo** System_Globalization_NumberFormatInfo_invariant_HANDLER__(void);
/* private static readonly */ #define System_Globalization_NumberFormatInfo_invariant_REF__ (System_Globalization_NumberFormatInfo_invariant_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Globalization.NumberFormatInfo

static void System_Globalization_NumberFormatInfo__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Globalization_NumberFormatInfo_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_Globalization_NumberFormatInfo_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Globalization_NumberFormatInfo* invariant;
} System_Globalization_NumberFormatInfo_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Globalization_NumberFormatInfo__TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Globalization_NumberFormatInfo_TYPE_INITIALIZER_INFORMATION__, &System_Globalization_NumberFormatInfo_STATIC_FIELDS__, System_Globalization_NumberFormatInfo__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Globalization_NumberFormatInfo** System_Globalization_NumberFormatInfo_invariant_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Globalization_NumberFormatInfo_TYPE_INITIALIZER_INFORMATION__))
    {
        System_Globalization_NumberFormatInfo__TryIntialize__();
    }
    return &System_Globalization_NumberFormatInfo_STATIC_FIELDS__.invariant;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Globalization.NumberFormatInfo

///////////////////////////////////////
// [3] System.Globalization.NumberFormatInfo..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Globalization_NumberFormatInfo__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Globalization_NumberFormatInfo* stack0_0__;
} System_Globalization_NumberFormatInfo__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Globalization_NumberFormatInfo__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Globalization_NumberFormatInfo__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Globalization_NumberFormatInfo);
    System_Globalization_NumberFormatInfo__ctor(frame__.stack0_0__);
    System_Globalization_NumberFormatInfo_STATIC_FIELDS__.invariant = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Globalization.NumberFormatInfo.GetFormat(System.Type)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Globalization_NumberFormatInfo_GetFormat__System_Type_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Globalization_NumberFormatInfo* stack0_0__;
} System_Globalization_NumberFormatInfo_GetFormat__System_Type_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* System_Globalization_NumberFormatInfo_GetFormat__System_Type(System_Globalization_NumberFormatInfo* this__, System_Type* formatType)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Globalization_NumberFormatInfo_GetFormat__System_Type_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Globalization.NumberFormatInfo.get_InvariantInfo()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Globalization_NumberFormatInfo_get_InvariantInfo_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Globalization_NumberFormatInfo* stack0_0__;
} System_Globalization_NumberFormatInfo_get_InvariantInfo_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Globalization_NumberFormatInfo* System_Globalization_NumberFormatInfo_get_InvariantInfo(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Globalization_NumberFormatInfo_get_InvariantInfo_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *System_Globalization_NumberFormatInfo_invariant_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Globalization.NumberFormatInfo..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Globalization_NumberFormatInfo__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Globalization_NumberFormatInfo* stack0_0__;
} System_Globalization_NumberFormatInfo__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Globalization_NumberFormatInfo__ctor(System_Globalization_NumberFormatInfo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Globalization_NumberFormatInfo__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IFormatProvider
System_IFormatProvider_VTABLE_DECL__ System_Globalization_NumberFormatInfo_System_IFormatProvider_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Globalization_NumberFormatInfo, System_IFormatProvider),
    .GetFormat__System_Type = (System_Object* (*)(void*, System_Type*))System_Globalization_NumberFormatInfo_GetFormat__System_Type,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Globalization_NumberFormatInfo, "System.Globalization.NumberFormatInfo", IL2C_TYPE_REFERENCE, sizeof(System_Globalization_NumberFormatInfo), System_Object, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Globalization_NumberFormatInfo, System_IFormatProvider)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
