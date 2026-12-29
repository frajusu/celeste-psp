// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.Effect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.Effect

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Graphics.Effect.OnApply()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Effect_OnApply(Microsoft_Xna_Framework_Graphics_Effect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Effect.get_Parameters()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Effect_get_Parameters_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Effect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack0_1__;
} Microsoft_Xna_Framework_Graphics_Effect_get_Parameters_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_EffectParameterCollection* Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(Microsoft_Xna_Framework_Graphics_Effect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Effect_get_Parameters_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Parameters_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Effect.get_CurrentTechnique()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Effect_get_CurrentTechnique_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Effect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack0_1__;
} Microsoft_Xna_Framework_Graphics_Effect_get_CurrentTechnique_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_EffectTechnique* Microsoft_Xna_Framework_Graphics_Effect_get_CurrentTechnique(Microsoft_Xna_Framework_Graphics_Effect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Effect_get_CurrentTechnique_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_CurrentTechnique_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Effect.get_Techniques()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Effect_get_Techniques_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Effect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection* stack0_1__;
} Microsoft_Xna_Framework_Graphics_Effect_get_Techniques_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection* Microsoft_Xna_Framework_Graphics_Effect_get_Techniques(Microsoft_Xna_Framework_Graphics_Effect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Effect_get_Techniques_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Techniques_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Effect.set_CurrentTechnique(Microsoft.Xna.Framework.Graphics.EffectTechnique)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Effect_set_CurrentTechnique__Microsoft_Xna_Framework_Graphics_EffectTechnique_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Effect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack1_0__;
} Microsoft_Xna_Framework_Graphics_Effect_set_CurrentTechnique__Microsoft_Xna_Framework_Graphics_EffectTechnique_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Effect_set_CurrentTechnique__Microsoft_Xna_Framework_Graphics_EffectTechnique(Microsoft_Xna_Framework_Graphics_Effect* this__, Microsoft_Xna_Framework_Graphics_EffectTechnique* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Effect_set_CurrentTechnique__Microsoft_Xna_Framework_Graphics_EffectTechnique_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_CurrentTechnique_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Graphics.Effect.MgrtApply()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Effect_MgrtApply_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Effect* stack0_0__;
} Microsoft_Xna_Framework_Graphics_Effect_MgrtApply_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Effect_MgrtApply(Microsoft_Xna_Framework_Graphics_Effect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Effect_MgrtApply_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->OnApply(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Effect..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Effect__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Effect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack1_0__;
} Microsoft_Xna_Framework_Graphics_Effect__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Effect__ctor(Microsoft_Xna_Framework_Graphics_Effect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Effect__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_EffectParameterCollection);
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection__ctor(frame__.stack1_0__);
    frame__.stack0_0__->_Parameters_k__BackingField = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Graphics_GraphicsResource__ctor((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Effect.set_Techniques(Microsoft.Xna.Framework.Graphics.EffectTechniqueCollection)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Effect_set_Techniques__Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Effect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection* stack1_0__;
} Microsoft_Xna_Framework_Graphics_Effect_set_Techniques__Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Effect_set_Techniques__Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection(Microsoft_Xna_Framework_Graphics_Effect* this__, Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Effect_set_Techniques__Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Techniques_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Microsoft_Xna_Framework_Graphics_Effect_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_Effect_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, bool))Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose__System_Boolean,
    (void (*)(void*))Microsoft_Xna_Framework_Graphics_Effect_MgrtApply,
    (void (*)(void*))Microsoft_Xna_Framework_Graphics_Effect_OnApply,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_Effect_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Graphics_Effect, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_Effect, "Microsoft.Xna.Framework.Graphics.Effect", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_Effect), Microsoft_Xna_Framework_Graphics_GraphicsResource, 3, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_Effect, _CurrentTechnique_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_Effect, _Techniques_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_Effect, _Parameters_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_Effect, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
