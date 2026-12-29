// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Graphics_VertexBuffer Microsoft_Xna_Framework_Graphics_VertexBuffer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE_DECL___ Microsoft_Xna_Framework_Graphics_VertexBuffer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.VertexBuffer

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Graphics_VertexBuffer
{
    Microsoft_Xna_Framework_Graphics_VertexBuffer_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_String* baseField1__;
    System_Object* baseField2__;
    bool baseField3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* baseField4__;
    il2c_arraytype(System_Byte)* MgrtData;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* _VertexDeclaration_k__BackingField;
    int32_t _VertexCount_k__BackingField;
    Microsoft_Xna_Framework_Graphics_BufferUsage _BufferUsage_k__BackingField;
};

// [1-5-2] VTable (Derived from Microsoft.Xna.Framework.Graphics.GraphicsResource)
extern Microsoft_Xna_Framework_Graphics_VertexBuffer_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_VertexBuffer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_VertexBuffer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.VertexBuffer

extern /* public */ void Microsoft_Xna_Framework_Graphics_VertexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Type_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, System_Type* type, int32_t vertexCount, Microsoft_Xna_Framework_Graphics_BufferUsage bufferUsage);
extern /* public */ void Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionTexture___System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionTexture(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* data);
extern /* public */ int32_t Microsoft_Xna_Framework_Graphics_VertexBuffer_get_VertexCount(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionColorTexture___System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* data);
extern /* protected override */ void Microsoft_Xna_Framework_Graphics_VertexBuffer_Dispose__System_Boolean(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, bool disposing);
extern /* internal static */ Microsoft_Xna_Framework_Graphics_VertexDeclaration* Microsoft_Xna_Framework_Graphics_VertexBuffer_DeclarationOf__System_Type(System_Type* type);
extern /* public */ void Microsoft_Xna_Framework_Graphics_VertexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_Microsoft_Xna_Framework_Graphics_VertexDeclaration_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, Microsoft_Xna_Framework_Graphics_VertexDeclaration* vertexDeclaration, int32_t vertexCount, Microsoft_Xna_Framework_Graphics_BufferUsage bufferUsage);
extern /* public */ void Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionTexture___System_Int32_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionTexture_System_Int32_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, int32_t offsetInBytes, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* data, int32_t startIndex, int32_t elementCount, int32_t vertexStride);
extern /* public */ Microsoft_Xna_Framework_Graphics_VertexDeclaration* Microsoft_Xna_Framework_Graphics_VertexBuffer_get_VertexDeclaration(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionColorTexture___System_Int32_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, int32_t offsetInBytes, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* data, int32_t startIndex, int32_t elementCount, int32_t vertexStride);
extern /* private */ void Microsoft_Xna_Framework_Graphics_VertexBuffer_set_VertexDeclaration__Microsoft_Xna_Framework_Graphics_VertexDeclaration(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, Microsoft_Xna_Framework_Graphics_VertexDeclaration* value);
extern /* private */ void Microsoft_Xna_Framework_Graphics_VertexBuffer_set_VertexCount__System_Int32(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, int32_t value);
extern /* private */ void Microsoft_Xna_Framework_Graphics_VertexBuffer_set_BufferUsage__Microsoft_Xna_Framework_Graphics_BufferUsage(Microsoft_Xna_Framework_Graphics_VertexBuffer* this__, Microsoft_Xna_Framework_Graphics_BufferUsage value);

#endif

#ifdef __cplusplus
}
#endif
