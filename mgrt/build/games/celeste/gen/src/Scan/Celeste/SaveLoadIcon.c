// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SaveLoadIcon

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SaveLoadIcon

extern /* private */ System_Collections_IEnumerator* Celeste_SaveLoadIcon_Routine(Celeste_SaveLoadIcon* this__);
extern /* private */ void Celeste_SaveLoadIcon___ctor_b__8_0__System_Single(Celeste_SaveLoadIcon* this__, float f);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_SaveLoadIcon_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_SaveLoadIcon_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveLoadIcon* Instance;
} Celeste_SaveLoadIcon_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_SaveLoadIcon__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_SaveLoadIcon_TYPE_INITIALIZER_INFORMATION__, &Celeste_SaveLoadIcon_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_SaveLoadIcon** Celeste_SaveLoadIcon_Instance_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SaveLoadIcon_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SaveLoadIcon__TryIntialize__();
    }
    return &Celeste_SaveLoadIcon_STATIC_FIELDS__.Instance;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SaveLoadIcon

///////////////////////////////////////
// [3] Celeste.SaveLoadIcon.get_OnScreen()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveLoadIcon_get_OnScreen_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveLoadIcon* stack0_0__;
} Celeste_SaveLoadIcon_get_OnScreen_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SaveLoadIcon_get_OnScreen(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveLoadIcon_get_OnScreen_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveLoadIcon_Instance_REF__;
    stack1_0__ = NULL;
    stack0_1__ = (uintptr_t)frame__.stack0_0__ > (uintptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SaveLoadIcon.Show(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveLoadIcon_Show__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveLoadIcon* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_SaveLoadIcon* stack1_0__;
    Celeste_SaveLoadIcon* stack2_0__;
} Celeste_SaveLoadIcon_Show__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveLoadIcon_Show__Monocle_Scene(Monocle_Scene* scene)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveLoadIcon_Show__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveLoadIcon_Instance_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0011;
    frame__.stack0_0__ = *Celeste_SaveLoadIcon_Instance_REF__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0011:
    frame__.stack0_1__ = scene;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_SaveLoadIcon);
    Celeste_SaveLoadIcon__ctor(frame__.stack1_0__);
    frame__.stack2_0__ = frame__.stack1_0__;
    *Celeste_SaveLoadIcon_Instance_REF__ = frame__.stack2_0__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveLoadIcon.Hide()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveLoadIcon_Hide_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveLoadIcon* stack0_0__;
} Celeste_SaveLoadIcon_Hide_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveLoadIcon_Hide(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveLoadIcon_Hide_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveLoadIcon_Instance_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0012;
    frame__.stack0_0__ = *Celeste_SaveLoadIcon_Instance_REF__;
    stack1_0__ = 0;
    frame__.stack0_0__->display = (bool)stack1_0__;
IL_0012:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveLoadIcon..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveLoadIcon__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Monocle_Wiggler* local1__;
    Celeste_SaveLoadIcon* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Wiggler* stack0_2__;
    Monocle_BitTag* stack1_1__;
    Celeste_SaveLoadIcon* stack1_2__;
    Monocle_Sprite* stack1_3__;
    Monocle_Wiggler* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Monocle_Coroutine* stack1_6__;
    Monocle_BitTag* stack2_0__;
    Monocle_SpriteBank* stack2_2__;
    Monocle_Sprite* stack2_3__;
    Monocle_Wiggler* stack2_5__;
    Monocle_Coroutine* stack2_6__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    Monocle_Wiggler* stack3_3__;
    Celeste_SaveLoadIcon* stack4_0__;
    System_Action_Single_* stack4_1__;
} Celeste_SaveLoadIcon__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveLoadIcon__ctor(Celeste_SaveLoadIcon* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_1__;
    float stack2_4__;
    float stack3_2__;
    int32_t stack3_4__;
    intptr_t stack5_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveLoadIcon__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->display = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_HUD_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    frame__.stack2_0__ = *Celeste_Tags_FrozenUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_0__ = stack1_0__ | stack2_1__;
    frame__.stack2_0__ = *Celeste_Tags_PauseUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_0__ = stack1_0__ | stack2_1__;
    frame__.stack2_0__ = *Celeste_Tags_Global_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_0__ = stack1_0__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_GuiSpriteBank_REF__;
    frame__.stack3_0__ = Scan_string1135__;
    frame__.stack2_3__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_2__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->icon = frame__.stack2_3__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    stack1_0__ = 1;
    frame__.stack0_1__->UseRawDeltaTime = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_4__ = 0.4f;
    stack3_2__ = 4.0f;
    frame__.stack4_0__ = this__;
    stack5_0__ = (intptr_t)Celeste_SaveLoadIcon___ctor_b__8_0__System_Single;
    frame__.stack4_1__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_0__, stack5_0__);
    stack5_1__ = 0;
    stack6_0__ = 0;
    frame__.stack2_5__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_4__, stack3_2__, frame__.stack4_1__, (bool)stack5_1__, (bool)stack6_0__);
    frame__.stack3_3__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_2__->wiggler = frame__.stack2_5__;
    frame__.stack1_4__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->wiggler;
    stack1_0__ = 1;
    frame__.stack0_2__->UseRawDeltaTime = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = Celeste_SaveLoadIcon_Routine(frame__.stack1_2__);
    stack2_1__ = 1;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_6__, frame__.stack1_5__, (bool)stack2_1__);
    frame__.stack2_6__ = frame__.stack1_6__;
    stack3_4__ = 1;
    frame__.stack2_6__->UseRawDeltaTime = (bool)stack3_4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    stack1_0__ = 0;
    frame__.stack0_1__->Visible = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveLoadIcon.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveLoadIcon_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveLoadIcon__Routine_d__9* stack0_1__;
    Celeste_SaveLoadIcon__Routine_d__9* stack1_0__;
    Celeste_SaveLoadIcon* stack2_0__;
} Celeste_SaveLoadIcon_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_SaveLoadIcon_Routine(Celeste_SaveLoadIcon* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveLoadIcon_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_SaveLoadIcon__Routine_d__9);
    Celeste_SaveLoadIcon__Routine_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_SaveLoadIcon__Routine_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.SaveLoadIcon.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveLoadIcon_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveLoadIcon* stack0_0__;
} Celeste_SaveLoadIcon_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveLoadIcon_Render(Celeste_SaveLoadIcon* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveLoadIcon_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1760.0f;
    stack2_0__ = 920.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SaveLoadIcon.<.ctor>b__8_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveLoadIcon___ctor_b__8_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveLoadIcon* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_SaveLoadIcon___ctor_b__8_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveLoadIcon___ctor_b__8_0__System_Single(Celeste_SaveLoadIcon* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveLoadIcon___ctor_b__8_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    stack1_0__ = f;
    stack2_0__ = 0.1f;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack0_1__->Rotation = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SaveLoadIcon_VTABLE_DECL__ Celeste_SaveLoadIcon_VTABLE__ = {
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
    (void (*)(void*))Celeste_SaveLoadIcon_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SaveLoadIcon_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SaveLoadIcon, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SaveLoadIcon_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SaveLoadIcon, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SaveLoadIcon, "Celeste.SaveLoadIcon", IL2C_TYPE_REFERENCE, sizeof(Celeste_SaveLoadIcon), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SaveLoadIcon, icon)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SaveLoadIcon, wiggler)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SaveLoadIcon, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SaveLoadIcon, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SaveLoadIcon

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SaveLoadIcon.<Routine>d__9

extern /* public sealed */ void Celeste_SaveLoadIcon__Routine_d__9__ctor__System_Int32(Celeste_SaveLoadIcon__Routine_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_SaveLoadIcon__Routine_d__9_System_IDisposable_Dispose(Celeste_SaveLoadIcon__Routine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_SaveLoadIcon__Routine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_SaveLoadIcon__Routine_d__9* this__);
extern /* private sealed */ void Celeste_SaveLoadIcon__Routine_d__9_System_Collections_IEnumerator_Reset(Celeste_SaveLoadIcon__Routine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_SaveLoadIcon__Routine_d__9_System_Collections_IEnumerator_get_Current(Celeste_SaveLoadIcon__Routine_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SaveLoadIcon.<Routine>d__9

///////////////////////////////////////
// [3] Celeste.SaveLoadIcon.<Routine>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveLoadIcon__Routine_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveLoadIcon__Routine_d__9* stack0_0__;
} Celeste_SaveLoadIcon__Routine_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveLoadIcon__Routine_d__9__ctor__System_Int32(Celeste_SaveLoadIcon__Routine_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveLoadIcon__Routine_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.SaveLoadIcon.<Routine>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_SaveLoadIcon__Routine_d__9_System_IDisposable_Dispose(Celeste_SaveLoadIcon__Routine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.SaveLoadIcon.<Routine>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveLoadIcon__Routine_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveLoadIcon* local1__;
    Celeste_SaveLoadIcon__Routine_d__9* stack0_0__;
    Celeste_SaveLoadIcon* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Monocle_Wiggler* stack0_7__;
    System_String* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
    Celeste_SaveLoadIcon__Routine_d__9* stack1_6__;
} Celeste_SaveLoadIcon__Routine_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SaveLoadIcon__Routine_d__9_MoveNext(Celeste_SaveLoadIcon__Routine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    untyped_ptr stack0_5__;
    float stack0_6__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_5__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveLoadIcon__Routine_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0068;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00c1;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00fb;
    if ((uint32_t)stack0_1__ == 4u) goto IL_011e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->icon;
    frame__.stack1_1__ = Scan_string652__;
    stack2_0__ = 1;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->icon;
    stack1_0__ = 1;
    frame__.stack0_3__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.25f;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0068:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->_timer_5__2 = stack1_2__;
    goto IL_00c8;
IL_007c:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_2__ = frame__.stack1_6__->_timer_5__2;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ - stack2_1__;
    frame__.stack0_0__->_timer_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_timer_5__2;
    stack1_2__ = 0.0f;
    if (!(stack0_6__ <= stack1_2__)) goto IL_00b1;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_7__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->_timer_5__2 = stack1_2__;
IL_00b1:
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00c8:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->display;
    if (stack0_4__ != false) goto IL_007c;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->icon;
    frame__.stack1_1__ = Scan_string1136__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.5f;
    frame__.stack1_4__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00fb:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->icon;
    stack1_0__ = 0;
    frame__.stack0_3__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_011e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_5__ = NULL;
    *Celeste_SaveLoadIcon_Instance_REF__ = (Celeste_SaveLoadIcon*)stack0_5__;
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SaveLoadIcon.<Routine>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveLoadIcon__Routine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveLoadIcon__Routine_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_SaveLoadIcon__Routine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_SaveLoadIcon__Routine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_SaveLoadIcon__Routine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveLoadIcon__Routine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SaveLoadIcon.<Routine>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveLoadIcon__Routine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_SaveLoadIcon__Routine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SaveLoadIcon__Routine_d__9_System_Collections_IEnumerator_Reset(Celeste_SaveLoadIcon__Routine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveLoadIcon__Routine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.SaveLoadIcon.<Routine>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SaveLoadIcon__Routine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveLoadIcon__Routine_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_SaveLoadIcon__Routine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_SaveLoadIcon__Routine_d__9_System_Collections_IEnumerator_get_Current(Celeste_SaveLoadIcon__Routine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SaveLoadIcon__Routine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_SaveLoadIcon__Routine_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SaveLoadIcon__Routine_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_SaveLoadIcon__Routine_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_SaveLoadIcon__Routine_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SaveLoadIcon__Routine_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_SaveLoadIcon__Routine_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_SaveLoadIcon__Routine_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_SaveLoadIcon__Routine_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_SaveLoadIcon__Routine_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SaveLoadIcon__Routine_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_SaveLoadIcon__Routine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SaveLoadIcon__Routine_d__9, "Celeste.SaveLoadIcon+<Routine>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_SaveLoadIcon__Routine_d__9), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SaveLoadIcon__Routine_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SaveLoadIcon__Routine_d__9, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SaveLoadIcon__Routine_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SaveLoadIcon__Routine_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SaveLoadIcon__Routine_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
