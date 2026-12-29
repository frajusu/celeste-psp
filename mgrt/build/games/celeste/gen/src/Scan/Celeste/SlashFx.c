// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SlashFx

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SlashFx

extern /* private */ void Celeste_SlashFx___ctor_b__2_0__System_String(Celeste_SlashFx* this__, System_String* _p0_);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SlashFx

///////////////////////////////////////
// [3] Celeste.SlashFx..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SlashFx__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_SlashFx* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Image* stack0_2__;
    Celeste_SlashFx* stack1_0__;
    Monocle_Sprite* stack1_1__;
    System_String* stack1_2__;
    System_Action_String_* stack1_3__;
    Monocle_Atlas* stack2_0__;
    Monocle_Sprite* stack2_1__;
    System_String* stack2_2__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    il2c_arraytype(System_Int32)* stack4_1__;
    il2c_arraytype(System_Int32)* stack5_0__;
} Celeste_SlashFx__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SlashFx__ctor(Celeste_SlashFx* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_4__;
    intptr_t stack2_3__;
    float stack3_2__;
    int32_t stack4_0__;
    System_RuntimeFieldHandle stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SlashFx__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string5387__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack2_1__, frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_0__->Sprite = frame__.stack2_1__;
    frame__.stack1_1__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_2__ = Scan_string5388__;
    frame__.stack2_2__ = Scan_string18__;
    stack3_2__ = 0.1f;
    stack4_0__ = 4;
    frame__.stack4_1__ = il2c_new_array(System_Int32, stack4_0__);
    frame__.stack5_0__ = frame__.stack4_1__;
    stack6_0__.size__ = sizeof(Scan_declaredValue14__);
    stack6_0__.field__ = Scan_declaredValue14__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack5_0__, stack6_0__);
    Monocle_Sprite_Add__System_String_System_String_System_Single_System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_2__, stack3_2__, frame__.stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack0_2__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = this__;
    stack2_3__ = (intptr_t)Celeste_SlashFx___ctor_b__2_0__System_String;
    frame__.stack1_3__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_0__, stack2_3__);
    frame__.stack0_1__->OnFinish = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = -100;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SlashFx.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SlashFx_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SlashFx* stack0_0__;
    Celeste_SlashFx* stack1_0__;
    Celeste_SlashFx* stack2_0__;
} Celeste_SlashFx_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SlashFx_Update(Celeste_SlashFx* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SlashFx_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Direction;
    stack3_0__ = 8.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SlashFx.Burst(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SlashFx_Burst__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SlashFx* slashFx;
    Monocle_Scene* stack0_0__;
    Celeste_SlashFx* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Monocle_Pooler* stack1_0__;
    Celeste_SlashFx* stack1_1__;
    System_String* stack1_4__;
} Celeste_SlashFx_Burst__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SlashFx* Celeste_SlashFx_Burst__Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 position, float direction)
{
    //-------------------
    // [3-3] Local variables (!objref):

    bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    bool stack1_5__;
    float stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SlashFx_Burst__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack1_0__ = Monocle_Engine_get_Pooler();
    frame__.stack1_1__ = Monocle_Pooler_Create_SlashFx_(frame__.stack1_0__);
    frame__.slashFx = frame__.stack1_1__;
    frame__.stack1_1__ = frame__.slashFx;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_1__ = frame__.slashFx;
    stack1_2__ = position;
    frame__.stack0_1__->Position = stack1_2__;
    frame__.stack0_1__ = frame__.slashFx;
    stack1_3__ = direction;
    stack2_0__ = 1.0f;
    stack1_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_3__, stack2_0__);
    frame__.stack0_1__->Direction = stack1_2__;
    frame__.stack0_1__ = frame__.slashFx;
    frame__.stack0_2__ = frame__.stack0_1__->Sprite;
    frame__.stack1_4__ = Scan_string5388__;
    stack2_1__ = 1;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_4__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_1__ = frame__.slashFx;
    frame__.stack0_2__ = frame__.stack0_1__->Sprite;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_2__->Scale = stack1_2__;
    frame__.stack0_1__ = frame__.slashFx;
    frame__.stack0_2__ = frame__.stack0_1__->Sprite;
    stack1_3__ = 0.0f;
    frame__.stack0_2__->Rotation = stack1_3__;
    stack0_3__ = direction;
    stack1_3__ = 3.1415927f;
    stack0_3__ = stack0_3__ - stack1_3__;
    stack0_3__ = System_Math_Abs__System_Single(stack0_3__);
    stack1_3__ = 0.01f;
    if (!(stack0_3__ > stack1_3__)) goto IL_007f;
    frame__.stack0_1__ = frame__.slashFx;
    frame__.stack0_2__ = frame__.stack0_1__->Sprite;
    stack1_3__ = direction;
    frame__.stack0_2__->Rotation = stack1_3__;
IL_007f:
    frame__.stack0_1__ = frame__.slashFx;
    frame__.stack1_1__ = frame__.slashFx;
    stack2_1__ = 1;
    stack3_0__ = stack2_1__;
    local1__ = (bool)stack3_0__;
    frame__.stack1_1__->Active = (bool)stack2_1__;
    stack1_5__ = local1__;
    frame__.stack0_1__->Visible = stack1_5__;
    frame__.stack0_1__ = frame__.slashFx;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SlashFx.<.ctor>b__2_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SlashFx___ctor_b__2_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SlashFx* stack0_0__;
} Celeste_SlashFx___ctor_b__2_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SlashFx___ctor_b__2_0__System_String(Celeste_SlashFx* this__, System_String* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SlashFx___ctor_b__2_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SlashFx_VTABLE_DECL__ Celeste_SlashFx_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_SlashFx_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SlashFx_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SlashFx, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SlashFx_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SlashFx, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SlashFx, "Celeste.SlashFx", IL2C_TYPE_REFERENCE, sizeof(Celeste_SlashFx), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SlashFx, Sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SlashFx, Microsoft_Xna_Framework_Vector2, Direction)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SlashFx, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SlashFx, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
