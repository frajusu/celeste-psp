// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.TimerText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.TimerText.TimerModes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_TimerText_TimerModes, "Monocle.TimerText+TimerModes", IL2C_TYPE_INTEGER, sizeof(Monocle_TimerText_TimerModes), System_Enum, 0, 0)
    (uintptr_t)1,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"SecondsMilliseconds",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.TimerText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.TimerText.CountModes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_TimerText_CountModes, "Monocle.TimerText+CountModes", IL2C_TYPE_INTEGER, sizeof(Monocle_TimerText_CountModes), System_Enum, 0, 0)
    (uintptr_t)2,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Down",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Up",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.TimerText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.TimerText

extern float* Monocle_TimerText_DELTA_TIME_HANDLER__(void);
/* private const */ #define Monocle_TimerText_DELTA_TIME_REF__ (Monocle_TimerText_DELTA_TIME_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.TimerText

extern /* private */ void Monocle_TimerText_set_Text__System_String(Monocle_TimerText* this__, System_String* value);
extern /* private */ void Monocle_TimerText_UpdateText(Monocle_TimerText* this__);
extern /* private */ void Monocle_TimerText_CalculateOrigin(Monocle_TimerText* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_TimerText_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Monocle_TimerText_DELTA_TIME = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_TimerText__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_TimerText_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Monocle_TimerText_DELTA_TIME_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_TimerText_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_TimerText__TryIntialize__();
    }
    return &Monocle_TimerText_DELTA_TIME;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.TimerText

///////////////////////////////////////
// [3] Monocle.TimerText.get_Text()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TimerText_get_Text_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TimerText* stack0_0__;
    System_String* stack0_1__;
} Monocle_TimerText_get_Text_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_TimerText_get_Text(Monocle_TimerText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TimerText_get_Text_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Text_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.TimerText.set_Text(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TimerText_set_Text__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TimerText* stack0_0__;
    System_String* stack1_0__;
} Monocle_TimerText_set_Text__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TimerText_set_Text__System_String(Monocle_TimerText* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TimerText_set_Text__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Text_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.TimerText.get_Font()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TimerText_get_Font_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_TimerText_get_Font_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_SpriteFont* Monocle_TimerText_get_Font(Monocle_TimerText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TimerText_get_Font_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string709__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.TimerText.set_Font(Microsoft.Xna.Framework.Graphics.SpriteFont)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TimerText_set_Font__Microsoft_Xna_Framework_Graphics_SpriteFont_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_TimerText_set_Font__Microsoft_Xna_Framework_Graphics_SpriteFont_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TimerText_set_Font__Microsoft_Xna_Framework_Graphics_SpriteFont(Monocle_TimerText* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TimerText_set_Font__Microsoft_Xna_Framework_Graphics_SpriteFont_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string710__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.TimerText.get_Frames()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TimerText_get_Frames_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_TimerText_get_Frames_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_TimerText_get_Frames(Monocle_TimerText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TimerText_get_Frames_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string711__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.TimerText.set_Frames(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TimerText_set_Frames__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_TimerText_set_Frames__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TimerText_set_Frames__System_Int32(Monocle_TimerText* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TimerText_set_Frames__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string712__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.TimerText.get_Justify()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TimerText_get_Justify_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_TimerText_get_Justify_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_TimerText_get_Justify(Monocle_TimerText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TimerText_get_Justify_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string713__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.TimerText.set_Justify(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TimerText_set_Justify__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_TimerText_set_Justify__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TimerText_set_Justify__Microsoft_Xna_Framework_Vector2(Monocle_TimerText* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TimerText_set_Justify__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string714__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.TimerText.get_Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TimerText_get_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_TimerText_get_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_TimerText_get_Width(Monocle_TimerText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TimerText_get_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string715__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.TimerText.get_Height()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TimerText_get_Height_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_TimerText_get_Height_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_TimerText_get_Height(Monocle_TimerText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TimerText_get_Height_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string716__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.TimerText..ctor(Microsoft.Xna.Framework.Graphics.SpriteFont,Monocle.TimerText.TimerModes,Monocle.TimerText.CountModes,System.Int32,Microsoft.Xna.Framework.Vector2,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TimerText__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_Monocle_TimerText_TimerModes_Monocle_TimerText_CountModes_System_Int32_Microsoft_Xna_Framework_Vector2_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_TimerText__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_Monocle_TimerText_TimerModes_Monocle_TimerText_CountModes_System_Int32_Microsoft_Xna_Framework_Vector2_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TimerText__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_Monocle_TimerText_TimerModes_Monocle_TimerText_CountModes_System_Int32_Microsoft_Xna_Framework_Vector2_System_Action(Monocle_TimerText* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* font, Monocle_TimerText_TimerModes mode, Monocle_TimerText_CountModes countMode, int32_t frames, Microsoft_Xna_Framework_Vector2 justify, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TimerText__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_Monocle_TimerText_TimerModes_Monocle_TimerText_CountModes_System_Int32_Microsoft_Xna_Framework_Vector2_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string717__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.TimerText.UpdateText()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TimerText_UpdateText_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TimerText* stack0_0__;
    Monocle_TimerText* stack1_0__;
    System_String* stack1_4__;
    Monocle_TimerText* stack2_1__;
    System_String* stack2_3__;
} Monocle_TimerText_UpdateText_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TimerText_UpdateText(Monocle_TimerText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_TimerText_TimerModes stack0_1__;
    int32_t stack1_1__;
    float stack1_2__;
    float* stack1_3__;
    int32_t stack2_0__;
    float stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TimerText_UpdateText_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->timerMode;
    if (stack0_1__ != 0) goto IL_0036;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->frames;
    stack2_0__ = 60;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack1_2__ = (float)stack1_1__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->frames;
    stack3_0__ = 60;
    stack2_0__ = stack2_0__ % stack3_0__;
    stack2_2__ = (float)stack2_0__;
    stack3_1__ = 0.016666668f;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_2__;
    local0__ = stack1_2__;
    stack1_3__ = &local0__;
    frame__.stack2_3__ = Scan_string718__;
    frame__.stack1_4__ = System_Single_ToString__System_String(stack1_3__, frame__.stack2_3__);
    Monocle_TimerText_set_Text__System_String(frame__.stack0_0__, frame__.stack1_4__);
IL_0036:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.TimerText.CalculateOrigin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TimerText_CalculateOrigin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TimerText* stack0_0__;
    Monocle_TimerText* stack1_0__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack1_1__;
    Monocle_TimerText* stack2_0__;
    System_String* stack2_1__;
} Monocle_TimerText_CalculateOrigin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TimerText_CalculateOrigin(Monocle_TimerText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TimerText_CalculateOrigin_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->font;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_TimerText_get_Text(frame__.stack2_0__);
    stack1_2__ = Microsoft_Xna_Framework_Graphics_SpriteFont_MeasureString__System_String(frame__.stack1_1__, frame__.stack2_1__);
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->justify;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack1_2__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_0__->Origin = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.TimerText.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TimerText_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TimerText* stack0_0__;
    System_Action* stack0_3__;
    Monocle_TimerText* stack1_1__;
} Monocle_TimerText_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TimerText_Update(Monocle_TimerText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_TimerText_CountModes stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TimerText_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Component_Update((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->CountMode;
    if (stack0_1__ != 0) goto IL_004d;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->frames;
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_0067;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->frames;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->frames = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->frames;
    if (stack0_2__ != 0) goto IL_0040;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnComplete;
    if (frame__.stack0_3__ == NULL) goto IL_0040;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnComplete;
    System_Action_Invoke(frame__.stack0_3__);
IL_0040:
    frame__.stack0_0__ = this__;
    Monocle_TimerText_UpdateText(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Monocle_TimerText_CalculateOrigin(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_004d:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->frames;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->frames = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_TimerText_UpdateText(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Monocle_TimerText_CalculateOrigin(frame__.stack0_0__);
IL_0067:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.TimerText.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_TimerText_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Monocle_TimerText* stack1_0__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack1_1__;
    Monocle_TimerText* stack2_0__;
    System_String* stack2_1__;
    Monocle_TimerText* stack3_0__;
    Monocle_TimerText* stack4_0__;
    Monocle_TimerText* stack5_0__;
    Monocle_TimerText* stack6_0__;
    Monocle_TimerText* stack7_0__;
    Monocle_TimerText* stack8_0__;
} Monocle_TimerText_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_TimerText_Render(Monocle_TimerText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_1__;
    Microsoft_Xna_Framework_Vector2 stack6_1__;
    Microsoft_Xna_Framework_Vector2 stack7_1__;
    Microsoft_Xna_Framework_Graphics_SpriteEffects stack8_1__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_TimerText_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->font;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_TimerText_get_Text(frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_GraphicsComponent_get_RenderPosition((Monocle_GraphicsComponent*)frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Color;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->Rotation;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->Origin;
    frame__.stack7_0__ = this__;
    stack7_1__ = frame__.stack7_0__->Scale;
    frame__.stack8_0__ = this__;
    stack8_1__ = frame__.stack8_0__->Effects;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawString__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_0__, frame__.stack1_1__, frame__.stack2_1__, stack3_1__, stack4_1__, stack5_1__, stack6_1__, stack7_1__, stack8_1__, stack9_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_TimerText_VTABLE_DECL__ Monocle_TimerText_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_TimerText_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_TimerText_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_TimerText, "Monocle.TimerText", IL2C_TYPE_REFERENCE, sizeof(Monocle_TimerText), Monocle_GraphicsComponent, 6, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_TimerText, font)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_TimerText, Monocle_TimerText_TimerModes, timerMode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_TimerText, Microsoft_Xna_Framework_Vector2, justify)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_TimerText, OnComplete)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_TimerText, Monocle_TimerText_CountModes, CountMode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_TimerText, _Text_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
