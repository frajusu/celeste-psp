// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PrologueEndingText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PrologueEndingText

extern /* private */ System_Collections_IEnumerator* Celeste_PrologueEndingText_Routine__System_Boolean(Celeste_PrologueEndingText* this__, bool instant);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PrologueEndingText

///////////////////////////////////////
// [3] Celeste.PrologueEndingText..ctor(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PrologueEndingText__ctor__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PrologueEndingText* stack0_0__;
    Monocle_BitTag* stack1_0__;
    System_String* stack1_2__;
    Celeste_FancyText_Text* stack1_3__;
    Celeste_PrologueEndingText* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Monocle_Coroutine* stack1_6__;
} Celeste_PrologueEndingText__ctor__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PrologueEndingText__ctor__System_Boolean(Celeste_PrologueEndingText* this__, bool instant)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Color_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;
    bool stack2_2__;
    int32_t stack3_0__;
    float stack4_0__;
    System_Nullable_Color_* stack5_0__;
    System_Nullable_Color_ stack5_1__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PrologueEndingText__ctor__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_HUD_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string4301__;
    stack2_0__ = NULL;
    frame__.stack1_2__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_2__, (Celeste_Language*)stack2_0__);
    stack2_1__ = 960;
    stack3_0__ = 4;
    stack4_0__ = 0.0f;
    stack5_0__ = &local0__;
    memset(stack5_0__, 0x00, sizeof(System_Nullable_Color_));
    stack5_1__ = local0__;
    stack6_0__ = NULL;
    frame__.stack1_3__ = Celeste_FancyText_Parse__System_String_System_Int32_System_Int32_System_Single_System_Nullable_Color__Celeste_Language(frame__.stack1_2__, stack2_1__, stack3_0__, stack4_0__, stack5_1__, (Celeste_Language*)stack6_0__);
    frame__.stack0_0__->text = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_2__ = instant;
    frame__.stack1_5__ = Celeste_PrologueEndingText_Routine__System_Boolean(frame__.stack1_4__, stack2_2__);
    stack2_1__ = 1;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_6__, frame__.stack1_5__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PrologueEndingText.Routine(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PrologueEndingText_Routine__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PrologueEndingText__Routine_d__2* stack0_1__;
    Celeste_PrologueEndingText__Routine_d__2* stack1_0__;
    Celeste_PrologueEndingText* stack2_0__;
} Celeste_PrologueEndingText_Routine__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_PrologueEndingText_Routine__System_Boolean(Celeste_PrologueEndingText* this__, bool instant)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PrologueEndingText_Routine__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_PrologueEndingText__Routine_d__2);
    Celeste_PrologueEndingText__Routine_d__2__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = instant;
    frame__.stack1_0__->instant = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_PrologueEndingText__Routine_d__2, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.PrologueEndingText.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PrologueEndingText_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PrologueEndingText* stack0_0__;
    Celeste_FancyText_Text* stack0_1__;
    Celeste_PrologueEndingText* stack1_0__;
} Celeste_PrologueEndingText_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PrologueEndingText_Render(Celeste_PrologueEndingText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PrologueEndingText_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->text;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    stack6_0__ = 2147483647;
    Celeste_FancyText_Text_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32(frame__.stack0_1__, stack1_1__, stack2_1__, stack3_1__, stack4_0__, stack5_0__, stack6_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_PrologueEndingText_VTABLE_DECL__ Celeste_PrologueEndingText_VTABLE__ = {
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
    (void (*)(void*))Celeste_PrologueEndingText_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_PrologueEndingText_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PrologueEndingText, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_PrologueEndingText_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PrologueEndingText, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PrologueEndingText, "Celeste.PrologueEndingText", IL2C_TYPE_REFERENCE, sizeof(Celeste_PrologueEndingText), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PrologueEndingText, text)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PrologueEndingText, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PrologueEndingText, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PrologueEndingText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PrologueEndingText.<Routine>d__2

extern /* public sealed */ void Celeste_PrologueEndingText__Routine_d__2__ctor__System_Int32(Celeste_PrologueEndingText__Routine_d__2* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_PrologueEndingText__Routine_d__2_System_IDisposable_Dispose(Celeste_PrologueEndingText__Routine_d__2* this__);
extern /* private sealed */ System_Object* Celeste_PrologueEndingText__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_PrologueEndingText__Routine_d__2* this__);
extern /* private sealed */ void Celeste_PrologueEndingText__Routine_d__2_System_Collections_IEnumerator_Reset(Celeste_PrologueEndingText__Routine_d__2* this__);
extern /* private sealed */ System_Object* Celeste_PrologueEndingText__Routine_d__2_System_Collections_IEnumerator_get_Current(Celeste_PrologueEndingText__Routine_d__2* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PrologueEndingText.<Routine>d__2

///////////////////////////////////////
// [3] Celeste.PrologueEndingText.<Routine>d__2..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PrologueEndingText__Routine_d__2__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PrologueEndingText__Routine_d__2* stack0_0__;
} Celeste_PrologueEndingText__Routine_d__2__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PrologueEndingText__Routine_d__2__ctor__System_Int32(Celeste_PrologueEndingText__Routine_d__2* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PrologueEndingText__Routine_d__2__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.PrologueEndingText.<Routine>d__2.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_PrologueEndingText__Routine_d__2_System_IDisposable_Dispose(Celeste_PrologueEndingText__Routine_d__2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.PrologueEndingText.<Routine>d__2.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PrologueEndingText__Routine_d__2_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PrologueEndingText* local1__;
    Celeste_FancyText_Node* local2__;
    Celeste_PrologueEndingText__Routine_d__2* stack0_0__;
    Celeste_PrologueEndingText* stack0_2__;
    Celeste_FancyText_Char* stack0_4__;
    Celeste_FancyText_Text* stack0_6__;
    Celeste_FancyText_Node* stack0_7__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_FancyText_Char* stack1_3__;
    Celeste_PrologueEndingText* stack1_5__;
    Celeste_FancyText_Text* stack1_6__;
    Celeste_PrologueEndingText__Routine_d__2* stack1_7__;
    Celeste_FancyText_Node* stack1_8__;
} Celeste_PrologueEndingText__Routine_d__2_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_PrologueEndingText__Routine_d__2_MoveNext(Celeste_PrologueEndingText__Routine_d__2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local3__ = 0.0f;
    int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    float stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_4__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PrologueEndingText__Routine_d__2_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_004a;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0095;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->instant;
    if (stack0_3__ != false) goto IL_0051;
    frame__.stack0_0__ = this__;
    stack1_1__ = 4.0f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0051:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
    goto IL_00ec;
IL_005d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->text;
    frame__.stack1_7__ = this__;
    stack1_0__ = frame__.stack1_7__->_i_5__2;
    frame__.stack0_7__ = Celeste_FancyText_Text_get_Item__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.local2__ = frame__.stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.local2__;
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_8__, Celeste_FancyText_Char);
    frame__.stack0_0__->_c_5__3 = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_c_5__3;
    if (frame__.stack0_4__ == NULL) goto IL_00d3;
    goto IL_009c;
IL_0085:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0095:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_009c:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_c_5__3;
    frame__.stack1_3__ = frame__.stack0_4__;
    stack1_1__ = frame__.stack1_3__->Fade;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 20.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = stack1_1__;
    local3__ = stack2_0__;
    frame__.stack0_4__->Fade = stack1_1__;
    stack0_5__ = local3__;
    stack1_1__ = 1.0f;
    if (stack0_5__ < stack1_1__) goto IL_0085;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_c_5__3;
    stack1_1__ = 1.0f;
    frame__.stack0_4__->Fade = stack1_1__;
IL_00d3:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->_c_5__3 = (Celeste_FancyText_Char*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    local4__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local4__;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
IL_00ec:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->text;
    stack1_0__ = Celeste_FancyText_Text_get_Count(frame__.stack1_6__);
    if (stack0_1__ < stack1_0__) goto IL_005d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PrologueEndingText.<Routine>d__2.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PrologueEndingText__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PrologueEndingText__Routine_d__2* stack0_0__;
    System_Object* stack0_1__;
} Celeste_PrologueEndingText__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_PrologueEndingText__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_PrologueEndingText__Routine_d__2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PrologueEndingText__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PrologueEndingText.<Routine>d__2.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PrologueEndingText__Routine_d__2_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_PrologueEndingText__Routine_d__2_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PrologueEndingText__Routine_d__2_System_Collections_IEnumerator_Reset(Celeste_PrologueEndingText__Routine_d__2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PrologueEndingText__Routine_d__2_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.PrologueEndingText.<Routine>d__2.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PrologueEndingText__Routine_d__2_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PrologueEndingText__Routine_d__2* stack0_0__;
    System_Object* stack0_1__;
} Celeste_PrologueEndingText__Routine_d__2_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_PrologueEndingText__Routine_d__2_System_Collections_IEnumerator_get_Current(Celeste_PrologueEndingText__Routine_d__2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PrologueEndingText__Routine_d__2_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_PrologueEndingText__Routine_d__2_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PrologueEndingText__Routine_d__2, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_PrologueEndingText__Routine_d__2_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_PrologueEndingText__Routine_d__2_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PrologueEndingText__Routine_d__2, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_PrologueEndingText__Routine_d__2_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_PrologueEndingText__Routine_d__2_MoveNext,
    .Reset = (void (*)(void*))Celeste_PrologueEndingText__Routine_d__2_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_PrologueEndingText__Routine_d__2_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PrologueEndingText__Routine_d__2, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_PrologueEndingText__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PrologueEndingText__Routine_d__2, "Celeste.PrologueEndingText+<Routine>d__2", IL2C_TYPE_REFERENCE, sizeof(Celeste_PrologueEndingText__Routine_d__2), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PrologueEndingText__Routine_d__2, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PrologueEndingText__Routine_d__2, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PrologueEndingText__Routine_d__2, _c_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PrologueEndingText__Routine_d__2, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PrologueEndingText__Routine_d__2, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PrologueEndingText__Routine_d__2, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
