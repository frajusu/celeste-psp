// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.ModelMesh

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.ModelMesh

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelMesh..ctor(Microsoft.Xna.Framework.Graphics.GraphicsDevice,System.Collections.Generic.List(ModelMeshPart))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelMesh__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Collections_Generic_List_ModelMeshPart__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelMesh* stack0_0__;
    System_Collections_Generic_List_ModelMeshPart_* stack0_2__;
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* stack0_3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_0__;
    System_Collections_Generic_List_ModelMeshPart_* stack1_1__;
    Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection* stack1_2__;
    System_Collections_Generic_List_Effect_* stack1_3__;
    Microsoft_Xna_Framework_Graphics_ModelEffectCollection* stack1_4__;
    Microsoft_Xna_Framework_Graphics_ModelMesh* stack1_6__;
} Microsoft_Xna_Framework_Graphics_ModelMesh__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Collections_Generic_List_ModelMeshPart__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelMesh__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Collections_Generic_List_ModelMeshPart_(Microsoft_Xna_Framework_Graphics_ModelMesh* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, System_Collections_Generic_List_ModelMeshPart_* parts)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelMesh__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Collections_Generic_List_ModelMeshPart__EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = graphicsDevice;
    frame__.stack0_0__->graphicsDevice = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = parts;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection);
    Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection__ctor__System_Collections_Generic_IList_ModelMeshPart_(frame__.stack1_2__, il2c_cast_to_interface(System_Collections_Generic_IList_ModelMeshPart_, System_Collections_Generic_List_ModelMeshPart_, frame__.stack1_1__));
    Microsoft_Xna_Framework_Graphics_ModelMesh_set_MeshParts__Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection(frame__.stack0_0__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Effect_);
    System_Collections_Generic_List_Effect___ctor(frame__.stack1_3__);
    frame__.stack1_4__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_ModelEffectCollection);
    Microsoft_Xna_Framework_Graphics_ModelEffectCollection__ctor__System_Collections_Generic_List_Effect_(frame__.stack1_4__, frame__.stack1_3__);
    Microsoft_Xna_Framework_Graphics_ModelMesh_set_Effects__Microsoft_Xna_Framework_Graphics_ModelEffectCollection(frame__.stack0_0__, frame__.stack1_4__);
    stack0_1__ = 0;
    local0__ = stack0_1__;
    goto IL_003e;
IL_002d:
    frame__.stack0_2__ = parts;
    stack1_5__ = local0__;
    frame__.stack0_3__ = System_Collections_Generic_List_ModelMeshPart__get_Item__System_Int32(frame__.stack0_2__, stack1_5__);
    frame__.stack1_6__ = this__;
    frame__.stack0_3__->parent = frame__.stack1_6__;
    stack0_1__ = local0__;
    stack1_5__ = 1;
    stack0_1__ = stack0_1__ + stack1_5__;
    local0__ = stack0_1__;
IL_003e:
    stack0_1__ = local0__;
    frame__.stack1_1__ = parts;
    stack1_5__ = System_Collections_Generic_List_ModelMeshPart__get_Count(frame__.stack1_1__);
    if (stack0_1__ < stack1_5__) goto IL_002d;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelMesh.set_Name(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelMesh_set_Name__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelMesh* stack0_0__;
    System_String* stack1_0__;
} Microsoft_Xna_Framework_Graphics_ModelMesh_set_Name__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelMesh_set_Name__System_String(Microsoft_Xna_Framework_Graphics_ModelMesh* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelMesh_set_Name__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Name_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelMesh.set_BoundingSphere(Microsoft.Xna.Framework.BoundingSphere)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelMesh_set_BoundingSphere__Microsoft_Xna_Framework_BoundingSphere_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelMesh* stack0_0__;
} Microsoft_Xna_Framework_Graphics_ModelMesh_set_BoundingSphere__Microsoft_Xna_Framework_BoundingSphere_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelMesh_set_BoundingSphere__Microsoft_Xna_Framework_BoundingSphere(Microsoft_Xna_Framework_Graphics_ModelMesh* this__, Microsoft_Xna_Framework_BoundingSphere value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_BoundingSphere stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelMesh_set_BoundingSphere__Microsoft_Xna_Framework_BoundingSphere_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_BoundingSphere_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelMesh.set_ParentBone(Microsoft.Xna.Framework.Graphics.ModelBone)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelMesh_set_ParentBone__Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelMesh* stack0_0__;
    Microsoft_Xna_Framework_Graphics_ModelBone* stack1_0__;
} Microsoft_Xna_Framework_Graphics_ModelMesh_set_ParentBone__Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelMesh_set_ParentBone__Microsoft_Xna_Framework_Graphics_ModelBone(Microsoft_Xna_Framework_Graphics_ModelMesh* this__, Microsoft_Xna_Framework_Graphics_ModelBone* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelMesh_set_ParentBone__Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_ParentBone_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelMesh.get_ParentBone()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelMesh_get_ParentBone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelMesh* stack0_0__;
    Microsoft_Xna_Framework_Graphics_ModelBone* stack0_1__;
} Microsoft_Xna_Framework_Graphics_ModelMesh_get_ParentBone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_ModelBone* Microsoft_Xna_Framework_Graphics_ModelMesh_get_ParentBone(Microsoft_Xna_Framework_Graphics_ModelMesh* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelMesh_get_ParentBone_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_ParentBone_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelMesh.set_MeshParts(Microsoft.Xna.Framework.Graphics.ModelMeshPartCollection)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelMesh_set_MeshParts__Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelMesh* stack0_0__;
    Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection* stack1_0__;
} Microsoft_Xna_Framework_Graphics_ModelMesh_set_MeshParts__Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelMesh_set_MeshParts__Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection(Microsoft_Xna_Framework_Graphics_ModelMesh* this__, Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelMesh_set_MeshParts__Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_MeshParts_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelMesh.set_Effects(Microsoft.Xna.Framework.Graphics.ModelEffectCollection)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelMesh_set_Effects__Microsoft_Xna_Framework_Graphics_ModelEffectCollection_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelMesh* stack0_0__;
    Microsoft_Xna_Framework_Graphics_ModelEffectCollection* stack1_0__;
} Microsoft_Xna_Framework_Graphics_ModelMesh_set_Effects__Microsoft_Xna_Framework_Graphics_ModelEffectCollection_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelMesh_set_Effects__Microsoft_Xna_Framework_Graphics_ModelEffectCollection(Microsoft_Xna_Framework_Graphics_ModelMesh* this__, Microsoft_Xna_Framework_Graphics_ModelEffectCollection* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelMesh_set_Effects__Microsoft_Xna_Framework_Graphics_ModelEffectCollection_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Effects_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelMesh.get_MeshParts()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelMesh_get_MeshParts_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelMesh* stack0_0__;
    Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection* stack0_1__;
} Microsoft_Xna_Framework_Graphics_ModelMesh_get_MeshParts_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_ModelMeshPartCollection* Microsoft_Xna_Framework_Graphics_ModelMesh_get_MeshParts(Microsoft_Xna_Framework_Graphics_ModelMesh* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelMesh_get_MeshParts_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_MeshParts_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelMesh.get_Effects()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelMesh_get_Effects_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelMesh* stack0_0__;
    Microsoft_Xna_Framework_Graphics_ModelEffectCollection* stack0_1__;
} Microsoft_Xna_Framework_Graphics_ModelMesh_get_Effects_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_ModelEffectCollection* Microsoft_Xna_Framework_Graphics_ModelMesh_get_Effects(Microsoft_Xna_Framework_Graphics_ModelMesh* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelMesh_get_Effects_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Effects_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_ModelMesh, "Microsoft.Xna.Framework.Graphics.ModelMesh", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_ModelMesh), System_Object, 7, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_ModelMesh, graphicsDevice)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_ModelMesh, Microsoft_Xna_Framework_BoundingSphere, _BoundingSphere_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_ModelMesh, _Effects_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_ModelMesh, _MeshParts_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_ModelMesh, _Name_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_ModelMesh, _ParentBone_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_ModelMesh, _Tag_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
