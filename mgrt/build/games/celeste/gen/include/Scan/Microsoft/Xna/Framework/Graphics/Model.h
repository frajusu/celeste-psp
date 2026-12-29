// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Graphics_Model Microsoft_Xna_Framework_Graphics_Model;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_Model_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.Model

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Graphics_Model
{
    Microsoft_Xna_Framework_Graphics_Model_VTABLE_DECL__* vptr0__;
    il2c_arraytype(Microsoft_Xna_Framework_Matrix)* _sharedDrawBoneMatrices;
    Microsoft_Xna_Framework_Graphics_ModelBoneCollection* _Bones_k__BackingField;
    Microsoft_Xna_Framework_Graphics_ModelMeshCollection* _Meshes_k__BackingField;
    Microsoft_Xna_Framework_Graphics_ModelBone* _Root_k__BackingField;
    System_Object* _Tag_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Graphics_Model_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_Model);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.Model

extern /* internal static sealed */ Microsoft_Xna_Framework_Graphics_Model* Microsoft_Xna_Framework_Graphics_Model_MgrtRead__System_Array__System_Byte_Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Func_String_Texture2D__System_Func_Byte___Object_(il2c_arraytype(System_Byte)* data, Microsoft_Xna_Framework_Graphics_GraphicsDevice* device, System_Func_String_Texture2D_* loadTexture, System_Func_Byte___Object_* readTag);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_Model__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Collections_Generic_List_ModelBone__System_Collections_Generic_List_ModelMesh_(Microsoft_Xna_Framework_Graphics_Model* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, System_Collections_Generic_List_ModelBone_* bones, System_Collections_Generic_List_ModelMesh_* meshes);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_Model_set_Root__Microsoft_Xna_Framework_Graphics_ModelBone(Microsoft_Xna_Framework_Graphics_Model* this__, Microsoft_Xna_Framework_Graphics_ModelBone* value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_Model_set_Tag__System_Object(Microsoft_Xna_Framework_Graphics_Model* this__, System_Object* value);
extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_Model_set_Bones__Microsoft_Xna_Framework_Graphics_ModelBoneCollection(Microsoft_Xna_Framework_Graphics_Model* this__, Microsoft_Xna_Framework_Graphics_ModelBoneCollection* value);
extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_Model_set_Meshes__Microsoft_Xna_Framework_Graphics_ModelMeshCollection(Microsoft_Xna_Framework_Graphics_Model* this__, Microsoft_Xna_Framework_Graphics_ModelMeshCollection* value);

#endif

#ifdef __cplusplus
}
#endif
