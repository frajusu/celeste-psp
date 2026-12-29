// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Snapshots

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Snapshots_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Snapshots_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* PAUSE_MENU;
    System_String* MAIN_DOWN;
    System_String* UNDERWATER;
    System_String* DIALOGUE;
    System_String* GAME_10_INSIDE_CAFE;
    System_String* GAME_10_GRANNY_CLOUDS;
    System_String* GAME_10_GOLDEN_ROOM;
    System_String* GAME_10_BIRD_WINGS_SILENCED;
    System_String* DASH_ASSIST_ACTIVE;
} Celeste_Snapshots_STATIC_FIELDS__ = { NULL, 9, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Snapshots__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Snapshots_TYPE_INITIALIZER_INFORMATION__, &Celeste_Snapshots_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_Snapshots_PAUSE_MENU_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Snapshots_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Snapshots__TryIntialize__();
    }
    return &Celeste_Snapshots_STATIC_FIELDS__.PAUSE_MENU;
}

System_String** Celeste_Snapshots_MAIN_DOWN_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Snapshots_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Snapshots__TryIntialize__();
    }
    return &Celeste_Snapshots_STATIC_FIELDS__.MAIN_DOWN;
}

System_String** Celeste_Snapshots_UNDERWATER_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Snapshots_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Snapshots__TryIntialize__();
    }
    return &Celeste_Snapshots_STATIC_FIELDS__.UNDERWATER;
}

System_String** Celeste_Snapshots_DIALOGUE_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Snapshots_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Snapshots__TryIntialize__();
    }
    return &Celeste_Snapshots_STATIC_FIELDS__.DIALOGUE;
}

System_String** Celeste_Snapshots_GAME_10_INSIDE_CAFE_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Snapshots_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Snapshots__TryIntialize__();
    }
    return &Celeste_Snapshots_STATIC_FIELDS__.GAME_10_INSIDE_CAFE;
}

System_String** Celeste_Snapshots_GAME_10_GRANNY_CLOUDS_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Snapshots_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Snapshots__TryIntialize__();
    }
    return &Celeste_Snapshots_STATIC_FIELDS__.GAME_10_GRANNY_CLOUDS;
}

System_String** Celeste_Snapshots_GAME_10_GOLDEN_ROOM_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Snapshots_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Snapshots__TryIntialize__();
    }
    return &Celeste_Snapshots_STATIC_FIELDS__.GAME_10_GOLDEN_ROOM;
}

System_String** Celeste_Snapshots_GAME_10_BIRD_WINGS_SILENCED_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Snapshots_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Snapshots__TryIntialize__();
    }
    return &Celeste_Snapshots_STATIC_FIELDS__.GAME_10_BIRD_WINGS_SILENCED;
}

System_String** Celeste_Snapshots_DASH_ASSIST_ACTIVE_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Snapshots_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Snapshots__TryIntialize__();
    }
    return &Celeste_Snapshots_STATIC_FIELDS__.DASH_ASSIST_ACTIVE;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Snapshots

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Snapshots, "Celeste.Snapshots", IL2C_TYPE_REFERENCE, sizeof(Celeste_Snapshots), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
