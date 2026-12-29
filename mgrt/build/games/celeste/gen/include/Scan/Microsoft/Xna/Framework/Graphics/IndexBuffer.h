// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Graphics_IndexBuffer Microsoft_Xna_Framework_Graphics_IndexBuffer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE_DECL___ Microsoft_Xna_Framework_Graphics_IndexBuffer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.IndexBuffer

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Graphics_IndexBuffer
{
    Microsoft_Xna_Framework_Graphics_IndexBuffer_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_String* baseField1__;
    System_Object* baseField2__;
    bool baseField3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* baseField4__;
    System_Array* MgrtData;
    Microsoft_Xna_Framework_Graphics_IndexElementSize _IndexElementSize_k__BackingField;
    int32_t _IndexCount_k__BackingField;
    Microsoft_Xna_Framework_Graphics_BufferUsage _BufferUsage_k__BackingField;
};

// [1-5-1] VTable (Same as Microsoft.Xna.Framework.Graphics.GraphicsResource)
#define Microsoft_Xna_Framework_Graphics_IndexBuffer_VTABLE__ Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_IndexBuffer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.IndexBuffer

extern /* public */ void Microsoft_Xna_Framework_Graphics_IndexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Type_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, System_Type* indexType, int32_t indexCount, Microsoft_Xna_Framework_Graphics_BufferUsage usage);
extern /* public */ int32_t Microsoft_Xna_Framework_Graphics_IndexBuffer_get_IndexCount(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_IndexBuffer_SetData_Int16___System_Array__System_Int16(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__, il2c_arraytype(System_Int16)* data);
extern /* private static */ Microsoft_Xna_Framework_Graphics_IndexElementSize Microsoft_Xna_Framework_Graphics_IndexBuffer_SizeOf__System_Type(System_Type* indexType);
extern /* public */ void Microsoft_Xna_Framework_Graphics_IndexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_Microsoft_Xna_Framework_Graphics_IndexElementSize_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, Microsoft_Xna_Framework_Graphics_IndexElementSize indexElementSize, int32_t indexCount, Microsoft_Xna_Framework_Graphics_BufferUsage usage);
extern /* public */ void Microsoft_Xna_Framework_Graphics_IndexBuffer_SetData_Int16___System_Int32_System_Array__System_Int16_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__, int32_t offsetInBytes, il2c_arraytype(System_Int16)* data, int32_t startIndex, int32_t elementCount);
extern /* private */ void Microsoft_Xna_Framework_Graphics_IndexBuffer_set_IndexElementSize__Microsoft_Xna_Framework_Graphics_IndexElementSize(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__, Microsoft_Xna_Framework_Graphics_IndexElementSize value);
extern /* private */ void Microsoft_Xna_Framework_Graphics_IndexBuffer_set_IndexCount__System_Int32(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__, int32_t value);
extern /* private */ void Microsoft_Xna_Framework_Graphics_IndexBuffer_set_BufferUsage__Microsoft_Xna_Framework_Graphics_BufferUsage(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__, Microsoft_Xna_Framework_Graphics_BufferUsage value);
extern /* public */ Microsoft_Xna_Framework_Graphics_IndexElementSize Microsoft_Xna_Framework_Graphics_IndexBuffer_get_IndexElementSize(Microsoft_Xna_Framework_Graphics_IndexBuffer* this__);

#endif

#ifdef __cplusplus
}
#endif
