// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.TextureCube

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.TextureCube

extern /* private */ void Microsoft_Xna_Framework_Graphics_TextureCube_set_Size__System_Int32(Microsoft_Xna_Framework_Graphics_TextureCube* this__, int32_t value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.TextureCube

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Graphics.TextureCube.Dispose(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_TextureCube_Dispose__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_TextureCube* stack0_0__;
} Microsoft_Xna_Framework_Graphics_TextureCube_Dispose__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_TextureCube_Dispose__System_Boolean(Microsoft_Xna_Framework_Graphics_TextureCube* this__, bool disposing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_TextureCube_Dispose__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->handle;
    Microsoft_Xna_Framework_Native_mgrt_cube_free__System_Int32(stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.TextureCube..ctor(Microsoft.Xna.Framework.Graphics.GraphicsDevice,System.Int32,System.Boolean,Microsoft.Xna.Framework.Graphics.SurfaceFormat)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_TextureCube__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Boolean_Microsoft_Xna_Framework_Graphics_SurfaceFormat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_TextureCube* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    System_String* stack0_2__;
    System_ArgumentNullException* stack0_3__;
    System_ArgumentOutOfRangeException* stack0_5__;
    System_NotSupportedException* stack0_7__;
    System_InvalidOperationException* stack0_8__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_1__;
    System_String* stack1_3__;
} Microsoft_Xna_Framework_Graphics_TextureCube__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Boolean_Microsoft_Xna_Framework_Graphics_SurfaceFormat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_TextureCube__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Boolean_Microsoft_Xna_Framework_Graphics_SurfaceFormat(Microsoft_Xna_Framework_Graphics_TextureCube* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, int32_t size, bool mipMap, Microsoft_Xna_Framework_Graphics_SurfaceFormat format)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    Microsoft_Xna_Framework_Graphics_SurfaceFormat stack0_6__;
    int32_t stack1_0__;
    int32_t* stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_TextureCube__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Boolean_Microsoft_Xna_Framework_Graphics_SurfaceFormat_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Graphics_Texture__ctor((Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack0_0__);
    frame__.stack0_1__ = graphicsDevice;
    if (frame__.stack0_1__ != NULL) goto IL_0014;
    frame__.stack0_2__ = Scan_string5756__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0014:
    stack0_4__ = size;
    stack1_0__ = 0;
    if (stack0_4__ > stack1_0__) goto IL_0023;
    frame__.stack0_2__ = Scan_string531__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String(frame__.stack0_5__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_5__);
IL_0023:
    stack0_6__ = format;
    if (stack0_6__ == 0) goto IL_0032;
    frame__.stack0_2__ = Scan_string5962__;
    frame__.stack0_7__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_7__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_7__);
IL_0032:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = graphicsDevice;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_set_GraphicsDevice__Microsoft_Xna_Framework_Graphics_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = size;
    Microsoft_Xna_Framework_Graphics_TextureCube_set_Size__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = size;
    stack1_0__ = Microsoft_Xna_Framework_Native_mgrt_cube_create__System_Int32(stack1_0__);
    frame__.stack0_0__->handle = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->handle;
    stack1_0__ = 0;
    if (stack0_4__ >= stack1_0__) goto IL_006c;
    frame__.stack0_2__ = Scan_string5963__;
    stack1_2__ = &size;
    frame__.stack1_3__ = System_Int32_ToString(stack1_2__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_3__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_8__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_8__);
IL_006c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.TextureCube.set_Size(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_TextureCube_set_Size__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_TextureCube* stack0_0__;
} Microsoft_Xna_Framework_Graphics_TextureCube_set_Size__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_TextureCube_set_Size__System_Int32(Microsoft_Xna_Framework_Graphics_TextureCube* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_TextureCube_set_Size__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Size_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Microsoft_Xna_Framework_Graphics_TextureCube_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_TextureCube_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, bool))Microsoft_Xna_Framework_Graphics_TextureCube_Dispose__System_Boolean,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_TextureCube_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_TextureCube, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_TextureCube, "Microsoft.Xna.Framework.Graphics.TextureCube", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_TextureCube), Microsoft_Xna_Framework_Graphics_Texture, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_TextureCube, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
