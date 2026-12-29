// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.VirtualRenderTarget

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.VirtualRenderTarget

extern /* private */ void Monocle_VirtualRenderTarget_set_Depth__System_Boolean(Monocle_VirtualRenderTarget* this__, bool value);
extern /* private */ void Monocle_VirtualRenderTarget_set_Preserve__System_Boolean(Monocle_VirtualRenderTarget* this__, bool value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.VirtualRenderTarget

///////////////////////////////////////
// [3] Monocle.VirtualRenderTarget.get_Target()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_VirtualRenderTarget_get_Target_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Object)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualRenderTarget_get_Target_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack0_2__;
    Monocle_Engine* stack1_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_1__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_3__;
    Monocle_VirtualRenderTarget* stack2_0__;
    Monocle_VirtualRenderTarget* stack3_0__;
    Monocle_VirtualRenderTarget* stack6_0__;
    Monocle_VirtualRenderTarget* stack7_0__;
    Monocle_VirtualRenderTarget* stack8_0__;
} Monocle_VirtualRenderTarget_get_Target_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_RenderTarget2D* Monocle_VirtualRenderTarget_get_Target(Monocle_VirtualRenderTarget* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    untyped_ptr stack1_2__;
    int32_t stack1_4__;
    int32_t stack2_1__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    bool stack6_1__;
    int32_t stack6_2__;
    int32_t stack7_1__;
    bool stack8_1__;
    int32_t stack8_2__;
    int32_t stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualRenderTarget_get_Target_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->target;
    if (frame__.stack0_2__ != NULL) goto IL_0069;
    frame__.stack0_1__ = this__;
    stack0_3__ = frame__.stack0_1__->failed;
    if (stack0_3__ != false) goto IL_0069;
    il2c_try(nest0, Monocle_VirtualRenderTarget_get_Target_ExceptionFilter0__)
    {
        frame__.stack0_1__ = this__;
        frame__.stack1_0__ = Monocle_Engine_get_Instance();
        frame__.stack1_1__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack1_0__);
        frame__.stack2_0__ = this__;
        stack2_1__ = frame__.stack2_0__->Width;
        frame__.stack3_0__ = this__;
        stack3_1__ = frame__.stack3_0__->Height;
        stack4_0__ = 0;
        stack5_0__ = 0;
        frame__.stack6_0__ = this__;
        stack6_1__ = Monocle_VirtualRenderTarget_get_Depth(frame__.stack6_0__);
        if (stack6_1__ != false) goto IL_0034;
        stack6_2__ = 0;
        goto IL_0035;
    IL_0034:
        stack6_2__ = 3;
    IL_0035:
        frame__.stack7_0__ = this__;
        stack7_1__ = frame__.stack7_0__->MultiSampleCount;
        frame__.stack8_0__ = this__;
        stack8_1__ = Monocle_VirtualRenderTarget_get_Preserve(frame__.stack8_0__);
        stack9_0__ = 0;
        stack8_2__ = (uint32_t)stack8_1__ > (uint32_t)stack9_0__;
        frame__.stack1_3__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_RenderTarget2D);
        Microsoft_Xna_Framework_Graphics_RenderTarget2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32_System_Boolean_Microsoft_Xna_Framework_Graphics_SurfaceFormat_Microsoft_Xna_Framework_Graphics_DepthFormat_System_Int32_Microsoft_Xna_Framework_Graphics_RenderTargetUsage(frame__.stack1_3__, frame__.stack1_1__, stack2_1__, stack3_1__, (bool)stack4_0__, (Microsoft_Xna_Framework_Graphics_SurfaceFormat)stack5_0__, (Microsoft_Xna_Framework_Graphics_DepthFormat)stack6_2__, stack7_1__, (Microsoft_Xna_Framework_Graphics_RenderTargetUsage)stack8_2__);
        frame__.stack0_1__->target = frame__.stack1_3__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Object)
    {
        frame__.stack0_1__ = this__;
        stack1_2__ = NULL;
        frame__.stack0_1__->target = (Microsoft_Xna_Framework_Graphics_RenderTarget2D*)stack1_2__;
        il2c_leave(nest0, 0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_005a);
    }
    il2c_end_try(nest0);
IL_005a:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->target;
    if (frame__.stack0_2__ != NULL) goto IL_0069;
    frame__.stack0_1__ = this__;
    stack1_4__ = 1;
    frame__.stack0_1__->failed = (bool)stack1_4__;
IL_0069:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->target;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.VirtualRenderTarget.get_Depth()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualRenderTarget_get_Depth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualRenderTarget* stack0_0__;
} Monocle_VirtualRenderTarget_get_Depth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_VirtualRenderTarget_get_Depth(Monocle_VirtualRenderTarget* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualRenderTarget_get_Depth_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Depth_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.VirtualRenderTarget.set_Depth(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualRenderTarget_set_Depth__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualRenderTarget* stack0_0__;
} Monocle_VirtualRenderTarget_set_Depth__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualRenderTarget_set_Depth__System_Boolean(Monocle_VirtualRenderTarget* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualRenderTarget_set_Depth__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Depth_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualRenderTarget.get_Preserve()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualRenderTarget_get_Preserve_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualRenderTarget* stack0_0__;
} Monocle_VirtualRenderTarget_get_Preserve_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_VirtualRenderTarget_get_Preserve(Monocle_VirtualRenderTarget* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualRenderTarget_get_Preserve_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Preserve_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.VirtualRenderTarget.set_Preserve(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualRenderTarget_set_Preserve__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualRenderTarget* stack0_0__;
} Monocle_VirtualRenderTarget_set_Preserve__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualRenderTarget_set_Preserve__System_Boolean(Monocle_VirtualRenderTarget* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualRenderTarget_set_Preserve__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Preserve_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualRenderTarget.get_IsDisposed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualRenderTarget_get_IsDisposed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualRenderTarget* stack0_0__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack0_1__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_3__;
} Monocle_VirtualRenderTarget_get_IsDisposed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_VirtualRenderTarget_get_IsDisposed(Monocle_VirtualRenderTarget* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualRenderTarget_get_IsDisposed_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->target;
    if (frame__.stack0_1__ == NULL) goto IL_0026;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->target;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_IsDisposed((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0026;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->target;
    frame__.stack0_3__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_1__);
    stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_IsDisposed(frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0026:
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.VirtualRenderTarget.get_Bounds()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualRenderTarget_get_Bounds_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualRenderTarget* stack0_0__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack0_1__;
} Monocle_VirtualRenderTarget_get_Bounds_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Monocle_VirtualRenderTarget_get_Bounds(Monocle_VirtualRenderTarget* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualRenderTarget_get_Bounds_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_VirtualRenderTarget_get_Target(frame__.stack0_0__);
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Bounds((Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.VirtualRenderTarget..ctor(System.String,System.Int32,System.Int32,System.Int32,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualRenderTarget__ctor__System_String_System_Int32_System_Int32_System_Int32_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualRenderTarget* stack0_0__;
    System_String* stack1_0__;
} Monocle_VirtualRenderTarget__ctor__System_String_System_Int32_System_Int32_System_Int32_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualRenderTarget__ctor__System_String_System_Int32_System_Int32_System_Int32_System_Boolean_System_Boolean(Monocle_VirtualRenderTarget* this__, System_String* name, int32_t width, int32_t height, int32_t multiSampleCount, bool depth, bool preserve)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    bool stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualRenderTarget__ctor__System_String_System_Int32_System_Int32_System_Int32_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_VirtualAsset__ctor((Monocle_VirtualAsset*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = name;
    Monocle_VirtualAsset_set_Name__System_String((Monocle_VirtualAsset*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = width;
    frame__.stack0_0__->Width = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = height;
    frame__.stack0_0__->Height = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = multiSampleCount;
    frame__.stack0_0__->MultiSampleCount = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = depth;
    Monocle_VirtualRenderTarget_set_Depth__System_Boolean(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = preserve;
    Monocle_VirtualRenderTarget_set_Preserve__System_Boolean(frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.VirtualRenderTarget.Unload()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualRenderTarget_Unload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualRenderTarget* stack0_0__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack0_1__;
} Monocle_VirtualRenderTarget_Unload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualRenderTarget_Unload(Monocle_VirtualRenderTarget* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    untyped_ptr stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualRenderTarget_Unload_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->target;
    if (frame__.stack0_1__ == NULL) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->target;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_IsDisposed((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->target;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_1__);
IL_0020:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->target = (Microsoft_Xna_Framework_Graphics_RenderTarget2D*)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->failed = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.VirtualRenderTarget.Reload()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualRenderTarget_Reload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualRenderTarget* stack0_0__;
} Monocle_VirtualRenderTarget_Reload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualRenderTarget_Reload(Monocle_VirtualRenderTarget* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualRenderTarget_Reload_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Unload((Monocle_VirtualAsset*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.VirtualRenderTarget.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualRenderTarget_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualRenderTarget* stack0_0__;
} Monocle_VirtualRenderTarget_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualRenderTarget_Dispose(Monocle_VirtualRenderTarget* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualRenderTarget_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Unload((Monocle_VirtualAsset*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Monocle_VirtualContent_Remove__Monocle_VirtualAsset((Monocle_VirtualAsset*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualRenderTarget.op_Implicit(Monocle.VirtualRenderTarget)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualRenderTarget* stack0_0__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack0_1__;
} Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_RenderTarget2D* Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(Monocle_VirtualRenderTarget* target)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = target;
    frame__.stack0_1__ = Monocle_VirtualRenderTarget_get_Target(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_VirtualRenderTarget_VTABLE_DECL__ Monocle_VirtualRenderTarget_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_VirtualRenderTarget_Dispose,
    (void (*)(void*))Monocle_VirtualRenderTarget_Reload,
    (void (*)(void*))Monocle_VirtualRenderTarget_Unload,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_VirtualRenderTarget, "Monocle.VirtualRenderTarget", IL2C_TYPE_REFERENCE, sizeof(Monocle_VirtualRenderTarget), Monocle_VirtualAsset, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_VirtualRenderTarget, target)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
