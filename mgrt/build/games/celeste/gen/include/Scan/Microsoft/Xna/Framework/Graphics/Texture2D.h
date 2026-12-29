// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Graphics_Texture2D Microsoft_Xna_Framework_Graphics_Texture2D;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE_DECL___ Microsoft_Xna_Framework_Graphics_Texture2D_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.Texture2D

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Graphics_Texture2D
{
    Microsoft_Xna_Framework_Graphics_Texture2D_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_String* baseField1__;
    System_Object* baseField2__;
    bool baseField3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* baseField4__;
    int32_t handle;
    int32_t SortingKey;
    bool ownsHandle;
    int32_t _Width_k__BackingField;
    int32_t _Height_k__BackingField;
};

// [1-5-2] VTable (Derived from Microsoft.Xna.Framework.Graphics.Texture)
extern Microsoft_Xna_Framework_Graphics_Texture2D_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_Texture2D_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_Texture2D);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Graphics.Texture2D

extern int32_t* Microsoft_Xna_Framework_Graphics_Texture2D_nextSortingKey_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Graphics_Texture2D_nextSortingKey_REF__ (Microsoft_Xna_Framework_Graphics_Texture2D_nextSortingKey_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.Texture2D

extern /* public */ void Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_Texture2D* this__, il2c_arraytype(Microsoft_Xna_Framework_Color)* data);
extern /* public */ void Microsoft_Xna_Framework_Graphics_Texture2D_GetData_Color___System_Array__Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_Texture2D* this__, il2c_arraytype(Microsoft_Xna_Framework_Color)* data);
extern /* public */ int32_t Microsoft_Xna_Framework_Graphics_Texture2D_get_Handle(Microsoft_Xna_Framework_Graphics_Texture2D* this__);
extern /* public */ int32_t Microsoft_Xna_Framework_Graphics_Texture2D_get_Width(Microsoft_Xna_Framework_Graphics_Texture2D* this__);
extern /* public */ int32_t Microsoft_Xna_Framework_Graphics_Texture2D_get_Height(Microsoft_Xna_Framework_Graphics_Texture2D* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_Texture2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, int32_t width, int32_t height);
extern /* public */ void Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Byte___System_Array__System_Byte_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, il2c_arraytype(System_Byte)* data, int32_t startIndex, int32_t elementCount);
extern /* public static */ Microsoft_Xna_Framework_Graphics_Texture2D* Microsoft_Xna_Framework_Graphics_Texture2D_FromStream__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_IO_Stream(Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, System_IO_Stream* stream);
extern /* public */ void Microsoft_Xna_Framework_Graphics_Texture2D_GetData_Color___System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, il2c_arraytype(Microsoft_Xna_Framework_Color)* data, int32_t startIndex, int32_t elementCount);
extern /* public */ void Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, il2c_arraytype(Microsoft_Xna_Framework_Color)* data, int32_t startIndex, int32_t elementCount);
extern /* public */ void Microsoft_Xna_Framework_Graphics_Texture2D_ReleaseCpuCopy(Microsoft_Xna_Framework_Graphics_Texture2D* this__);
extern /* public */ Microsoft_Xna_Framework_Rectangle Microsoft_Xna_Framework_Graphics_Texture2D_get_Bounds(Microsoft_Xna_Framework_Graphics_Texture2D* this__);
extern /* protected override */ void Microsoft_Xna_Framework_Graphics_Texture2D_Dispose__System_Boolean(Microsoft_Xna_Framework_Graphics_Texture2D* this__, bool disposing);
extern /* public */ void Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Int32_System_Nullable_Rectangle__System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, int32_t level, System_Nullable_Rectangle_ rect, il2c_arraytype(Microsoft_Xna_Framework_Color)* data, int32_t startIndex, int32_t elementCount);
extern /* public */ void Microsoft_Xna_Framework_Graphics_Texture2D_GetData_Color___System_Int32_System_Nullable_Rectangle__System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, int32_t level, System_Nullable_Rectangle_ rect, il2c_arraytype(Microsoft_Xna_Framework_Color)* data, int32_t startIndex, int32_t elementCount);
extern /* public */ void Microsoft_Xna_Framework_Graphics_Texture2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32_System_Boolean_Microsoft_Xna_Framework_Graphics_SurfaceFormat(Microsoft_Xna_Framework_Graphics_Texture2D* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, int32_t width, int32_t height, bool mipmap, Microsoft_Xna_Framework_Graphics_SurfaceFormat format);
extern /* internal */ void Microsoft_Xna_Framework_Graphics_Texture2D__ctor__System_Int32_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, int32_t handle, int32_t width, int32_t height);
extern /* public */ void Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Byte___System_Int32_System_Nullable_Rectangle__System_Array__System_Byte_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, int32_t level, System_Nullable_Rectangle_ rect, il2c_arraytype(System_Byte)* data, int32_t startIndex, int32_t elementCount);
extern /* private */ void Microsoft_Xna_Framework_Graphics_Texture2D_set_Width__System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, int32_t value);
extern /* private */ void Microsoft_Xna_Framework_Graphics_Texture2D_set_Height__System_Int32(Microsoft_Xna_Framework_Graphics_Texture2D* this__, int32_t value);
extern /* internal */ void Microsoft_Xna_Framework_Graphics_Texture2D__ctor__System_Int32_System_Int32_System_Int32_System_Boolean(Microsoft_Xna_Framework_Graphics_Texture2D* this__, int32_t handle, int32_t width, int32_t height, bool ownsHandle);

#endif

#ifdef __cplusplus
}
#endif
