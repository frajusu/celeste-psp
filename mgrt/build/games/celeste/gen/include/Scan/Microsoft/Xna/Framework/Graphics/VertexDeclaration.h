// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Graphics_VertexDeclaration Microsoft_Xna_Framework_Graphics_VertexDeclaration;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE_DECL___ Microsoft_Xna_Framework_Graphics_VertexDeclaration_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.VertexDeclaration

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Graphics_VertexDeclaration
{
    Microsoft_Xna_Framework_Graphics_VertexDeclaration_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_String* baseField1__;
    System_Object* baseField2__;
    bool baseField3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* baseField4__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* _elements;
    il2c_arraytype(System_Int32)* MgrtLayout;
    il2c_arraytype(System_Int32)* MgrtLayoutBuffer;
    int32_t _VertexStride_k__BackingField;
};

// [1-5-1] VTable (Same as Microsoft.Xna.Framework.Graphics.GraphicsResource)
#define Microsoft_Xna_Framework_Graphics_VertexDeclaration_VTABLE__ Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_VertexDeclaration);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.VertexDeclaration

extern /* public */ void Microsoft_Xna_Framework_Graphics_VertexDeclaration__ctor__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement(Microsoft_Xna_Framework_Graphics_VertexDeclaration* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* elements);
extern /* private static */ int32_t Microsoft_Xna_Framework_Graphics_VertexDeclaration_StrideOf__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement(il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* elements);
extern /* public */ void Microsoft_Xna_Framework_Graphics_VertexDeclaration__ctor__System_Int32_System_Array__Microsoft_Xna_Framework_Graphics_VertexElement(Microsoft_Xna_Framework_Graphics_VertexDeclaration* this__, int32_t vertexStride, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* elements);
extern /* public */ int32_t Microsoft_Xna_Framework_Graphics_VertexDeclaration_get_VertexStride(Microsoft_Xna_Framework_Graphics_VertexDeclaration* this__);
extern /* private static */ il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* Microsoft_Xna_Framework_Graphics_VertexDeclaration_CopyOf__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement(il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* elements);
extern /* private */ void Microsoft_Xna_Framework_Graphics_VertexDeclaration_set_VertexStride__System_Int32(Microsoft_Xna_Framework_Graphics_VertexDeclaration* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
