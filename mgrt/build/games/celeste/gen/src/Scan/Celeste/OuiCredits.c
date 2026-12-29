// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiCredits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiCredits

///////////////////////////////////////
// [3] Virtual: Celeste.OuiCredits.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiCredits_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiCredits* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_OuiCredits* stack1_1__;
} Celeste_OuiCredits_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiCredits_Added__Monocle_Scene(Celeste_OuiCredits* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiCredits_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->offScreen;
    frame__.stack0_0__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiCredits.Enter(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiCredits_Enter__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiCredits__Enter_d__5* stack0_1__;
    Celeste_OuiCredits__Enter_d__5* stack1_0__;
    Celeste_OuiCredits* stack2_0__;
} Celeste_OuiCredits_Enter__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiCredits_Enter__Celeste_Oui(Celeste_OuiCredits* this__, Celeste_Oui* from)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiCredits_Enter__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiCredits__Enter_d__5);
    Celeste_OuiCredits__Enter_d__5__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiCredits__Enter_d__5, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiCredits.Leave(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiCredits_Leave__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiCredits__Leave_d__6* stack0_1__;
    Celeste_OuiCredits__Leave_d__6* stack1_0__;
    Celeste_OuiCredits* stack2_0__;
} Celeste_OuiCredits_Leave__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiCredits_Leave__Celeste_Oui(Celeste_OuiCredits* this__, Celeste_Oui* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiCredits_Leave__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiCredits__Leave_d__6);
    Celeste_OuiCredits__Leave_d__6__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiCredits__Leave_d__6, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiCredits.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiCredits_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiCredits* stack0_0__;
    Monocle_VirtualButton* stack0_2__;
    Celeste_Credits* stack0_3__;
    Celeste_Overworld* stack0_5__;
    Celeste_OuiMainMenu* stack0_6__;
    Celeste_OuiCredits* stack1_1__;
    Celeste_OuiCredits* stack2_0__;
    Celeste_OuiCredits* stack4_0__;
} Celeste_OuiCredits_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiCredits_Update(Celeste_OuiCredits* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_4__;
    float stack1_0__;
    bool stack1_2__;
    int32_t stack1_3__;
    bool stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    bool stack4_1__;
    float stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiCredits_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Focused;
    if (stack0_1__ == false) goto IL_0032;
    frame__.stack0_2__ = *Celeste_Input_MenuCancel_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_2__);
    if (stack0_1__ != false) goto IL_0026;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->credits;
    stack0_4__ = frame__.stack0_3__->BottomTimer;
    stack1_0__ = 3.0f;
    if (!(stack0_4__ > stack1_0__)) goto IL_0032;
IL_0026:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_6__ = Celeste_Overworld_Goto_OuiMainMenu_(frame__.stack0_5__);
IL_0032:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->credits;
    if (frame__.stack0_3__ == NULL) goto IL_0061;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->credits;
    Celeste_Credits_Update(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->credits;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Focused;
    if (stack1_2__ == false) goto IL_005b;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_Oui_get_Selected((Celeste_Oui*)frame__.stack1_1__);
    { stack1_3__ = (int)stack1_2__; goto IL_005c; };
IL_005b:
    stack1_3__ = 0;
IL_005c:
    frame__.stack0_3__->Enabled = (bool)stack1_3__;
IL_0061:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->vignetteAlpha;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Oui_get_Selected((Celeste_Oui*)frame__.stack2_0__);
    stack3_0__ = 0;
    stack2_2__ = (uint32_t)stack2_1__ > (uint32_t)stack3_0__;
    stack2_3__ = (float)stack2_2__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    frame__.stack4_0__ = this__;
    stack4_1__ = Celeste_Oui_get_Selected((Celeste_Oui*)frame__.stack4_0__);
    if (stack4_1__ != false) goto IL_0086;
    stack4_2__ = 4.0f;
    goto IL_008b;
IL_0086:
    stack4_2__ = 1.0f;
IL_008b:
    stack3_1__ = stack3_1__ * stack4_2__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_3__, stack3_1__);
    frame__.stack0_0__->vignetteAlpha = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiCredits.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiCredits_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiCredits* stack0_0__;
    Monocle_Atlas* stack0_2__;
    Monocle_MTexture* stack0_3__;
    Celeste_Credits* stack0_4__;
    System_String* stack1_1__;
    Celeste_OuiCredits* stack1_3__;
    Monocle_Ease_Easer* stack4_1__;
    Celeste_OuiCredits* stack5_0__;
} Celeste_OuiCredits_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiCredits_Render(Celeste_OuiCredits* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack3_1__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_2__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiCredits_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vignetteAlpha;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_007d;
    stack0_1__ = -10.0f;
    stack1_0__ = -10.0f;
    stack2_0__ = 1940.0f;
    stack3_0__ = 1100.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->vignetteAlpha;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    stack5_1__ = 0.4f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_2__ = *Celeste_OVR_Atlas_REF__;
    frame__.stack1_1__ = Scan_string3609__;
    frame__.stack0_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_2__, frame__.stack1_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack4_1__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->vignetteAlpha;
    stack4_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack4_1__, stack5_1__);
    stack3_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_1__, stack4_2__);
    stack4_2__ = 1.0f;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_3__, stack1_2__, stack2_1__, stack3_1__, stack4_2__);
IL_007d:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->credits;
    if (frame__.stack0_4__ == NULL) goto IL_0096;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->credits;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->Position;
    Celeste_Credits_Render__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
IL_0096:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiCredits..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiCredits__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiCredits* stack0_0__;
} Celeste_OuiCredits__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiCredits__ctor(Celeste_OuiCredits* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiCredits__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 960.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__->onScreen = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3840.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__->offScreen = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_Oui__ctor((Celeste_Oui*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiCredits_VTABLE_DECL__ Celeste_OuiCredits_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_OuiCredits_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_OuiCredits_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_OuiCredits_Update,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiCredits_Enter__Celeste_Oui,
    (bool (*)(void*, Celeste_Overworld*, Celeste_Overworld_StartMode))Celeste_Oui_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiCredits_Leave__Celeste_Oui,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_OuiCredits_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiCredits, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_OuiCredits_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiCredits, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiCredits, "Celeste.OuiCredits", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiCredits), Celeste_Oui, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiCredits, Microsoft_Xna_Framework_Vector2, onScreen)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiCredits, Microsoft_Xna_Framework_Vector2, offScreen)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiCredits, credits)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiCredits, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiCredits, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiCredits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiCredits.<Enter>d__5

extern /* public sealed */ void Celeste_OuiCredits__Enter_d__5__ctor__System_Int32(Celeste_OuiCredits__Enter_d__5* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiCredits__Enter_d__5_System_IDisposable_Dispose(Celeste_OuiCredits__Enter_d__5* this__);
extern /* private sealed */ System_Object* Celeste_OuiCredits__Enter_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiCredits__Enter_d__5* this__);
extern /* private sealed */ void Celeste_OuiCredits__Enter_d__5_System_Collections_IEnumerator_Reset(Celeste_OuiCredits__Enter_d__5* this__);
extern /* private sealed */ System_Object* Celeste_OuiCredits__Enter_d__5_System_Collections_IEnumerator_get_Current(Celeste_OuiCredits__Enter_d__5* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiCredits.<Enter>d__5

///////////////////////////////////////
// [3] Celeste.OuiCredits.<Enter>d__5..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiCredits__Enter_d__5__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiCredits__Enter_d__5* stack0_0__;
} Celeste_OuiCredits__Enter_d__5__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiCredits__Enter_d__5__ctor__System_Int32(Celeste_OuiCredits__Enter_d__5* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiCredits__Enter_d__5__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiCredits.<Enter>d__5.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiCredits__Enter_d__5_System_IDisposable_Dispose(Celeste_OuiCredits__Enter_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiCredits.<Enter>d__5.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiCredits__Enter_d__5_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiCredits* local1__;
    Celeste_OuiCredits__Enter_d__5* stack0_0__;
    Celeste_OuiCredits* stack0_2__;
    System_String* stack0_3__;
    Celeste_Overworld* stack0_5__;
    Celeste_Credits* stack0_7__;
    Celeste_Credits* stack1_2__;
    Celeste_OuiCredits__Enter_d__5* stack1_3__;
    Celeste_OuiCredits* stack1_4__;
    Celeste_OuiCredits* stack2_2__;
    Celeste_OuiCredits* stack3_2__;
    Monocle_Ease_Easer* stack3_4__;
    Celeste_OuiCredits__Enter_d__5* stack4_1__;
} Celeste_OuiCredits__Enter_d__5_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiCredits__Enter_d__5_MoveNext(Celeste_OuiCredits__Enter_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Color stack0_6__;
    float stack0_8__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    untyped_ptr stack1_6__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack4_0__;
    float stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiCredits__Enter_d__5_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00cd;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string3823__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_4__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    stack1_0__ = 0;
    frame__.stack0_5__->ShowConfirmUI = (bool)stack1_0__;
    stack0_6__ = Microsoft_Xna_Framework_Color_get_Black();
    *Celeste_Credits_BorderColor_REF__ = stack0_6__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.5f;
    stack2_1__ = 1.0f;
    stack3_0__ = 1;
    stack4_0__ = 0;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_Credits);
    Celeste_Credits__ctor__System_Single_System_Single_System_Boolean_System_Boolean(frame__.stack1_2__, stack1_1__, stack2_1__, (bool)stack3_0__, (bool)stack4_0__);
    frame__.stack0_2__->credits = frame__.stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->credits;
    stack1_0__ = 0;
    frame__.stack0_7__->Enabled = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack0_2__->vignetteAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p_5__2 = stack1_1__;
    goto IL_00ec;
IL_0086:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_5__ = frame__.stack1_4__->offScreen;
    frame__.stack2_2__ = frame__.local1__;
    stack2_3__ = frame__.stack2_2__->onScreen;
    frame__.stack3_2__ = frame__.local1__;
    stack3_3__ = frame__.stack3_2__->offScreen;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_3__);
    frame__.stack3_4__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->_p_5__2;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_4__, stack4_2__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_1__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    frame__.stack0_2__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00cd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_p_5__2;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 4.0f;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->_p_5__2 = stack1_1__;
IL_00ec:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_p_5__2;
    stack1_1__ = 1.0f;
    if (stack0_8__ < stack1_1__) goto IL_0086;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiCredits.<Enter>d__5.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiCredits__Enter_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiCredits__Enter_d__5* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiCredits__Enter_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiCredits__Enter_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiCredits__Enter_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiCredits__Enter_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiCredits.<Enter>d__5.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiCredits__Enter_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiCredits__Enter_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiCredits__Enter_d__5_System_Collections_IEnumerator_Reset(Celeste_OuiCredits__Enter_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiCredits__Enter_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiCredits.<Enter>d__5.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiCredits__Enter_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiCredits__Enter_d__5* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiCredits__Enter_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiCredits__Enter_d__5_System_Collections_IEnumerator_get_Current(Celeste_OuiCredits__Enter_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiCredits__Enter_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiCredits__Enter_d__5_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiCredits__Enter_d__5, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiCredits__Enter_d__5_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiCredits__Enter_d__5_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiCredits__Enter_d__5, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiCredits__Enter_d__5_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiCredits__Enter_d__5_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiCredits__Enter_d__5_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiCredits__Enter_d__5_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiCredits__Enter_d__5, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiCredits__Enter_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiCredits__Enter_d__5, "Celeste.OuiCredits+<Enter>d__5", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiCredits__Enter_d__5), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiCredits__Enter_d__5, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiCredits__Enter_d__5, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiCredits__Enter_d__5, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiCredits__Enter_d__5, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiCredits__Enter_d__5, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiCredits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiCredits.<Leave>d__6

extern /* public sealed */ void Celeste_OuiCredits__Leave_d__6__ctor__System_Int32(Celeste_OuiCredits__Leave_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiCredits__Leave_d__6_System_IDisposable_Dispose(Celeste_OuiCredits__Leave_d__6* this__);
extern /* private sealed */ System_Object* Celeste_OuiCredits__Leave_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiCredits__Leave_d__6* this__);
extern /* private sealed */ void Celeste_OuiCredits__Leave_d__6_System_Collections_IEnumerator_Reset(Celeste_OuiCredits__Leave_d__6* this__);
extern /* private sealed */ System_Object* Celeste_OuiCredits__Leave_d__6_System_Collections_IEnumerator_get_Current(Celeste_OuiCredits__Leave_d__6* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiCredits.<Leave>d__6

///////////////////////////////////////
// [3] Celeste.OuiCredits.<Leave>d__6..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiCredits__Leave_d__6__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiCredits__Leave_d__6* stack0_0__;
} Celeste_OuiCredits__Leave_d__6__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiCredits__Leave_d__6__ctor__System_Int32(Celeste_OuiCredits__Leave_d__6* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiCredits__Leave_d__6__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiCredits.<Leave>d__6.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiCredits__Leave_d__6_System_IDisposable_Dispose(Celeste_OuiCredits__Leave_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiCredits.<Leave>d__6.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiCredits__Leave_d__6_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiCredits* local1__;
    Celeste_OuiCredits__Leave_d__6* stack0_0__;
    Celeste_OuiCredits* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Overworld* stack0_5__;
    Celeste_OuiCredits__Leave_d__6* stack1_2__;
    Celeste_OuiCredits* stack1_3__;
    Celeste_OuiCredits* stack2_1__;
    Celeste_OuiCredits* stack3_1__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_OuiCredits__Leave_d__6* stack4_0__;
} Celeste_OuiCredits__Leave_d__6_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiCredits__Leave_d__6_MoveNext(Celeste_OuiCredits__Leave_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    untyped_ptr stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiCredits__Leave_d__6_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0097;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string3824__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    Celeste_Overworld_SetNormalMusic(frame__.stack0_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    stack1_0__ = 1;
    frame__.stack0_5__->ShowConfirmUI = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p_5__2 = stack1_1__;
    goto IL_00b6;
IL_0050:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = frame__.stack1_3__->onScreen;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->offScreen;
    frame__.stack3_1__ = frame__.local1__;
    stack3_2__ = frame__.stack3_1__->onScreen;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    frame__.stack3_3__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__2;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack0_2__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0097:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_p_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p_5__2 = stack1_1__;
IL_00b6:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_p_5__2;
    stack1_1__ = 1.0f;
    if (stack0_6__ < stack1_1__) goto IL_0050;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiCredits.<Leave>d__6.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiCredits__Leave_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiCredits__Leave_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiCredits__Leave_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiCredits__Leave_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiCredits__Leave_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiCredits__Leave_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiCredits.<Leave>d__6.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiCredits__Leave_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiCredits__Leave_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiCredits__Leave_d__6_System_Collections_IEnumerator_Reset(Celeste_OuiCredits__Leave_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiCredits__Leave_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiCredits.<Leave>d__6.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiCredits__Leave_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiCredits__Leave_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiCredits__Leave_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiCredits__Leave_d__6_System_Collections_IEnumerator_get_Current(Celeste_OuiCredits__Leave_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiCredits__Leave_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiCredits__Leave_d__6_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiCredits__Leave_d__6, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiCredits__Leave_d__6_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiCredits__Leave_d__6_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiCredits__Leave_d__6, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiCredits__Leave_d__6_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiCredits__Leave_d__6_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiCredits__Leave_d__6_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiCredits__Leave_d__6_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiCredits__Leave_d__6, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiCredits__Leave_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiCredits__Leave_d__6, "Celeste.OuiCredits+<Leave>d__6", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiCredits__Leave_d__6), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiCredits__Leave_d__6, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiCredits__Leave_d__6, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiCredits__Leave_d__6, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiCredits__Leave_d__6, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiCredits__Leave_d__6, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
