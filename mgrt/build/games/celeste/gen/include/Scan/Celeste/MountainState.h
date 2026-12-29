// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_MountainState Celeste_MountainState;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_MountainState_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MountainState

// [1-1-2] Class layout
/* public class */ struct Celeste_MountainState
{
    Celeste_MountainState_VTABLE_DECL__* vptr0__;
    Celeste_Skybox* Skybox;
    Monocle_VirtualTexture* TerrainTexture;
    Monocle_VirtualTexture* BuildingsTexture;
    Microsoft_Xna_Framework_Color FogColor;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_MountainState_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MountainState);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MountainState

extern /* public */ void Celeste_MountainState__ctor__Monocle_VirtualTexture_Monocle_VirtualTexture_System_Array__Monocle_VirtualTexture_Microsoft_Xna_Framework_Color(Celeste_MountainState* this__, Monocle_VirtualTexture* terrainTexture, Monocle_VirtualTexture* buildingsTexture, il2c_arraytype(Monocle_VirtualTexture)* skyboxFaces, Microsoft_Xna_Framework_Color fogColor);

#endif

#ifdef __cplusplus
}
#endif
