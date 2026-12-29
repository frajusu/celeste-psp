// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Graphics_ModelMeshPart Microsoft_Xna_Framework_Graphics_ModelMeshPart;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_ModelMeshPart_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.ModelMeshPart

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Graphics_ModelMeshPart
{
    Microsoft_Xna_Framework_Graphics_ModelMeshPart_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Graphics_Effect* _effect;
    Microsoft_Xna_Framework_Graphics_ModelMesh* parent;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* _IndexBuffer_k__BackingField;
    int32_t _NumVertices_k__BackingField;
    int32_t _PrimitiveCount_k__BackingField;
    int32_t _StartIndex_k__BackingField;
    System_Object* _Tag_k__BackingField;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* _VertexBuffer_k__BackingField;
    int32_t _VertexOffset_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Graphics_ModelMeshPart_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_ModelMeshPart);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.ModelMeshPart

extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_ModelMeshPart__ctor(Microsoft_Xna_Framework_Graphics_ModelMeshPart* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_VertexBuffer__Microsoft_Xna_Framework_Graphics_VertexBuffer(Microsoft_Xna_Framework_Graphics_ModelMeshPart* this__, Microsoft_Xna_Framework_Graphics_VertexBuffer* value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_IndexBuffer__Microsoft_Xna_Framework_Graphics_IndexBuffer(Microsoft_Xna_Framework_Graphics_ModelMeshPart* this__, Microsoft_Xna_Framework_Graphics_IndexBuffer* value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_VertexOffset__System_Int32(Microsoft_Xna_Framework_Graphics_ModelMeshPart* this__, int32_t value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_NumVertices__System_Int32(Microsoft_Xna_Framework_Graphics_ModelMeshPart* this__, int32_t value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_StartIndex__System_Int32(Microsoft_Xna_Framework_Graphics_ModelMeshPart* this__, int32_t value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_PrimitiveCount__System_Int32(Microsoft_Xna_Framework_Graphics_ModelMeshPart* this__, int32_t value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_Effect__Microsoft_Xna_Framework_Graphics_Effect(Microsoft_Xna_Framework_Graphics_ModelMeshPart* this__, Microsoft_Xna_Framework_Graphics_Effect* value);

#endif

#ifdef __cplusplus
}
#endif
