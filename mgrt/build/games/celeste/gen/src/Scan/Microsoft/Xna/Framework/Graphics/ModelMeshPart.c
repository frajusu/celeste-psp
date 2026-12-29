// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.ModelMeshPart

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.ModelMeshPart

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelMeshPart..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelMeshPart__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* stack0_0__;
} Microsoft_Xna_Framework_Graphics_ModelMeshPart__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelMeshPart__ctor(Microsoft_Xna_Framework_Graphics_ModelMeshPart* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelMeshPart__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelMeshPart.set_VertexBuffer(Microsoft.Xna.Framework.Graphics.VertexBuffer)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_VertexBuffer__Microsoft_Xna_Framework_Graphics_VertexBuffer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* stack0_0__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack1_0__;
} Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_VertexBuffer__Microsoft_Xna_Framework_Graphics_VertexBuffer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_VertexBuffer__Microsoft_Xna_Framework_Graphics_VertexBuffer(Microsoft_Xna_Framework_Graphics_ModelMeshPart* this__, Microsoft_Xna_Framework_Graphics_VertexBuffer* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_VertexBuffer__Microsoft_Xna_Framework_Graphics_VertexBuffer_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_VertexBuffer_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelMeshPart.set_IndexBuffer(Microsoft.Xna.Framework.Graphics.IndexBuffer)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_IndexBuffer__Microsoft_Xna_Framework_Graphics_IndexBuffer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* stack0_0__;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack1_0__;
} Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_IndexBuffer__Microsoft_Xna_Framework_Graphics_IndexBuffer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_IndexBuffer__Microsoft_Xna_Framework_Graphics_IndexBuffer(Microsoft_Xna_Framework_Graphics_ModelMeshPart* this__, Microsoft_Xna_Framework_Graphics_IndexBuffer* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_IndexBuffer__Microsoft_Xna_Framework_Graphics_IndexBuffer_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_IndexBuffer_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelMeshPart.set_VertexOffset(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_VertexOffset__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* stack0_0__;
} Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_VertexOffset__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_VertexOffset__System_Int32(Microsoft_Xna_Framework_Graphics_ModelMeshPart* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_VertexOffset__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_VertexOffset_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelMeshPart.set_NumVertices(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_NumVertices__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* stack0_0__;
} Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_NumVertices__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_NumVertices__System_Int32(Microsoft_Xna_Framework_Graphics_ModelMeshPart* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_NumVertices__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_NumVertices_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelMeshPart.set_StartIndex(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_StartIndex__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* stack0_0__;
} Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_StartIndex__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_StartIndex__System_Int32(Microsoft_Xna_Framework_Graphics_ModelMeshPart* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_StartIndex__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_StartIndex_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelMeshPart.set_PrimitiveCount(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_PrimitiveCount__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* stack0_0__;
} Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_PrimitiveCount__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_PrimitiveCount__System_Int32(Microsoft_Xna_Framework_Graphics_ModelMeshPart* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_PrimitiveCount__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_PrimitiveCount_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelMeshPart.set_Effect(Microsoft.Xna.Framework.Graphics.Effect)

//-------------------
// [3-1] Exception filters:

static int16_t Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_Effect__Microsoft_Xna_Framework_Graphics_Effect_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_Effect__Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_ModelMeshPart_* local1__;
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* local2__;
    Microsoft_Xna_Framework_Graphics_Effect* stack0_0__;
    System_Collections_Generic_IEnumerator_ModelMeshPart_* stack0_1__;
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* stack0_2__;
    Microsoft_Xna_Framework_Graphics_ModelMesh* stack0_4__;
    Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection* stack0_5__;
    Microsoft_Xna_Framework_Graphics_ModelEffectCollection* stack0_6__;
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* stack1_0__;
    Microsoft_Xna_Framework_Graphics_Effect* stack1_1__;
} Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_Effect__Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_Effect__Microsoft_Xna_Framework_Graphics_Effect(Microsoft_Xna_Framework_Graphics_ModelMeshPart* this__, Microsoft_Xna_Framework_Graphics_Effect* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_7__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_Effect__Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_effect;
    if (frame__.stack0_0__ != frame__.stack1_1__) goto IL_000a;
    il2c_return_unlink(&frame__);
IL_000a:
    frame__.stack0_2__ = this__;
    frame__.stack0_0__ = frame__.stack0_2__->_effect;
    if (frame__.stack0_0__ == NULL) goto IL_006f;
    stack0_3__ = 0;
    local0__ = (bool)stack0_3__;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->parent;
    frame__.stack0_5__ = Microsoft_Xna_Framework_Graphics_ModelMesh_get_MeshParts(frame__.stack0_4__);
    frame__.stack0_1__ = System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__GetEnumerator((System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_*)frame__.stack0_5__);
    frame__.local1__ = frame__.stack0_1__;
    il2c_try(nest0, Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_Effect__Microsoft_Xna_Framework_Graphics_Effect_ExceptionFilter0__)
    {
        goto IL_0042;
    IL_0027:
        frame__.stack0_1__ = frame__.local1__;
        frame__.stack0_2__ = frame__.stack0_1__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_1__));
        frame__.local2__ = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_0__ = this__;
        if (frame__.stack0_2__ == frame__.stack1_0__) goto IL_0042;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_0__ = frame__.stack0_2__->_effect;
        frame__.stack1_0__ = this__;
        frame__.stack1_1__ = frame__.stack1_0__->_effect;
        if (frame__.stack0_0__ != frame__.stack1_1__) goto IL_0042;
        stack0_3__ = 1;
        local0__ = (bool)stack0_3__;
    IL_0042:
        frame__.stack0_1__ = frame__.local1__;
        stack0_7__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_1__));
        if (stack0_7__ != false) goto IL_0027;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_1__ = frame__.local1__;
        if (frame__.stack0_1__ == NULL) goto IL_0055;
        frame__.stack0_1__ = frame__.local1__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_1__));
    IL_0055:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0056);
    }
    il2c_end_try(nest0);
IL_0056:
    stack0_7__ = local0__;
    if (stack0_7__ != false) goto IL_006f;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->parent;
    frame__.stack0_6__ = Microsoft_Xna_Framework_Graphics_ModelMesh_get_Effects(frame__.stack0_4__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_effect;
    Microsoft_Xna_Framework_Graphics_ModelEffectCollection_Remove__Microsoft_Xna_Framework_Graphics_Effect(frame__.stack0_6__, frame__.stack1_1__);
IL_006f:
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->parent;
    frame__.stack0_6__ = Microsoft_Xna_Framework_Graphics_ModelMesh_get_Effects(frame__.stack0_4__);
    frame__.stack1_1__ = value;
    Microsoft_Xna_Framework_Graphics_ModelEffectCollection_Add__Microsoft_Xna_Framework_Graphics_Effect(frame__.stack0_6__, frame__.stack1_1__);
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = value;
    frame__.stack0_2__->_effect = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_ModelMeshPart, "Microsoft.Xna.Framework.Graphics.ModelMeshPart", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_ModelMeshPart), System_Object, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_ModelMeshPart, _effect)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_ModelMeshPart, parent)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_ModelMeshPart, _IndexBuffer_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_ModelMeshPart, _Tag_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_ModelMeshPart, _VertexBuffer_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
