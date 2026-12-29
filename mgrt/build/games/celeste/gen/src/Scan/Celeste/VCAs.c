// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.VCAs

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_VCAs_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_VCAs_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* MUSIC;
    System_String* GAMEPLAY_SFX;
    System_String* UI_SFX;
} Celeste_VCAs_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_VCAs__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_VCAs_TYPE_INITIALIZER_INFORMATION__, &Celeste_VCAs_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_VCAs_MUSIC_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_VCAs_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_VCAs__TryIntialize__();
    }
    return &Celeste_VCAs_STATIC_FIELDS__.MUSIC;
}

System_String** Celeste_VCAs_GAMEPLAY_SFX_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_VCAs_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_VCAs__TryIntialize__();
    }
    return &Celeste_VCAs_STATIC_FIELDS__.GAMEPLAY_SFX;
}

System_String** Celeste_VCAs_UI_SFX_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_VCAs_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_VCAs__TryIntialize__();
    }
    return &Celeste_VCAs_STATIC_FIELDS__.UI_SFX;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.VCAs

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_VCAs, "Celeste.VCAs", IL2C_TYPE_REFERENCE, sizeof(Celeste_VCAs), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
