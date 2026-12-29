// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct Microsoft_Xna_Framework_Graphics_GraphicsResource Microsoft_Xna_Framework_Graphics_GraphicsResource;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE_DECL___ Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.GraphicsResource

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Dispose__System_Boolean)(void* this__, bool disposing);
};

// [1-1-2] Class layout
/* public abstract class */ struct Microsoft_Xna_Framework_Graphics_GraphicsResource
{
    Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_String* _Name_k__BackingField;
    System_Object* _Tag_k__BackingField;
    bool _IsDisposed_k__BackingField;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* _GraphicsDevice_k__BackingField;
};

// [1-5-2] VTable (Derived from System.Object)
extern Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_GraphicsResource);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.GraphicsResource

extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose(Microsoft_Xna_Framework_Graphics_GraphicsResource* this__);
extern /* public */ bool Microsoft_Xna_Framework_Graphics_GraphicsResource_get_IsDisposed(Microsoft_Xna_Framework_Graphics_GraphicsResource* this__);
extern /* public */ Microsoft_Xna_Framework_Graphics_GraphicsDevice* Microsoft_Xna_Framework_Graphics_GraphicsResource_get_GraphicsDevice(Microsoft_Xna_Framework_Graphics_GraphicsResource* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_GraphicsResource_set_Name__System_String(Microsoft_Xna_Framework_Graphics_GraphicsResource* this__, System_String* value);
extern /* protected virtual */ void Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose__System_Boolean(Microsoft_Xna_Framework_Graphics_GraphicsResource* this__, bool disposing);
extern /* private */ void Microsoft_Xna_Framework_Graphics_GraphicsResource_set_IsDisposed__System_Boolean(Microsoft_Xna_Framework_Graphics_GraphicsResource* this__, bool value);
extern /* protected */ void Microsoft_Xna_Framework_Graphics_GraphicsResource__ctor(Microsoft_Xna_Framework_Graphics_GraphicsResource* this__);
extern /* internal */ void Microsoft_Xna_Framework_Graphics_GraphicsResource_set_GraphicsDevice__Microsoft_Xna_Framework_Graphics_GraphicsDevice(Microsoft_Xna_Framework_Graphics_GraphicsResource* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* value);

#endif

#ifdef __cplusplus
}
#endif
