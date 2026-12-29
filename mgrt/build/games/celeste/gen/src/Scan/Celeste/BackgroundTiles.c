// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BackgroundTiles

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BackgroundTiles

///////////////////////////////////////
// [3] Celeste.BackgroundTiles..ctor(Microsoft.Xna.Framework.Vector2,Monocle.VirtualMap(Char))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackgroundTiles__ctor__Microsoft_Xna_Framework_Vector2_Monocle_VirtualMap_Char__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackgroundTiles* stack0_0__;
    Monocle_TileGrid* stack0_1__;
    Monocle_BitTag* stack1_1__;
    Celeste_Autotiler* stack1_3__;
    Monocle_TileGrid* stack1_5__;
    Celeste_BackgroundTiles* stack1_6__;
    Monocle_VirtualMap_Char_* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Celeste_Autotiler_Generated* stack1_4___value_ptr__;
} Celeste_BackgroundTiles__ctor__Microsoft_Xna_Framework_Vector2_Monocle_VirtualMap_Char__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BackgroundTiles__ctor__Microsoft_Xna_Framework_Vector2_Monocle_VirtualMap_Char_(Celeste_BackgroundTiles* this__, Microsoft_Xna_Framework_Vector2 position, Monocle_VirtualMap_Char_* data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;
    Celeste_Autotiler_Generated stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackgroundTiles__ctor__Microsoft_Xna_Framework_Vector2_Monocle_VirtualMap_Char__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL };
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_Global_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_BGAutotiler_REF__;
    frame__.stack2_0__ = data;
    stack3_0__ = 0;
    stack1_4__ = Celeste_Autotiler_GenerateMap__Monocle_VirtualMap_Char__System_Boolean(frame__.stack1_3__, frame__.stack2_0__, (bool)stack3_0__);
    frame__.stack1_5__ = stack1_4__.TileGrid;
    frame__.stack0_0__->Tiles = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Tiles;
    stack1_2__ = 1;
    frame__.stack0_1__->VisualExtend = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_5__ = frame__.stack1_6__->Tiles;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 10000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BackgroundTiles.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackgroundTiles_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackgroundTiles* stack0_0__;
    Monocle_TileGrid* stack0_1__;
    Monocle_Scene* stack1_0__;
    Celeste_BackgroundTiles* stack1_1__;
    Celeste_Level* stack1_2__;
    Monocle_Camera* stack1_3__;
} Celeste_BackgroundTiles_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BackgroundTiles_Added__Monocle_Scene(Celeste_BackgroundTiles* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackgroundTiles_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Tiles;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = frame__.stack1_2__->Camera;
    frame__.stack0_1__->ClipCamera = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BackgroundTiles_VTABLE_DECL__ Celeste_BackgroundTiles_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_BackgroundTiles_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_BackgroundTiles_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BackgroundTiles, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_BackgroundTiles_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BackgroundTiles, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BackgroundTiles, "Celeste.BackgroundTiles", IL2C_TYPE_REFERENCE, sizeof(Celeste_BackgroundTiles), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BackgroundTiles, Tiles)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BackgroundTiles, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BackgroundTiles, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
