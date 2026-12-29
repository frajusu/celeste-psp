// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OVR

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OVR

extern bool* Celeste_OVR__Loaded_k__BackingField_HANDLER__(void);
/* private static */ #define Celeste_OVR__Loaded_k__BackingField_REF__ (Celeste_OVR__Loaded_k__BackingField_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OVR

extern /* private static sealed */ void Celeste_OVR_set_Loaded__System_Boolean(bool value);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_OVR_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_OVR_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Atlas* Atlas;
} Celeste_OVR_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static bool Celeste_OVR__Loaded_k__BackingField = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_OVR__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_OVR_TYPE_INITIALIZER_INFORMATION__, &Celeste_OVR_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_Atlas** Celeste_OVR_Atlas_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OVR_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OVR__TryIntialize__();
    }
    return &Celeste_OVR_STATIC_FIELDS__.Atlas;
}

bool* Celeste_OVR__Loaded_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OVR_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OVR__TryIntialize__();
    }
    return &Celeste_OVR__Loaded_k__BackingField;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OVR

///////////////////////////////////////
// [3] Celeste.OVR.get_Loaded()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OVR_get_Loaded_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_OVR_get_Loaded_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OVR_get_Loaded(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OVR_get_Loaded_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3740__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OVR.set_Loaded(System.Boolean)

//-------------------
// [3-2] Function body:

void Celeste_OVR_set_Loaded__System_Boolean(bool value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    *Celeste_OVR__Loaded_k__BackingField_REF__ = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OVR.Load()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OVR_Load_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Monocle_Atlas* stack0_1__;
    System_String* stack1_0__;
    System_String* stack2_0__;
} Celeste_OVR_Load_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OVR_Load(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OVR_Load_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1427__;
    frame__.stack1_0__ = Scan_string1428__;
    frame__.stack2_0__ = Scan_string1052__;
    frame__.stack0_0__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    stack1_1__ = 6;
    frame__.stack0_1__ = Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat(frame__.stack0_0__, (Monocle_Atlas_AtlasDataFormat)stack1_1__);
    *Celeste_OVR_Atlas_REF__ = frame__.stack0_1__;
    stack0_2__ = 1;
    Celeste_OVR_set_Loaded__System_Boolean((bool)stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OVR.Unload()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OVR_Unload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_OVR_Unload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OVR_Unload(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OVR_Unload_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3741__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OVR, "Celeste.OVR", IL2C_TYPE_REFERENCE, sizeof(Celeste_OVR), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
