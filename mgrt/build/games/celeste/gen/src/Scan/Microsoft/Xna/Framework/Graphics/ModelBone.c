// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.ModelBone

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.ModelBone

extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_ModelBone_set_Children__Microsoft_Xna_Framework_Graphics_ModelBoneCollection(Microsoft_Xna_Framework_Graphics_ModelBone* this__, Microsoft_Xna_Framework_Graphics_ModelBoneCollection* value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.ModelBone

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelBone..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelBone__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelBone* stack0_0__;
    System_Collections_Generic_List_ModelBone_* stack1_0__;
    System_Collections_Generic_List_ModelMesh_* stack1_1__;
    Microsoft_Xna_Framework_Graphics_ModelBone* stack1_2__;
    Microsoft_Xna_Framework_Graphics_ModelBoneCollection* stack1_3__;
} Microsoft_Xna_Framework_Graphics_ModelBone__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelBone__ctor(Microsoft_Xna_Framework_Graphics_ModelBone* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelBone__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_ModelBone_);
    System_Collections_Generic_List_ModelBone___ctor(frame__.stack1_0__);
    frame__.stack0_0__->_children = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_ModelMesh_);
    System_Collections_Generic_List_ModelMesh___ctor(frame__.stack1_1__);
    frame__.stack0_0__->_meshes = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_0__ = frame__.stack1_2__->_children;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_ModelBoneCollection);
    Microsoft_Xna_Framework_Graphics_ModelBoneCollection__ctor__System_Collections_Generic_IList_ModelBone_(frame__.stack1_3__, il2c_cast_to_interface(System_Collections_Generic_IList_ModelBone_, System_Collections_Generic_List_ModelBone_, frame__.stack1_0__));
    Microsoft_Xna_Framework_Graphics_ModelBone_set_Children__Microsoft_Xna_Framework_Graphics_ModelBoneCollection(frame__.stack0_0__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelBone.set_Name(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelBone_set_Name__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelBone* stack0_0__;
    System_String* stack1_0__;
} Microsoft_Xna_Framework_Graphics_ModelBone_set_Name__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelBone_set_Name__System_String(Microsoft_Xna_Framework_Graphics_ModelBone* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelBone_set_Name__System_String_EXECUTION_FRAME__ frame__ =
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
// [3] Microsoft.Xna.Framework.Graphics.ModelBone.set_Index(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelBone_set_Index__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelBone* stack0_0__;
} Microsoft_Xna_Framework_Graphics_ModelBone_set_Index__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelBone_set_Index__System_Int32(Microsoft_Xna_Framework_Graphics_ModelBone* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelBone_set_Index__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Index_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelBone.set_Transform(Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelBone_set_Transform__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelBone* stack0_0__;
} Microsoft_Xna_Framework_Graphics_ModelBone_set_Transform__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelBone_set_Transform__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Graphics_ModelBone* this__, Microsoft_Xna_Framework_Matrix value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelBone_set_Transform__Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Transform_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelBone.set_Parent(Microsoft.Xna.Framework.Graphics.ModelBone)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelBone_set_Parent__Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelBone* stack0_0__;
    Microsoft_Xna_Framework_Graphics_ModelBone* stack1_0__;
} Microsoft_Xna_Framework_Graphics_ModelBone_set_Parent__Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelBone_set_Parent__Microsoft_Xna_Framework_Graphics_ModelBone(Microsoft_Xna_Framework_Graphics_ModelBone* this__, Microsoft_Xna_Framework_Graphics_ModelBone* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelBone_set_Parent__Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Parent_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelBone.AddChild(Microsoft.Xna.Framework.Graphics.ModelBone)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelBone_AddChild__Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelBone* stack0_0__;
    System_Collections_Generic_List_ModelBone_* stack0_1__;
    Microsoft_Xna_Framework_Graphics_ModelBone* stack1_0__;
} Microsoft_Xna_Framework_Graphics_ModelBone_AddChild__Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelBone_AddChild__Microsoft_Xna_Framework_Graphics_ModelBone(Microsoft_Xna_Framework_Graphics_ModelBone* this__, Microsoft_Xna_Framework_Graphics_ModelBone* bone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelBone_AddChild__Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_children;
    frame__.stack1_0__ = bone;
    System_Collections_Generic_List_ModelBone__Add__Microsoft_Xna_Framework_Graphics_ModelBone(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelBone.AddMesh(Microsoft.Xna.Framework.Graphics.ModelMesh)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelBone_AddMesh__Microsoft_Xna_Framework_Graphics_ModelMesh_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelBone* stack0_0__;
    System_Collections_Generic_List_ModelMesh_* stack0_1__;
    Microsoft_Xna_Framework_Graphics_ModelMesh* stack1_0__;
} Microsoft_Xna_Framework_Graphics_ModelBone_AddMesh__Microsoft_Xna_Framework_Graphics_ModelMesh_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelBone_AddMesh__Microsoft_Xna_Framework_Graphics_ModelMesh(Microsoft_Xna_Framework_Graphics_ModelBone* this__, Microsoft_Xna_Framework_Graphics_ModelMesh* mesh)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelBone_AddMesh__Microsoft_Xna_Framework_Graphics_ModelMesh_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_meshes;
    frame__.stack1_0__ = mesh;
    System_Collections_Generic_List_ModelMesh__Add__Microsoft_Xna_Framework_Graphics_ModelMesh(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.ModelBone.set_Children(Microsoft.Xna.Framework.Graphics.ModelBoneCollection)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_ModelBone_set_Children__Microsoft_Xna_Framework_Graphics_ModelBoneCollection_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelBone* stack0_0__;
    Microsoft_Xna_Framework_Graphics_ModelBoneCollection* stack1_0__;
} Microsoft_Xna_Framework_Graphics_ModelBone_set_Children__Microsoft_Xna_Framework_Graphics_ModelBoneCollection_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_ModelBone_set_Children__Microsoft_Xna_Framework_Graphics_ModelBoneCollection(Microsoft_Xna_Framework_Graphics_ModelBone* this__, Microsoft_Xna_Framework_Graphics_ModelBoneCollection* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_ModelBone_set_Children__Microsoft_Xna_Framework_Graphics_ModelBoneCollection_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Children_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_ModelBone, "Microsoft.Xna.Framework.Graphics.ModelBone", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_ModelBone), System_Object, 7, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_ModelBone, _children)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_ModelBone, _meshes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_ModelBone, _Name_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_ModelBone, _Parent_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_ModelBone, _Children_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_ModelBone, Microsoft_Xna_Framework_Matrix, _Transform_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_ModelBone, Microsoft_Xna_Framework_Matrix, _ModelTransform_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
