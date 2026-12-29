// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.IntroCrusher

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.IntroCrusher

extern /* private */ System_Collections_IEnumerator* Celeste_IntroCrusher_Sequence(Celeste_IntroCrusher* this__);
extern /* private */ void Celeste_IntroCrusher__Sequence_b__9_0__Microsoft_Xna_Framework_Vector2(Celeste_IntroCrusher* this__, Microsoft_Xna_Framework_Vector2 v);
extern /* private */ void Celeste_IntroCrusher__Sequence_b__9_1__Microsoft_Xna_Framework_Vector2(Celeste_IntroCrusher* this__, Microsoft_Xna_Framework_Vector2 v);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.IntroCrusher

///////////////////////////////////////
// [3] Celeste.IntroCrusher..ctor(Microsoft.Xna.Framework.Vector2,System.Int32,System.Int32,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroCrusher__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TileGrid* local0__;
    Celeste_SoundSource* local1__;
    Celeste_IntroCrusher* stack0_0__;
    Celeste_IntroCrusher* stack1_2__;
    Monocle_TileGrid* stack1_3__;
    Celeste_SoundSource* stack1_4__;
    Celeste_Autotiler* stack2_2__;
    Monocle_TileGrid* stack2_4__;
    Celeste_SoundSource* stack2_5__;
    Monocle_TileGrid* stack3_2__;
    Celeste_SoundSource* stack3_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_3___type__;
    const Celeste_Autotiler_Generated* stack2_3___value_ptr__;
} Celeste_IntroCrusher__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroCrusher__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_Microsoft_Xna_Framework_Vector2(Celeste_IntroCrusher* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width, int32_t height, Microsoft_Xna_Framework_Vector2 node)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    float stack2_1__;
    Celeste_Autotiler_Generated stack2_3__;
    memset(&stack2_3__, 0, sizeof stack2_3__);
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroCrusher__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 11, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL };
    frame__.stack2_3___value_ptr__ = &stack2_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = width;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = height;
    stack3_1__ = (float)stack3_0__;
    stack4_0__ = 1;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_0__, stack2_1__, stack3_1__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack0_0__->start = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = node;
    frame__.stack0_0__->end = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = -10501;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 4;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_FGAutotiler_REF__;
    stack3_0__ = 51;
    stack4_0__ = width;
    stack5_0__ = 8;
    stack4_0__ = stack4_0__ / stack5_0__;
    stack5_0__ = height;
    stack6_0__ = 8;
    stack5_0__ = stack5_0__ / stack6_0__;
    stack2_3__ = Celeste_Autotiler_GenerateBox__System_Char_System_Int32_System_Int32(frame__.stack2_2__, (wchar_t)stack3_0__, stack4_0__, stack5_0__);
    frame__.stack2_4__ = stack2_3__.TileGrid;
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_2__->tilegrid = frame__.stack2_4__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_5__);
    frame__.stack3_3__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_2__->shakingSfx = frame__.stack2_5__;
    frame__.stack1_4__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.IntroCrusher..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroCrusher__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroCrusher* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
    Celeste_EntityData* stack4_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack4_1__;
} Celeste_IntroCrusher__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroCrusher__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_IntroCrusher* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    int32_t stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroCrusher__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    stack2_2__ = frame__.stack2_1__->Width;
    frame__.stack3_0__ = data;
    stack3_1__ = frame__.stack3_0__->Height;
    frame__.stack4_0__ = data;
    frame__.stack4_1__ = frame__.stack4_0__->Nodes;
    stack5_0__ = 0;
    stack4_2__ = il2c_array_item(frame__.stack4_1__, Microsoft_Xna_Framework_Vector2, stack5_0__);
    stack5_1__ = offset;
    stack4_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_2__, stack5_1__);
    Celeste_IntroCrusher__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_1__, stack4_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.IntroCrusher.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroCrusher_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroCrusher* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Celeste_IntroCrusher* stack1_2__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
} Celeste_IntroCrusher_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroCrusher_Added__Monocle_Scene(Celeste_IntroCrusher* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroCrusher_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack1_1__ = Scan_string240__;
    stack0_3__ = Celeste_Session_GetLevelFlag__System_String(frame__.stack0_2__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_0035;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack1_1__ = Scan_string2996__;
    stack0_3__ = Celeste_Session_GetLevelFlag__System_String(frame__.stack0_2__, frame__.stack1_1__);
    if (stack0_3__ == false) goto IL_0042;
IL_0035:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->end;
    frame__.stack0_0__->Position = stack1_3__;
    il2c_return_unlink(&frame__);
IL_0042:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = Celeste_IntroCrusher_Sequence(frame__.stack1_2__);
    stack2_0__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.IntroCrusher.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroCrusher_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroCrusher* stack0_0__;
    Monocle_TileGrid* stack0_1__;
    Celeste_IntroCrusher* stack1_0__;
} Celeste_IntroCrusher_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroCrusher_Update(Celeste_IntroCrusher* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroCrusher_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tilegrid;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->shake;
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.IntroCrusher.Sequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroCrusher_Sequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroCrusher__Sequence_d__9* stack0_1__;
    Celeste_IntroCrusher__Sequence_d__9* stack1_0__;
    Celeste_IntroCrusher* stack2_0__;
} Celeste_IntroCrusher_Sequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_IntroCrusher_Sequence(Celeste_IntroCrusher* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroCrusher_Sequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_IntroCrusher__Sequence_d__9);
    Celeste_IntroCrusher__Sequence_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_IntroCrusher__Sequence_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.IntroCrusher.<Sequence>b__9_0(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroCrusher__Sequence_b__9_0__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroCrusher* stack0_0__;
} Celeste_IntroCrusher__Sequence_b__9_0__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroCrusher__Sequence_b__9_0__Microsoft_Xna_Framework_Vector2(Celeste_IntroCrusher* this__, Microsoft_Xna_Framework_Vector2 v)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroCrusher__Sequence_b__9_0__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = v;
    frame__.stack0_0__->shake = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.IntroCrusher.<Sequence>b__9_1(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroCrusher__Sequence_b__9_1__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroCrusher* stack0_0__;
} Celeste_IntroCrusher__Sequence_b__9_1__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroCrusher__Sequence_b__9_1__Microsoft_Xna_Framework_Vector2(Celeste_IntroCrusher* this__, Microsoft_Xna_Framework_Vector2 v)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroCrusher__Sequence_b__9_1__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = v;
    frame__.stack0_0__->shake = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_IntroCrusher_VTABLE_DECL__ Celeste_IntroCrusher_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_IntroCrusher_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Solid_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_IntroCrusher_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_IntroCrusher_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_IntroCrusher, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_IntroCrusher_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_IntroCrusher, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_IntroCrusher, "Celeste.IntroCrusher", IL2C_TYPE_REFERENCE, sizeof(Celeste_IntroCrusher), Celeste_Solid, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_IntroCrusher, Microsoft_Xna_Framework_Vector2, shake)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_IntroCrusher, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_IntroCrusher, Microsoft_Xna_Framework_Vector2, end)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IntroCrusher, tilegrid)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IntroCrusher, shakingSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_IntroCrusher, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_IntroCrusher, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.IntroCrusher

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.IntroCrusher.<Sequence>d__9

extern /* public sealed */ void Celeste_IntroCrusher__Sequence_d__9__ctor__System_Int32(Celeste_IntroCrusher__Sequence_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_IntroCrusher__Sequence_d__9_System_IDisposable_Dispose(Celeste_IntroCrusher__Sequence_d__9* this__);
extern /* private sealed */ System_Object* Celeste_IntroCrusher__Sequence_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_IntroCrusher__Sequence_d__9* this__);
extern /* private sealed */ void Celeste_IntroCrusher__Sequence_d__9_System_Collections_IEnumerator_Reset(Celeste_IntroCrusher__Sequence_d__9* this__);
extern /* private sealed */ System_Object* Celeste_IntroCrusher__Sequence_d__9_System_Collections_IEnumerator_get_Current(Celeste_IntroCrusher__Sequence_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.IntroCrusher.<Sequence>d__9

///////////////////////////////////////
// [3] Celeste.IntroCrusher.<Sequence>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroCrusher__Sequence_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroCrusher__Sequence_d__9* stack0_0__;
} Celeste_IntroCrusher__Sequence_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroCrusher__Sequence_d__9__ctor__System_Int32(Celeste_IntroCrusher__Sequence_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroCrusher__Sequence_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.IntroCrusher.<Sequence>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_IntroCrusher__Sequence_d__9_System_IDisposable_Dispose(Celeste_IntroCrusher__Sequence_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.IntroCrusher.<Sequence>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroCrusher__Sequence_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroCrusher* local1__;
    Celeste_Player* entity;
    Celeste_Player* entity2;
    Celeste_IntroCrusher__Sequence_d__9* stack0_0__;
    Celeste_IntroCrusher* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Celeste_SoundSource* stack0_7__;
    Monocle_Shaker* stack0_8__;
    System_String* stack0_9__;
    FMOD_Studio_EventInstance* stack0_10__;
    Celeste_Level* stack0_11__;
    Monocle_ParticleSystem* stack0_12__;
    Celeste_IntroCrusher* stack1_2__;
    System_String* stack1_4__;
    Celeste_IntroCrusher__Sequence_d__9* stack1_5__;
    Monocle_Shaker* stack1_6__;
    Monocle_ParticleType* stack1_8__;
    Celeste_IntroCrusher* stack2_3__;
    Celeste_IntroCrusher* stack3_1__;
    System_Action_Vector2_* stack3_2__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_IntroCrusher__Sequence_d__9* stack4_2__;
    Celeste_IntroCrusher* stack4_4__;
} Celeste_IntroCrusher__Sequence_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_IntroCrusher__Sequence_d__9_MoveNext(Celeste_IntroCrusher__Sequence_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t i = 0;
    int32_t j = 0;
    float direction = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_6__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    float stack2_0__;
    untyped_ptr stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    intptr_t stack4_0__;
    float stack4_1__;
    int32_t stack4_3__;
    Microsoft_Xna_Framework_Vector2 stack4_5__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroCrusher__Sequence_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 25 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_003d;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0138;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0224;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_002d:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_002d;
    frame__.stack0_5__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack2_0__ = 30.0f;
    stack1_3__ = stack1_3__ + stack2_0__;
    if (!(stack0_6__ >= stack1_3__)) goto IL_002d;
    frame__.stack0_5__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_2__);
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ + stack2_0__;
    if (!(stack0_6__ <= stack1_3__)) goto IL_002d;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->shakingSfx;
    frame__.stack1_4__ = Scan_string2997__;
    stack2_1__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_7__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_7__, frame__.stack1_4__, (System_String*)stack2_1__, stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 1.2f;
    frame__.stack0_0__->_time2_5__2 = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_3__ = frame__.stack1_5__->_time2_5__2;
    stack2_2__ = 1;
    frame__.stack3_1__ = frame__.local1__;
    stack4_0__ = (intptr_t)Celeste_IntroCrusher__Sequence_b__9_0__Microsoft_Xna_Framework_Vector2;
    frame__.stack3_2__ = il2c_new_delegate(System_Action_Vector2_, (System_Object*)frame__.stack3_1__, stack4_0__);
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Shaker);
    Monocle_Shaker__ctor__System_Single_System_Boolean_System_Action_Vector2_(frame__.stack1_6__, stack1_3__, (bool)stack2_2__, frame__.stack3_2__);
    frame__.stack0_0__->_shaker_5__3 = frame__.stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->_shaker_5__3;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_6__);
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    goto IL_0151;
IL_00d8:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity2 = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity2;
    if (frame__.stack0_5__ == NULL) goto IL_0128;
    frame__.stack0_5__ = frame__.entity2;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_3__ = frame__.local1__;
    stack2_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_3__);
    stack1_3__ = stack1_3__ + stack2_0__;
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ - stack2_0__;
    if (stack0_6__ >= stack1_3__) goto IL_011b;
    frame__.stack0_5__ = frame__.entity2;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack2_0__ = 28.0f;
    stack1_3__ = stack1_3__ + stack2_0__;
    if (!(stack0_6__ < stack1_3__)) goto IL_0128;
IL_011b:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_shaker_5__3;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_8__);
    goto IL_0161;
IL_0128:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0138:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_3__ = frame__.stack1_5__->_time2_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_3__ = stack1_3__ - stack2_0__;
    frame__.stack0_0__->_time2_5__2 = stack1_3__;
IL_0151:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_time2_5__2;
    stack1_3__ = 0.0f;
    if (stack0_6__ > stack1_3__) goto IL_00d8;
IL_0161:
    stack0_1__ = 2;
    i = stack0_1__;
    goto IL_01e5;
IL_0166:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_12__ = frame__.stack0_11__->Particles;
    frame__.stack1_8__ = *Celeste_FallingBlock_P_FallDustA_REF__;
    stack2_2__ = 2;
    frame__.stack3_1__ = frame__.local1__;
    stack3_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_1__);
    stack4_3__ = i;
    stack4_1__ = (float)stack4_3__;
    stack3_0__ = stack3_0__ + stack4_1__;
    frame__.stack4_4__ = frame__.local1__;
    stack4_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack4_4__);
    memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_4__, stack3_0__, stack4_1__);
    stack4_5__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_5__, stack5_0__);
    stack5_0__ = 1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_12__, frame__.stack1_8__, stack2_2__, stack3_4__, stack4_5__, stack5_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_12__ = frame__.stack0_11__->Particles;
    frame__.stack1_8__ = *Celeste_FallingBlock_P_FallDustB_REF__;
    stack2_2__ = 2;
    frame__.stack3_1__ = frame__.local1__;
    stack3_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_1__);
    stack4_3__ = i;
    stack4_1__ = (float)stack4_3__;
    stack3_0__ = stack3_0__ + stack4_1__;
    frame__.stack4_4__ = frame__.local1__;
    stack4_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack4_4__);
    memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_4__, stack3_0__, stack4_1__);
    stack4_5__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_5__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_12__, frame__.stack1_8__, stack2_2__, stack3_4__, stack4_5__);
    stack0_1__ = i;
    stack1_0__ = 4;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_01e5:
    stack0_1__ = i;
    stack0_6__ = (float)stack0_1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_2__);
    if (stack0_6__ < stack1_3__) goto IL_0166;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->shakingSfx;
    frame__.stack1_4__ = Scan_string2998__;
    stack2_0__ = 1.0f;
    frame__.stack0_7__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_7__, frame__.stack1_4__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_time2_5__2 = stack1_3__;
IL_0214:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0224:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_3__ = frame__.stack1_5__->_time2_5__2;
    stack2_0__ = 1.0f;
    stack3_0__ = 2.0f;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_1__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    frame__.stack0_0__->_time2_5__2 = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_7__ = frame__.stack1_2__->start;
    frame__.stack2_3__ = frame__.local1__;
    stack2_4__ = frame__.stack2_3__->end;
    frame__.stack3_3__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack4_2__ = this__;
    stack4_1__ = frame__.stack4_2__->_time2_5__2;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_1__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_4__, stack3_0__);
    Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_2__, stack1_7__);
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_time2_5__2;
    stack1_3__ = 1.0f;
    if (!(stack0_6__ >= stack1_3__)) goto IL_0214;
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_0328;
IL_0288:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_12__ = frame__.stack0_11__->ParticlesFG;
    frame__.stack1_8__ = *Celeste_FallingBlock_P_FallDustA_REF__;
    stack2_2__ = 1;
    frame__.stack3_1__ = frame__.local1__;
    stack3_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_1__);
    stack4_3__ = j;
    stack4_1__ = (float)stack4_3__;
    stack3_0__ = stack3_0__ + stack4_1__;
    frame__.stack4_4__ = frame__.local1__;
    stack4_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack4_4__);
    memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_4__, stack3_0__, stack4_1__);
    stack4_5__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_5__, stack5_0__);
    stack5_0__ = -1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_12__, frame__.stack1_8__, stack2_2__, stack3_4__, stack4_5__, stack5_0__);
    stack0_1__ = j;
    stack0_6__ = (float)stack0_1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_2__);
    stack2_0__ = 2.0f;
    stack1_3__ = stack1_3__ / stack2_0__;
    if (!(stack0_6__ < stack1_3__)) goto IL_02df;
    stack0_6__ = 3.1415927f;
    goto IL_02e4;
IL_02df:
    stack0_6__ = 0.0f;
IL_02e4:
    direction = stack0_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_12__ = frame__.stack0_11__->ParticlesFG;
    frame__.stack1_8__ = *Celeste_FallingBlock_P_LandDust_REF__;
    stack2_2__ = 1;
    frame__.stack3_1__ = frame__.local1__;
    stack3_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_1__);
    stack4_3__ = j;
    stack4_1__ = (float)stack4_3__;
    stack3_0__ = stack3_0__ + stack4_1__;
    frame__.stack4_4__ = frame__.local1__;
    stack4_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack4_4__);
    memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_4__, stack3_0__, stack4_1__);
    stack4_5__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_5__, stack5_0__);
    stack5_0__ = direction;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_12__, frame__.stack1_8__, stack2_2__, stack3_4__, stack4_5__, stack5_0__);
    stack0_1__ = j;
    stack1_0__ = 4;
    stack0_1__ = stack0_1__ + stack1_0__;
    j = stack0_1__;
IL_0328:
    stack0_1__ = j;
    stack0_6__ = (float)stack0_1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_2__);
    if (stack0_6__ <= stack1_3__) goto IL_0288;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->shakingSfx;
    stack1_0__ = 1;
    frame__.stack0_7__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_7__, (bool)stack1_0__);
    frame__.stack0_9__ = Scan_string2999__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_7__ = frame__.stack1_2__->Position;
    frame__.stack0_10__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    stack1_3__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_11__, stack1_3__);
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 0.25f;
    stack2_2__ = 1;
    frame__.stack3_1__ = frame__.local1__;
    stack4_0__ = (intptr_t)Celeste_IntroCrusher__Sequence_b__9_1__Microsoft_Xna_Framework_Vector2;
    frame__.stack3_2__ = il2c_new_delegate(System_Action_Vector2_, (System_Object*)frame__.stack3_1__, stack4_0__);
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Shaker);
    Monocle_Shaker__ctor__System_Single_System_Boolean_System_Action_Vector2_(frame__.stack1_6__, stack1_3__, (bool)stack2_2__, frame__.stack3_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_6__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.IntroCrusher.<Sequence>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroCrusher__Sequence_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroCrusher__Sequence_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_IntroCrusher__Sequence_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_IntroCrusher__Sequence_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_IntroCrusher__Sequence_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroCrusher__Sequence_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.IntroCrusher.<Sequence>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroCrusher__Sequence_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_IntroCrusher__Sequence_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroCrusher__Sequence_d__9_System_Collections_IEnumerator_Reset(Celeste_IntroCrusher__Sequence_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroCrusher__Sequence_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.IntroCrusher.<Sequence>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroCrusher__Sequence_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroCrusher__Sequence_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_IntroCrusher__Sequence_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_IntroCrusher__Sequence_d__9_System_Collections_IEnumerator_get_Current(Celeste_IntroCrusher__Sequence_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroCrusher__Sequence_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_IntroCrusher__Sequence_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_IntroCrusher__Sequence_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_IntroCrusher__Sequence_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_IntroCrusher__Sequence_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_IntroCrusher__Sequence_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_IntroCrusher__Sequence_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_IntroCrusher__Sequence_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_IntroCrusher__Sequence_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_IntroCrusher__Sequence_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_IntroCrusher__Sequence_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_IntroCrusher__Sequence_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_IntroCrusher__Sequence_d__9, "Celeste.IntroCrusher+<Sequence>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_IntroCrusher__Sequence_d__9), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IntroCrusher__Sequence_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IntroCrusher__Sequence_d__9, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IntroCrusher__Sequence_d__9, _shaker_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_IntroCrusher__Sequence_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_IntroCrusher__Sequence_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_IntroCrusher__Sequence_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
