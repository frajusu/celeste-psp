// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_VirtualRenderTarget Monocle_VirtualRenderTarget;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_VirtualAsset_VTABLE_DECL___ Monocle_VirtualRenderTarget_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.VirtualRenderTarget

// [1-1-2] Class layout
/* public class */ struct Monocle_VirtualRenderTarget
{
    Monocle_VirtualRenderTarget_VTABLE_DECL__* vptr0__;
    System_String* baseField0__;
    int32_t Width;
    int32_t Height;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* target;
    bool failed;
    int32_t MultiSampleCount;
    bool _Depth_k__BackingField;
    bool _Preserve_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.VirtualAsset)
extern Monocle_VirtualRenderTarget_VTABLE_DECL__ Monocle_VirtualRenderTarget_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_VirtualRenderTarget);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.VirtualRenderTarget

extern /* public */ Microsoft_Xna_Framework_Graphics_RenderTarget2D* Monocle_VirtualRenderTarget_get_Target(Monocle_VirtualRenderTarget* this__);
extern /* public */ bool Monocle_VirtualRenderTarget_get_Depth(Monocle_VirtualRenderTarget* this__);
extern /* private */ void Monocle_VirtualRenderTarget_set_Depth__System_Boolean(Monocle_VirtualRenderTarget* this__, bool value);
extern /* public */ bool Monocle_VirtualRenderTarget_get_Preserve(Monocle_VirtualRenderTarget* this__);
extern /* private */ void Monocle_VirtualRenderTarget_set_Preserve__System_Boolean(Monocle_VirtualRenderTarget* this__, bool value);
extern /* public */ bool Monocle_VirtualRenderTarget_get_IsDisposed(Monocle_VirtualRenderTarget* this__);
extern /* public */ Microsoft_Xna_Framework_Rectangle Monocle_VirtualRenderTarget_get_Bounds(Monocle_VirtualRenderTarget* this__);
extern /* internal */ void Monocle_VirtualRenderTarget__ctor__System_String_System_Int32_System_Int32_System_Int32_System_Boolean_System_Boolean(Monocle_VirtualRenderTarget* this__, System_String* name, int32_t width, int32_t height, int32_t multiSampleCount, bool depth, bool preserve);
extern /* internal override */ void Monocle_VirtualRenderTarget_Unload(Monocle_VirtualRenderTarget* this__);
extern /* internal override */ void Monocle_VirtualRenderTarget_Reload(Monocle_VirtualRenderTarget* this__);
extern /* public override */ void Monocle_VirtualRenderTarget_Dispose(Monocle_VirtualRenderTarget* this__);
extern /* public static */ Microsoft_Xna_Framework_Graphics_RenderTarget2D* Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(Monocle_VirtualRenderTarget* target);

#endif

#ifdef __cplusplus
}
#endif
