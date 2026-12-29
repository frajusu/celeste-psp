// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiOptions

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiOptions

extern float* Celeste_OuiOptions_onScreenX_HANDLER__(void);
/* private const */ #define Celeste_OuiOptions_onScreenX_REF__ (Celeste_OuiOptions_onScreenX_HANDLER__())

extern float* Celeste_OuiOptions_offScreenX_HANDLER__(void);
/* private const */ #define Celeste_OuiOptions_offScreenX_REF__ (Celeste_OuiOptions_offScreenX_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiOptions

extern /* private */ void Celeste_OuiOptions_ReloadMenu(Celeste_OuiOptions* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_OuiOptions_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_OuiOptions_onScreenX = 0.0f;
static float Celeste_OuiOptions_offScreenX = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_OuiOptions__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_OuiOptions_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_OuiOptions_onScreenX_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiOptions_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiOptions__TryIntialize__();
    }
    return &Celeste_OuiOptions_onScreenX;
}

float* Celeste_OuiOptions_offScreenX_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiOptions_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiOptions__TryIntialize__();
    }
    return &Celeste_OuiOptions_offScreenX;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiOptions

///////////////////////////////////////
// [3] Virtual: Celeste.OuiOptions.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiOptions_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiOptions* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_OuiOptions_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiOptions_Added__Monocle_Scene(Celeste_OuiOptions* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiOptions_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiOptions.ReloadMenu()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiOptions_ReloadMenu_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiOptions* stack0_2__;
    Celeste_TextMenu* stack0_3__;
    Monocle_Scene* stack0_4__;
    Celeste_OuiOptions* stack1_0__;
    Celeste_TextMenu* stack1_1__;
} Celeste_OuiOptions_ReloadMenu_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiOptions_ReloadMenu(Celeste_OuiOptions* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiOptions_ReloadMenu_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    position = stack0_0__;
    stack0_1__ = -1;
    num = stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->menu;
    if (frame__.stack0_3__ == NULL) goto IL_0039;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->menu;
    stack0_0__ = frame__.stack0_3__->Position;
    position = stack0_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->menu;
    stack0_1__ = frame__.stack0_3__->Selection;
    num = stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->menu;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_1__);
IL_0039:
    frame__.stack0_2__ = this__;
    stack1_2__ = 0;
    stack2_0__ = NULL;
    frame__.stack1_1__ = Celeste_MenuOptions_Create__System_Boolean_FMOD_Studio_EventInstance((bool)stack1_2__, (FMOD_Studio_EventInstance*)stack2_0__);
    frame__.stack0_2__->menu = frame__.stack1_1__;
    stack0_1__ = num;
    stack1_2__ = 0;
    if (stack0_1__ < stack1_2__) goto IL_0062;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->menu;
    stack1_2__ = num;
    frame__.stack0_3__->Selection = stack1_2__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->menu;
    stack1_3__ = position;
    frame__.stack0_3__->Position = stack1_3__;
IL_0062:
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->menu;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiOptions.Enter(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiOptions_Enter__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiOptions__Enter_d__8* stack0_1__;
    Celeste_OuiOptions__Enter_d__8* stack1_0__;
    Celeste_OuiOptions* stack2_0__;
} Celeste_OuiOptions_Enter__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiOptions_Enter__Celeste_Oui(Celeste_OuiOptions* this__, Celeste_Oui* from)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiOptions_Enter__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiOptions__Enter_d__8);
    Celeste_OuiOptions__Enter_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiOptions__Enter_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiOptions.Leave(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiOptions_Leave__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiOptions__Leave_d__9* stack0_1__;
    Celeste_OuiOptions__Leave_d__9* stack1_0__;
    Celeste_OuiOptions* stack2_0__;
} Celeste_OuiOptions_Leave__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiOptions_Leave__Celeste_Oui(Celeste_OuiOptions* this__, Celeste_Oui* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiOptions_Leave__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiOptions__Leave_d__9);
    Celeste_OuiOptions__Leave_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiOptions__Leave_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiOptions.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiOptions_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiOptions* stack0_0__;
    Celeste_TextMenu* stack0_1__;
    Monocle_VirtualButton* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Celeste_Overworld* stack0_6__;
    Celeste_OuiMainMenu* stack0_7__;
    Celeste_Settings* stack1_0__;
    System_String* stack1_1__;
} Celeste_OuiOptions_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiOptions_Update(Celeste_OuiOptions* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiOptions_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->menu;
    if (frame__.stack0_1__ == NULL) goto IL_0040;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->menu;
    stack0_2__ = frame__.stack0_1__->Focused;
    if (stack0_2__ == false) goto IL_0040;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Oui_get_Selected((Celeste_Oui*)frame__.stack0_0__);
    if (stack0_2__ == false) goto IL_0040;
    frame__.stack0_3__ = *Celeste_Input_MenuCancel_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_2__ == false) goto IL_0040;
    frame__.stack0_4__ = Scan_string3310__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_7__ = Celeste_Overworld_Goto_OuiMainMenu_(frame__.stack0_6__);
IL_0040:
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Oui_get_Selected((Celeste_Oui*)frame__.stack0_0__);
    if (stack0_2__ == false) goto IL_0075;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->currentLanguage;
    frame__.stack1_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_1__ = frame__.stack1_0__->Language;
    stack0_2__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_4__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0075;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_1__ = frame__.stack1_0__->Language;
    frame__.stack0_0__->currentLanguage = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_OuiOptions_ReloadMenu(frame__.stack0_0__);
IL_0075:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiOptions.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiOptions_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiOptions* stack0_0__;
    Celeste_OuiOptions* stack5_0__;
} Celeste_OuiOptions_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiOptions_Render(Celeste_OuiOptions* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiOptions_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->alpha;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0040;
    stack0_1__ = -10.0f;
    stack1_0__ = -10.0f;
    stack2_0__ = 1940.0f;
    stack3_0__ = 1100.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->alpha;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    stack5_1__ = 0.4f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
IL_0040:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiOptions..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiOptions__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiOptions* stack0_0__;
} Celeste_OuiOptions__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiOptions__ctor(Celeste_OuiOptions* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiOptions__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Oui__ctor((Celeste_Oui*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiOptions_VTABLE_DECL__ Celeste_OuiOptions_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_OuiOptions_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_OuiOptions_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_OuiOptions_Update,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiOptions_Enter__Celeste_Oui,
    (bool (*)(void*, Celeste_Overworld*, Celeste_Overworld_StartMode))Celeste_Oui_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiOptions_Leave__Celeste_Oui,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_OuiOptions_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiOptions, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_OuiOptions_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiOptions, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiOptions, "Celeste.OuiOptions", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiOptions), Celeste_Oui, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiOptions, menu)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiOptions, startLanguage)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiOptions, currentLanguage)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiOptions, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiOptions, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiOptions

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiOptions.<Enter>d__8

extern /* public sealed */ void Celeste_OuiOptions__Enter_d__8__ctor__System_Int32(Celeste_OuiOptions__Enter_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiOptions__Enter_d__8_System_IDisposable_Dispose(Celeste_OuiOptions__Enter_d__8* this__);
extern /* private sealed */ System_Object* Celeste_OuiOptions__Enter_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiOptions__Enter_d__8* this__);
extern /* private sealed */ void Celeste_OuiOptions__Enter_d__8_System_Collections_IEnumerator_Reset(Celeste_OuiOptions__Enter_d__8* this__);
extern /* private sealed */ System_Object* Celeste_OuiOptions__Enter_d__8_System_Collections_IEnumerator_get_Current(Celeste_OuiOptions__Enter_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiOptions.<Enter>d__8

///////////////////////////////////////
// [3] Celeste.OuiOptions.<Enter>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiOptions__Enter_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiOptions__Enter_d__8* stack0_0__;
} Celeste_OuiOptions__Enter_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiOptions__Enter_d__8__ctor__System_Int32(Celeste_OuiOptions__Enter_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiOptions__Enter_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiOptions.<Enter>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiOptions__Enter_d__8_System_IDisposable_Dispose(Celeste_OuiOptions__Enter_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiOptions.<Enter>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiOptions__Enter_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiOptions* local1__;
    Celeste_TextMenu* textMenu;
    System_String* local4__;
    Celeste_OuiOptions__Enter_d__8* stack0_0__;
    Celeste_OuiOptions* stack0_2__;
    Celeste_TextMenu* stack0_3__;
    Celeste_OuiOptions* stack1_2__;
    System_String* stack1_3__;
    Celeste_OuiOptions__Enter_d__8* stack1_5__;
    Monocle_Ease_Easer* stack1_6__;
    Celeste_Settings* stack2_0__;
    System_String* stack2_1__;
    Celeste_OuiOptions__Enter_d__8* stack2_3__;
    System_String* stack3_0__;
    Monocle_Ease_Easer* stack3_2__;
    Celeste_OuiOptions__Enter_d__8* stack4_0__;
} Celeste_OuiOptions__Enter_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiOptions__Enter_d__8_MoveNext(Celeste_OuiOptions__Enter_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    bool visible = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    int32_t stack1_0__;
    bool stack1_1__;
    float stack1_4__;
    untyped_ptr stack1_7__;
    float stack2_2__;
    float stack3_1__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiOptions__Enter_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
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
    if (stack0_1__ == stack1_0__) goto IL_00bf;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_OuiOptions_ReloadMenu(frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->menu;
    frame__.textMenu = frame__.stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    visible = (bool)stack1_0__;
    stack1_0__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_3__ = frame__.textMenu;
    stack1_1__ = visible;
    frame__.stack0_3__->Visible = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->menu;
    stack1_0__ = 0;
    frame__.stack0_3__->Focused = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_1__ = frame__.stack2_0__->Language;
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.local4__ = frame__.stack3_0__;
    frame__.stack1_2__->startLanguage = frame__.stack2_1__;
    frame__.stack1_3__ = frame__.local4__;
    frame__.stack0_2__->currentLanguage = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_p_5__2 = stack1_4__;
    goto IL_00de;
IL_0072:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->menu;
    stack1_4__ = 2880.0f;
    stack2_2__ = -1920.0f;
    frame__.stack3_2__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__2;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_2__, stack4_1__);
    stack2_2__ = stack2_2__ * stack3_1__;
    stack1_4__ = stack1_4__ + stack2_2__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_3__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->_p_5__2;
    stack1_4__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_6__, stack2_2__);
    frame__.stack0_2__->alpha = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00bf:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->_p_5__2;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 4.0f;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack1_4__ = stack1_4__ + stack2_2__;
    frame__.stack0_0__->_p_5__2 = stack1_4__;
IL_00de:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_p_5__2;
    stack1_4__ = 1.0f;
    if (stack0_4__ < stack1_4__) goto IL_0072;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->menu;
    stack1_0__ = 1;
    frame__.stack0_3__->Focused = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiOptions.<Enter>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiOptions__Enter_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiOptions__Enter_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiOptions__Enter_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiOptions__Enter_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiOptions__Enter_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiOptions__Enter_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiOptions.<Enter>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiOptions__Enter_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiOptions__Enter_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiOptions__Enter_d__8_System_Collections_IEnumerator_Reset(Celeste_OuiOptions__Enter_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiOptions__Enter_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiOptions.<Enter>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiOptions__Enter_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiOptions__Enter_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiOptions__Enter_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiOptions__Enter_d__8_System_Collections_IEnumerator_get_Current(Celeste_OuiOptions__Enter_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiOptions__Enter_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiOptions__Enter_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiOptions__Enter_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiOptions__Enter_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiOptions__Enter_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiOptions__Enter_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiOptions__Enter_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiOptions__Enter_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiOptions__Enter_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiOptions__Enter_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiOptions__Enter_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiOptions__Enter_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiOptions__Enter_d__8, "Celeste.OuiOptions+<Enter>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiOptions__Enter_d__8), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiOptions__Enter_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiOptions__Enter_d__8, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiOptions__Enter_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiOptions__Enter_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiOptions__Enter_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiOptions

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiOptions.<Leave>d__9

extern /* public sealed */ void Celeste_OuiOptions__Leave_d__9__ctor__System_Int32(Celeste_OuiOptions__Leave_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiOptions__Leave_d__9_System_IDisposable_Dispose(Celeste_OuiOptions__Leave_d__9* this__);
extern /* private sealed */ System_Object* Celeste_OuiOptions__Leave_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiOptions__Leave_d__9* this__);
extern /* private sealed */ void Celeste_OuiOptions__Leave_d__9_System_Collections_IEnumerator_Reset(Celeste_OuiOptions__Leave_d__9* this__);
extern /* private sealed */ System_Object* Celeste_OuiOptions__Leave_d__9_System_Collections_IEnumerator_get_Current(Celeste_OuiOptions__Leave_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiOptions.<Leave>d__9

///////////////////////////////////////
// [3] Celeste.OuiOptions.<Leave>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiOptions__Leave_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiOptions__Leave_d__9* stack0_0__;
} Celeste_OuiOptions__Leave_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiOptions__Leave_d__9__ctor__System_Int32(Celeste_OuiOptions__Leave_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiOptions__Leave_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiOptions.<Leave>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiOptions__Leave_d__9_System_IDisposable_Dispose(Celeste_OuiOptions__Leave_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiOptions.<Leave>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiOptions__Leave_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiOptions* local1__;
    Celeste_TextMenu* textMenu;
    Celeste_OuiOptions__Leave_d__9* stack0_0__;
    Celeste_OuiOptions* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_TextMenu* stack0_5__;
    Celeste_Overworld* stack0_8__;
    Celeste_OuiOptions__Leave_d__9* stack1_2__;
    Celeste_Settings* stack1_3__;
    System_String* stack1_4__;
    Monocle_Ease_Easer* stack2_1__;
    Monocle_Ease_Easer* stack3_1__;
    Celeste_OuiOptions__Leave_d__9* stack3_2__;
    Celeste_OuiOptions__Leave_d__9* stack4_0__;
} Celeste_OuiOptions__Leave_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiOptions__Leave_d__9_MoveNext(Celeste_OuiOptions__Leave_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    bool visible = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_6__;
    float stack0_7__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_5__;
    bool stack1_6__;
    float stack2_0__;
    float stack3_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiOptions__Leave_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_005d;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00cb;
    if ((uint32_t)stack0_1__ == 3u) goto IL_012d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string3824__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->menu;
    stack1_0__ = 0;
    frame__.stack0_5__->Focused = (bool)stack1_0__;
    stack0_1__ = 0;
    stack1_0__ = 1;
    Celeste_UserIO_SaveHandler__System_Boolean_System_Boolean((bool)stack0_1__, (bool)stack1_0__);
    goto IL_0064;
IL_004d:
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0064:
    stack0_6__ = Celeste_UserIO_get_Saving();
    if (stack0_6__ != false) goto IL_004d;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p_5__2 = stack1_1__;
    goto IL_00ea;
IL_0078:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->menu;
    stack1_1__ = 960.0f;
    stack2_0__ = 1920.0f;
    frame__.stack3_1__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__2;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_1__);
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_5__, stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 1.0f;
    frame__.stack2_1__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->_p_5__2;
    stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_1__, stack3_0__);
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_2__->alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00cb:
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
IL_00ea:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_p_5__2;
    stack1_1__ = 1.0f;
    if (stack0_7__ < stack1_1__) goto IL_0078;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->startLanguage;
    frame__.stack1_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_4__ = frame__.stack1_3__->Language;
    stack0_6__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_3__, frame__.stack1_4__);
    if (stack0_6__ == false) goto IL_0134;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    stack1_0__ = 1;
    Celeste_Overworld_ReloadMenus__Celeste_Overworld_StartMode(frame__.stack0_8__, (Celeste_Overworld_StartMode)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_012d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0134:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->menu;
    frame__.textMenu = frame__.stack0_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    visible = (bool)stack1_0__;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_5__ = frame__.textMenu;
    stack1_6__ = visible;
    frame__.stack0_5__->Visible = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->menu;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = NULL;
    frame__.stack0_2__->menu = (Celeste_TextMenu*)stack1_5__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiOptions.<Leave>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiOptions__Leave_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiOptions__Leave_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiOptions__Leave_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiOptions__Leave_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiOptions__Leave_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiOptions__Leave_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiOptions.<Leave>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiOptions__Leave_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiOptions__Leave_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiOptions__Leave_d__9_System_Collections_IEnumerator_Reset(Celeste_OuiOptions__Leave_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiOptions__Leave_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiOptions.<Leave>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiOptions__Leave_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiOptions__Leave_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiOptions__Leave_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiOptions__Leave_d__9_System_Collections_IEnumerator_get_Current(Celeste_OuiOptions__Leave_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiOptions__Leave_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiOptions__Leave_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiOptions__Leave_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiOptions__Leave_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiOptions__Leave_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiOptions__Leave_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiOptions__Leave_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiOptions__Leave_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiOptions__Leave_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiOptions__Leave_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiOptions__Leave_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiOptions__Leave_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiOptions__Leave_d__9, "Celeste.OuiOptions+<Leave>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiOptions__Leave_d__9), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiOptions__Leave_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiOptions__Leave_d__9, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiOptions__Leave_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiOptions__Leave_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiOptions__Leave_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
