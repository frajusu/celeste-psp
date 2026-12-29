// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.StatsForStadia

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.StatsForStadia

extern System_Collections_Generic_Dictionary_StadiaStat_String_** Celeste_StatsForStadia_statToString_HANDLER__(void);
/* private static */ #define Celeste_StatsForStadia_statToString_REF__ (Celeste_StatsForStadia_statToString_HANDLER__())

extern bool* Celeste_StatsForStadia_ready_HANDLER__(void);
/* private static */ #define Celeste_StatsForStadia_ready_REF__ (Celeste_StatsForStadia_ready_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StatsForStadia

static void Celeste_StatsForStadia__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_StatsForStadia_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_StatsForStadia_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_StadiaStat_String_* statToString;
} Celeste_StatsForStadia_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static bool Celeste_StatsForStadia_ready = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_StatsForStadia__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_StatsForStadia_TYPE_INITIALIZER_INFORMATION__, &Celeste_StatsForStadia_STATIC_FIELDS__, Celeste_StatsForStadia__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_Dictionary_StadiaStat_String_** Celeste_StatsForStadia_statToString_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_StatsForStadia_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_StatsForStadia__TryIntialize__();
    }
    return &Celeste_StatsForStadia_STATIC_FIELDS__.statToString;
}

bool* Celeste_StatsForStadia_ready_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_StatsForStadia_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_StatsForStadia__TryIntialize__();
    }
    return &Celeste_StatsForStadia_ready;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.StatsForStadia

///////////////////////////////////////
// [3] Celeste.StatsForStadia.MakeRequest()

//-------------------
// [3-2] Function body:

void Celeste_StatsForStadia_MakeRequest(void)
{
    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.StatsForStadia.Increment(Celeste.StadiaStat,System.Int32)

//-------------------
// [3-2] Function body:

void Celeste_StatsForStadia_Increment__Celeste_StadiaStat_System_Int32(Celeste_StadiaStat stat, int32_t increment)
{
    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.StatsForStadia.SetIfLarger(Celeste.StadiaStat,System.Int32)

//-------------------
// [3-2] Function body:

void Celeste_StatsForStadia_SetIfLarger__Celeste_StadiaStat_System_Int32(Celeste_StadiaStat stat, int32_t value)
{
    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.StatsForStadia.BeginFrame(System.IntPtr)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StatsForStadia_BeginFrame__System_IntPtr_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_StatsForStadia_BeginFrame__System_IntPtr_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StatsForStadia_BeginFrame__System_IntPtr(intptr_t handle)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StatsForStadia_BeginFrame__System_IntPtr_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5437__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.StatsForStadia..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StatsForStadia__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_StadiaStat_String_* stack0_0__;
} Celeste_StatsForStadia__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StatsForStadia__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StatsForStadia__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_StadiaStat_String_);
    System_Collections_Generic_Dictionary_StadiaStat_String___ctor(frame__.stack0_0__);
    Celeste_StatsForStadia_STATIC_FIELDS__.statToString = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_StatsForStadia, "Celeste.StatsForStadia", IL2C_TYPE_REFERENCE, sizeof(Celeste_StatsForStadia), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
