// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TextMenu

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TextMenu.Item

///////////////////////////////////////
// [3] Celeste.TextMenu.Item.get_Hoverable()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Item_get_Hoverable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Item* stack0_0__;
} Celeste_TextMenu_Item_get_Hoverable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TextMenu_Item_get_Hoverable(Celeste_TextMenu_Item* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Item_get_Hoverable_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Selectable;
    if (stack0_1__ == false) goto IL_001a;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ == false) goto IL_001a;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Disabled;
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_001a:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.Item.get_Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Item_get_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_TextMenu_Item_get_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_Item_get_Width(Celeste_TextMenu_Item* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Item_get_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5543__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.Item.Enter(System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Item_Enter__System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Item* stack0_0__;
    System_Action* stack1_0__;
} Celeste_TextMenu_Item_Enter__System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TextMenu_Item* Celeste_TextMenu_Item_Enter__System_Action(Celeste_TextMenu_Item* this__, System_Action* onEnter)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Item_Enter__System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = onEnter;
    frame__.stack0_0__->OnEnter = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.Item.Leave(System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Item_Leave__System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Item* stack0_0__;
    System_Action* stack1_0__;
} Celeste_TextMenu_Item_Leave__System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TextMenu_Item* Celeste_TextMenu_Item_Leave__System_Action(Celeste_TextMenu_Item* this__, System_Action* onLeave)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Item_Leave__System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = onLeave;
    frame__.stack0_0__->OnLeave = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.Item.Pressed(System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Item_Pressed__System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Item* stack0_0__;
    System_Action* stack1_0__;
} Celeste_TextMenu_Item_Pressed__System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TextMenu_Item* Celeste_TextMenu_Item_Pressed__System_Action(Celeste_TextMenu_Item* this__, System_Action* onPressed)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Item_Pressed__System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = onPressed;
    frame__.stack0_0__->OnPressed = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.Item.AltPressed(System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Item_AltPressed__System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Item* stack0_0__;
    System_Action* stack1_0__;
} Celeste_TextMenu_Item_AltPressed__System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TextMenu_Item* Celeste_TextMenu_Item_AltPressed__System_Action(Celeste_TextMenu_Item* this__, System_Action* onPressed)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Item_AltPressed__System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = onPressed;
    frame__.stack0_0__->OnAltPressed = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Item.ConfirmPressed()

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Item_ConfirmPressed(Celeste_TextMenu_Item* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Item.LeftPressed()

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Item_LeftPressed(Celeste_TextMenu_Item* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Item.RightPressed()

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Item_RightPressed(Celeste_TextMenu_Item* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Item.Added()

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Item_Added(Celeste_TextMenu_Item* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Item.Update()

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Item_Update(Celeste_TextMenu_Item* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Item.LeftWidth()

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_Item_LeftWidth(Celeste_TextMenu_Item* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Item.RightWidth()

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_Item_RightWidth(Celeste_TextMenu_Item* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Item.Height()

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_Item_Height(Celeste_TextMenu_Item* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Item.Render(Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Item_Render__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_TextMenu_Item* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.TextMenu.Item..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Item__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Item* stack0_0__;
} Celeste_TextMenu_Item__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Item__ctor(Celeste_TextMenu_Item* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Item__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->IncludeWidthInMeasurement = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TextMenu_Item_VTABLE_DECL__ Celeste_TextMenu_Item_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_TextMenu_Item_Added,
    (void (*)(void*))Celeste_TextMenu_Item_ConfirmPressed,
    (float (*)(void*))Celeste_TextMenu_Item_Height,
    (void (*)(void*))Celeste_TextMenu_Item_LeftPressed,
    (float (*)(void*))Celeste_TextMenu_Item_LeftWidth,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, bool))Celeste_TextMenu_Item_Render__Microsoft_Xna_Framework_Vector2_System_Boolean,
    (void (*)(void*))Celeste_TextMenu_Item_RightPressed,
    (float (*)(void*))Celeste_TextMenu_Item_RightWidth,
    (void (*)(void*))Celeste_TextMenu_Item_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TextMenu_Item, "Celeste.TextMenu+Item", IL2C_TYPE_REFERENCE, sizeof(Celeste_TextMenu_Item), System_Object, 8, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_Item, Container)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_Item, SelectWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_Item, ValueWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_Item, OnEnter)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_Item, OnLeave)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_Item, OnPressed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_Item, OnAltPressed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_Item, OnUpdate)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TextMenu

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TextMenu.InnerContentMode

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TextMenu_InnerContentMode, "Celeste.TextMenu+InnerContentMode", IL2C_TYPE_INTEGER, sizeof(Celeste_TextMenu_InnerContentMode), System_Enum, 0, 0)
    (uintptr_t)2,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"OneColumn",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"TwoColumn",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TextMenu

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TextMenu

extern /* private */ void Celeste_TextMenu_set_Width__System_Single(Celeste_TextMenu* this__, float value);
extern /* private */ void Celeste_TextMenu_set_Height__System_Single(Celeste_TextMenu* this__, float value);
extern /* private */ void Celeste_TextMenu_set_LeftColumnWidth__System_Single(Celeste_TextMenu* this__, float value);
extern /* private */ void Celeste_TextMenu_set_RightColumnWidth__System_Single(Celeste_TextMenu* this__, float value);
extern /* private */ System_Collections_IEnumerator* Celeste_TextMenu_CloseAndRunRoutine__System_Collections_IEnumerator_System_Action(Celeste_TextMenu* this__, System_Collections_IEnumerator* routine, System_Action* onClose);
static void Celeste_TextMenu__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_TextMenu_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Color Celeste_TextMenu_HighlightColorA = { };
static Microsoft_Xna_Framework_Color Celeste_TextMenu_HighlightColorB = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_TextMenu__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_TextMenu_TYPE_INITIALIZER_INFORMATION__, NULL, Celeste_TextMenu__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Color* Celeste_TextMenu_HighlightColorA_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TextMenu_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TextMenu__TryIntialize__();
    }
    return &Celeste_TextMenu_HighlightColorA;
}

Microsoft_Xna_Framework_Color* Celeste_TextMenu_HighlightColorB_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TextMenu_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TextMenu__TryIntialize__();
    }
    return &Celeste_TextMenu_HighlightColorB;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TextMenu

///////////////////////////////////////
// [3] Celeste.TextMenu.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
    System_Collections_Generic_List_TextMenu_Item_* stack0_1__;
    Celeste_TextMenu_Item* stack0_4__;
    Celeste_TextMenu* stack1_1__;
} Celeste_TextMenu_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TextMenu_Item* Celeste_TextMenu_get_Current(Celeste_TextMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    untyped_ptr stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    stack0_2__ = System_Collections_Generic_List_TextMenu_Item__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_0017;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Selection;
    stack1_0__ = 0;
    if (stack0_2__ >= stack1_0__) goto IL_0019;
IL_0017:
    stack0_3__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_TextMenu_Item*)stack0_3__);
IL_0019:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Selection;
    frame__.stack0_4__ = System_Collections_Generic_List_TextMenu_Item__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.set_Current(Celeste.TextMenu.Item)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_set_Current__Celeste_TextMenu_Item_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
    Celeste_TextMenu* stack1_0__;
    System_Collections_Generic_List_TextMenu_Item_* stack1_1__;
    Celeste_TextMenu_Item* stack2_0__;
} Celeste_TextMenu_set_Current__Celeste_TextMenu_Item_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_set_Current__Celeste_TextMenu_Item(Celeste_TextMenu* this__, Celeste_TextMenu_Item* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_set_Current__Celeste_TextMenu_Item_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->items;
    frame__.stack2_0__ = value;
    stack1_2__ = System_Collections_Generic_List_TextMenu_Item__IndexOf__Celeste_TextMenu_Item(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_0__->Selection = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.get_Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_get_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
} Celeste_TextMenu_get_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_get_Width(Celeste_TextMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_get_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Width_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.set_Width(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_set_Width__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
} Celeste_TextMenu_set_Width__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_set_Width__System_Single(Celeste_TextMenu* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_set_Width__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Width_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.get_Height()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_get_Height_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
} Celeste_TextMenu_get_Height_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_get_Height(Celeste_TextMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_get_Height_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Height_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.set_Height(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_set_Height__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
} Celeste_TextMenu_set_Height__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_set_Height__System_Single(Celeste_TextMenu* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_set_Height__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Height_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.get_LeftColumnWidth()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_get_LeftColumnWidth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
} Celeste_TextMenu_get_LeftColumnWidth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_get_LeftColumnWidth(Celeste_TextMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_get_LeftColumnWidth_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_LeftColumnWidth_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.set_LeftColumnWidth(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_set_LeftColumnWidth__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
} Celeste_TextMenu_set_LeftColumnWidth__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_set_LeftColumnWidth__System_Single(Celeste_TextMenu* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_set_LeftColumnWidth__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_LeftColumnWidth_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.get_RightColumnWidth()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_get_RightColumnWidth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
} Celeste_TextMenu_get_RightColumnWidth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_get_RightColumnWidth(Celeste_TextMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_get_RightColumnWidth_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_RightColumnWidth_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.set_RightColumnWidth(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_set_RightColumnWidth__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
} Celeste_TextMenu_set_RightColumnWidth__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_set_RightColumnWidth__System_Single(Celeste_TextMenu* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_set_RightColumnWidth__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_RightColumnWidth_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.get_ScrollableMinSize()

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_get_ScrollableMinSize(Celeste_TextMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Monocle_Engine_get_Height();
    stack1_0__ = 300;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack0_1__ = (float)stack0_0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.get_FirstPossibleSelection()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_get_FirstPossibleSelection_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_1__;
    System_Collections_Generic_List_TextMenu_Item_* stack0_2__;
    Celeste_TextMenu_Item* stack0_3__;
    Celeste_TextMenu* stack1_0__;
    System_Collections_Generic_List_TextMenu_Item_* stack1_1__;
} Celeste_TextMenu_get_FirstPossibleSelection_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_TextMenu_get_FirstPossibleSelection(Celeste_TextMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_4__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_get_FirstPossibleSelection_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_002b;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->items;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_TextMenu_Item__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    if (frame__.stack0_3__ == NULL) goto IL_0027;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->items;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_TextMenu_Item__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    stack0_4__ = Celeste_TextMenu_Item_get_Hoverable(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_0027;
    stack0_0__ = i;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_0027:
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    i = stack0_0__;
IL_002b:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->items;
    stack1_2__ = System_Collections_Generic_List_TextMenu_Item__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0004;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.get_LastPossibleSelection()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_get_LastPossibleSelection_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
    System_Collections_Generic_List_TextMenu_Item_* stack0_1__;
    Celeste_TextMenu_Item* stack0_3__;
} Celeste_TextMenu_get_LastPossibleSelection_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_TextMenu_get_LastPossibleSelection(Celeste_TextMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_get_LastPossibleSelection_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    stack0_2__ = System_Collections_Generic_List_TextMenu_Item__get_Count(frame__.stack0_1__);
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ - stack1_0__;
    num = stack0_2__;
    goto IL_0037;
IL_0010:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    stack1_0__ = num;
    frame__.stack0_3__ = System_Collections_Generic_List_TextMenu_Item__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    if (frame__.stack0_3__ == NULL) goto IL_0033;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    stack1_0__ = num;
    frame__.stack0_3__ = System_Collections_Generic_List_TextMenu_Item__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_4__ = Celeste_TextMenu_Item_get_Hoverable(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_0033;
    stack0_2__ = num;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0033:
    stack0_2__ = num;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ - stack1_0__;
    num = stack0_2__;
IL_0037:
    stack0_2__ = num;
    stack1_0__ = 0;
    if (stack0_2__ >= stack1_0__) goto IL_0010;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.get_ScrollTargetY()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_get_ScrollTargetY_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack1_1__;
    Celeste_TextMenu* stack2_0__;
    Celeste_TextMenu_Item* stack2_3__;
} Celeste_TextMenu_get_ScrollTargetY_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_get_ScrollTargetY(Celeste_TextMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float min = 0.0f;
    float max = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_1__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_get_ScrollTargetY_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Monocle_Engine_get_Height();
    stack1_0__ = 150;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack0_1__ = (float)stack0_0__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_TextMenu_get_Height(frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Justify;
    stack2_2__ = stack2_1__->Y;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack0_1__ = stack0_1__ - stack1_2__;
    min = stack0_1__;
    stack0_1__ = 150.0f;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_TextMenu_get_Height(frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Justify;
    stack2_2__ = stack2_1__->Y;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack0_1__ = stack0_1__ + stack1_2__;
    max = stack0_1__;
    stack0_0__ = Monocle_Engine_get_Height();
    stack1_0__ = 2;
    stack0_0__ = stack0_0__ / stack1_0__;
    stack0_1__ = (float)stack0_0__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_TextMenu_get_Height(frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Justify;
    stack2_2__ = stack2_1__->Y;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack0_1__ = stack0_1__ + stack1_2__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = Celeste_TextMenu_get_Current(frame__.stack2_0__);
    stack1_2__ = Celeste_TextMenu_GetYOffsetOf__Celeste_TextMenu_Item(frame__.stack1_1__, frame__.stack2_3__);
    stack0_1__ = stack0_1__ - stack1_2__;
    stack1_2__ = min;
    stack2_2__ = max;
    stack0_1__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack0_1__, stack1_2__, stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
    System_Collections_Generic_List_TextMenu_Item_* stack1_1__;
    Monocle_BitTag* stack1_4__;
    Monocle_BitTag* stack2_0__;
} Celeste_TextMenu__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu__ctor(Celeste_TextMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Focused = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_TextMenu_Item_);
    System_Collections_Generic_List_TextMenu_Item___ctor(frame__.stack1_1__);
    frame__.stack0_0__->items = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->Selection = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 4.0f;
    frame__.stack0_0__->ItemSpacing = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->Alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->HighlightColor = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->AutoScroll = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_Tags_PauseUpdate_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_4__);
    frame__.stack2_0__ = *Celeste_Tags_HUD_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_0__ = stack1_0__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = Monocle_Engine_get_Width();
    stack1_2__ = (float)stack1_0__;
    stack2_1__ = Monocle_Engine_get_Height();
    stack2_2__ = (float)stack2_1__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_2__, stack2_2__);
    stack2_2__ = 2.0f;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_2__);
    frame__.stack0_0__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.5f;
    stack2_2__ = 0.5f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_2__, stack2_2__);
    frame__.stack0_0__->Justify = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_TextMenu* stack1_1__;
} Celeste_TextMenu_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Added__Monocle_Scene(Celeste_TextMenu* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->AutoScroll;
    if (stack0_1__ == false) goto IL_003f;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_TextMenu_get_Height(frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_TextMenu_get_ScrollableMinSize(frame__.stack1_1__);
    if (!(stack0_2__ > stack1_2__)) goto IL_002f;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->Position;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_TextMenu_get_ScrollTargetY(frame__.stack1_1__);
    stack0_3__->Y = stack1_2__;
    il2c_return_unlink(&frame__);
IL_002f:
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->Position;
    stack1_2__ = 540.0f;
    stack0_3__->Y = stack1_2__;
IL_003f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.Add(Celeste.TextMenu.Item)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Add__Celeste_TextMenu_Item_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* local0__;
    Celeste_TextMenu* stack0_0__;
    System_Collections_Generic_List_TextMenu_Item_* stack0_1__;
    Celeste_TextMenu_Item* stack0_2__;
    Monocle_Wiggler* stack0_3__;
    Celeste_TextMenu_Item* stack1_0__;
    Celeste_TextMenu* stack1_1__;
    Monocle_Wiggler* stack1_2__;
    Monocle_Wiggler* stack2_1__;
    Monocle_Wiggler* stack3_1__;
} Celeste_TextMenu_Add__Celeste_TextMenu_Item_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TextMenu* Celeste_TextMenu_Add__Celeste_TextMenu_Item(Celeste_TextMenu* this__, Celeste_TextMenu_Item* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    bool stack1_3__;
    int32_t stack1_4__;
    float stack2_0__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_2__;
    untyped_ptr stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Add__Celeste_TextMenu_Item_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    frame__.stack1_0__ = item;
    System_Collections_Generic_List_TextMenu_Item__Add__Celeste_TextMenu_Item(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_2__ = item;
    frame__.stack1_1__ = this__;
    frame__.stack0_2__->Container = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = item;
    stack2_0__ = 0.25f;
    stack3_0__ = 3.0f;
    stack4_0__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_1__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_0__, stack3_0__, (System_Action_Single_*)stack4_0__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_0__->ValueWiggler = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = item;
    stack2_0__ = 0.25f;
    stack3_0__ = 3.0f;
    stack4_0__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_1__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_0__, stack3_0__, (System_Action_Single_*)stack4_0__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_0__->SelectWiggler = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_2__ = item;
    frame__.stack0_3__ = frame__.stack0_2__->ValueWiggler;
    frame__.stack1_0__ = item;
    frame__.stack1_2__ = frame__.stack1_0__->SelectWiggler;
    stack2_2__ = 1;
    stack3_2__ = stack2_2__;
    local1__ = (bool)stack3_2__;
    frame__.stack1_2__->UseRawDeltaTime = (bool)stack2_2__;
    stack1_3__ = local1__;
    frame__.stack0_3__->UseRawDeltaTime = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Selection;
    stack1_4__ = -1;
    if (stack0_4__ != stack1_4__) goto IL_007e;
    frame__.stack0_0__ = this__;
    Celeste_TextMenu_FirstSelection(frame__.stack0_0__);
IL_007e:
    frame__.stack0_0__ = this__;
    Celeste_TextMenu_RecalculateSize(frame__.stack0_0__);
    frame__.stack0_2__ = item;
    frame__.stack0_2__->vptr0__->Added(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_TextMenu_Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Clear(Celeste_TextMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Clear_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5542__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.IndexOf(Celeste.TextMenu.Item)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_IndexOf__Celeste_TextMenu_Item_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
    System_Collections_Generic_List_TextMenu_Item_* stack0_1__;
    Celeste_TextMenu_Item* stack1_0__;
} Celeste_TextMenu_IndexOf__Celeste_TextMenu_Item_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_TextMenu_IndexOf__Celeste_TextMenu_Item(Celeste_TextMenu* this__, Celeste_TextMenu_Item* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_IndexOf__Celeste_TextMenu_Item_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    frame__.stack1_0__ = item;
    stack0_2__ = System_Collections_Generic_List_TextMenu_Item__IndexOf__Celeste_TextMenu_Item(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.FirstSelection()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_FirstSelection_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
} Celeste_TextMenu_FirstSelection_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_FirstSelection(Celeste_TextMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_FirstSelection_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->Selection = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Celeste_TextMenu_MoveSelection__System_Int32_System_Boolean(frame__.stack0_0__, stack1_0__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.MoveSelection(System.Int32,System.Boolean)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_TextMenu_MoveSelection__System_Int32_System_Boolean_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_MoveSelection__System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_1__;
    System_Collections_Generic_List_TextMenu_Item_* stack0_2__;
    Celeste_TextMenu_Item* stack0_6__;
    System_Action* stack0_7__;
    System_String* stack0_8__;
    FMOD_Studio_EventInstance* stack0_9__;
    Monocle_Wiggler* stack0_10__;
    Celeste_TextMenu* stack1_1__;
    System_Collections_Generic_List_TextMenu_Item_* stack1_2__;
    Celeste_TextMenu* stack3_0__;
    System_Collections_Generic_List_TextMenu_Item_* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_TextMenu_Item__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_TextMenu_Item__Enumerator* stack0_3___value_ptr__;
} Celeste_TextMenu_MoveSelection__System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_MoveSelection__System_Int32_System_Boolean(Celeste_TextMenu* this__, int32_t direction, bool wiggle)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t selection = 0;
    volatile int32_t num = 0;
    volatile bool flag = false;
    volatile System_Collections_Generic_List_TextMenu_Item__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    System_Collections_Generic_List_TextMenu_Item__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_TextMenu_Item__Enumerator* stack0_4__;
    bool stack0_5__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_MoveSelection__System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 11, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_TextMenu_Item__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_TextMenu_Item__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = direction;
    local4__ = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->Selection;
    selection = stack0_0__;
    stack0_0__ = local4__;
    stack0_0__ = System_Math_Sign__System_Int32(stack0_0__);
    local4__ = stack0_0__;
    stack0_0__ = 0;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->items;
    stack0_3__ = System_Collections_Generic_List_TextMenu_Item__GetEnumerator(frame__.stack0_2__);
    local3__ = stack0_3__;
    il2c_try(nest0, Celeste_TextMenu_MoveSelection__System_Int32_System_Boolean_ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0023:
        stack0_4__ = &local3__;
        frame__.stack0_6__ = System_Collections_Generic_List_TextMenu_Item__Enumerator_get_Current(stack0_4__);
        stack0_5__ = Celeste_TextMenu_Item_get_Hoverable(frame__.stack0_6__);
        if (stack0_5__ == false) goto IL_0035;
        stack0_0__ = num;
        stack1_0__ = 1;
        stack0_0__ = stack0_0__ + stack1_0__;
        num = stack0_0__;
    IL_0035:
        stack0_4__ = &local3__;
        stack0_5__ = System_Collections_Generic_List_TextMenu_Item__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0023;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local3__;
        System_Collections_Generic_List_TextMenu_Item__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    stack0_0__ = num;
    stack1_0__ = 2;
    stack0_0__ = (int32_t)stack0_0__ > (int32_t)stack1_0__;
    flag = (bool)stack0_0__;
IL_0053:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Selection;
    stack2_0__ = local4__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_1__->Selection = stack1_0__;
    stack0_5__ = flag;
    if (stack0_5__ == false) goto IL_009f;
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->Selection;
    stack1_0__ = 0;
    if (stack0_0__ >= stack1_0__) goto IL_0083;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->items;
    stack1_0__ = System_Collections_Generic_List_TextMenu_Item__get_Count(frame__.stack1_2__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_1__->Selection = stack1_0__;
    goto IL_00de;
IL_0083:
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->Selection;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->items;
    stack1_0__ = System_Collections_Generic_List_TextMenu_Item__get_Count(frame__.stack1_2__);
    if (stack0_0__ < stack1_0__) goto IL_00de;
    frame__.stack0_1__ = this__;
    stack1_0__ = 0;
    frame__.stack0_1__->Selection = stack1_0__;
    goto IL_00de;
IL_009f:
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->Selection;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_00bd;
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->Selection;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->items;
    stack1_0__ = System_Collections_Generic_List_TextMenu_Item__get_Count(frame__.stack1_2__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    if (stack0_0__ <= stack1_0__) goto IL_00de;
IL_00bd:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Selection;
    stack2_0__ = 0;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->items;
    stack3_2__ = System_Collections_Generic_List_TextMenu_Item__get_Count(frame__.stack3_1__);
    stack4_0__ = 1;
    stack3_2__ = stack3_2__ - stack4_0__;
    stack1_0__ = Monocle_Calc_Clamp__System_Int32_System_Int32_System_Int32(stack1_0__, stack2_0__, stack3_2__);
    frame__.stack0_1__->Selection = stack1_0__;
    goto IL_00ee;
IL_00de:
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = Celeste_TextMenu_get_Current(frame__.stack0_1__);
    stack0_5__ = Celeste_TextMenu_Item_get_Hoverable(frame__.stack0_6__);
    if (stack0_5__ == false) goto IL_0053;
IL_00ee:
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = Celeste_TextMenu_get_Current(frame__.stack0_1__);
    stack0_5__ = Celeste_TextMenu_Item_get_Hoverable(frame__.stack0_6__);
    if (stack0_5__ != false) goto IL_0102;
    frame__.stack0_1__ = this__;
    stack1_0__ = selection;
    frame__.stack0_1__->Selection = stack1_0__;
IL_0102:
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->Selection;
    stack1_0__ = selection;
    if (stack0_0__ == stack1_0__) goto IL_019b;
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = Celeste_TextMenu_get_Current(frame__.stack0_1__);
    if (frame__.stack0_6__ == NULL) goto IL_019b;
    stack0_0__ = selection;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0154;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->items;
    stack1_0__ = selection;
    frame__.stack0_6__ = System_Collections_Generic_List_TextMenu_Item__get_Item__System_Int32(frame__.stack0_2__, stack1_0__);
    if (frame__.stack0_6__ == NULL) goto IL_0154;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->items;
    stack1_0__ = selection;
    frame__.stack0_6__ = System_Collections_Generic_List_TextMenu_Item__get_Item__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_7__ = frame__.stack0_6__->OnLeave;
    if (frame__.stack0_7__ == NULL) goto IL_0154;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->items;
    stack1_0__ = selection;
    frame__.stack0_6__ = System_Collections_Generic_List_TextMenu_Item__get_Item__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_7__ = frame__.stack0_6__->OnLeave;
    System_Action_Invoke(frame__.stack0_7__);
IL_0154:
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = Celeste_TextMenu_get_Current(frame__.stack0_1__);
    frame__.stack0_7__ = frame__.stack0_6__->OnEnter;
    if (frame__.stack0_7__ == NULL) goto IL_0171;
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = Celeste_TextMenu_get_Current(frame__.stack0_1__);
    frame__.stack0_7__ = frame__.stack0_6__->OnEnter;
    System_Action_Invoke(frame__.stack0_7__);
IL_0171:
    stack0_5__ = wiggle;
    if (stack0_5__ == false) goto IL_019b;
    stack0_0__ = local4__;
    stack1_0__ = 0;
    if (stack0_0__ > stack1_0__) goto IL_0180;
    frame__.stack0_8__ = Scan_string3535__;
    goto IL_0185;
IL_0180:
    frame__.stack0_8__ = Scan_string3536__;
IL_0185:
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_8__);
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = Celeste_TextMenu_get_Current(frame__.stack0_1__);
    frame__.stack0_10__ = frame__.stack0_6__->SelectWiggler;
    Monocle_Wiggler_Start(frame__.stack0_10__);
IL_019b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.RecalculateSize()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_TextMenu_RecalculateSize_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_TextMenu_RecalculateSize_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_TextMenu_RecalculateSize_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_RecalculateSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Item* item;
    Celeste_TextMenu_Item* item2;
    Celeste_TextMenu_Item* item3;
    Celeste_TextMenu* stack0_0__;
    System_Collections_Generic_List_TextMenu_Item_* stack0_2__;
    Celeste_TextMenu_Item* stack0_6__;
    Celeste_TextMenu* stack1_1__;
    Celeste_TextMenu_Item* stack2_1__;
    Celeste_TextMenu* stack2_2__;
    Celeste_TextMenu* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_TextMenu_Item__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_TextMenu_Item__Enumerator* stack0_3___value_ptr__;
} Celeste_TextMenu_RecalculateSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_RecalculateSize(Celeste_TextMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float num2 = 0.0f;
    volatile float leftColumnWidth = 0.0f;
    volatile float local2__ = 0.0f;
    volatile System_Collections_Generic_List_TextMenu_Item__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    System_Collections_Generic_List_TextMenu_Item__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_TextMenu_Item__Enumerator* stack0_4__;
    bool stack0_5__;
    float stack1_0__;
    float stack2_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_RecalculateSize_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_TextMenu_Item__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_TextMenu_Item__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    stack2_0__ = stack1_0__;
    local2__ = stack2_0__;
    Celeste_TextMenu_set_Height__System_Single(frame__.stack0_0__, stack1_0__);
    stack0_1__ = local2__;
    num2 = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = num2;
    stack2_0__ = stack1_0__;
    local2__ = stack2_0__;
    Celeste_TextMenu_set_RightColumnWidth__System_Single(frame__.stack0_0__, stack1_0__);
    stack0_1__ = local2__;
    leftColumnWidth = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = leftColumnWidth;
    Celeste_TextMenu_set_LeftColumnWidth__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->items;
    stack0_3__ = System_Collections_Generic_List_TextMenu_Item__GetEnumerator(frame__.stack0_2__);
    local3__ = stack0_3__;
    il2c_try(nest0, Celeste_TextMenu_RecalculateSize_ExceptionFilter0__)
    {
        goto IL_0059;
    IL_002f:
        stack0_4__ = &local3__;
        frame__.stack0_6__ = System_Collections_Generic_List_TextMenu_Item__Enumerator_get_Current(stack0_4__);
        frame__.item = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.item;
        stack0_5__ = frame__.stack0_6__->IncludeWidthInMeasurement;
        if (stack0_5__ == false) goto IL_0059;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = this__;
        stack1_0__ = Celeste_TextMenu_get_LeftColumnWidth(frame__.stack1_1__);
        frame__.stack2_1__ = frame__.item;
        stack2_0__ = frame__.stack2_1__->vptr0__->LeftWidth(frame__.stack2_1__);
        stack1_0__ = System_Math_Max__System_Single_System_Single(stack1_0__, stack2_0__);
        Celeste_TextMenu_set_LeftColumnWidth__System_Single(frame__.stack0_0__, stack1_0__);
    IL_0059:
        stack0_4__ = &local3__;
        stack0_5__ = System_Collections_Generic_List_TextMenu_Item__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_002f;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local3__;
        System_Collections_Generic_List_TextMenu_Item__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0072);
    }
    il2c_end_try(nest0);
IL_0072:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->items;
    stack0_3__ = System_Collections_Generic_List_TextMenu_Item__GetEnumerator(frame__.stack0_2__);
    local3__ = stack0_3__;
    il2c_try(nest0, Celeste_TextMenu_RecalculateSize_ExceptionFilter1__)
    {
        goto IL_00aa;
    IL_0080:
        stack0_4__ = &local3__;
        frame__.stack0_6__ = System_Collections_Generic_List_TextMenu_Item__Enumerator_get_Current(stack0_4__);
        frame__.item2 = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.item2;
        stack0_5__ = frame__.stack0_6__->IncludeWidthInMeasurement;
        if (stack0_5__ == false) goto IL_00aa;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = this__;
        stack1_0__ = Celeste_TextMenu_get_RightColumnWidth(frame__.stack1_1__);
        frame__.stack2_1__ = frame__.item2;
        stack2_0__ = frame__.stack2_1__->vptr0__->RightWidth(frame__.stack2_1__);
        stack1_0__ = System_Math_Max__System_Single_System_Single(stack1_0__, stack2_0__);
        Celeste_TextMenu_set_RightColumnWidth__System_Single(frame__.stack0_0__, stack1_0__);
    IL_00aa:
        stack0_4__ = &local3__;
        stack0_5__ = System_Collections_Generic_List_TextMenu_Item__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0080;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local3__;
        System_Collections_Generic_List_TextMenu_Item__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_00c3);
    }
    il2c_end_try(nest0);
IL_00c3:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->items;
    stack0_3__ = System_Collections_Generic_List_TextMenu_Item__GetEnumerator(frame__.stack0_2__);
    local3__ = stack0_3__;
    il2c_try(nest0, Celeste_TextMenu_RecalculateSize_ExceptionFilter2__)
    {
        goto IL_00fe;
    IL_00d1:
        stack0_4__ = &local3__;
        frame__.stack0_6__ = System_Collections_Generic_List_TextMenu_Item__Enumerator_get_Current(stack0_4__);
        frame__.item3 = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.item3;
        stack0_5__ = frame__.stack0_6__->Visible;
        if (stack0_5__ == false) goto IL_00fe;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = this__;
        stack1_0__ = Celeste_TextMenu_get_Height(frame__.stack1_1__);
        frame__.stack2_1__ = frame__.item3;
        stack2_0__ = frame__.stack2_1__->vptr0__->Height(frame__.stack2_1__);
        frame__.stack3_0__ = this__;
        stack3_1__ = frame__.stack3_0__->ItemSpacing;
        stack2_0__ = stack2_0__ + stack3_1__;
        stack1_0__ = stack1_0__ + stack2_0__;
        Celeste_TextMenu_set_Height__System_Single(frame__.stack0_0__, stack1_0__);
    IL_00fe:
        stack0_4__ = &local3__;
        stack0_5__ = System_Collections_Generic_List_TextMenu_Item__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_00d1;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local3__;
        System_Collections_Generic_List_TextMenu_Item__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_0117);
    }
    il2c_end_try(nest0);
IL_0117:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Celeste_TextMenu_get_Height(frame__.stack1_1__);
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->ItemSpacing;
    stack1_0__ = stack1_0__ - stack2_0__;
    Celeste_TextMenu_set_Height__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->MinWidth;
    frame__.stack2_2__ = this__;
    stack2_0__ = Celeste_TextMenu_get_LeftColumnWidth(frame__.stack2_2__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Celeste_TextMenu_get_RightColumnWidth(frame__.stack3_0__);
    stack2_0__ = stack2_0__ + stack3_1__;
    stack1_0__ = System_Math_Max__System_Single_System_Single(stack1_0__, stack2_0__);
    Celeste_TextMenu_set_Width__System_Single(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.GetYOffsetOf(Celeste.TextMenu.Item)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_TextMenu_GetYOffsetOf__Celeste_TextMenu_Item_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_GetYOffsetOf__Celeste_TextMenu_Item_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Item* item2;
    Celeste_TextMenu_Item* stack0_0__;
    Celeste_TextMenu* stack0_3__;
    System_Collections_Generic_List_TextMenu_Item_* stack0_4__;
    Celeste_TextMenu_Item* stack1_0__;
    Celeste_TextMenu* stack1_2__;
    Celeste_TextMenu* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_TextMenu_Item__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_TextMenu_Item__Enumerator* stack0_5___value_ptr__;
} Celeste_TextMenu_GetYOffsetOf__Celeste_TextMenu_Item_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_GetYOffsetOf__Celeste_TextMenu_Item(Celeste_TextMenu* this__, Celeste_TextMenu_Item* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float num = 0.0f;
    volatile System_Collections_Generic_List_TextMenu_Item__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    System_Collections_Generic_List_TextMenu_Item__Enumerator* stack0_2__;
    System_Collections_Generic_List_TextMenu_Item__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    bool stack0_6__;
    float stack1_1__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_GetYOffsetOf__Celeste_TextMenu_Item_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_TextMenu_Item__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_TextMenu_Item__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = item;
    if (frame__.stack0_0__ != NULL) goto IL_0009;
    stack0_1__ = 0.0f;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0009:
    stack0_1__ = 0.0f;
    num = stack0_1__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->items;
    stack0_5__ = System_Collections_Generic_List_TextMenu_Item__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_5__;
    il2c_try(nest0, Celeste_TextMenu_GetYOffsetOf__Celeste_TextMenu_Item_ExceptionFilter0__)
    {
        goto IL_0043;
    IL_001d:
        stack0_2__ = &local1__;
        frame__.stack0_0__ = System_Collections_Generic_List_TextMenu_Item__Enumerator_get_Current(stack0_2__);
        frame__.item2 = frame__.stack0_0__;
        frame__.stack0_0__ = item;
        stack0_6__ = frame__.stack0_0__->Visible;
        if (stack0_6__ == false) goto IL_003d;
        stack0_1__ = num;
        frame__.stack1_0__ = frame__.item2;
        stack1_1__ = frame__.stack1_0__->vptr0__->Height(frame__.stack1_0__);
        frame__.stack2_0__ = this__;
        stack2_1__ = frame__.stack2_0__->ItemSpacing;
        stack1_1__ = stack1_1__ + stack2_1__;
        stack0_1__ = stack0_1__ + stack1_1__;
        num = stack0_1__;
    IL_003d:
        frame__.stack0_0__ = frame__.item2;
        frame__.stack1_0__ = item;
        if (frame__.stack0_0__ != frame__.stack1_0__) goto IL_0043;
        il2c_leave(nest0, 0);
    IL_0043:
        stack0_2__ = &local1__;
        stack0_6__ = System_Collections_Generic_List_TextMenu_Item__Enumerator_MoveNext(stack0_2__);
        if (stack0_6__ != false) goto IL_001d;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local1__;
        System_Collections_Generic_List_TextMenu_Item__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_005c);
    }
    il2c_end_try(nest0);
IL_005c:
    stack0_1__ = num;
    frame__.stack1_0__ = item;
    stack1_1__ = frame__.stack1_0__->vptr0__->Height(frame__.stack1_0__);
    stack2_1__ = 0.5f;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ - stack1_1__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->ItemSpacing;
    stack0_1__ = stack0_1__ - stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.Close()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Close_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
    Celeste_TextMenu_Item* stack0_1__;
    System_Action* stack0_2__;
} Celeste_TextMenu_Close_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Close(Celeste_TextMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Close_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_TextMenu_get_Current(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_TextMenu_get_Current(frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->OnLeave;
    if (frame__.stack0_2__ == NULL) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_TextMenu_get_Current(frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->OnLeave;
    System_Action_Invoke(frame__.stack0_2__);
IL_0025:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->OnClose;
    if (frame__.stack0_2__ == NULL) goto IL_0038;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->OnClose;
    System_Action_Invoke(frame__.stack0_2__);
IL_0038:
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.CloseAndRun(System.Collections.IEnumerator,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_CloseAndRun__System_Collections_IEnumerator_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
    Celeste_TextMenu* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
    System_Collections_IEnumerator* stack2_0__;
    System_Action* stack3_0__;
} Celeste_TextMenu_CloseAndRun__System_Collections_IEnumerator_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_CloseAndRun__System_Collections_IEnumerator_System_Action(Celeste_TextMenu* this__, System_Collections_IEnumerator* routine, System_Action* onClose)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_CloseAndRun__System_Collections_IEnumerator_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Focused = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = routine;
    frame__.stack3_0__ = onClose;
    frame__.stack1_2__ = Celeste_TextMenu_CloseAndRunRoutine__System_Collections_IEnumerator_System_Action(frame__.stack1_1__, frame__.stack2_0__, frame__.stack3_0__);
    stack2_1__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.CloseAndRunRoutine(System.Collections.IEnumerator,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_CloseAndRunRoutine__System_Collections_IEnumerator_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu__CloseAndRunRoutine_d__65* stack0_1__;
    Celeste_TextMenu__CloseAndRunRoutine_d__65* stack1_0__;
    Celeste_TextMenu* stack2_0__;
    System_Collections_IEnumerator* stack2_1__;
    System_Action* stack2_2__;
} Celeste_TextMenu_CloseAndRunRoutine__System_Collections_IEnumerator_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_TextMenu_CloseAndRunRoutine__System_Collections_IEnumerator_System_Action(Celeste_TextMenu* this__, System_Collections_IEnumerator* routine, System_Action* onClose)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_CloseAndRunRoutine__System_Collections_IEnumerator_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_TextMenu__CloseAndRunRoutine_d__65);
    Celeste_TextMenu__CloseAndRunRoutine_d__65__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = routine;
    frame__.stack1_0__->routine = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_2__ = onClose;
    frame__.stack1_0__->onClose = frame__.stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_TextMenu__CloseAndRunRoutine_d__65, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_TextMenu_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Item* item;
    Celeste_TextMenu* stack0_0__;
    System_Action* stack0_1__;
    Monocle_VirtualButton* stack0_3__;
    System_Collections_Generic_List_TextMenu_Item_* stack0_6__;
    Celeste_TextMenu_Item* stack0_8__;
    Celeste_Settings* stack0_9__;
    Monocle_Scene* stack0_10__;
    Celeste_TextMenu* stack1_0__;
    Celeste_TextMenu* stack2_1__;
    Celeste_TextMenu* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_TextMenu_Item__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_TextMenu_Item__Enumerator* stack0_7___value_ptr__;
} Celeste_TextMenu_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Update(Celeste_TextMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_TextMenu_Item__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_4__;
    System_Collections_Generic_List_TextMenu_Item__Enumerator* stack0_5__;
    System_Collections_Generic_List_TextMenu_Item__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    Microsoft_Xna_Framework_Color stack0_11__;
    float stack0_12__;
    Microsoft_Xna_Framework_Vector2* stack0_13__;
    float* stack0_14__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    float stack1_3__;
    float* stack1_4__;
    int32_t stack2_0__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack3_1__;
    float stack3_2__;
    double stack4_0__;
    float stack4_1__;
    float stack5_0__;
    double stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 11, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_TextMenu_Item__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_TextMenu_Item__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnUpdate;
    if (frame__.stack0_1__ == NULL) goto IL_0019;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnUpdate;
    System_Action_Invoke(frame__.stack0_1__);
IL_0019:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Focused;
    if (stack0_2__ == false) goto IL_019c;
    frame__.stack0_3__ = *Celeste_Input_MenuDown_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_2__ == false) goto IL_0054;
    frame__.stack0_3__ = *Celeste_Input_MenuDown_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Repeating(frame__.stack0_3__);
    if (stack0_2__ == false) goto IL_004a;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Selection;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_TextMenu_get_LastPossibleSelection(frame__.stack1_0__);
    if (stack0_4__ == stack1_1__) goto IL_0082;
IL_004a:
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    stack2_0__ = 1;
    Celeste_TextMenu_MoveSelection__System_Int32_System_Boolean(frame__.stack0_0__, stack1_1__, (bool)stack2_0__);
    goto IL_0082;
IL_0054:
    frame__.stack0_3__ = *Celeste_Input_MenuUp_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_2__ == false) goto IL_0082;
    frame__.stack0_3__ = *Celeste_Input_MenuUp_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Repeating(frame__.stack0_3__);
    if (stack0_2__ == false) goto IL_007a;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Selection;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_TextMenu_get_FirstPossibleSelection(frame__.stack1_0__);
    if (stack0_4__ == stack1_1__) goto IL_0082;
IL_007a:
    frame__.stack0_0__ = this__;
    stack1_1__ = -1;
    stack2_0__ = 1;
    Celeste_TextMenu_MoveSelection__System_Int32_System_Boolean(frame__.stack0_0__, stack1_1__, (bool)stack2_0__);
IL_0082:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_TextMenu_get_Current(frame__.stack0_0__);
    if (frame__.stack0_8__ == NULL) goto IL_0118;
    frame__.stack0_3__ = *Celeste_Input_MenuLeft_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_2__ == false) goto IL_00a4;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_TextMenu_get_Current(frame__.stack0_0__);
    frame__.stack0_8__->vptr0__->LeftPressed(frame__.stack0_8__);
IL_00a4:
    frame__.stack0_3__ = *Celeste_Input_MenuRight_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_2__ == false) goto IL_00bb;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_TextMenu_get_Current(frame__.stack0_0__);
    frame__.stack0_8__->vptr0__->RightPressed(frame__.stack0_8__);
IL_00bb:
    frame__.stack0_3__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_2__ == false) goto IL_00ef;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_TextMenu_get_Current(frame__.stack0_0__);
    frame__.stack0_8__->vptr0__->ConfirmPressed(frame__.stack0_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_TextMenu_get_Current(frame__.stack0_0__);
    frame__.stack0_1__ = frame__.stack0_8__->OnPressed;
    if (frame__.stack0_1__ == NULL) goto IL_00ef;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_TextMenu_get_Current(frame__.stack0_0__);
    frame__.stack0_1__ = frame__.stack0_8__->OnPressed;
    System_Action_Invoke(frame__.stack0_1__);
IL_00ef:
    frame__.stack0_3__ = *Celeste_Input_MenuJournal_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_2__ == false) goto IL_0118;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_TextMenu_get_Current(frame__.stack0_0__);
    frame__.stack0_1__ = frame__.stack0_8__->OnAltPressed;
    if (frame__.stack0_1__ == NULL) goto IL_0118;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_TextMenu_get_Current(frame__.stack0_0__);
    frame__.stack0_1__ = frame__.stack0_8__->OnAltPressed;
    System_Action_Invoke(frame__.stack0_1__);
IL_0118:
    frame__.stack0_3__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_2__ != false) goto IL_019c;
    frame__.stack0_3__ = *Celeste_Input_MenuCancel_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_2__ == false) goto IL_0148;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnCancel;
    if (frame__.stack0_1__ == NULL) goto IL_0148;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnCancel;
    System_Action_Invoke(frame__.stack0_1__);
    goto IL_019c;
IL_0148:
    frame__.stack0_3__ = *Celeste_Input_ESC_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_2__ == false) goto IL_0173;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnESC;
    if (frame__.stack0_1__ == NULL) goto IL_0173;
    frame__.stack0_3__ = *Celeste_Input_ESC_REF__;
    Monocle_VirtualButton_ConsumeBuffer(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnESC;
    System_Action_Invoke(frame__.stack0_1__);
    goto IL_019c;
IL_0173:
    frame__.stack0_3__ = *Celeste_Input_Pause_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_2__ == false) goto IL_019c;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnPause;
    if (frame__.stack0_1__ == NULL) goto IL_019c;
    frame__.stack0_3__ = *Celeste_Input_Pause_REF__;
    Monocle_VirtualButton_ConsumeBuffer(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnPause;
    System_Action_Invoke(frame__.stack0_1__);
IL_019c:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->items;
    stack0_7__ = System_Collections_Generic_List_TextMenu_Item__GetEnumerator(frame__.stack0_6__);
    local0__ = stack0_7__;
    il2c_try(nest0, Celeste_TextMenu_Update_ExceptionFilter0__)
    {
        goto IL_01cb;
    IL_01aa:
        stack0_5__ = &local0__;
        frame__.stack0_8__ = System_Collections_Generic_List_TextMenu_Item__Enumerator_get_Current(stack0_5__);
        frame__.item = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.item;
        frame__.stack0_1__ = frame__.stack0_8__->OnUpdate;
        if (frame__.stack0_1__ == NULL) goto IL_01c5;
        frame__.stack0_8__ = frame__.item;
        frame__.stack0_1__ = frame__.stack0_8__->OnUpdate;
        System_Action_Invoke(frame__.stack0_1__);
    IL_01c5:
        frame__.stack0_8__ = frame__.item;
        frame__.stack0_8__->vptr0__->Update(frame__.stack0_8__);
    IL_01cb:
        stack0_5__ = &local0__;
        stack0_2__ = System_Collections_Generic_List_TextMenu_Item__Enumerator_MoveNext(stack0_5__);
        if (stack0_2__ != false) goto IL_01aa;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_TextMenu_Item__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01e4);
    }
    il2c_end_try(nest0);
IL_01e4:
    frame__.stack0_9__ = *Celeste_Settings_Instance_REF__;
    stack0_2__ = frame__.stack0_9__->DisableFlashes;
    if (stack0_2__ == false) goto IL_01fd;
    frame__.stack0_0__ = this__;
    stack1_2__ = *Celeste_TextMenu_HighlightColorA_REF__;
    frame__.stack0_0__->HighlightColor = stack1_2__;
    goto IL_0238;
IL_01fd:
    frame__.stack0_10__ = Monocle_Engine_get_Scene();
    stack1_3__ = 0.1f;
    stack0_2__ = Monocle_Scene_OnRawInterval__System_Single(frame__.stack0_10__, stack1_3__);
    if (stack0_2__ == false) goto IL_0238;
    frame__.stack0_0__ = this__;
    stack0_11__ = frame__.stack0_0__->HighlightColor;
    stack1_2__ = *Celeste_TextMenu_HighlightColorA_REF__;
    stack0_2__ = Microsoft_Xna_Framework_Color_op_Equality__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(stack0_11__, stack1_2__);
    if (stack0_2__ == false) goto IL_022d;
    frame__.stack0_0__ = this__;
    stack1_2__ = *Celeste_TextMenu_HighlightColorB_REF__;
    frame__.stack0_0__->HighlightColor = stack1_2__;
    goto IL_0238;
IL_022d:
    frame__.stack0_0__ = this__;
    stack1_2__ = *Celeste_TextMenu_HighlightColorA_REF__;
    frame__.stack0_0__->HighlightColor = stack1_2__;
IL_0238:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->AutoScroll;
    if (stack0_2__ == false) goto IL_029c;
    frame__.stack0_0__ = this__;
    stack0_12__ = Celeste_TextMenu_get_Height(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_3__ = Celeste_TextMenu_get_ScrollableMinSize(frame__.stack1_0__);
    if (!(stack0_12__ > stack1_3__)) goto IL_028c;
    frame__.stack0_0__ = this__;
    stack0_13__ = &frame__.stack0_0__->Position;
    stack0_14__ = &stack0_13__->Y;
    stack1_4__ = stack0_14__;
    stack1_3__ = *stack1_4__;
    frame__.stack2_1__ = this__;
    stack2_2__ = Celeste_TextMenu_get_ScrollTargetY(frame__.stack2_1__);
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->Position;
    stack3_2__ = stack3_1__->Y;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack3_2__ = 1.0f;
    stack4_0__ = 0.009999999776482582;
    stack5_0__ = Monocle_Engine_get_RawDeltaTime();
    stack5_1__ = (double)stack5_0__;
    stack4_0__ = System_Math_Pow__System_Double_System_Double(stack4_0__, stack5_1__);
    stack4_1__ = (float)stack4_0__;
    stack3_2__ = stack3_2__ - stack4_1__;
    stack2_2__ = stack2_2__ * stack3_2__;
    stack1_3__ = stack1_3__ + stack2_2__;
    *stack0_14__ = stack1_3__;
    il2c_return_unlink(&frame__);
IL_028c:
    frame__.stack0_0__ = this__;
    stack0_13__ = &frame__.stack0_0__->Position;
    stack1_3__ = 540.0f;
    stack0_13__->Y = stack1_3__;
IL_029c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_TextMenu_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_TextMenu_Render_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Item* item;
    Celeste_TextMenu_Item* item2;
    Celeste_TextMenu* stack0_0__;
    System_Collections_Generic_List_TextMenu_Item_* stack0_3__;
    Celeste_TextMenu_Item* stack0_7__;
    Celeste_TextMenu* stack1_0__;
    Celeste_TextMenu* stack2_0__;
    Celeste_TextMenu_Item* stack2_4__;
    Celeste_TextMenu* stack3_0__;
    Celeste_TextMenu_Item* stack3_2__;
    Celeste_TextMenu_Item* stack4_1__;
    Monocle_Wiggler* stack4_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_TextMenu_Item__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_TextMenu_Item__Enumerator* stack0_4___value_ptr__;
} Celeste_TextMenu_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

/* Port (PSP) perf: TextMenu.Render used to call RecalculateSize() every frame, which
 * re-measures every item label and every slider/option value string through the managed
 * PixelFont (thousands of dictionary lookups per frame: 68 ms per render on real hardware for
 * the options menu). Only recompute when the item list or the visibility flags change. */
static int cel_menu_layout_changed_(Celeste_TextMenu* m)
{
    static Celeste_TextMenu* sM[2];
    static void* sItems[2];
    static int sN[2] = { -1, -1 };
    static unsigned int sVis[2];
    void* items = NULL;
    int n = 0, slot = 0, i;
    unsigned int vis = 0;
    if (m->items != NULL) { items = m->items->_items; n = m->items->_size; }
    if (items != NULL) {
        Celeste_TextMenu_Item** arr = (Celeste_TextMenu_Item**)il2c_array_item0ptr__(m->items->_items);
        for (i = 0; i < n && i < 64; i++) {
            Celeste_TextMenu_Item* it = arr[i];
            if (it != NULL && it->Visible) vis |= (1u << i);
        }
    }
    if (sM[0] != m) {
        slot = 1;
        if (sM[1] != m) {
            if (sM[0] == NULL) slot = 0;
            else if (sM[1] == NULL) slot = 1;
            else slot = 0;
        }
    }
    if (sM[slot] == m && sItems[slot] == items && sN[slot] == n && sVis[slot] == vis) return 0;
    sM[slot] = m; sItems[slot] = items; sN[slot] = n; sVis[slot] = vis;
    return 1;
}


static void cel_textmenu_render_orig(Celeste_TextMenu* this__);
extern int snprintf(char *s, unsigned int n, const char *f, ...);
/* Port (PSP) diag: time of TextMenu.Render (removed for final). */
extern uint64_t mgrt_plat_time_us(void);
extern int mgrt_plat_log_enabled(void);
extern void mgrt_plat_log(const char *text);
static uint64_t g_tm_dbg_us, g_tm_dbg_max;
static int g_tm_dbg_calls, g_tm_dbg_items;
void Celeste_TextMenu_Render(Celeste_TextMenu* this__)
{
    uint64_t t0 = mgrt_plat_time_us();
    int items = (this__ != NULL && this__->items != NULL) ? (int)this__->items->_size : 0;
    cel_textmenu_render_orig(this__);
    {
        uint64_t dt = mgrt_plat_time_us() - t0;
        g_tm_dbg_us += dt; if (dt > g_tm_dbg_max) g_tm_dbg_max = dt;
        g_tm_dbg_calls++; g_tm_dbg_items += items;
        if (g_tm_dbg_calls >= 60) {
            if (mgrt_plat_log_enabled()) {
                char b[160];
                snprintf(b, sizeof(b), "mgrt: textmenu calls=%d items=%d avg=%llu max=%llu us\n", g_tm_dbg_calls, g_tm_dbg_items,
                         (unsigned long long)(g_tm_dbg_us / (uint64_t)g_tm_dbg_calls), (unsigned long long)g_tm_dbg_max);
                mgrt_plat_log(b);
            }
            g_tm_dbg_us = g_tm_dbg_max = 0; g_tm_dbg_calls = g_tm_dbg_items = 0;
        }
    }
}
static void cel_textmenu_render_orig(Celeste_TextMenu* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile Microsoft_Xna_Framework_Vector2 val2;
    memset((void*)&val2, 0x00, sizeof val2);
    volatile bool flag = false;
    volatile System_Collections_Generic_List_TextMenu_Item__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile float num = 0.0f;
    volatile float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    int32_t stack0_2__;
    System_Collections_Generic_List_TextMenu_Item__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_TextMenu_Item__Enumerator* stack0_5__;
    bool stack0_6__;
    float stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    float* stack0_10__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float* stack1_2__;
    float stack1_3__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    bool stack2_3__;
    int32_t stack2_5__;
    float stack3_1__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_TextMenu_Item__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_TextMenu_Item__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    if (cel_menu_layout_changed_(this__)) Celeste_TextMenu_RecalculateSize(this__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Justify;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_TextMenu_get_Width(frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Celeste_TextMenu_get_Height(frame__.stack3_0__);
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    val = stack0_1__;
    stack0_1__ = val;
    val2 = stack0_1__;
    stack0_2__ = 0;
    flag = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->items;
    stack0_4__ = System_Collections_Generic_List_TextMenu_Item__GetEnumerator(frame__.stack0_3__);
    local3__ = stack0_4__;
    il2c_try(nest0, Celeste_TextMenu_Render_ExceptionFilter0__)
    {
        goto IL_00c6;
    IL_0043:
        stack0_5__ = &local3__;
        frame__.stack0_7__ = System_Collections_Generic_List_TextMenu_Item__Enumerator_get_Current(stack0_5__);
        frame__.item = frame__.stack0_7__;
        frame__.stack0_7__ = frame__.item;
        stack0_6__ = frame__.stack0_7__->Visible;
        if (stack0_6__ == false) goto IL_00c6;
        frame__.stack0_7__ = frame__.item;
        stack0_8__ = frame__.stack0_7__->vptr0__->Height(frame__.stack0_7__);
        num = stack0_8__;
        frame__.stack0_7__ = frame__.item;
        stack0_6__ = frame__.stack0_7__->AboveAll;
        if (stack0_6__ != false) goto IL_00b0;
        frame__.stack0_7__ = frame__.item;
        stack1_1__ = val2;
        stack2_1__ = 0.0f;
        stack3_1__ = num;
        stack4_0__ = 0.5f;
        stack3_1__ = stack3_1__ * stack4_0__;
        frame__.stack4_1__ = frame__.item;
        frame__.stack4_2__ = frame__.stack4_1__->SelectWiggler;
        stack4_0__ = Monocle_Wiggler_get_Value(frame__.stack4_2__);
        stack5_0__ = 8.0f;
        stack4_0__ = stack4_0__ * stack5_0__;
        stack3_1__ = stack3_1__ + stack4_0__;
        memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
        stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
        frame__.stack2_0__ = this__;
        stack2_3__ = frame__.stack2_0__->Focused;
        if (stack2_3__ == false) goto IL_00a8;
        frame__.stack2_0__ = this__;
        frame__.stack2_4__ = Celeste_TextMenu_get_Current(frame__.stack2_0__);
        frame__.stack3_2__ = frame__.item;
        stack2_5__ = (intptr_t)frame__.stack2_4__ == (intptr_t)frame__.stack3_2__;
        goto IL_00a9;
    IL_00a8:
        stack2_5__ = 0;
    IL_00a9:
        frame__.stack0_7__->vptr0__->Render__Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack0_7__, stack1_1__, (bool)stack2_5__);
        goto IL_00b2;
    IL_00b0:
        stack0_2__ = 1;
        flag = (bool)stack0_2__;
    IL_00b2:
        stack0_9__ = &val2;
        stack0_10__ = &stack0_9__->Y;
        stack1_2__ = stack0_10__;
        stack1_3__ = *stack1_2__;
        stack2_1__ = num;
        frame__.stack3_0__ = this__;
        stack3_1__ = frame__.stack3_0__->ItemSpacing;
        stack2_1__ = stack2_1__ + stack3_1__;
        stack1_3__ = stack1_3__ + stack2_1__;
        *stack0_10__ = stack1_3__;
    IL_00c6:
        stack0_5__ = &local3__;
        stack0_6__ = System_Collections_Generic_List_TextMenu_Item__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0043;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local3__;
        System_Collections_Generic_List_TextMenu_Item__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00e2);
    }
    il2c_end_try(nest0);
IL_00e2:
    stack0_6__ = flag;
    if (stack0_6__ != false) goto IL_00e6;
    il2c_return_unlink(&frame__);
IL_00e6:
    stack0_1__ = val;
    val2 = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->items;
    stack0_4__ = System_Collections_Generic_List_TextMenu_Item__GetEnumerator(frame__.stack0_3__);
    local3__ = stack0_4__;
    il2c_try(nest0, Celeste_TextMenu_Render_ExceptionFilter1__)
    {
        goto IL_0178;
    IL_00f9:
        stack0_5__ = &local3__;
        frame__.stack0_7__ = System_Collections_Generic_List_TextMenu_Item__Enumerator_get_Current(stack0_5__);
        frame__.item2 = frame__.stack0_7__;
        frame__.stack0_7__ = frame__.item2;
        stack0_6__ = frame__.stack0_7__->Visible;
        if (stack0_6__ == false) goto IL_0178;
        frame__.stack0_7__ = frame__.item2;
        stack0_8__ = frame__.stack0_7__->vptr0__->Height(frame__.stack0_7__);
        num2 = stack0_8__;
        frame__.stack0_7__ = frame__.item2;
        stack0_6__ = frame__.stack0_7__->AboveAll;
        if (stack0_6__ == false) goto IL_0164;
        frame__.stack0_7__ = frame__.item2;
        stack1_1__ = val2;
        stack2_1__ = 0.0f;
        stack3_1__ = num2;
        stack4_0__ = 0.5f;
        stack3_1__ = stack3_1__ * stack4_0__;
        frame__.stack4_1__ = frame__.item2;
        frame__.stack4_2__ = frame__.stack4_1__->SelectWiggler;
        stack4_0__ = Monocle_Wiggler_get_Value(frame__.stack4_2__);
        stack5_0__ = 8.0f;
        stack4_0__ = stack4_0__ * stack5_0__;
        stack3_1__ = stack3_1__ + stack4_0__;
        memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
        stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
        frame__.stack2_0__ = this__;
        stack2_3__ = frame__.stack2_0__->Focused;
        if (stack2_3__ == false) goto IL_015e;
        frame__.stack2_0__ = this__;
        frame__.stack2_4__ = Celeste_TextMenu_get_Current(frame__.stack2_0__);
        frame__.stack3_2__ = frame__.item2;
        stack2_5__ = (intptr_t)frame__.stack2_4__ == (intptr_t)frame__.stack3_2__;
        goto IL_015f;
    IL_015e:
        stack2_5__ = 0;
    IL_015f:
        frame__.stack0_7__->vptr0__->Render__Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack0_7__, stack1_1__, (bool)stack2_5__);
    IL_0164:
        stack0_9__ = &val2;
        stack0_10__ = &stack0_9__->Y;
        stack1_2__ = stack0_10__;
        stack1_3__ = *stack1_2__;
        stack2_1__ = num2;
        frame__.stack3_0__ = this__;
        stack3_1__ = frame__.stack3_0__->ItemSpacing;
        stack2_1__ = stack2_1__ + stack3_1__;
        stack1_3__ = stack1_3__ + stack2_1__;
        *stack0_10__ = stack1_3__;
    IL_0178:
        stack0_5__ = &local3__;
        stack0_6__ = System_Collections_Generic_List_TextMenu_Item__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_00f9;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local3__;
        System_Collections_Generic_List_TextMenu_Item__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0194);
    }
    il2c_end_try(nest0);
IL_0194:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Celeste_TextMenu__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3826__;
    stack0_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_0__);
    Celeste_TextMenu_HighlightColorA = stack0_1__;
    frame__.stack0_0__ = Scan_string3827__;
    stack0_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_0__);
    Celeste_TextMenu_HighlightColorB = stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TextMenu_VTABLE_DECL__ Celeste_TextMenu_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_TextMenu_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_TextMenu_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_TextMenu_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TextMenu_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TextMenu, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TextMenu_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TextMenu, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TextMenu, "Celeste.TextMenu", IL2C_TYPE_REFERENCE, sizeof(Celeste_TextMenu), Monocle_Entity, 9, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TextMenu, Celeste_TextMenu_InnerContentMode, InnerContent)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu, items)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TextMenu, Microsoft_Xna_Framework_Vector2, Justify)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TextMenu, Microsoft_Xna_Framework_Color, HighlightColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu, OnESC)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu, OnCancel)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu, OnUpdate)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu, OnPause)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu, OnClose)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TextMenu, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TextMenu, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TextMenu

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_TextMenu_Header_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_TextMenu_Header_Scale = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_TextMenu_Header__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_TextMenu_Header_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_TextMenu_Header_Scale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TextMenu_Header_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TextMenu_Header__TryIntialize__();
    }
    return &Celeste_TextMenu_Header_Scale;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TextMenu.Header

///////////////////////////////////////
// [3] Celeste.TextMenu.Header..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Header__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Header* stack0_0__;
    System_String* stack1_0__;
} Celeste_TextMenu_Header__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Header__ctor__System_String(Celeste_TextMenu_Header* this__, System_String* title)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Header__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_TextMenu_Item__ctor((Celeste_TextMenu_Item*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = title;
    frame__.stack0_0__->Title = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->Selectable = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->IncludeWidthInMeasurement = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Header.LeftWidth()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Header_LeftWidth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Header* stack0_0__;
    System_String* stack0_1__;
} Celeste_TextMenu_Header_LeftWidth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_Header_LeftWidth(Celeste_TextMenu_Header* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Header_LeftWidth_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Title;
    stack0_2__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_1__);
    stack0_3__ = stack0_2__.X;
    stack1_0__ = 2.0f;
    stack0_3__ = stack0_3__ * stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Header.Height()

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_Header_Height(Celeste_TextMenu_Header* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Celeste_ActiveFont_get_LineHeight();
    stack1_0__ = 2.0f;
    stack0_0__ = stack0_0__ * stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Header.Render(Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Header_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Header* stack0_0__;
    Celeste_TextMenu* stack0_1__;
    System_String* stack0_4__;
    Celeste_TextMenu_Header* stack2_1__;
    Celeste_TextMenu* stack2_2__;
} Celeste_TextMenu_Header_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Header_Render__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_TextMenu_Header* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float alpha = 0.0f;
    Microsoft_Xna_Framework_Color strokeColor;
    memset(&strokeColor, 0x00, sizeof strokeColor);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Color stack0_3__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;
    float stack7_0__;
    Microsoft_Xna_Framework_Color stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Header_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Container;
    stack0_2__ = frame__.stack0_1__->Alpha;
    alpha = stack0_2__;
    stack0_3__ = Microsoft_Xna_Framework_Color_get_Black();
    stack1_0__ = alpha;
    stack2_0__ = alpha;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = alpha;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_3__, stack1_0__);
    strokeColor = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Title;
    stack1_1__ = position;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->Container;
    stack2_0__ = Celeste_TextMenu_get_Width(frame__.stack2_2__);
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_3__);
    stack2_0__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = 2.0f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_0__);
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Gray();
    stack5_0__ = alpha;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_0__);
    stack5_0__ = 4.0f;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_DarkSlateBlue();
    stack7_0__ = alpha;
    stack6_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_0__, stack7_0__);
    stack7_0__ = 2.0f;
    stack8_0__ = strokeColor;
    Celeste_ActiveFont_DrawEdgeOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_1__, stack2_3__, stack3_1__, stack4_1__, stack5_0__, stack6_0__, stack7_0__, stack8_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TextMenu_Header_VTABLE_DECL__ Celeste_TextMenu_Header_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_TextMenu_Item_Added,
    (void (*)(void*))Celeste_TextMenu_Item_ConfirmPressed,
    (float (*)(void*))Celeste_TextMenu_Header_Height,
    (void (*)(void*))Celeste_TextMenu_Item_LeftPressed,
    (float (*)(void*))Celeste_TextMenu_Header_LeftWidth,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, bool))Celeste_TextMenu_Header_Render__Microsoft_Xna_Framework_Vector2_System_Boolean,
    (void (*)(void*))Celeste_TextMenu_Item_RightPressed,
    (float (*)(void*))Celeste_TextMenu_Item_RightWidth,
    (void (*)(void*))Celeste_TextMenu_Item_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TextMenu_Header, "Celeste.TextMenu+Header", IL2C_TYPE_REFERENCE, sizeof(Celeste_TextMenu_Header), Celeste_TextMenu_Item, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_Header, Title)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TextMenu

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_TextMenu_SubHeader_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_TextMenu_SubHeader_Scale = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_TextMenu_SubHeader__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_TextMenu_SubHeader_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_TextMenu_SubHeader_Scale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TextMenu_SubHeader_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TextMenu_SubHeader__TryIntialize__();
    }
    return &Celeste_TextMenu_SubHeader_Scale;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TextMenu.SubHeader

///////////////////////////////////////
// [3] Celeste.TextMenu.SubHeader..ctor(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_SubHeader* stack0_0__;
    System_String* stack1_1__;
} Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean(Celeste_TextMenu_SubHeader* this__, System_String* title, bool topPadding)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->TopPadding = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_TextMenu_Item__ctor((Celeste_TextMenu_Item*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = title;
    frame__.stack0_0__->Title = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Selectable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = topPadding;
    frame__.stack0_0__->TopPadding = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.SubHeader.LeftWidth()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_SubHeader_LeftWidth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_SubHeader* stack0_0__;
    System_String* stack0_1__;
} Celeste_TextMenu_SubHeader_LeftWidth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_SubHeader_LeftWidth(Celeste_TextMenu_SubHeader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_SubHeader_LeftWidth_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Title;
    stack0_2__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_1__);
    stack0_3__ = stack0_2__.X;
    stack1_0__ = 0.6f;
    stack0_3__ = stack0_3__ * stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.SubHeader.Height()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_SubHeader_Height_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_SubHeader* stack0_0__;
    System_String* stack0_1__;
    Celeste_TextMenu_SubHeader* stack1_2__;
} Celeste_TextMenu_SubHeader_Height_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_SubHeader_Height(Celeste_TextMenu_SubHeader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    bool stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_SubHeader_Height_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Title;
    stack0_2__ = System_String_get_Length(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ > stack1_0__) goto IL_0015;
    stack0_3__ = 0.0f;
    goto IL_0020;
IL_0015:
    stack0_3__ = Celeste_ActiveFont_get_LineHeight();
    stack1_1__ = 0.6f;
    stack0_3__ = stack0_3__ * stack1_1__;
IL_0020:
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->TopPadding;
    if (stack1_3__ != false) goto IL_002b;
    stack1_0__ = 0;
    goto IL_002d;
IL_002b:
    stack1_0__ = 48;
IL_002d:
    stack1_1__ = (float)stack1_0__;
    stack0_3__ = stack0_3__ + stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.SubHeader.Render(Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_SubHeader_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_SubHeader* stack0_0__;
    System_String* stack0_1__;
    Celeste_TextMenu* stack0_3__;
    Celeste_TextMenu_SubHeader* stack1_2__;
    Celeste_TextMenu* stack1_3__;
} Celeste_TextMenu_SubHeader_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_SubHeader_Render__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_TextMenu_SubHeader* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float alpha = 0.0f;
    Microsoft_Xna_Framework_Color strokeColor;
    memset(&strokeColor, 0x00, sizeof strokeColor);
    int32_t num = 0;
    Microsoft_Xna_Framework_Vector2 position2;
    memset(&position2, 0x00, sizeof position2);
    Microsoft_Xna_Framework_Vector2 justify;
    memset(&justify, 0x00, sizeof justify);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_4__;
    Microsoft_Xna_Framework_Color stack0_5__;
    bool stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    int32_t stack1_0__;
    float stack1_1__;
    Celeste_TextMenu_InnerContentMode stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_SubHeader_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Title;
    stack0_2__ = System_String_get_Length(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_00d2;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Container;
    stack0_4__ = frame__.stack0_3__->Alpha;
    alpha = stack0_4__;
    stack0_5__ = Microsoft_Xna_Framework_Color_get_Black();
    stack1_1__ = alpha;
    stack2_0__ = alpha;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack2_0__ = alpha;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_1__);
    strokeColor = stack0_5__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->TopPadding;
    if (stack0_6__ != false) goto IL_0038;
    stack0_2__ = 0;
    goto IL_003a;
IL_0038:
    stack0_2__ = 32;
IL_003a:
    num = stack0_2__;
    stack0_7__ = position;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Container;
    stack1_4__ = frame__.stack1_3__->InnerContent;
    stack2_1__ = 1;
    if (stack1_4__ == stack2_1__) goto IL_0064;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Container;
    stack1_1__ = Celeste_TextMenu_get_Width(frame__.stack1_3__);
    stack2_0__ = 0.5f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_0__);
    goto IL_0070;
IL_0064:
    stack1_1__ = 0.0f;
    stack2_1__ = num;
    stack2_0__ = (float)stack2_1__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_0__);
IL_0070:
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_5__);
    position2 = stack0_7__;
    stack0_8__ = &justify;
    memset(stack0_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_8__ = &justify;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Container;
    stack1_4__ = frame__.stack1_3__->InnerContent;
    stack2_1__ = 1;
    if (stack1_4__ == stack2_1__) goto IL_0095;
    stack1_1__ = 0.5f;
    goto IL_009a;
IL_0095:
    stack1_1__ = 0.0f;
IL_009a:
    stack2_0__ = 0.5f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_8__, stack1_1__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Title;
    stack1_5__ = position2;
    stack2_2__ = justify;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = 0.6f;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_0__);
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Gray();
    stack5_0__ = alpha;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_0__);
    stack5_0__ = 2.0f;
    stack6_0__ = strokeColor;
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_5__, stack2_2__, stack3_0__, stack4_1__, stack5_0__, stack6_0__);
IL_00d2:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TextMenu_SubHeader_VTABLE_DECL__ Celeste_TextMenu_SubHeader_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_TextMenu_Item_Added,
    (void (*)(void*))Celeste_TextMenu_Item_ConfirmPressed,
    (float (*)(void*))Celeste_TextMenu_SubHeader_Height,
    (void (*)(void*))Celeste_TextMenu_Item_LeftPressed,
    (float (*)(void*))Celeste_TextMenu_SubHeader_LeftWidth,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, bool))Celeste_TextMenu_SubHeader_Render__Microsoft_Xna_Framework_Vector2_System_Boolean,
    (void (*)(void*))Celeste_TextMenu_Item_RightPressed,
    (float (*)(void*))Celeste_TextMenu_Item_RightWidth,
    (void (*)(void*))Celeste_TextMenu_Item_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TextMenu_SubHeader, "Celeste.TextMenu+SubHeader", IL2C_TYPE_REFERENCE, sizeof(Celeste_TextMenu_SubHeader), Celeste_TextMenu_Item, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_SubHeader, Title)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TextMenu

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TextMenu.Slider

///////////////////////////////////////
// [3] Celeste.TextMenu.Slider..ctor(System.String,System.Func(Int32,String),System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Slider__ctor__System_String_System_Func_Int32_String__System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Slider* stack0_0__;
    Celeste_TextMenu_Option_Int32_* stack0_2__;
    System_String* stack1_0__;
    System_Func_Int32_String_* stack1_2__;
} Celeste_TextMenu_Slider__ctor__System_String_System_Func_Int32_String__System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Slider__ctor__System_String_System_Func_Int32_String__System_Int32_System_Int32_System_Int32(Celeste_TextMenu_Slider* this__, System_String* label, System_Func_Int32_String_* values, int32_t min, int32_t max, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Slider__ctor__System_String_System_Func_Int32_String__System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = label;
    Celeste_TextMenu_Option_Int32___ctor__System_String((Celeste_TextMenu_Option_Int32_*)frame__.stack0_0__, frame__.stack1_0__);
    stack0_1__ = min;
    i = stack0_1__;
    goto IL_0023;
IL_000b:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = values;
    stack2_0__ = i;
    frame__.stack1_0__ = System_Func_Int32_String__Invoke__System_Int32(frame__.stack1_2__, stack2_0__);
    stack2_0__ = i;
    stack3_0__ = value;
    stack4_0__ = i;
    stack3_0__ = (int32_t)stack3_0__ == (int32_t)stack4_0__;
    frame__.stack0_2__ = Celeste_TextMenu_Option_Int32__Add__System_String_System_Int32_System_Boolean((Celeste_TextMenu_Option_Int32_*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__, (bool)stack3_0__);
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_0023:
    stack0_1__ = i;
    stack1_1__ = max;
    if (stack0_1__ <= stack1_1__) goto IL_000b;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Celeste.TextMenu+Option(Int32))

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TextMenu_Slider, "Celeste.TextMenu+Slider", IL2C_TYPE_REFERENCE, sizeof(Celeste_TextMenu_Slider), Celeste_TextMenu_Option_Int32_, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TextMenu

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TextMenu.OnOff

///////////////////////////////////////
// [3] Celeste.TextMenu.OnOff..ctor(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_OnOff* stack0_0__;
    Celeste_TextMenu_Option_Boolean_* stack0_1__;
    System_String* stack1_0__;
} Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(Celeste_TextMenu_OnOff* this__, System_String* label, bool on)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack2_0__;
    int32_t stack2_1__;
    bool stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = label;
    Celeste_TextMenu_Option_Boolean___ctor__System_String((Celeste_TextMenu_Option_Boolean_*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5544__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    stack2_1__ = 0;
    stack3_0__ = on;
    stack4_0__ = 0;
    stack3_1__ = (int32_t)stack3_0__ == (int32_t)stack4_0__;
    frame__.stack0_1__ = Celeste_TextMenu_Option_Boolean__Add__System_String_System_Boolean_System_Boolean((Celeste_TextMenu_Option_Boolean_*)frame__.stack0_0__, frame__.stack1_0__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5545__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    stack2_1__ = 1;
    stack3_0__ = on;
    frame__.stack0_1__ = Celeste_TextMenu_Option_Boolean__Add__System_String_System_Boolean_System_Boolean((Celeste_TextMenu_Option_Boolean_*)frame__.stack0_0__, frame__.stack1_0__, (bool)stack2_1__, stack3_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Celeste.TextMenu+Option(Boolean))

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TextMenu_OnOff, "Celeste.TextMenu+OnOff", IL2C_TYPE_REFERENCE, sizeof(Celeste_TextMenu_OnOff), Celeste_TextMenu_Option_Boolean_, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TextMenu

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TextMenu.Setting

///////////////////////////////////////
// [3] Celeste.TextMenu.Setting..ctor(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Setting__ctor__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Setting* stack0_0__;
    System_Collections_Generic_List_Object_* stack0_1__;
    System_String* stack1_0__;
    System_Collections_Generic_List_Object_* stack1_1__;
} Celeste_TextMenu_Setting__ctor__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Setting__ctor__System_String_System_String(Celeste_TextMenu_Setting* this__, System_String* label, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Setting__ctor__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1366__;
    frame__.stack0_0__->ConfirmSfx = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Object_);
    System_Collections_Generic_List_Object___ctor(frame__.stack1_1__);
    frame__.stack0_0__->Values = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_TextMenu_Item__ctor((Celeste_TextMenu_Item*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = label;
    frame__.stack0_0__->Label = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    frame__.stack1_0__ = value;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack0_1__, (System_Object*)frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->Selectable = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.Setting..ctor(System.String,Monocle.Binding,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Setting__ctor__System_String_Monocle_Binding_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Setting* stack0_0__;
    System_String* stack1_0__;
    Monocle_Binding* stack1_1__;
    System_String* stack2_0__;
} Celeste_TextMenu_Setting__ctor__System_String_Monocle_Binding_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Setting__ctor__System_String_Monocle_Binding_System_Boolean(Celeste_TextMenu_Setting* this__, System_String* label, Monocle_Binding* binding, bool controllerMode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Setting__ctor__System_String_Monocle_Binding_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = label;
    frame__.stack2_0__ = Scan_string18__;
    Celeste_TextMenu_Setting__ctor__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = binding;
    frame__.stack0_0__->Binding = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = controllerMode;
    frame__.stack0_0__->BindingController = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->bindingHash = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.Setting.Set(System.Collections.Generic.List(Keys))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Setting_Set__System_Collections_Generic_List_Keys__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    System_String* text;
    System_String* text2;
    Celeste_TextMenu_Setting* stack0_0__;
    System_Collections_Generic_List_Object_* stack0_1__;
    System_Collections_Generic_List_Keys_* stack0_3__;
    Monocle_MTexture* stack0_5__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Keys)* stack0_6__;
    System_String* stack0_7__;
    System_Collections_Generic_List_Keys_* stack1_0__;
    Monocle_MTexture* stack1_3__;
    System_String* stack1_4__;
} Celeste_TextMenu_Setting_Set__System_Collections_Generic_List_Keys__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Setting_Set__System_Collections_Generic_List_Keys_(Celeste_TextMenu_Setting* this__, System_Collections_Generic_List_Keys_* keys)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t num = 0;
    int32_t j = 0;
    wchar_t local6__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Input_Keys stack0_4__;
    wchar_t stack0_8__;
    bool stack0_9__;
    int32_t stack1_1__;
    untyped_ptr stack1_2__;
    wchar_t stack1_5__;
    wchar_t* stack1_6__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Setting_Set__System_Collections_Generic_List_Keys__EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    System_Collections_Generic_List_Object__Clear(frame__.stack0_1__);
    stack0_2__ = 0;
    i = stack0_2__;
    stack0_2__ = *Celeste_Input_MaxBindings_REF__;
    frame__.stack1_0__ = keys;
    stack1_1__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack1_0__);
    stack0_2__ = System_Math_Min__System_Int32_System_Int32(stack0_2__, stack1_1__);
    num = stack0_2__;
    goto IL_00cf;
IL_0023:
    frame__.stack0_3__ = keys;
    stack1_1__ = i;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Item__System_Int32(frame__.stack0_3__, stack1_1__);
    if (stack0_4__ == 0) goto IL_00cb;
    frame__.stack0_3__ = keys;
    stack1_1__ = i;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Item__System_Int32(frame__.stack0_3__, stack1_1__);
    stack1_2__ = NULL;
    frame__.stack0_5__ = Celeste_Input_GuiKey__Microsoft_Xna_Framework_Input_Keys_System_String(stack0_4__, (System_String*)stack1_2__);
    frame__.mTexture = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.mTexture;
    if (frame__.stack0_5__ == NULL) goto IL_0051;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    frame__.stack1_3__ = frame__.mTexture;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack0_1__, (System_Object*)frame__.stack1_3__);
    goto IL_00cb;
IL_0051:
    frame__.stack0_3__ = keys;
    stack1_1__ = i;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Item__System_Int32(frame__.stack0_3__, stack1_1__);
    frame__.stack0_6__ = il2c_box(&stack0_4__, Microsoft_Xna_Framework_Input_Keys);
    frame__.stack0_7__ = ((System_Object*)frame__.stack0_6__)->vptr0__->ToString((System_Object*)frame__.stack0_6__);
    frame__.text = frame__.stack0_7__;
    frame__.stack0_7__ = Scan_string18__;
    frame__.text2 = frame__.stack0_7__;
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_00b4;
IL_006f:
    stack0_2__ = j;
    stack1_1__ = 0;
    if (stack0_2__ <= stack1_1__) goto IL_0091;
    frame__.stack0_7__ = frame__.text;
    stack1_1__ = j;
    stack0_8__ = System_String_get_Chars__System_Int32(frame__.stack0_7__, stack1_1__);
    stack0_9__ = System_Char_IsUpper__System_Char(stack0_8__);
    if (stack0_9__ == false) goto IL_0091;
    frame__.stack0_7__ = frame__.text2;
    frame__.stack1_4__ = Scan_string221__;
    frame__.stack0_7__ = System_String_Concat__System_String_System_String(frame__.stack0_7__, frame__.stack1_4__);
    frame__.text2 = frame__.stack0_7__;
IL_0091:
    frame__.stack0_7__ = frame__.text2;
    frame__.stack1_4__ = frame__.text;
    stack2_0__ = j;
    stack1_5__ = System_String_get_Chars__System_Int32(frame__.stack1_4__, stack2_0__);
    local6__ = stack1_5__;
    stack1_6__ = &local6__;
    stack1_5__ = *stack1_6__;
    stack2_0__ = 1;
    frame__.stack1_4__ = System_String__ctor__System_Char_System_Int32(stack1_5__, stack2_0__);
    frame__.stack0_7__ = System_String_Concat__System_String_System_String(frame__.stack0_7__, frame__.stack1_4__);
    frame__.text2 = frame__.stack0_7__;
    stack0_2__ = j;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    j = stack0_2__;
IL_00b4:
    stack0_2__ = j;
    frame__.stack1_4__ = frame__.text;
    stack1_1__ = System_String_get_Length(frame__.stack1_4__);
    if (stack0_2__ < stack1_1__) goto IL_006f;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    frame__.stack1_4__ = frame__.text2;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack0_1__, (System_Object*)frame__.stack1_4__);
IL_00cb:
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_00cf:
    stack0_2__ = i;
    stack1_1__ = num;
    if (stack0_2__ < stack1_1__) goto IL_0023;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.Setting.Set(System.Collections.Generic.List(Buttons))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Setting_Set__System_Collections_Generic_List_Buttons__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    System_String* text;
    System_String* text2;
    Celeste_TextMenu_Setting* stack0_0__;
    System_Collections_Generic_List_Object_* stack0_1__;
    System_Collections_Generic_List_Buttons_* stack0_3__;
    Monocle_MTexture* stack0_5__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Buttons)* stack0_6__;
    System_String* stack0_7__;
    System_Collections_Generic_List_Buttons_* stack1_0__;
    Monocle_MTexture* stack1_2__;
    System_String* stack1_3__;
} Celeste_TextMenu_Setting_Set__System_Collections_Generic_List_Buttons__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Setting_Set__System_Collections_Generic_List_Buttons_(Celeste_TextMenu_Setting* this__, System_Collections_Generic_List_Buttons_* buttons)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t num = 0;
    int32_t j = 0;
    wchar_t local6__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Input_Buttons stack0_4__;
    wchar_t stack0_8__;
    bool stack0_9__;
    int32_t stack1_1__;
    wchar_t stack1_4__;
    wchar_t* stack1_5__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Setting_Set__System_Collections_Generic_List_Buttons__EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    System_Collections_Generic_List_Object__Clear(frame__.stack0_1__);
    stack0_2__ = 0;
    i = stack0_2__;
    stack0_2__ = *Celeste_Input_MaxBindings_REF__;
    frame__.stack1_0__ = buttons;
    stack1_1__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack1_0__);
    stack0_2__ = System_Math_Min__System_Int32_System_Int32(stack0_2__, stack1_1__);
    num = stack0_2__;
    goto IL_00c4;
IL_0023:
    frame__.stack0_3__ = buttons;
    stack1_1__ = i;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Item__System_Int32(frame__.stack0_3__, stack1_1__);
    stack1_1__ = 0;
    stack2_0__ = NULL;
    frame__.stack0_5__ = Celeste_Input_GuiSingleButton__Microsoft_Xna_Framework_Input_Buttons_Celeste_Input_PrefixMode_System_String(stack0_4__, (Celeste_Input_PrefixMode)stack1_1__, (System_String*)stack2_0__);
    frame__.mTexture = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.mTexture;
    if (frame__.stack0_5__ == NULL) goto IL_0046;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    frame__.stack1_2__ = frame__.mTexture;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack0_1__, (System_Object*)frame__.stack1_2__);
    goto IL_00c0;
IL_0046:
    frame__.stack0_3__ = buttons;
    stack1_1__ = i;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Item__System_Int32(frame__.stack0_3__, stack1_1__);
    frame__.stack0_6__ = il2c_box(&stack0_4__, Microsoft_Xna_Framework_Input_Buttons);
    frame__.stack0_7__ = ((System_Object*)frame__.stack0_6__)->vptr0__->ToString((System_Object*)frame__.stack0_6__);
    frame__.text = frame__.stack0_7__;
    frame__.stack0_7__ = Scan_string18__;
    frame__.text2 = frame__.stack0_7__;
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_00a9;
IL_0064:
    stack0_2__ = j;
    stack1_1__ = 0;
    if (stack0_2__ <= stack1_1__) goto IL_0086;
    frame__.stack0_7__ = frame__.text;
    stack1_1__ = j;
    stack0_8__ = System_String_get_Chars__System_Int32(frame__.stack0_7__, stack1_1__);
    stack0_9__ = System_Char_IsUpper__System_Char(stack0_8__);
    if (stack0_9__ == false) goto IL_0086;
    frame__.stack0_7__ = frame__.text2;
    frame__.stack1_3__ = Scan_string221__;
    frame__.stack0_7__ = System_String_Concat__System_String_System_String(frame__.stack0_7__, frame__.stack1_3__);
    frame__.text2 = frame__.stack0_7__;
IL_0086:
    frame__.stack0_7__ = frame__.text2;
    frame__.stack1_3__ = frame__.text;
    stack2_1__ = j;
    stack1_4__ = System_String_get_Chars__System_Int32(frame__.stack1_3__, stack2_1__);
    local6__ = stack1_4__;
    stack1_5__ = &local6__;
    stack1_4__ = *stack1_5__;
    stack2_1__ = 1;
    frame__.stack1_3__ = System_String__ctor__System_Char_System_Int32(stack1_4__, stack2_1__);
    frame__.stack0_7__ = System_String_Concat__System_String_System_String(frame__.stack0_7__, frame__.stack1_3__);
    frame__.text2 = frame__.stack0_7__;
    stack0_2__ = j;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    j = stack0_2__;
IL_00a9:
    stack0_2__ = j;
    frame__.stack1_3__ = frame__.text;
    stack1_1__ = System_String_get_Length(frame__.stack1_3__);
    if (stack0_2__ < stack1_1__) goto IL_0064;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    frame__.stack1_3__ = frame__.text2;
    System_Collections_Generic_List_Object__Add__System_Object(frame__.stack0_1__, (System_Object*)frame__.stack1_3__);
IL_00c0:
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_00c4:
    stack0_2__ = i;
    stack1_1__ = num;
    if (stack0_2__ < stack1_1__) goto IL_0023;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Setting.Added()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Setting_Added_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Setting* stack0_0__;
    Celeste_TextMenu* stack0_1__;
} Celeste_TextMenu_Setting_Added_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Setting_Added(Celeste_TextMenu_Setting* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Setting_Added_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Container;
    stack1_0__ = 1;
    frame__.stack0_1__->InnerContent = (Celeste_TextMenu_InnerContentMode)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Setting.ConfirmPressed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Setting_ConfirmPressed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Setting* stack0_0__;
    System_String* stack0_1__;
    FMOD_Studio_EventInstance* stack0_2__;
} Celeste_TextMenu_Setting_ConfirmPressed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Setting_ConfirmPressed(Celeste_TextMenu_Setting* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Setting_ConfirmPressed_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ConfirmSfx;
    frame__.stack0_2__ = Celeste_Audio_Play__System_String(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    Celeste_TextMenu_Item_ConfirmPressed((Celeste_TextMenu_Item*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Setting.LeftWidth()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Setting_LeftWidth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Setting* stack0_0__;
    System_String* stack0_1__;
} Celeste_TextMenu_Setting_LeftWidth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_Setting_LeftWidth(Celeste_TextMenu_Setting* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Setting_LeftWidth_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Label;
    stack0_2__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_1__);
    stack0_3__ = stack0_2__.X;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Setting.RightWidth()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_TextMenu_Setting_RightWidth_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Setting_RightWidth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* value;
    Celeste_TextMenu_Setting* stack0_1__;
    System_Collections_Generic_List_Object_* stack0_2__;
    System_Object* stack0_6__;
    Monocle_MTexture* stack0_7__;
    System_String* stack0_8__;
    System_Object* stack1_0__;
    Monocle_MTexture* stack1_1__;
    System_String* stack1_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Object__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Object__Enumerator* stack0_3___value_ptr__;
} Celeste_TextMenu_Setting_RightWidth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_Setting_RightWidth(Celeste_TextMenu_Setting* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float num = 0.0f;
    volatile System_Collections_Generic_List_Object__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    System_Collections_Generic_List_Object__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Object__Enumerator* stack0_4__;
    bool stack0_5__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Setting_RightWidth_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Object__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Object__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    stack0_3__ = System_Collections_Generic_List_Object__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_TextMenu_Setting_RightWidth_ExceptionFilter0__)
    {
        goto IL_005c;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Object__Enumerator_get_Current(stack0_4__);
        frame__.value = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.value;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Monocle_MTexture);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        stack0_0__ = num;
        frame__.stack1_0__ = frame__.value;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Monocle_MTexture);
        stack1_2__ = Monocle_MTexture_get_Width(frame__.stack1_1__);
        stack1_3__ = (float)stack1_2__;
        stack0_0__ = stack0_0__ + stack1_3__;
        num = stack0_0__;
        goto IL_005c;
    IL_0035:
        frame__.stack0_6__ = frame__.value;
        frame__.stack0_8__ = il2c_isinst(frame__.stack0_6__, System_String);
        if (frame__.stack0_8__ == NULL) goto IL_005c;
        stack0_0__ = num;
        frame__.stack1_0__ = frame__.value;
        frame__.stack1_4__ = il2c_isinst(frame__.stack1_0__, System_String);
        stack1_5__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_4__);
        stack1_3__ = stack1_5__.X;
        stack2_0__ = 0.7f;
        stack1_3__ = stack1_3__ * stack2_0__;
        stack2_0__ = 16.0f;
        stack1_3__ = stack1_3__ + stack2_0__;
        stack0_0__ = stack0_0__ + stack1_3__;
        num = stack0_0__;
    IL_005c:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Object__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Object__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0075);
    }
    il2c_end_try(nest0);
IL_0075:
    stack0_0__ = num;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Setting.Height()

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_Setting_Height(Celeste_TextMenu_Setting* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Celeste_ActiveFont_get_LineHeight();
    stack1_0__ = 1.2f;
    stack0_0__ = stack0_0__ * stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Setting.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_TextMenu_Setting_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_TextMenu_Setting_Update_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Setting_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Setting* stack0_0__;
    Monocle_Binding* stack0_1__;
    System_Collections_Generic_List_Buttons_* stack0_6__;
    System_Collections_Generic_List_Keys_* stack0_8__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Buttons)* stack1_2__;
    Celeste_TextMenu_Setting* stack1_3__;
    Monocle_Binding* stack1_4__;
    System_Collections_Generic_List_Buttons_* stack1_5__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Keys)* stack1_7__;
    System_Collections_Generic_List_Keys_* stack1_8__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Buttons__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Keys__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_Buttons__Enumerator* stack0_7___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_List_Keys__Enumerator* stack0_9___value_ptr__;
} Celeste_TextMenu_Setting_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Setting_Update(Celeste_TextMenu_Setting* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t num = 0;
    volatile System_Collections_Generic_List_Buttons__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile Microsoft_Xna_Framework_Input_Buttons current;
    memset((void*)&current, 0x00, sizeof current);
    volatile System_Collections_Generic_List_Keys__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile Microsoft_Xna_Framework_Input_Keys current2;
    memset((void*)&current2, 0x00, sizeof current2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Buttons__Enumerator* stack0_2__;
    System_Collections_Generic_List_Keys__Enumerator* stack0_3__;
    int32_t stack0_4__;
    bool stack0_5__;
    System_Collections_Generic_List_Buttons__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    System_Collections_Generic_List_Keys__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    Microsoft_Xna_Framework_Input_Buttons stack0_10__;
    Microsoft_Xna_Framework_Input_Keys stack0_11__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Input_Buttons stack1_1__;
    Microsoft_Xna_Framework_Input_Keys stack1_6__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Setting_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Buttons__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Keys__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Buttons__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Keys__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Binding;
    if (frame__.stack0_1__ != NULL) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    stack0_4__ = 17;
    num = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->BindingController;
    if (stack0_5__ == false) goto IL_0059;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Binding;
    frame__.stack0_6__ = frame__.stack0_1__->Controller;
    stack0_7__ = System_Collections_Generic_List_Buttons__GetEnumerator(frame__.stack0_6__);
    local1__ = stack0_7__;
    il2c_try(nest0, Celeste_TextMenu_Setting_Update_ExceptionFilter0__)
    {
        goto IL_0040;
    IL_0027:
        stack0_2__ = &local1__;
        stack0_10__ = System_Collections_Generic_List_Buttons__Enumerator_get_Current(stack0_2__);
        current = stack0_10__;
        stack0_4__ = num;
        stack1_0__ = 31;
        stack0_4__ = stack0_4__ * stack1_0__;
        stack1_1__ = current;
        frame__.stack1_2__ = il2c_box(&stack1_1__, Microsoft_Xna_Framework_Input_Buttons);
        stack1_0__ = ((System_Object*)frame__.stack1_2__)->vptr0__->GetHashCode((System_Object*)frame__.stack1_2__);
        stack0_4__ = stack0_4__ + stack1_0__;
        num = stack0_4__;
    IL_0040:
        stack0_2__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Buttons__Enumerator_MoveNext(stack0_2__);
        if (stack0_5__ != false) goto IL_0027;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local1__;
        System_Collections_Generic_List_Buttons__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00a0);
    }
    il2c_end_try(nest0);
IL_0059:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Binding;
    frame__.stack0_8__ = frame__.stack0_1__->Keyboard;
    stack0_9__ = System_Collections_Generic_List_Keys__GetEnumerator(frame__.stack0_8__);
    local3__ = stack0_9__;
    il2c_try(nest0, Celeste_TextMenu_Setting_Update_ExceptionFilter1__)
    {
        goto IL_0087;
    IL_006c:
        stack0_3__ = &local3__;
        stack0_11__ = System_Collections_Generic_List_Keys__Enumerator_get_Current(stack0_3__);
        current2 = stack0_11__;
        stack0_4__ = num;
        stack1_0__ = 31;
        stack0_4__ = stack0_4__ * stack1_0__;
        stack1_6__ = current2;
        frame__.stack1_7__ = il2c_box(&stack1_6__, Microsoft_Xna_Framework_Input_Keys);
        stack1_0__ = ((System_Object*)frame__.stack1_7__)->vptr0__->GetHashCode((System_Object*)frame__.stack1_7__);
        stack0_4__ = stack0_4__ + stack1_0__;
        num = stack0_4__;
    IL_0087:
        stack0_3__ = &local3__;
        stack0_5__ = System_Collections_Generic_List_Keys__Enumerator_MoveNext(stack0_3__);
        if (stack0_5__ != false) goto IL_006c;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local3__;
        System_Collections_Generic_List_Keys__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00a0);
    }
    il2c_end_try(nest0);
IL_00a0:
    stack0_4__ = num;
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->bindingHash;
    if (stack0_4__ == stack1_0__) goto IL_00db;
    frame__.stack0_0__ = this__;
    stack1_0__ = num;
    frame__.stack0_0__->bindingHash = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->BindingController;
    if (stack0_5__ == false) goto IL_00ca;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->Binding;
    frame__.stack1_5__ = frame__.stack1_4__->Controller;
    Celeste_TextMenu_Setting_Set__System_Collections_Generic_List_Buttons_(frame__.stack0_0__, frame__.stack1_5__);
    il2c_return_unlink(&frame__);
IL_00ca:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->Binding;
    frame__.stack1_8__ = frame__.stack1_4__->Keyboard;
    Celeste_TextMenu_Setting_Set__System_Collections_Generic_List_Keys_(frame__.stack0_0__, frame__.stack1_8__);
IL_00db:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Setting.Render(Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_TextMenu_Setting_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Setting_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* value;
    Monocle_MTexture* mTexture;
    Celeste_TextMenu_Setting* stack0_0__;
    Celeste_TextMenu* stack0_1__;
    System_String* stack0_6__;
    System_Collections_Generic_List_Object_* stack0_7__;
    System_Object* stack0_9__;
    Monocle_MTexture* stack0_10__;
    Monocle_MTexture* stack1_2__;
    System_Object* stack1_4__;
    System_String* stack1_5__;
    Celeste_TextMenu_Setting* stack2_2__;
    Celeste_TextMenu* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_Object__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_Object__Enumerator* stack0_8___value_ptr__;
} Celeste_TextMenu_Setting_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Setting_Render__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_TextMenu_Setting* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float alpha = 0.0f;
    volatile Microsoft_Xna_Framework_Color strokeColor;
    memset((void*)&strokeColor, 0x00, sizeof strokeColor);
    volatile Microsoft_Xna_Framework_Color color;
    memset((void*)&color, 0x00, sizeof color);
    volatile float num = 0.0f;
    volatile System_Collections_Generic_List_Object__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);
    volatile float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Color stack0_3__;
    bool stack0_4__;
    System_Collections_Generic_List_Object__Enumerator* stack0_5__;
    System_Collections_Generic_List_Object__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Setting_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Object__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Object__Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Container;
    stack0_2__ = frame__.stack0_1__->Alpha;
    alpha = stack0_2__;
    stack0_3__ = Microsoft_Xna_Framework_Color_get_Black();
    stack1_0__ = alpha;
    stack2_0__ = alpha;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = alpha;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_3__, stack1_0__);
    strokeColor = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Disabled;
    if (stack0_4__ != false) goto IL_0041;
    stack0_4__ = highlighted;
    if (stack0_4__ != false) goto IL_002e;
    stack0_3__ = Microsoft_Xna_Framework_Color_get_White();
    goto IL_0039;
IL_002e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Container;
    stack0_3__ = frame__.stack0_1__->HighlightColor;
IL_0039:
    stack1_0__ = alpha;
    stack0_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_3__, stack1_0__);
    goto IL_0046;
IL_0041:
    stack0_3__ = Microsoft_Xna_Framework_Color_get_DarkSlateGray();
IL_0046:
    color = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Label;
    stack1_1__ = position;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = color;
    stack5_0__ = 2.0f;
    stack6_0__ = strokeColor;
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_6__, stack1_1__, stack2_1__, stack3_1__, stack4_0__, stack5_0__, stack6_0__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->vptr0__->RightWidth((Celeste_TextMenu_Item*)frame__.stack0_0__);
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Values;
    stack0_8__ = System_Collections_Generic_List_Object__GetEnumerator(frame__.stack0_7__);
    local4__ = stack0_8__;
    il2c_try(nest0, Celeste_TextMenu_Setting_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_ExceptionFilter0__)
    {
        goto IL_0181;
    IL_0087:
        stack0_5__ = &local4__;
        frame__.stack0_9__ = System_Collections_Generic_List_Object__Enumerator_get_Current(stack0_5__);
        frame__.value = frame__.stack0_9__;
        frame__.stack0_9__ = frame__.value;
        frame__.stack0_10__ = il2c_isinst(frame__.stack0_9__, Monocle_MTexture);
        if (frame__.stack0_10__ == NULL) goto IL_00f0;
        frame__.stack0_9__ = frame__.value;
        frame__.stack0_10__ = il2c_isinst(frame__.stack0_9__, Monocle_MTexture);
        frame__.mTexture = frame__.stack0_10__;
        frame__.stack0_10__ = frame__.mTexture;
        stack1_1__ = position;
        frame__.stack2_2__ = this__;
        frame__.stack2_3__ = frame__.stack2_2__->Container;
        stack2_0__ = Celeste_TextMenu_get_Width(frame__.stack2_3__);
        stack3_0__ = num;
        stack2_0__ = stack2_0__ - stack3_0__;
        stack3_0__ = 0.0f;
        memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
        stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
        stack2_0__ = 0.0f;
        stack3_0__ = 0.5f;
        memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
        stack3_2__ = Microsoft_Xna_Framework_Color_get_White();
        stack4_1__ = alpha;
        stack3_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_2__, stack4_1__);
        Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_10__, stack1_1__, stack2_1__, stack3_2__);
        stack0_2__ = num;
        frame__.stack1_2__ = frame__.mTexture;
        stack1_3__ = Monocle_MTexture_get_Width(frame__.stack1_2__);
        stack1_0__ = (float)stack1_3__;
        stack0_2__ = stack0_2__ - stack1_0__;
        num = stack0_2__;
        goto IL_0181;
    IL_00f0:
        frame__.stack0_9__ = frame__.value;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_9__, System_String);
        if (frame__.stack0_6__ == NULL) goto IL_0181;
        frame__.stack0_9__ = frame__.value;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_9__, System_String);
        frame__.stack1_4__ = frame__.value;
        frame__.stack1_5__ = il2c_isinst(frame__.stack1_4__, System_String);
        stack1_1__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_5__);
        stack1_0__ = stack1_1__.X;
        stack2_0__ = 0.7f;
        stack1_0__ = stack1_0__ * stack2_0__;
        stack2_0__ = 16.0f;
        stack1_0__ = stack1_0__ + stack2_0__;
        num2 = stack1_0__;
        stack1_1__ = position;
        frame__.stack2_2__ = this__;
        frame__.stack2_3__ = frame__.stack2_2__->Container;
        stack2_0__ = Celeste_TextMenu_get_Width(frame__.stack2_3__);
        stack3_0__ = num;
        stack2_0__ = stack2_0__ - stack3_0__;
        stack3_0__ = num2;
        stack4_1__ = 0.5f;
        stack3_0__ = stack3_0__ * stack4_1__;
        stack2_0__ = stack2_0__ + stack3_0__;
        stack3_0__ = 0.0f;
        memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
        stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
        stack2_0__ = 0.5f;
        stack3_0__ = 0.5f;
        memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
        stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
        stack4_1__ = 0.7f;
        stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
        stack4_0__ = Microsoft_Xna_Framework_Color_get_LightGray();
        stack5_0__ = alpha;
        stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
        stack5_0__ = 2.0f;
        stack6_0__ = strokeColor;
        Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_6__, stack1_1__, stack2_1__, stack3_1__, stack4_0__, stack5_0__, stack6_0__);
        stack0_2__ = num;
        stack1_0__ = num2;
        stack0_2__ = stack0_2__ - stack1_0__;
        num = stack0_2__;
    IL_0181:
        stack0_5__ = &local4__;
        stack0_4__ = System_Collections_Generic_List_Object__Enumerator_MoveNext(stack0_5__);
        if (stack0_4__ != false) goto IL_0087;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local4__;
        System_Collections_Generic_List_Object__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_019d);
    }
    il2c_end_try(nest0);
IL_019d:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TextMenu_Setting_VTABLE_DECL__ Celeste_TextMenu_Setting_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_TextMenu_Setting_Added,
    (void (*)(void*))Celeste_TextMenu_Setting_ConfirmPressed,
    (float (*)(void*))Celeste_TextMenu_Setting_Height,
    (void (*)(void*))Celeste_TextMenu_Item_LeftPressed,
    (float (*)(void*))Celeste_TextMenu_Setting_LeftWidth,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, bool))Celeste_TextMenu_Setting_Render__Microsoft_Xna_Framework_Vector2_System_Boolean,
    (void (*)(void*))Celeste_TextMenu_Item_RightPressed,
    (float (*)(void*))Celeste_TextMenu_Setting_RightWidth,
    (void (*)(void*))Celeste_TextMenu_Setting_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TextMenu_Setting, "Celeste.TextMenu+Setting", IL2C_TYPE_REFERENCE, sizeof(Celeste_TextMenu_Setting), Celeste_TextMenu_Item, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_Setting, ConfirmSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_Setting, Label)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_Setting, Values)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_Setting, Binding)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TextMenu

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TextMenu.Button

///////////////////////////////////////
// [3] Celeste.TextMenu.Button..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Button__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Button* stack0_0__;
    System_String* stack1_0__;
} Celeste_TextMenu_Button__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Button__ctor__System_String(Celeste_TextMenu_Button* this__, System_String* label)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Button__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1366__;
    frame__.stack0_0__->ConfirmSfx = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_TextMenu_Item__ctor((Celeste_TextMenu_Item*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = label;
    frame__.stack0_0__->Label = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Selectable = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Button.ConfirmPressed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Button_ConfirmPressed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Button* stack0_0__;
    System_String* stack0_1__;
    FMOD_Studio_EventInstance* stack0_3__;
} Celeste_TextMenu_Button_ConfirmPressed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Button_ConfirmPressed(Celeste_TextMenu_Button* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Button_ConfirmPressed_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ConfirmSfx;
    stack0_2__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0019;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ConfirmSfx;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String(frame__.stack0_1__);
IL_0019:
    frame__.stack0_0__ = this__;
    Celeste_TextMenu_Item_ConfirmPressed((Celeste_TextMenu_Item*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Button.LeftWidth()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Button_LeftWidth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Button* stack0_0__;
    System_String* stack0_1__;
} Celeste_TextMenu_Button_LeftWidth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_Button_LeftWidth(Celeste_TextMenu_Button* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Button_LeftWidth_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Label;
    stack0_2__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_1__);
    stack0_3__ = stack0_2__.X;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Button.Height()

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_Button_Height(Celeste_TextMenu_Button* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Celeste_ActiveFont_get_LineHeight();
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.Button.Render(Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_Button_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Button* stack0_0__;
    Celeste_TextMenu* stack0_1__;
    System_String* stack0_8__;
    Celeste_TextMenu_Button* stack1_3__;
    Celeste_TextMenu* stack1_4__;
} Celeste_TextMenu_Button_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_Button_Render__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_TextMenu_Button* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float alpha = 0.0f;
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    Microsoft_Xna_Framework_Color strokeColor;
    memset(&strokeColor, 0x00, sizeof strokeColor);
    bool flag = false;
    Microsoft_Xna_Framework_Vector2 position2;
    memset(&position2, 0x00, sizeof position2);
    Microsoft_Xna_Framework_Vector2 justify;
    memset(&justify, 0x00, sizeof justify);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Color stack0_4__;
    Celeste_TextMenu_InnerContentMode stack0_5__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    float stack1_0__;
    int32_t stack1_1__;
    bool stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_Button_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Container;
    stack0_2__ = frame__.stack0_1__->Alpha;
    alpha = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Disabled;
    if (stack0_3__ != false) goto IL_0031;
    stack0_3__ = highlighted;
    if (stack0_3__ != false) goto IL_001e;
    stack0_4__ = Microsoft_Xna_Framework_Color_get_White();
    goto IL_0029;
IL_001e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Container;
    stack0_4__ = frame__.stack0_1__->HighlightColor;
IL_0029:
    stack1_0__ = alpha;
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_0__);
    goto IL_0036;
IL_0031:
    stack0_4__ = Microsoft_Xna_Framework_Color_get_DarkSlateGray();
IL_0036:
    color = stack0_4__;
    stack0_4__ = Microsoft_Xna_Framework_Color_get_Black();
    stack1_0__ = alpha;
    stack2_0__ = alpha;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = alpha;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_0__);
    strokeColor = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Container;
    stack0_5__ = frame__.stack0_1__->InnerContent;
    stack1_1__ = 1;
    if (stack0_5__ != stack1_1__) goto IL_0060;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->AlwaysCenter;
    stack1_1__ = 0;
    stack0_6__ = (int32_t)stack0_3__ == (int32_t)stack1_1__;
    goto IL_0061;
IL_0060:
    stack0_6__ = 0;
IL_0061:
    flag = (bool)stack0_6__;
    stack0_7__ = position;
    stack1_2__ = flag;
    if (stack1_2__ != false) goto IL_0083;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->Container;
    stack1_0__ = Celeste_TextMenu_get_Width(frame__.stack1_4__);
    stack2_0__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_0__, stack2_0__);
    goto IL_0088;
IL_0083:
    stack1_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
IL_0088:
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_5__);
    position2 = stack0_7__;
    stack0_3__ = flag;
    if (stack0_3__ == false) goto IL_009a;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->AlwaysCenter;
    if (stack0_3__ == false) goto IL_00ab;
IL_009a:
    stack0_2__ = 0.5f;
    stack1_0__ = 0.5f;
    memset(&stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_7__, stack0_2__, stack1_0__);
    goto IL_00ba;
IL_00ab:
    stack0_2__ = 0.0f;
    stack1_0__ = 0.5f;
    memset(&stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_7__, stack0_2__, stack1_0__);
IL_00ba:
    justify = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->Label;
    stack1_5__ = position2;
    stack2_1__ = justify;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = color;
    stack5_0__ = 2.0f;
    stack6_0__ = strokeColor;
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_5__, stack2_1__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TextMenu_Button_VTABLE_DECL__ Celeste_TextMenu_Button_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_TextMenu_Item_Added,
    (void (*)(void*))Celeste_TextMenu_Button_ConfirmPressed,
    (float (*)(void*))Celeste_TextMenu_Button_Height,
    (void (*)(void*))Celeste_TextMenu_Item_LeftPressed,
    (float (*)(void*))Celeste_TextMenu_Button_LeftWidth,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, bool))Celeste_TextMenu_Button_Render__Microsoft_Xna_Framework_Vector2_System_Boolean,
    (void (*)(void*))Celeste_TextMenu_Item_RightPressed,
    (float (*)(void*))Celeste_TextMenu_Item_RightWidth,
    (void (*)(void*))Celeste_TextMenu_Item_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TextMenu_Button, "Celeste.TextMenu+Button", IL2C_TYPE_REFERENCE, sizeof(Celeste_TextMenu_Button), Celeste_TextMenu_Item, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_Button, ConfirmSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_Button, Label)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TextMenu

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TextMenu.LanguageButton

///////////////////////////////////////
// [3] Celeste.TextMenu.LanguageButton..ctor(System.String,Celeste.Language)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_LanguageButton__ctor__System_String_Celeste_Language_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_LanguageButton* stack0_0__;
    System_String* stack1_0__;
    Celeste_Language* stack1_1__;
} Celeste_TextMenu_LanguageButton__ctor__System_String_Celeste_Language_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_LanguageButton__ctor__System_String_Celeste_Language(Celeste_TextMenu_LanguageButton* this__, System_String* label, Celeste_Language* language)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_LanguageButton__ctor__System_String_Celeste_Language_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1366__;
    frame__.stack0_0__->ConfirmSfx = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_TextMenu_Item__ctor((Celeste_TextMenu_Item*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = label;
    frame__.stack0_0__->Label = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = language;
    frame__.stack0_0__->Language = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->Selectable = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.LanguageButton.ConfirmPressed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_LanguageButton_ConfirmPressed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_LanguageButton* stack0_0__;
    System_String* stack0_1__;
    FMOD_Studio_EventInstance* stack0_2__;
} Celeste_TextMenu_LanguageButton_ConfirmPressed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_LanguageButton_ConfirmPressed(Celeste_TextMenu_LanguageButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_LanguageButton_ConfirmPressed_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ConfirmSfx;
    frame__.stack0_2__ = Celeste_Audio_Play__System_String(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    Celeste_TextMenu_Item_ConfirmPressed((Celeste_TextMenu_Item*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.LanguageButton.LeftWidth()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_LanguageButton_LeftWidth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_LanguageButton* stack0_0__;
    System_String* stack0_1__;
} Celeste_TextMenu_LanguageButton_LeftWidth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_LanguageButton_LeftWidth(Celeste_TextMenu_LanguageButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_LanguageButton_LeftWidth_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Label;
    stack0_2__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_1__);
    stack0_3__ = stack0_2__.X;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.LanguageButton.RightWidth()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_LanguageButton_RightWidth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_LanguageButton* stack0_0__;
    Celeste_Language* stack0_1__;
    Monocle_MTexture* stack0_2__;
} Celeste_TextMenu_LanguageButton_RightWidth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_LanguageButton_RightWidth(Celeste_TextMenu_LanguageButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    float stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_LanguageButton_RightWidth_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Language;
    frame__.stack0_2__ = Celeste_Language_get_Icon(frame__.stack0_1__);
    stack0_3__ = Monocle_MTexture_get_Width(frame__.stack0_2__);
    stack0_4__ = (float)stack0_3__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.LanguageButton.Height()

//-------------------
// [3-2] Function body:

float Celeste_TextMenu_LanguageButton_Height(Celeste_TextMenu_LanguageButton* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Celeste_ActiveFont_get_LineHeight();
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TextMenu.LanguageButton.Render(Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu_LanguageButton_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_LanguageButton* stack0_0__;
    Celeste_TextMenu* stack0_1__;
    System_String* stack0_5__;
    Celeste_Language* stack0_6__;
    Monocle_MTexture* stack0_7__;
    Celeste_TextMenu_LanguageButton* stack2_2__;
    Celeste_TextMenu* stack2_3__;
    Celeste_TextMenu_LanguageButton* stack3_2__;
} Celeste_TextMenu_LanguageButton_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu_LanguageButton_Render__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_TextMenu_LanguageButton* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float alpha = 0.0f;
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    Microsoft_Xna_Framework_Color strokeColor;
    memset(&strokeColor, 0x00, sizeof strokeColor);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Color stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Color stack3_3__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu_LanguageButton_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Container;
    stack0_2__ = frame__.stack0_1__->Alpha;
    alpha = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Disabled;
    if (stack0_3__ != false) goto IL_0031;
    stack0_3__ = highlighted;
    if (stack0_3__ != false) goto IL_001e;
    stack0_4__ = Microsoft_Xna_Framework_Color_get_White();
    goto IL_0029;
IL_001e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Container;
    stack0_4__ = frame__.stack0_1__->HighlightColor;
IL_0029:
    stack1_0__ = alpha;
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_0__);
    goto IL_0036;
IL_0031:
    stack0_4__ = Microsoft_Xna_Framework_Color_get_DarkSlateGray();
IL_0036:
    color = stack0_4__;
    stack0_4__ = Microsoft_Xna_Framework_Color_get_Black();
    stack1_0__ = alpha;
    stack2_0__ = alpha;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = alpha;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_0__);
    strokeColor = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Label;
    stack1_1__ = position;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = color;
    stack5_0__ = 2.0f;
    stack6_0__ = strokeColor;
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_5__, stack1_1__, stack2_1__, stack3_1__, stack4_0__, stack5_0__, stack6_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Language;
    frame__.stack0_7__ = Celeste_Language_get_Icon(frame__.stack0_6__);
    stack1_1__ = position;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->Container;
    stack2_0__ = Celeste_TextMenu_get_Width(frame__.stack2_3__);
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->vptr0__->RightWidth((Celeste_TextMenu_Item*)frame__.stack3_2__);
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack2_0__ = 0.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_1__ = 1.0f;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_7__, stack1_1__, stack2_1__, stack3_3__, stack4_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TextMenu_LanguageButton_VTABLE_DECL__ Celeste_TextMenu_LanguageButton_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Celeste_TextMenu_Item_Added,
    (void (*)(void*))Celeste_TextMenu_LanguageButton_ConfirmPressed,
    (float (*)(void*))Celeste_TextMenu_LanguageButton_Height,
    (void (*)(void*))Celeste_TextMenu_Item_LeftPressed,
    (float (*)(void*))Celeste_TextMenu_LanguageButton_LeftWidth,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, bool))Celeste_TextMenu_LanguageButton_Render__Microsoft_Xna_Framework_Vector2_System_Boolean,
    (void (*)(void*))Celeste_TextMenu_Item_RightPressed,
    (float (*)(void*))Celeste_TextMenu_LanguageButton_RightWidth,
    (void (*)(void*))Celeste_TextMenu_Item_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TextMenu_LanguageButton, "Celeste.TextMenu+LanguageButton", IL2C_TYPE_REFERENCE, sizeof(Celeste_TextMenu_LanguageButton), Celeste_TextMenu_Item, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_LanguageButton, ConfirmSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_LanguageButton, Label)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu_LanguageButton, Language)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TextMenu

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TextMenu.<CloseAndRunRoutine>d__65

extern /* public sealed */ void Celeste_TextMenu__CloseAndRunRoutine_d__65__ctor__System_Int32(Celeste_TextMenu__CloseAndRunRoutine_d__65* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_TextMenu__CloseAndRunRoutine_d__65_System_IDisposable_Dispose(Celeste_TextMenu__CloseAndRunRoutine_d__65* this__);
extern /* private sealed */ System_Object* Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TextMenu__CloseAndRunRoutine_d__65* this__);
extern /* private sealed */ void Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_IEnumerator_Reset(Celeste_TextMenu__CloseAndRunRoutine_d__65* this__);
extern /* private sealed */ System_Object* Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_IEnumerator_get_Current(Celeste_TextMenu__CloseAndRunRoutine_d__65* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TextMenu.<CloseAndRunRoutine>d__65

///////////////////////////////////////
// [3] Celeste.TextMenu.<CloseAndRunRoutine>d__65..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu__CloseAndRunRoutine_d__65__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu__CloseAndRunRoutine_d__65* stack0_0__;
} Celeste_TextMenu__CloseAndRunRoutine_d__65__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu__CloseAndRunRoutine_d__65__ctor__System_Int32(Celeste_TextMenu__CloseAndRunRoutine_d__65* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu__CloseAndRunRoutine_d__65__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.TextMenu.<CloseAndRunRoutine>d__65.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_TextMenu__CloseAndRunRoutine_d__65_System_IDisposable_Dispose(Celeste_TextMenu__CloseAndRunRoutine_d__65* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.TextMenu.<CloseAndRunRoutine>d__65.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu__CloseAndRunRoutine_d__65_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* local1__;
    Celeste_TextMenu__CloseAndRunRoutine_d__65* stack0_0__;
    Celeste_TextMenu* stack0_2__;
    System_Action* stack0_3__;
    Celeste_TextMenu__CloseAndRunRoutine_d__65* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    System_Action* stack1_3__;
} Celeste_TextMenu__CloseAndRunRoutine_d__65_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TextMenu__CloseAndRunRoutine_d__65_MoveNext(Celeste_TextMenu__CloseAndRunRoutine_d__65* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu__CloseAndRunRoutine_d__65_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0033;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->routine;
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0033:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->onClose;
    frame__.stack1_3__ = frame__.stack0_3__;
    if (frame__.stack1_3__ != NULL) goto IL_0046;
    goto IL_004b;
IL_0046:
    System_Action_Invoke(frame__.stack0_3__);
IL_004b:
    frame__.stack0_2__ = frame__.local1__;
    Celeste_TextMenu_Close(frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.<CloseAndRunRoutine>d__65.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu__CloseAndRunRoutine_d__65* stack0_0__;
    System_Object* stack0_1__;
} Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TextMenu__CloseAndRunRoutine_d__65* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.<CloseAndRunRoutine>d__65.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_IEnumerator_Reset(Celeste_TextMenu__CloseAndRunRoutine_d__65* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.TextMenu.<CloseAndRunRoutine>d__65.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu__CloseAndRunRoutine_d__65* stack0_0__;
    System_Object* stack0_1__;
} Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_IEnumerator_get_Current(Celeste_TextMenu__CloseAndRunRoutine_d__65* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_TextMenu__CloseAndRunRoutine_d__65_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TextMenu__CloseAndRunRoutine_d__65, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_TextMenu__CloseAndRunRoutine_d__65_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TextMenu__CloseAndRunRoutine_d__65, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_TextMenu__CloseAndRunRoutine_d__65_MoveNext,
    .Reset = (void (*)(void*))Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TextMenu__CloseAndRunRoutine_d__65, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TextMenu__CloseAndRunRoutine_d__65, "Celeste.TextMenu+<CloseAndRunRoutine>d__65", IL2C_TYPE_REFERENCE, sizeof(Celeste_TextMenu__CloseAndRunRoutine_d__65), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu__CloseAndRunRoutine_d__65, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu__CloseAndRunRoutine_d__65, routine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu__CloseAndRunRoutine_d__65, onClose)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TextMenu__CloseAndRunRoutine_d__65, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TextMenu__CloseAndRunRoutine_d__65, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TextMenu__CloseAndRunRoutine_d__65, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TextMenu__CloseAndRunRoutine_d__65, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
