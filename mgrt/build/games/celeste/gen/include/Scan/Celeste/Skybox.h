// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Skybox Celeste_Skybox;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Skybox_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Skybox

// [1-1-2] Class layout
/* public class */ struct Celeste_Skybox
{
    Celeste_Skybox_VTABLE_DECL__* vptr0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* Verts;
    il2c_arraytype(Monocle_VirtualTexture)* FaceTextures;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Skybox_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Skybox);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Skybox

extern int32_t* Celeste_Skybox_FaceSize_HANDLER__(void);
/* private const */ #define Celeste_Skybox_FaceSize_REF__ (Celeste_Skybox_FaceSize_HANDLER__())

extern il2c_arraytype(System_Int32)** Celeste_Skybox_FacePanel_HANDLER__(void);
/* private static readonly */ #define Celeste_Skybox_FacePanel_REF__ (Celeste_Skybox_FacePanel_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Skybox

extern /* public */ void Celeste_Skybox__ctor__System_Array__Monocle_VirtualTexture_System_Single(Celeste_Skybox* this__, il2c_arraytype(Monocle_VirtualTexture)* faceTextures, float size);
extern /* private */ void Celeste_Skybox_AddFace__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Monocle_VirtualTexture_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Celeste_Skybox* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* verts, int32_t face, Monocle_VirtualTexture* tex, Microsoft_Xna_Framework_Vector3 a, Microsoft_Xna_Framework_Vector3 b, Microsoft_Xna_Framework_Vector3 c, Microsoft_Xna_Framework_Vector3 d);
extern /* public */ void Celeste_Skybox_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Color(Celeste_Skybox* this__, Microsoft_Xna_Framework_Matrix matrix, Microsoft_Xna_Framework_Color color);

#endif

#ifdef __cplusplus
}
#endif
