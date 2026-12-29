// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Renderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Renderer

///////////////////////////////////////
// [3] Virtual: Monocle.Renderer.Update(Monocle.Scene)

//-------------------
// [3-2] Function body:

void Monocle_Renderer_Update__Monocle_Scene(Monocle_Renderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Monocle.Renderer.BeforeRender(Monocle.Scene)

//-------------------
// [3-2] Function body:

void Monocle_Renderer_BeforeRender__Monocle_Scene(Monocle_Renderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Monocle.Renderer.Render(Monocle.Scene)

//-------------------
// [3-2] Function body:

void Monocle_Renderer_Render__Monocle_Scene(Monocle_Renderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Monocle.Renderer.AfterRender(Monocle.Scene)

//-------------------
// [3-2] Function body:

void Monocle_Renderer_AfterRender__Monocle_Scene(Monocle_Renderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Renderer..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Renderer__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Renderer* stack0_0__;
} Monocle_Renderer__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Renderer__ctor(Monocle_Renderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Renderer__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_Renderer_VTABLE_DECL__ Monocle_Renderer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Renderer, "Monocle.Renderer", IL2C_TYPE_REFERENCE, sizeof(Monocle_Renderer), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Renderer, ProfKeyBefore)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Renderer, ProfKeyRender)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Renderer, ProfKeyUpdate)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
