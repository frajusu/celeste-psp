// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Tags

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Tags_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Tags_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_BitTag* PauseUpdate;
    Monocle_BitTag* FrozenUpdate;
    Monocle_BitTag* TransitionUpdate;
    Monocle_BitTag* HUD;
    Monocle_BitTag* Persistent;
    Monocle_BitTag* Global;
} Celeste_Tags_STATIC_FIELDS__ = { NULL, 6, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Tags__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Tags_TYPE_INITIALIZER_INFORMATION__, &Celeste_Tags_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_BitTag** Celeste_Tags_PauseUpdate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Tags_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Tags__TryIntialize__();
    }
    return &Celeste_Tags_STATIC_FIELDS__.PauseUpdate;
}

Monocle_BitTag** Celeste_Tags_FrozenUpdate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Tags_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Tags__TryIntialize__();
    }
    return &Celeste_Tags_STATIC_FIELDS__.FrozenUpdate;
}

Monocle_BitTag** Celeste_Tags_TransitionUpdate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Tags_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Tags__TryIntialize__();
    }
    return &Celeste_Tags_STATIC_FIELDS__.TransitionUpdate;
}

Monocle_BitTag** Celeste_Tags_HUD_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Tags_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Tags__TryIntialize__();
    }
    return &Celeste_Tags_STATIC_FIELDS__.HUD;
}

Monocle_BitTag** Celeste_Tags_Persistent_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Tags_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Tags__TryIntialize__();
    }
    return &Celeste_Tags_STATIC_FIELDS__.Persistent;
}

Monocle_BitTag** Celeste_Tags_Global_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Tags_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Tags__TryIntialize__();
    }
    return &Celeste_Tags_STATIC_FIELDS__.Global;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Tags

///////////////////////////////////////
// [3] Celeste.Tags.Initialize()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Tags_Initialize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Monocle_BitTag* stack0_1__;
} Celeste_Tags_Initialize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Tags_Initialize(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Tags_Initialize_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5497__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_BitTag);
    Monocle_BitTag__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    *Celeste_Tags_PauseUpdate_REF__ = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string5498__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_BitTag);
    Monocle_BitTag__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    *Celeste_Tags_FrozenUpdate_REF__ = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string5499__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_BitTag);
    Monocle_BitTag__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    *Celeste_Tags_TransitionUpdate_REF__ = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string5500__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_BitTag);
    Monocle_BitTag__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    *Celeste_Tags_HUD_REF__ = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string2114__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_BitTag);
    Monocle_BitTag__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    *Celeste_Tags_Persistent_REF__ = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string2489__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_BitTag);
    Monocle_BitTag__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    *Celeste_Tags_Global_REF__ = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Tags, "Celeste.Tags", IL2C_TYPE_REFERENCE, sizeof(Celeste_Tags), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
