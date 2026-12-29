// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct Microsoft_Xna_Framework_Graphics_IEffectLights Microsoft_Xna_Framework_Graphics_IEffectLights;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Graphics_IEffectLights_VTABLE_DECL___ Microsoft_Xna_Framework_Graphics_IEffectLights_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.IEffectLights

// [1-2-2] Interface VTable layout
struct Microsoft_Xna_Framework_Graphics_IEffectLights_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    void (*EnableDefaultLighting)(void* this__);
    Microsoft_Xna_Framework_Vector3 (*get_AmbientLightColor)(void* this__);
    Microsoft_Xna_Framework_Graphics_DirectionalLight* (*get_DirectionalLight0)(void* this__);
    Microsoft_Xna_Framework_Graphics_DirectionalLight* (*get_DirectionalLight1)(void* this__);
    Microsoft_Xna_Framework_Graphics_DirectionalLight* (*get_DirectionalLight2)(void* this__);
    bool (*get_LightingEnabled)(void* this__);
    void (*set_AmbientLightColor__Microsoft_Xna_Framework_Vector3)(void* this__, Microsoft_Xna_Framework_Vector3 value);
    void (*set_LightingEnabled__System_Boolean)(void* this__, bool value);
};

// [1-1-2] Interface layout
/* public interface */ struct Microsoft_Xna_Framework_Graphics_IEffectLights
{
    Microsoft_Xna_Framework_Graphics_IEffectLights_VTABLE_DECL__* vptr0__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_IEffectLights);

#endif

#ifdef __cplusplus
}
#endif
