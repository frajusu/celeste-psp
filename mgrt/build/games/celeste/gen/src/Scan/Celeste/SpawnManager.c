// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SpawnManager

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SpawnManager

static void Celeste_SpawnManager__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_SpawnManager_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_SpawnManager_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_Spawn_* SpawnActions;
} Celeste_SpawnManager_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_SpawnManager__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_SpawnManager_TYPE_INITIALIZER_INFORMATION__, &Celeste_SpawnManager_STATIC_FIELDS__, Celeste_SpawnManager__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_Dictionary_String_Spawn_** Celeste_SpawnManager_SpawnActions_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SpawnManager_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SpawnManager__TryIntialize__();
    }
    return &Celeste_SpawnManager_STATIC_FIELDS__.SpawnActions;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SpawnManager

///////////////////////////////////////
// [3] Celeste.SpawnManager.Init()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpawnManager_Init_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_SpawnManager_Init_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpawnManager_Init(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpawnManager_Init_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5400__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SpawnManager..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpawnManager__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_StringComparer* stack0_0__;
    System_Collections_Generic_Dictionary_String_Spawn_* stack0_1__;
} Celeste_SpawnManager__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpawnManager__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpawnManager__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = System_StringComparer_get_InvariantCultureIgnoreCase();
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_Spawn_);
    System_Collections_Generic_Dictionary_String_Spawn___ctor__System_Collections_Generic_IEqualityComparer_String_(frame__.stack0_1__, il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_String_, System_StringComparer, frame__.stack0_0__));
    Celeste_SpawnManager_STATIC_FIELDS__.SpawnActions = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SpawnManager, "Celeste.SpawnManager", IL2C_TYPE_REFERENCE, sizeof(Celeste_SpawnManager), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
