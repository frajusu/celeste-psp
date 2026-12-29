// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct Microsoft_Xna_Framework_Graphics_IEffectFog Microsoft_Xna_Framework_Graphics_IEffectFog;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Graphics_IEffectFog_VTABLE_DECL___ Microsoft_Xna_Framework_Graphics_IEffectFog_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.IEffectFog

// [1-2-2] Interface VTable layout
struct Microsoft_Xna_Framework_Graphics_IEffectFog_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    Microsoft_Xna_Framework_Vector3 (*get_FogColor)(void* this__);
    bool (*get_FogEnabled)(void* this__);
    float (*get_FogEnd)(void* this__);
    float (*get_FogStart)(void* this__);
    void (*set_FogColor__Microsoft_Xna_Framework_Vector3)(void* this__, Microsoft_Xna_Framework_Vector3 value);
    void (*set_FogEnabled__System_Boolean)(void* this__, bool value);
    void (*set_FogEnd__System_Single)(void* this__, float value);
    void (*set_FogStart__System_Single)(void* this__, float value);
};

// [1-1-2] Interface layout
/* public interface */ struct Microsoft_Xna_Framework_Graphics_IEffectFog
{
    Microsoft_Xna_Framework_Graphics_IEffectFog_VTABLE_DECL__* vptr0__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_IEffectFog);

#endif

#ifdef __cplusplus
}
#endif
