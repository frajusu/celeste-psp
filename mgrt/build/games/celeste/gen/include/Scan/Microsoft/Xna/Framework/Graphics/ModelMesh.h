// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Graphics_ModelMesh Microsoft_Xna_Framework_Graphics_ModelMesh;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelMesh_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.ModelMesh

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Graphics_ModelMesh
{
    Microsoft_Xna_Framework_Graphics_ModelMesh_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice;
    Microsoft_Xna_Framework_BoundingSphere _BoundingSphere_k__BackingField;
    Microsoft_Xna_Framework_Graphics_ModelEffectCollection* _Effects_k__BackingField;
    Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection* _MeshParts_k__BackingField;
    System_String* _Name_k__BackingField;
    Microsoft_Xna_Framework_Graphics_ModelBone* _ParentBone_k__BackingField;
    System_Object* _Tag_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Graphics_ModelMesh_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_ModelMesh);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.ModelMesh

extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_ModelMesh__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Collections_Generic_List_ModelMeshPart_(Microsoft_Xna_Framework_Graphics_ModelMesh* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, System_Collections_Generic_List_ModelMeshPart_* parts);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_ModelMesh_set_Name__System_String(Microsoft_Xna_Framework_Graphics_ModelMesh* this__, System_String* value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_ModelMesh_set_BoundingSphere__Microsoft_Xna_Framework_BoundingSphere(Microsoft_Xna_Framework_Graphics_ModelMesh* this__, Microsoft_Xna_Framework_BoundingSphere value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_ModelMesh_set_ParentBone__Microsoft_Xna_Framework_Graphics_ModelBone(Microsoft_Xna_Framework_Graphics_ModelMesh* this__, Microsoft_Xna_Framework_Graphics_ModelBone* value);
extern /* public sealed */ Microsoft_Xna_Framework_Graphics_ModelBone* Microsoft_Xna_Framework_Graphics_ModelMesh_get_ParentBone(Microsoft_Xna_Framework_Graphics_ModelMesh* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_ModelMesh_set_MeshParts__Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection(Microsoft_Xna_Framework_Graphics_ModelMesh* this__, Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection* value);
extern /* internal sealed */ void Microsoft_Xna_Framework_Graphics_ModelMesh_set_Effects__Microsoft_Xna_Framework_Graphics_ModelEffectCollection(Microsoft_Xna_Framework_Graphics_ModelMesh* this__, Microsoft_Xna_Framework_Graphics_ModelEffectCollection* value);
extern /* public sealed */ Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection* Microsoft_Xna_Framework_Graphics_ModelMesh_get_MeshParts(Microsoft_Xna_Framework_Graphics_ModelMesh* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Graphics_ModelEffectCollection* Microsoft_Xna_Framework_Graphics_ModelMesh_get_Effects(Microsoft_Xna_Framework_Graphics_ModelMesh* this__);

#endif

#ifdef __cplusplus
}
#endif
