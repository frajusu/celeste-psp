// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct Microsoft_Xna_Framework_Graphics_IEffectMatrices Microsoft_Xna_Framework_Graphics_IEffectMatrices;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Graphics_IEffectMatrices_VTABLE_DECL___ Microsoft_Xna_Framework_Graphics_IEffectMatrices_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.IEffectMatrices

// [1-2-2] Interface VTable layout
struct Microsoft_Xna_Framework_Graphics_IEffectMatrices_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    Microsoft_Xna_Framework_Matrix (*get_Projection)(void* this__);
    Microsoft_Xna_Framework_Matrix (*get_View)(void* this__);
    Microsoft_Xna_Framework_Matrix (*get_World)(void* this__);
    void (*set_Projection__Microsoft_Xna_Framework_Matrix)(void* this__, Microsoft_Xna_Framework_Matrix value);
    void (*set_View__Microsoft_Xna_Framework_Matrix)(void* this__, Microsoft_Xna_Framework_Matrix value);
    void (*set_World__Microsoft_Xna_Framework_Matrix)(void* this__, Microsoft_Xna_Framework_Matrix value);
};

// [1-1-2] Interface layout
/* public interface */ struct Microsoft_Xna_Framework_Graphics_IEffectMatrices
{
    Microsoft_Xna_Framework_Graphics_IEffectMatrices_VTABLE_DECL__* vptr0__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_IEffectMatrices);

#endif

#ifdef __cplusplus
}
#endif
