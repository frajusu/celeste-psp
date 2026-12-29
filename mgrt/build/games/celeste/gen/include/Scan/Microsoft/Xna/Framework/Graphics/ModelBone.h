// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Graphics_ModelBone Microsoft_Xna_Framework_Graphics_ModelBone;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelBone_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.ModelBone

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Graphics_ModelBone
{
    Microsoft_Xna_Framework_Graphics_ModelBone_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_ModelBone_* _children;
    System_Collections_Generic_List_ModelMesh_* _meshes;
    System_String* _Name_k__BackingField;
    int32_t _Index_k__BackingField;
    Microsoft_Xna_Framework_Graphics_ModelBone* _Parent_k__BackingField;
    Microsoft_Xna_Framework_Graphics_ModelBoneCollection* _Children_k__BackingField;
    Microsoft_Xna_Framework_Matrix _Transform_k__BackingField;
    Microsoft_Xna_Framework_Matrix _ModelTransform_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Graphics_ModelBone_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_ModelBone);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.ModelBone

extern /* internal sealed */ void Microsoft_Xna_Framework_Graphics_ModelBone__ctor(Microsoft_Xna_Framework_Graphics_ModelBone* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_ModelBone_set_Name__System_String(Microsoft_Xna_Framework_Graphics_ModelBone* this__, System_String* value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_ModelBone_set_Index__System_Int32(Microsoft_Xna_Framework_Graphics_ModelBone* this__, int32_t value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_ModelBone_set_Transform__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Graphics_ModelBone* this__, Microsoft_Xna_Framework_Matrix value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_ModelBone_set_Parent__Microsoft_Xna_Framework_Graphics_ModelBone(Microsoft_Xna_Framework_Graphics_ModelBone* this__, Microsoft_Xna_Framework_Graphics_ModelBone* value);
extern /* internal sealed */ void Microsoft_Xna_Framework_Graphics_ModelBone_AddChild__Microsoft_Xna_Framework_Graphics_ModelBone(Microsoft_Xna_Framework_Graphics_ModelBone* this__, Microsoft_Xna_Framework_Graphics_ModelBone* bone);
extern /* internal sealed */ void Microsoft_Xna_Framework_Graphics_ModelBone_AddMesh__Microsoft_Xna_Framework_Graphics_ModelMesh(Microsoft_Xna_Framework_Graphics_ModelBone* this__, Microsoft_Xna_Framework_Graphics_ModelMesh* mesh);
extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_ModelBone_set_Children__Microsoft_Xna_Framework_Graphics_ModelBoneCollection(Microsoft_Xna_Framework_Graphics_ModelBone* this__, Microsoft_Xna_Framework_Graphics_ModelBoneCollection* value);

#endif

#ifdef __cplusplus
}
#endif
