// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Buses

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Buses_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Buses_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* GLOBAL;
    System_String* MUSIC;
    System_String* GAMEPLAY;
    System_String* STINGS;
    System_String* UI;
    System_String* AMBIENCE;
    System_String* CHAR;
    System_String* YES_PAUSE;
    System_String* CHAPTERS;
} Celeste_Buses_STATIC_FIELDS__ = { NULL, 9, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Buses__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Buses_TYPE_INITIALIZER_INFORMATION__, &Celeste_Buses_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_Buses_GLOBAL_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Buses_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Buses__TryIntialize__();
    }
    return &Celeste_Buses_STATIC_FIELDS__.GLOBAL;
}

System_String** Celeste_Buses_MUSIC_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Buses_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Buses__TryIntialize__();
    }
    return &Celeste_Buses_STATIC_FIELDS__.MUSIC;
}

System_String** Celeste_Buses_GAMEPLAY_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Buses_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Buses__TryIntialize__();
    }
    return &Celeste_Buses_STATIC_FIELDS__.GAMEPLAY;
}

System_String** Celeste_Buses_STINGS_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Buses_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Buses__TryIntialize__();
    }
    return &Celeste_Buses_STATIC_FIELDS__.STINGS;
}

System_String** Celeste_Buses_UI_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Buses_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Buses__TryIntialize__();
    }
    return &Celeste_Buses_STATIC_FIELDS__.UI;
}

System_String** Celeste_Buses_AMBIENCE_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Buses_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Buses__TryIntialize__();
    }
    return &Celeste_Buses_STATIC_FIELDS__.AMBIENCE;
}

System_String** Celeste_Buses_CHAR_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Buses_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Buses__TryIntialize__();
    }
    return &Celeste_Buses_STATIC_FIELDS__.CHAR;
}

System_String** Celeste_Buses_YES_PAUSE_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Buses_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Buses__TryIntialize__();
    }
    return &Celeste_Buses_STATIC_FIELDS__.YES_PAUSE;
}

System_String** Celeste_Buses_CHAPTERS_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Buses_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Buses__TryIntialize__();
    }
    return &Celeste_Buses_STATIC_FIELDS__.CHAPTERS;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Buses

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Buses, "Celeste.Buses", IL2C_TYPE_REFERENCE, sizeof(Celeste_Buses), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
