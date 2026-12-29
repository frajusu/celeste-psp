// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.Encoding

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Text.Encoding

extern System_Text_Encoding** System_Text_Encoding_s_utf8_HANDLER__(void);
/* private static readonly */ #define System_Text_Encoding_s_utf8_REF__ (System_Text_Encoding_s_utf8_HANDLER__())

extern System_Text_Encoding** System_Text_Encoding_s_ascii_HANDLER__(void);
/* private static readonly */ #define System_Text_Encoding_s_ascii_REF__ (System_Text_Encoding_s_ascii_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.Encoding

static void System_Text_Encoding__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Text_Encoding_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_Text_Encoding_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_Encoding* s_utf8;
    System_Text_Encoding* s_ascii;
} System_Text_Encoding_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Text_Encoding__TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Text_Encoding_TYPE_INITIALIZER_INFORMATION__, &System_Text_Encoding_STATIC_FIELDS__, System_Text_Encoding__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Text_Encoding** System_Text_Encoding_s_utf8_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Text_Encoding_TYPE_INITIALIZER_INFORMATION__))
    {
        System_Text_Encoding__TryIntialize__();
    }
    return &System_Text_Encoding_STATIC_FIELDS__.s_utf8;
}

System_Text_Encoding** System_Text_Encoding_s_ascii_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Text_Encoding_TYPE_INITIALIZER_INFORMATION__))
    {
        System_Text_Encoding__TryIntialize__();
    }
    return &System_Text_Encoding_STATIC_FIELDS__.s_ascii;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.Encoding

///////////////////////////////////////
// [3] System.Text.Encoding..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_Encoding__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_UTF8Encoding* stack0_0__;
    System_Text_ASCIIEncoding* stack0_1__;
} System_Text_Encoding__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_Encoding__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Text_Encoding__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Text_UTF8Encoding);
    System_Text_UTF8Encoding__ctor(frame__.stack0_0__);
    System_Text_Encoding_STATIC_FIELDS__.s_utf8 = (System_Text_Encoding*)frame__.stack0_0__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Text_ASCIIEncoding);
    System_Text_ASCIIEncoding__ctor(frame__.stack0_1__);
    System_Text_Encoding_STATIC_FIELDS__.s_ascii = (System_Text_Encoding*)frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.Encoding.get_UTF8()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_Encoding_get_UTF8_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_Encoding* stack0_0__;
} System_Text_Encoding_get_UTF8_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_Encoding* System_Text_Encoding_get_UTF8(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Text_Encoding_get_UTF8_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *System_Text_Encoding_s_utf8_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.Encoding..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_Encoding__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_Encoding* stack0_0__;
} System_Text_Encoding__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_Encoding__ctor(System_Text_Encoding* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_Encoding__ctor_EXECUTION_FRAME__ frame__ =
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

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_ABSTRACT_BEGIN(System_Text_Encoding, "System.Text.Encoding", sizeof(System_Text_Encoding), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
