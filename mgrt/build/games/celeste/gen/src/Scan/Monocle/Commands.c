// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Commands

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Commands

extern float* Monocle_Commands_UNDERSCORE_TIME_HANDLER__(void);
/* private const */ #define Monocle_Commands_UNDERSCORE_TIME_REF__ (Monocle_Commands_UNDERSCORE_TIME_HANDLER__())

extern float* Monocle_Commands_REPEAT_DELAY_HANDLER__(void);
/* private const */ #define Monocle_Commands_REPEAT_DELAY_REF__ (Monocle_Commands_REPEAT_DELAY_HANDLER__())

extern float* Monocle_Commands_REPEAT_EVERY_HANDLER__(void);
/* private const */ #define Monocle_Commands_REPEAT_EVERY_REF__ (Monocle_Commands_REPEAT_EVERY_HANDLER__())

extern float* Monocle_Commands_OPACITY_HANDLER__(void);
/* private const */ #define Monocle_Commands_OPACITY_REF__ (Monocle_Commands_OPACITY_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Commands

extern /* private */ void Monocle_Commands_set_FunctionKeyActions__System_Array__System_Action(Monocle_Commands* this__, il2c_arraytype(System_Action)* value);
extern /* private */ void Monocle_Commands_HandleKey__Microsoft_Xna_Framework_Input_Keys(Monocle_Commands* this__, Microsoft_Xna_Framework_Input_Keys key);
extern /* private */ void Monocle_Commands_EnterCommand(Monocle_Commands* this__);
extern /* private */ void Monocle_Commands_FindFirstTab(Monocle_Commands* this__);
extern /* private */ void Monocle_Commands_FindLastTab(Monocle_Commands* this__);
extern /* private */ void Monocle_Commands_BuildCommandsList(Monocle_Commands* this__);
extern /* private */ void Monocle_Commands_LogStackTrace__System_String(Monocle_Commands* this__, System_String* stackTrace);
extern /* private static */ System_String* Monocle_Commands_ArgString__System_String(System_String* arg);
extern /* private static */ bool Monocle_Commands_ArgBool__System_String(System_String* arg);
extern /* private static */ int32_t Monocle_Commands_ArgInt__System_String(System_String* arg);
extern /* private static */ float Monocle_Commands_ArgFloat__System_String(System_String* arg);
extern /* private static */ void Monocle_Commands_Exit(void);
extern /* private static */ void Monocle_Commands_Vsync__System_Boolean(bool enabled);
extern /* private static */ void Monocle_Commands_Count__System_Int32(int32_t tagIndex);
extern /* private static */ void Monocle_Commands_Tracker__System_String(System_String* mode);
extern /* private static */ void Monocle_Commands_Pooler(void);
extern /* private static */ void Monocle_Commands_Fullscreen(void);
extern /* private static */ void Monocle_Commands_Window__System_Int32(int32_t scale);
extern /* private static */ void Monocle_Commands_Help__System_String(System_String* command);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_Commands_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Monocle_Commands_UNDERSCORE_TIME = 0.0f;
static float Monocle_Commands_REPEAT_DELAY = 0.0f;
static float Monocle_Commands_REPEAT_EVERY = 0.0f;
static float Monocle_Commands_OPACITY = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_Commands__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_Commands_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Monocle_Commands_UNDERSCORE_TIME_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Commands_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Commands__TryIntialize__();
    }
    return &Monocle_Commands_UNDERSCORE_TIME;
}

float* Monocle_Commands_REPEAT_DELAY_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Commands_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Commands__TryIntialize__();
    }
    return &Monocle_Commands_REPEAT_DELAY;
}

float* Monocle_Commands_REPEAT_EVERY_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Commands_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Commands__TryIntialize__();
    }
    return &Monocle_Commands_REPEAT_EVERY;
}

float* Monocle_Commands_OPACITY_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_Commands_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_Commands__TryIntialize__();
    }
    return &Monocle_Commands_OPACITY;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Commands

///////////////////////////////////////
// [3] Monocle.Commands.get_FunctionKeyActions()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_get_FunctionKeyActions_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Commands* stack0_0__;
    il2c_arraytype(System_Action)* stack0_1__;
} Monocle_Commands_get_FunctionKeyActions_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Action)* Monocle_Commands_get_FunctionKeyActions(Monocle_Commands* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_get_FunctionKeyActions_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_FunctionKeyActions_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Commands.set_FunctionKeyActions(System.Array<System.Action>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_set_FunctionKeyActions__System_Array__System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Commands* stack0_0__;
    il2c_arraytype(System_Action)* stack1_0__;
} Monocle_Commands_set_FunctionKeyActions__System_Array__System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_set_FunctionKeyActions__System_Array__System_Action(Monocle_Commands* this__, il2c_arraytype(System_Action)* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_set_FunctionKeyActions__System_Array__System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_FunctionKeyActions_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Commands..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Commands* stack0_0__;
    System_String* stack1_1__;
    System_Collections_Generic_List_String_* stack1_2__;
    System_Collections_Generic_List_Commands_Line_* stack1_3__;
    System_Collections_Generic_Dictionary_String_Commands_CommandInfo_* stack1_4__;
    il2c_arraytype(System_Action)* stack1_5__;
} Monocle_Commands__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands__ctor(Monocle_Commands* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Enabled = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string18__;
    frame__.stack0_0__->currentText = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->seekIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->tabIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack1_2__);
    frame__.stack0_0__->commandHistory = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Commands_Line_);
    System_Collections_Generic_List_Commands_Line___ctor(frame__.stack1_3__);
    frame__.stack0_0__->drawCommands = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_Commands_CommandInfo_);
    System_Collections_Generic_Dictionary_String_Commands_CommandInfo___ctor(frame__.stack1_4__);
    frame__.stack0_0__->commands = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack1_2__);
    frame__.stack0_0__->sorted = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack1_5__ = il2c_new_array(System_Action, stack1_0__);
    Monocle_Commands_set_FunctionKeyActions__System_Array__System_Action(frame__.stack0_0__, frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    Monocle_Commands_BuildCommandsList(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Commands.Log(System.Object,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_Log__System_Object_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    il2c_arraytype(System_String)* local3__;
    System_String* obj2;
    System_Object* stack0_0__;
    System_String* stack0_1__;
    il2c_arraytype(System_String)* stack0_3__;
    Monocle_Engine* stack0_5__;
    Microsoft_Xna_Framework_GameWindow* stack0_6__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_8__;
    Monocle_Commands* stack0_11__;
    System_Collections_Generic_List_Commands_Line_* stack0_12__;
    System_String* stack1_0__;
    il2c_arraytype(System_String)* stack1_2__;
    Monocle_Commands* stack1_5__;
    System_Collections_Generic_List_Commands_Line_* stack1_6__;
    System_String* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_2___type__;
    const Monocle_Commands_Line* stack2_2___value_ptr__;
} Monocle_Commands_Log__System_Object_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_Log__System_Object_Microsoft_Xna_Framework_Color(Monocle_Commands* this__, System_Object* obj, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num3 = 0;
    int32_t local4__ = 0;
    int32_t num2 = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Rectangle stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    float stack0_10__;
    wchar_t stack0_13__;
    int32_t stack1_1__;
    uintptr_t stack1_3__;
    float stack1_4__;
    int32_t stack2_0__;
    Monocle_Commands_Line stack2_2__;
    memset(&stack2_2__, 0, sizeof stack2_2__);
    Microsoft_Xna_Framework_Color stack2_3__;
    Microsoft_Xna_Framework_Color stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_Log__System_Object_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 16, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_Commands_Line), NULL };
    frame__.stack2_2___value_ptr__ = &stack2_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    frame__.stack0_1__ = frame__.stack0_0__->vptr0__->ToString(frame__.stack0_0__);
    frame__.text = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_0__ = Scan_string219__;
    stack0_2__ = System_String_Contains__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_0040;
    frame__.stack0_1__ = frame__.text;
    stack1_1__ = 10;
    stack2_0__ = 0;
    frame__.stack0_3__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_1__, (wchar_t)stack1_1__, (System_StringSplitOptions)stack2_0__);
    frame__.local3__ = frame__.stack0_3__;
    stack0_4__ = 0;
    local4__ = stack0_4__;
    goto IL_0038;
IL_0023:
    frame__.stack0_3__ = frame__.local3__;
    stack1_1__ = local4__;
    frame__.stack0_1__ = il2c_array_item(frame__.stack0_3__, System_String*, stack1_1__);
    frame__.obj2 = frame__.stack0_1__;
    frame__.stack0_11__ = this__;
    frame__.stack1_0__ = frame__.obj2;
    stack2_3__ = color;
    Monocle_Commands_Log__System_Object_Microsoft_Xna_Framework_Color(frame__.stack0_11__, (System_Object*)frame__.stack1_0__, stack2_3__);
    stack0_4__ = local4__;
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ + stack1_1__;
    local4__ = stack0_4__;
IL_0038:
    stack0_4__ = local4__;
    frame__.stack1_2__ = frame__.local3__;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_1__ = (int32_t)stack1_3__;
    if (stack0_4__ < stack1_1__) goto IL_0023;
    il2c_return_unlink(&frame__);
IL_0040:
    frame__.stack0_5__ = Monocle_Engine_get_Instance();
    frame__.stack0_6__ = Microsoft_Xna_Framework_Game_get_Window((Microsoft_Xna_Framework_Game*)frame__.stack0_5__);
    stack0_7__ = Microsoft_Xna_Framework_GameWindow_get_ClientBounds(frame__.stack0_6__);
    stack0_4__ = stack0_7__.Width;
    stack1_1__ = 40;
    stack0_4__ = stack0_4__ - stack1_1__;
    num = stack0_4__;
    goto IL_00c9;
IL_005a:
    stack0_4__ = -1;
    num2 = stack0_4__;
    stack0_4__ = 0;
    j = stack0_4__;
    goto IL_0094;
IL_0062:
    frame__.stack0_1__ = frame__.text;
    stack1_1__ = j;
    stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    stack1_1__ = 32;
    if (stack0_13__ != stack1_1__) goto IL_008e;
    frame__.stack0_8__ = Monocle_Draw_get_DefaultFont();
    frame__.stack1_0__ = frame__.text;
    stack2_0__ = 0;
    stack3_1__ = j;
    frame__.stack1_0__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_0__, stack2_0__, stack3_1__);
    stack0_9__ = Microsoft_Xna_Framework_Graphics_SpriteFont_MeasureString__System_String(frame__.stack0_8__, frame__.stack1_0__);
    stack0_10__ = stack0_9__.X;
    stack1_1__ = num;
    stack1_4__ = (float)stack1_1__;
    if (!(stack0_10__ <= stack1_4__)) goto IL_009e;
    stack0_4__ = j;
    num2 = stack0_4__;
IL_008e:
    stack0_4__ = j;
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ + stack1_1__;
    j = stack0_4__;
IL_0094:
    stack0_4__ = j;
    frame__.stack1_0__ = frame__.text;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_4__ < stack1_1__) goto IL_0062;
IL_009e:
    stack0_4__ = num2;
    stack1_1__ = -1;
    if (stack0_4__ == stack1_1__) goto IL_00e0;
    frame__.stack0_11__ = this__;
    frame__.stack0_12__ = frame__.stack0_11__->drawCommands;
    stack1_1__ = 0;
    frame__.stack2_1__ = frame__.text;
    stack3_1__ = 0;
    stack4_0__ = num2;
    frame__.stack2_1__ = System_String_Substring__System_Int32_System_Int32(frame__.stack2_1__, stack3_1__, stack4_0__);
    stack3_0__ = color;
    memset(&stack2_2__, 0x00, sizeof(Monocle_Commands_Line));
    Monocle_Commands_Line__ctor__System_String_Microsoft_Xna_Framework_Color(&stack2_2__, frame__.stack2_1__, stack3_0__);
    System_Collections_Generic_List_Commands_Line__Insert__System_Int32_Monocle_Commands_Line(frame__.stack0_12__, stack1_1__, stack2_2__);
    frame__.stack0_1__ = frame__.text;
    stack1_1__ = num2;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_1__ = System_String_Substring__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.text = frame__.stack0_1__;
IL_00c9:
    frame__.stack0_8__ = Monocle_Draw_get_DefaultFont();
    frame__.stack1_0__ = frame__.text;
    stack0_9__ = Microsoft_Xna_Framework_Graphics_SpriteFont_MeasureString__System_String(frame__.stack0_8__, frame__.stack1_0__);
    stack0_10__ = stack0_9__.X;
    stack1_1__ = num;
    stack1_4__ = (float)stack1_1__;
    if (stack0_10__ > stack1_4__) goto IL_005a;
IL_00e0:
    frame__.stack0_11__ = this__;
    frame__.stack0_12__ = frame__.stack0_11__->drawCommands;
    stack1_1__ = 0;
    frame__.stack2_1__ = frame__.text;
    stack3_0__ = color;
    memset(&stack2_2__, 0x00, sizeof(Monocle_Commands_Line));
    Monocle_Commands_Line__ctor__System_String_Microsoft_Xna_Framework_Color(&stack2_2__, frame__.stack2_1__, stack3_0__);
    System_Collections_Generic_List_Commands_Line__Insert__System_Int32_Monocle_Commands_Line(frame__.stack0_12__, stack1_1__, stack2_2__);
    frame__.stack0_5__ = Monocle_Engine_get_Instance();
    frame__.stack0_6__ = Microsoft_Xna_Framework_Game_get_Window((Microsoft_Xna_Framework_Game*)frame__.stack0_5__);
    stack0_7__ = Microsoft_Xna_Framework_GameWindow_get_ClientBounds(frame__.stack0_6__);
    stack0_4__ = stack0_7__.Height;
    stack1_1__ = 100;
    stack0_4__ = stack0_4__ - stack1_1__;
    stack1_1__ = 30;
    stack0_4__ = stack0_4__ / stack1_1__;
    num3 = stack0_4__;
    goto IL_0128;
IL_0110:
    frame__.stack0_11__ = this__;
    frame__.stack0_12__ = frame__.stack0_11__->drawCommands;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->drawCommands;
    stack1_1__ = System_Collections_Generic_List_Commands_Line__get_Count(frame__.stack1_6__);
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    System_Collections_Generic_List_Commands_Line__RemoveAt__System_Int32(frame__.stack0_12__, stack1_1__);
IL_0128:
    frame__.stack0_11__ = this__;
    frame__.stack0_12__ = frame__.stack0_11__->drawCommands;
    stack0_4__ = System_Collections_Generic_List_Commands_Line__get_Count(frame__.stack0_12__);
    stack1_1__ = num3;
    if (stack0_4__ > stack1_1__) goto IL_0110;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Commands.Log(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_Log__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Commands_Log__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_Log__System_Object(Monocle_Commands* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_Log__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string220__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Commands.UpdateClosed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_UpdateClosed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Commands* stack0_0__;
    Monocle_MInput_KeyboardData* stack0_2__;
    Monocle_Commands* stack1_2__;
    il2c_arraytype(System_Action)* stack1_3__;
} Monocle_Commands_UpdateClosed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_UpdateClosed(Monocle_Commands* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Input_KeyboardState stack1_1__;
    uintptr_t stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_UpdateClosed_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->canOpen;
    if (stack0_1__ != false) goto IL_0011;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->canOpen = (bool)stack1_0__;
    goto IL_0039;
IL_0011:
    frame__.stack0_2__ = Monocle_MInput_get_Keyboard();
    stack1_0__ = 192;
    stack2_0__ = 223;
    stack0_1__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys(frame__.stack0_2__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__, (Microsoft_Xna_Framework_Input_Keys)stack2_0__);
    if (stack0_1__ == false) goto IL_0039;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Open = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Input_Keyboard_GetState();
    frame__.stack0_0__->currentState = stack1_1__;
IL_0039:
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0058;
IL_003d:
    frame__.stack0_2__ = Monocle_MInput_get_Keyboard();
    stack1_0__ = 112;
    stack2_0__ = i;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_1__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_2__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    if (stack0_1__ == false) goto IL_0054;
    frame__.stack0_0__ = this__;
    stack1_0__ = i;
    Monocle_Commands_ExecuteFunctionKeyAction__System_Int32(frame__.stack0_0__, stack1_0__);
IL_0054:
    stack0_3__ = i;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_0058:
    stack0_3__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = Monocle_Commands_get_FunctionKeyActions(frame__.stack1_2__);
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    if (stack0_3__ < stack1_0__) goto IL_003d;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Commands.UpdateOpen()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_UpdateOpen_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* local0__;
    Monocle_Commands* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* stack0_6__;
    Monocle_Commands* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* stack1_7__;
} Monocle_Commands_UpdateOpen_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_UpdateOpen(Monocle_Commands* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    Microsoft_Xna_Framework_Input_Keys val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    System_Nullable_Keys_* stack0_2__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Input_KeyboardState* stack0_4__;
    Microsoft_Xna_Framework_Input_KeyState stack0_5__;
    int32_t stack0_7__;
    Microsoft_Xna_Framework_Input_KeyboardState stack1_1__;
    float stack1_2__;
    System_Nullable_Keys_* stack1_3__;
    Microsoft_Xna_Framework_Input_Keys stack1_4__;
    int32_t stack1_5__;
    bool stack1_6__;
    uintptr_t stack1_8__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_UpdateOpen_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->currentState;
    frame__.stack0_0__->oldState = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Input_Keyboard_GetState();
    frame__.stack0_0__->currentState = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->underscoreCounter;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->underscoreCounter = stack1_2__;
    goto IL_004c;
IL_002b:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->underscoreCounter;
    stack2_0__ = 0.5f;
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_0__->underscoreCounter = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_6__ = frame__.stack1_0__->underscore;
    stack2_1__ = 0;
    stack1_5__ = (int32_t)stack1_6__ == (int32_t)stack2_1__;
    frame__.stack0_0__->underscore = (bool)stack1_5__;
IL_004c:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->underscoreCounter;
    stack1_2__ = 0.5f;
    if (stack0_1__ >= stack1_2__) goto IL_002b;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->repeatKey;
    stack0_3__ = System_Nullable_Keys__get_HasValue(stack0_2__);
    if (stack0_3__ == false) goto IL_00d1;
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->currentState;
    frame__.stack1_0__ = this__;
    stack1_3__ = &frame__.stack1_0__->repeatKey;
    stack1_4__ = System_Nullable_Keys__get_Value(stack1_3__);
    stack0_5__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_4__, stack1_4__);
    stack1_5__ = 1;
    if (stack0_5__ != stack1_5__) goto IL_00c5;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->repeatCounter;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->repeatCounter = stack1_2__;
    goto IL_00b6;
IL_0093:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = &frame__.stack1_0__->repeatKey;
    stack1_4__ = System_Nullable_Keys__get_Value(stack1_3__);
    Monocle_Commands_HandleKey__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->repeatCounter;
    stack2_0__ = 0.033333335f;
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_0__->repeatCounter = stack1_2__;
IL_00b6:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->repeatCounter;
    stack1_2__ = 0.5f;
    if (stack0_1__ >= stack1_2__) goto IL_0093;
    goto IL_00d1;
IL_00c5:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->repeatKey;
    memset(stack0_2__, 0x00, sizeof(System_Nullable_Keys_));
IL_00d1:
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->currentState;
    frame__.stack0_6__ = Microsoft_Xna_Framework_Input_KeyboardState_GetPressedKeys(stack0_4__);
    frame__.local0__ = frame__.stack0_6__;
    stack0_7__ = 0;
    local1__ = stack0_7__;
    goto IL_00ff;
IL_00e1:
    frame__.stack0_6__ = frame__.local0__;
    stack1_5__ = local1__;
    stack0_7__ = (int32_t)il2c_array_item(frame__.stack0_6__, Microsoft_Xna_Framework_Input_Keys, stack1_5__);
    val = (Microsoft_Xna_Framework_Input_Keys)stack0_7__;
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->oldState;
    stack1_4__ = val;
    stack0_5__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_4__, stack1_4__);
    if (stack0_5__ != 0) goto IL_00fb;
    frame__.stack0_0__ = this__;
    stack1_4__ = val;
    Monocle_Commands_HandleKey__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_0__, stack1_4__);
    il2c_return_unlink(&frame__);
IL_00fb:
    stack0_7__ = local1__;
    stack1_5__ = 1;
    stack0_7__ = stack0_7__ + stack1_5__;
    local1__ = stack0_7__;
IL_00ff:
    stack0_7__ = local1__;
    frame__.stack1_7__ = frame__.local0__;
    stack1_8__ = (uintptr_t)frame__.stack1_7__->Length;
    stack1_5__ = (int32_t)stack1_8__;
    if (stack0_7__ < stack1_5__) goto IL_00e1;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Commands.HandleKey(Microsoft.Xna.Framework.Input.Keys)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_HandleKey__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Commands* stack0_1__;
    System_String* stack0_5__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Keys)* stack0_8__;
    System_Collections_Generic_List_String_* stack0_10__;
    Monocle_Commands* stack1_6__;
    System_String* stack1_7__;
    System_Collections_Generic_List_String_* stack1_8__;
    System_String* stack2_1__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Keys)* stack2_3__;
    il2c_arraytype(System_String)* stack2_4__;
    Monocle_Commands* stack2_5__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Keys)* stack2_6__;
    Monocle_Commands* stack3_0__;
    System_String* stack3_1__;
    il2c_arraytype(System_String)* stack3_3__;
    Monocle_Commands* stack5_0__;
    System_Collections_Generic_List_String_* stack5_1__;
    System_String* stack5_2__;
    Monocle_Commands* stack6_0__;
} Monocle_Commands_HandleKey__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_HandleKey__Microsoft_Xna_Framework_Input_Keys(Monocle_Commands* this__, Microsoft_Xna_Framework_Input_Keys key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Keys_ local0__;
    memset(&local0__, 0x00, sizeof local0__);
    Microsoft_Xna_Framework_Input_Keys local1__;
    memset(&local1__, 0x00, sizeof local1__);
    int32_t local2__ = 0;
    int32_t local3__ = 0;
    bool local4__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_Keys stack0_0__;
    System_Nullable_Keys_ stack0_2__;
    System_Nullable_Keys_* stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Input_KeyboardState* stack0_6__;
    Microsoft_Xna_Framework_Input_KeyState stack0_7__;
    bool stack0_9__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Input_Keys stack1_1__;
    System_Nullable_Keys_* stack1_2__;
    bool stack1_3__;
    System_Nullable_Keys_ stack1_4__;
    float stack1_5__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Input_Keys stack2_2__;
    int32_t stack3_2__;
    int32_t stack4_0__;
    int32_t stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_HandleKey__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = key;
    stack1_0__ = 9;
    if (stack0_0__ == stack1_0__) goto IL_003c;
    stack0_0__ = key;
    stack1_0__ = 160;
    if (stack0_0__ == stack1_0__) goto IL_003c;
    stack0_0__ = key;
    stack1_0__ = 161;
    if (stack0_0__ == stack1_0__) goto IL_003c;
    stack0_0__ = key;
    stack1_0__ = 165;
    if (stack0_0__ == stack1_0__) goto IL_003c;
    stack0_0__ = key;
    stack1_0__ = 164;
    if (stack0_0__ == stack1_0__) goto IL_003c;
    stack0_0__ = key;
    stack1_0__ = 163;
    if (stack0_0__ == stack1_0__) goto IL_003c;
    stack0_0__ = key;
    stack1_0__ = 162;
    if (stack0_0__ == stack1_0__) goto IL_003c;
    frame__.stack0_1__ = this__;
    stack1_0__ = -1;
    frame__.stack0_1__->tabIndex = stack1_0__;
IL_003c:
    stack0_0__ = key;
    stack1_0__ = 192;
    if (stack0_0__ == stack1_0__) goto IL_0085;
    stack0_0__ = key;
    stack1_0__ = 223;
    if (stack0_0__ == stack1_0__) goto IL_0085;
    stack0_0__ = key;
    stack1_0__ = 13;
    if (stack0_0__ == stack1_0__) goto IL_0085;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->repeatKey;
    local0__ = stack0_2__;
    stack0_0__ = key;
    local1__ = stack0_0__;
    stack0_3__ = &local0__;
    stack0_0__ = System_Nullable_Keys__GetValueOrDefault(stack0_3__);
    stack1_1__ = local1__;
    stack0_4__ = (int32_t)stack0_0__ == (int32_t)stack1_1__;
    stack1_2__ = &local0__;
    stack1_3__ = System_Nullable_Keys__get_HasValue(stack1_2__);
    stack0_4__ = stack0_4__ & stack1_3__;
    if (stack0_4__ != 0) goto IL_0085;
    frame__.stack0_1__ = this__;
    stack1_1__ = key;
    memset(&stack1_4__, 0x00, sizeof(System_Nullable_Keys_));
    System_Nullable_Keys___ctor__Microsoft_Xna_Framework_Input_Keys(&stack1_4__, stack1_1__);
    frame__.stack0_1__->repeatKey = stack1_4__;
    frame__.stack0_1__ = this__;
    stack1_5__ = 0.0f;
    frame__.stack0_1__->repeatCounter = stack1_5__;
IL_0085:
    stack0_0__ = key;
    stack1_0__ = 13;
    if (stack0_0__ > stack1_0__) goto IL_0217;
    stack0_0__ = key;
    stack1_0__ = 8;
    if (stack0_0__ != stack1_0__) goto IL_00bf;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->currentText;
    stack0_4__ = System_String_get_Length(frame__.stack0_5__);
    stack1_0__ = 0;
    if (stack0_4__ <= stack1_0__) goto IL_00be;
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    stack2_0__ = 0;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->currentText;
    stack3_2__ = System_String_get_Length(frame__.stack3_1__);
    stack4_0__ = 1;
    stack3_2__ = stack3_2__ - stack4_0__;
    frame__.stack1_7__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_7__, stack2_0__, stack3_2__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
IL_00be:
    il2c_return_unlink(&frame__);
IL_00bf:
    stack0_0__ = key;
    stack1_0__ = 9;
    if (stack0_0__ != stack1_0__) goto IL_01fa;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_00ed;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_0165;
IL_00ed:
    frame__.stack0_1__ = this__;
    stack0_4__ = frame__.stack0_1__->tabIndex;
    stack1_0__ = -1;
    if (stack0_4__ != stack1_0__) goto IL_010d;
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack0_1__->tabSearch = frame__.stack1_7__;
    frame__.stack0_1__ = this__;
    Monocle_Commands_FindLastTab(frame__.stack0_1__);
    goto IL_01d9;
IL_010d:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    stack1_0__ = frame__.stack1_6__->tabIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_1__->tabIndex = stack1_0__;
    frame__.stack0_1__ = this__;
    stack0_4__ = frame__.stack0_1__->tabIndex;
    stack1_0__ = 0;
    if (stack0_4__ < stack1_0__) goto IL_015a;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->tabSearch;
    frame__.stack1_7__ = Scan_string18__;
    stack0_9__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_5__, frame__.stack1_7__);
    if (stack0_9__ == false) goto IL_01d9;
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = frame__.stack0_1__->sorted;
    frame__.stack1_6__ = this__;
    stack1_0__ = frame__.stack1_6__->tabIndex;
    frame__.stack0_5__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_10__, stack1_0__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->tabSearch;
    stack0_4__ = System_String_IndexOf__System_String(frame__.stack0_5__, frame__.stack1_7__);
    if (stack0_4__ == 0) goto IL_01d9;
IL_015a:
    frame__.stack0_1__ = this__;
    Monocle_Commands_FindLastTab(frame__.stack0_1__);
    goto IL_01d9;
IL_0165:
    frame__.stack0_1__ = this__;
    stack0_4__ = frame__.stack0_1__->tabIndex;
    stack1_0__ = -1;
    if (stack0_4__ != stack1_0__) goto IL_0182;
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack0_1__->tabSearch = frame__.stack1_7__;
    frame__.stack0_1__ = this__;
    Monocle_Commands_FindFirstTab(frame__.stack0_1__);
    goto IL_01d9;
IL_0182:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    stack1_0__ = frame__.stack1_6__->tabIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_1__->tabIndex = stack1_0__;
    frame__.stack0_1__ = this__;
    stack0_4__ = frame__.stack0_1__->tabIndex;
    frame__.stack1_6__ = this__;
    frame__.stack1_8__ = frame__.stack1_6__->sorted;
    stack1_0__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_8__);
    if (stack0_4__ >= stack1_0__) goto IL_01d3;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->tabSearch;
    frame__.stack1_7__ = Scan_string18__;
    stack0_9__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_5__, frame__.stack1_7__);
    if (stack0_9__ == false) goto IL_01d9;
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = frame__.stack0_1__->sorted;
    frame__.stack1_6__ = this__;
    stack1_0__ = frame__.stack1_6__->tabIndex;
    frame__.stack0_5__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_10__, stack1_0__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->tabSearch;
    stack0_4__ = System_String_IndexOf__System_String(frame__.stack0_5__, frame__.stack1_7__);
    if (stack0_4__ == 0) goto IL_01d9;
IL_01d3:
    frame__.stack0_1__ = this__;
    Monocle_Commands_FindFirstTab(frame__.stack0_1__);
IL_01d9:
    frame__.stack0_1__ = this__;
    stack0_4__ = frame__.stack0_1__->tabIndex;
    stack1_0__ = -1;
    if (stack0_4__ == stack1_0__) goto IL_01f9;
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_8__ = frame__.stack1_6__->sorted;
    frame__.stack2_5__ = this__;
    stack2_0__ = frame__.stack2_5__->tabIndex;
    frame__.stack1_7__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack1_8__, stack2_0__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
IL_01f9:
    il2c_return_unlink(&frame__);
IL_01fa:
    stack0_0__ = key;
    stack1_0__ = 13;
    if (stack0_0__ != stack1_0__) goto IL_0a70;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->currentText;
    stack0_4__ = System_String_get_Length(frame__.stack0_5__);
    stack1_0__ = 0;
    if (stack0_4__ <= stack1_0__) goto IL_0216;
    frame__.stack0_1__ = this__;
    Monocle_Commands_EnterCommand(frame__.stack0_1__);
IL_0216:
    il2c_return_unlink(&frame__);
IL_0217:
    stack0_0__ = key;
    stack1_0__ = 123;
    if (stack0_0__ > stack1_0__) goto IL_06b8;
    stack0_0__ = key;
    stack1_0__ = 32;
    stack0_4__ = stack0_0__ - stack1_0__;
    local2__ = stack0_4__;
    stack0_4__ = local2__;
    if ((uint32_t)stack0_4__ == 0u) goto IL_05f0;
    if ((uint32_t)stack0_4__ == 1u) goto IL_0a70;
    if ((uint32_t)stack0_4__ == 2u) goto IL_0a70;
    if ((uint32_t)stack0_4__ == 3u) goto IL_0a70;
    if ((uint32_t)stack0_4__ == 4u) goto IL_0a70;
    if ((uint32_t)stack0_4__ == 5u) goto IL_0a70;
    if ((uint32_t)stack0_4__ == 6u) goto IL_0613;
    if ((uint32_t)stack0_4__ == 7u) goto IL_0a70;
    if ((uint32_t)stack0_4__ == 8u) goto IL_0661;
    if ((uint32_t)stack0_4__ == 9u) goto IL_0a70;
    if ((uint32_t)stack0_4__ == 10u) goto IL_0a70;
    if ((uint32_t)stack0_4__ == 11u) goto IL_0a70;
    if ((uint32_t)stack0_4__ == 12u) goto IL_0a70;
    if ((uint32_t)stack0_4__ == 13u) goto IL_0a70;
    if ((uint32_t)stack0_4__ == 14u) goto IL_0607;
    if ((uint32_t)stack0_4__ == 15u) goto IL_0a70;
    if ((uint32_t)stack0_4__ == 16u) goto IL_059c;
    if ((uint32_t)stack0_4__ == 17u) goto IL_02a8;
    if ((uint32_t)stack0_4__ == 18u) goto IL_02fc;
    if ((uint32_t)stack0_4__ == 19u) goto IL_0350;
    if ((uint32_t)stack0_4__ == 20u) goto IL_03a4;
    if ((uint32_t)stack0_4__ == 21u) goto IL_03f8;
    if ((uint32_t)stack0_4__ == 22u) goto IL_044c;
    if ((uint32_t)stack0_4__ == 23u) goto IL_04a0;
    if ((uint32_t)stack0_4__ == 24u) goto IL_04f4;
    if ((uint32_t)stack0_4__ == 25u) goto IL_0548;
    stack0_0__ = key;
    stack1_0__ = 112;
    stack0_4__ = stack0_0__ - stack1_0__;
    stack1_0__ = 11;
    if (stack0_4__ > stack1_0__) goto IL_0a70;
    frame__.stack0_1__ = this__;
    stack1_1__ = key;
    stack2_0__ = 112;
    stack1_0__ = stack1_1__ - stack2_0__;
    Monocle_Commands_ExecuteFunctionKeyAction__System_Int32(frame__.stack0_1__, stack1_0__);
    il2c_return_unlink(&frame__);
IL_02a8:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_02ce;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_02e5;
IL_02ce:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string223__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_02e5:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string240__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_02fc:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_0322;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_0339;
IL_0322:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string224__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_0339:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string241__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_0350:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_0376;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_038d;
IL_0376:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string225__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_038d:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string242__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_03a4:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_03ca;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_03e1;
IL_03ca:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string226__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_03e1:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string243__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_03f8:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_041e;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_0435;
IL_041e:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string227__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_0435:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string244__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_044c:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_0472;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_0489;
IL_0472:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string228__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_0489:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string245__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_04a0:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_04c6;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_04dd;
IL_04c6:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string229__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_04dd:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string246__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_04f4:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_051a;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_0531;
IL_051a:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string43__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_0531:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string247__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_0548:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_056e;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_0585;
IL_056e:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string230__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_0585:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string248__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_059c:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_05c2;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_05d9;
IL_05c2:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string222__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_05d9:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string46__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_05f0:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string221__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_0607:
    frame__.stack0_1__ = this__;
    frame__.stack1_7__ = Scan_string18__;
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_0613:
    frame__.stack0_1__ = this__;
    stack0_4__ = frame__.stack0_1__->seekIndex;
    frame__.stack1_6__ = this__;
    frame__.stack1_8__ = frame__.stack1_6__->commandHistory;
    stack1_0__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_8__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    if (stack0_4__ >= stack1_0__) goto IL_0660;
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    stack1_0__ = frame__.stack1_6__->seekIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_1__->seekIndex = stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_7__ = Scan_string221__;
    stack2_0__ = 1;
    frame__.stack2_4__ = il2c_new_array(System_String, stack2_0__);
    frame__.stack3_3__ = frame__.stack2_4__;
    stack4_0__ = 0;
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = frame__.stack5_0__->commandHistory;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->seekIndex;
    frame__.stack5_2__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack5_1__, stack6_1__);
    il2c_array_item(frame__.stack3_3__, System_String*, stack4_0__) = frame__.stack5_2__;
    frame__.stack1_7__ = System_String_Join__System_String_System_Array__System_String(frame__.stack1_7__, frame__.stack2_4__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
IL_0660:
    il2c_return_unlink(&frame__);
IL_0661:
    frame__.stack0_1__ = this__;
    stack0_4__ = frame__.stack0_1__->seekIndex;
    stack1_0__ = -1;
    if (stack0_4__ <= stack1_0__) goto IL_06b7;
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    stack1_0__ = frame__.stack1_6__->seekIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_1__->seekIndex = stack1_0__;
    frame__.stack0_1__ = this__;
    stack0_4__ = frame__.stack0_1__->seekIndex;
    stack1_0__ = -1;
    if (stack0_4__ != stack1_0__) goto IL_068d;
    frame__.stack0_1__ = this__;
    frame__.stack1_7__ = Scan_string18__;
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_068d:
    frame__.stack0_1__ = this__;
    frame__.stack1_7__ = Scan_string221__;
    stack2_0__ = 1;
    frame__.stack2_4__ = il2c_new_array(System_String, stack2_0__);
    frame__.stack3_3__ = frame__.stack2_4__;
    stack4_0__ = 0;
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = frame__.stack5_0__->commandHistory;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->seekIndex;
    frame__.stack5_2__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack5_1__, stack6_1__);
    il2c_array_item(frame__.stack3_3__, System_String*, stack4_0__) = frame__.stack5_2__;
    frame__.stack1_7__ = System_String_Join__System_String_System_Array__System_String(frame__.stack1_7__, frame__.stack2_4__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
IL_06b7:
    il2c_return_unlink(&frame__);
IL_06b8:
    stack0_0__ = key;
    stack1_0__ = 186;
    stack0_4__ = stack0_0__ - stack1_0__;
    local2__ = stack0_4__;
    stack0_4__ = local2__;
    if ((uint32_t)stack0_4__ == 0u) goto IL_0811;
    if ((uint32_t)stack0_4__ == 1u) goto IL_08b9;
    if ((uint32_t)stack0_4__ == 2u) goto IL_0715;
    if ((uint32_t)stack0_4__ == 3u) goto IL_0865;
    if ((uint32_t)stack0_4__ == 4u) goto IL_0769;
    if ((uint32_t)stack0_4__ == 5u) goto IL_07bd;
    if ((uint32_t)stack0_4__ == 6u) goto IL_09b5;
    stack0_0__ = key;
    stack1_0__ = 219;
    stack0_4__ = stack0_0__ - stack1_0__;
    local3__ = stack0_4__;
    stack0_4__ = local3__;
    if ((uint32_t)stack0_4__ == 0u) goto IL_090d;
    if ((uint32_t)stack0_4__ == 1u) goto IL_0a70;
    if ((uint32_t)stack0_4__ == 2u) goto IL_0a1c;
    if ((uint32_t)stack0_4__ == 3u) goto IL_09c8;
    if ((uint32_t)stack0_4__ == 4u) goto IL_09b5;
    if ((uint32_t)stack0_4__ == 5u) goto IL_0a70;
    if ((uint32_t)stack0_4__ == 6u) goto IL_0a70;
    if ((uint32_t)stack0_4__ == 7u) goto IL_0961;
    goto IL_0a70;
IL_0715:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_073b;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_0752;
IL_073b:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string232__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_0752:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string251__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_0769:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_078f;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_07a6;
IL_078f:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string234__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_07a6:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string253__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_07bd:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_07e3;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_07fa;
IL_07e3:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string235__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_07fa:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string254__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_0811:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_0837;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_084e;
IL_0837:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string61__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_084e:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string249__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_0865:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_088b;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_08a2;
IL_088b:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string233__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_08a2:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string252__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_08b9:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_08df;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_08f6;
IL_08df:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string231__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_08f6:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string250__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_090d:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_0933;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_094a;
IL_0933:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string236__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_094a:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string255__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_0961:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_0987;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_099e;
IL_0987:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string239__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_099e:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string258__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_09b5:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    stack2_0__ = 0;
    stack3_2__ = stack2_0__;
    local4__ = (bool)stack3_2__;
    frame__.stack1_6__->canOpen = (bool)stack2_0__;
    stack1_3__ = local4__;
    frame__.stack0_1__->Open = stack1_3__;
    il2c_return_unlink(&frame__);
IL_09c8:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_09ee;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_0a05;
IL_09ee:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string238__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_0a05:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string257__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_0a1c:
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_0a42;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_0a59;
IL_0a42:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string237__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_0a59:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    frame__.stack2_1__ = Scan_string256__;
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_0a70:
    stack0_0__ = key;
    frame__.stack0_8__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Input_Keys);
    frame__.stack0_5__ = ((System_Object*)frame__.stack0_8__)->vptr0__->ToString((System_Object*)frame__.stack0_8__);
    stack0_4__ = System_String_get_Length(frame__.stack0_5__);
    stack1_0__ = 1;
    if (stack0_4__ != stack1_0__) goto IL_0ae7;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 160;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ == stack1_0__) goto IL_0aa9;
    frame__.stack0_1__ = this__;
    stack0_6__ = &frame__.stack0_1__->currentState;
    stack1_0__ = 161;
    stack0_7__ = Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(stack0_6__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    stack1_0__ = 1;
    if (stack0_7__ != stack1_0__) goto IL_0ac6;
IL_0aa9:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    stack2_2__ = key;
    frame__.stack2_3__ = il2c_box(&stack2_2__, Microsoft_Xna_Framework_Input_Keys);
    frame__.stack2_1__ = ((System_Object*)frame__.stack2_3__)->vptr0__->ToString((System_Object*)frame__.stack2_3__);
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_0ac6:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->currentText;
    stack2_2__ = key;
    frame__.stack2_6__ = il2c_box(&stack2_2__, Microsoft_Xna_Framework_Input_Keys);
    frame__.stack2_1__ = ((System_Object*)frame__.stack2_6__)->vptr0__->ToString((System_Object*)frame__.stack2_6__);
    frame__.stack2_1__ = System_String_ToLower(frame__.stack2_1__);
    frame__.stack1_7__ = System_String_Concat__System_String_System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_1__->currentText = frame__.stack1_7__;
IL_0ae7:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Commands.EnterCommand()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_EnterCommand_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* array;
    il2c_arraytype(System_String)* array2;
    Monocle_Commands* stack0_0__;
    System_String* stack0_1__;
    il2c_arraytype(System_String)* stack0_2__;
    System_Collections_Generic_List_String_* stack0_3__;
    System_Collections_Generic_List_Commands_Line_* stack0_6__;
    il2c_arraytype(System_Char)* stack1_1__;
    Monocle_Commands* stack1_2__;
    System_String* stack1_3__;
    il2c_arraytype(System_String)* stack1_4__;
    il2c_arraytype(System_Char)* stack2_0__;
    Monocle_Commands* stack2_2__;
    System_String* stack2_3__;
    il2c_arraytype(System_String)* stack2_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_4___type__;
    const Monocle_Commands_Line* stack2_4___value_ptr__;
} Monocle_Commands_EnterCommand_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_EnterCommand(Monocle_Commands* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    bool stack0_5__;
    uintptr_t stack0_7__;
    int32_t stack1_0__;
    uintptr_t stack1_5__;
    int32_t stack2_1__;
    Monocle_Commands_Line stack2_4__;
    memset(&stack2_4__, 0, sizeof stack2_4__);
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Color stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_EnterCommand_EXECUTION_FRAME__ frame__ =
        { NULL, 15, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_Commands_Line), NULL };
    frame__.stack2_4___value_ptr__ = &stack2_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->currentText;
    stack1_0__ = 2;
    frame__.stack1_1__ = il2c_new_array(System_Char, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 32;
    il2c_array_item(frame__.stack2_0__, System_Char, stack3_0__) = (wchar_t)stack4_0__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 1;
    stack4_0__ = 44;
    il2c_array_item(frame__.stack2_0__, System_Char, stack3_0__) = (wchar_t)stack4_0__;
    stack2_1__ = 1;
    frame__.stack0_2__ = System_String_Split__System_Array__System_Char_System_StringSplitOptions(frame__.stack0_1__, frame__.stack1_1__, (System_StringSplitOptions)stack2_1__);
    frame__.array = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->commandHistory;
    stack0_4__ = System_Collections_Generic_List_String__get_Count(frame__.stack0_3__);
    if (stack0_4__ == 0) goto IL_0043;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->commandHistory;
    stack1_0__ = 0;
    frame__.stack0_1__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->currentText;
    stack0_5__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_1__, frame__.stack1_3__);
    if (stack0_5__ == false) goto IL_0055;
IL_0043:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->commandHistory;
    stack1_0__ = 0;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->currentText;
    System_Collections_Generic_List_String__Insert__System_Int32_System_String(frame__.stack0_3__, stack1_0__, frame__.stack2_3__);
IL_0055:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->drawCommands;
    stack1_0__ = 0;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->currentText;
    stack3_1__ = Microsoft_Xna_Framework_Color_get_Aqua();
    memset(&stack2_4__, 0x00, sizeof(Monocle_Commands_Line));
    Monocle_Commands_Line__ctor__System_String_Microsoft_Xna_Framework_Color(&stack2_4__, frame__.stack2_3__, stack3_1__);
    System_Collections_Generic_List_Commands_Line__Insert__System_Int32_Monocle_Commands_Line(frame__.stack0_6__, stack1_0__, stack2_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string18__;
    frame__.stack0_0__->currentText = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->seekIndex = stack1_0__;
    frame__.stack0_2__ = frame__.array;
    stack0_7__ = (uintptr_t)frame__.stack0_2__->Length;
    stack0_4__ = (int32_t)stack0_7__;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ - stack1_0__;
    frame__.stack0_2__ = il2c_new_array(System_String, stack0_4__);
    frame__.array2 = frame__.stack0_2__;
    stack0_4__ = 1;
    i = stack0_4__;
    goto IL_009e;
IL_0092:
    frame__.stack0_2__ = frame__.array2;
    stack1_0__ = i;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ - stack2_1__;
    frame__.stack2_5__ = frame__.array;
    stack3_0__ = i;
    frame__.stack2_3__ = il2c_array_item(frame__.stack2_5__, System_String*, stack3_0__);
    il2c_array_item(frame__.stack0_2__, System_String*, stack1_0__) = frame__.stack2_3__;
    stack0_4__ = i;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ + stack1_0__;
    i = stack0_4__;
IL_009e:
    stack0_4__ = i;
    frame__.stack1_4__ = frame__.array;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_0__ = (int32_t)stack1_5__;
    if (stack0_4__ < stack1_0__) goto IL_0092;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.array;
    stack2_1__ = 0;
    frame__.stack1_3__ = il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__);
    frame__.stack1_3__ = System_String_ToLower(frame__.stack1_3__);
    frame__.stack2_5__ = frame__.array2;
    Monocle_Commands_ExecuteCommand__System_String_System_Array__System_String(frame__.stack0_0__, frame__.stack1_3__, frame__.stack2_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Commands.FindFirstTab()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_FindFirstTab_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Commands* stack0_1__;
    System_String* stack0_2__;
    System_Collections_Generic_List_String_* stack0_4__;
    Monocle_Commands* stack1_0__;
    System_Collections_Generic_List_String_* stack1_1__;
    System_String* stack1_3__;
} Monocle_Commands_FindFirstTab_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_FindFirstTab(Monocle_Commands* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_3__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_FindFirstTab_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_003b;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->tabSearch;
    frame__.stack1_3__ = Scan_string18__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_3__);
    if (stack0_3__ != false) goto IL_002f;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->sorted;
    stack1_2__ = i;
    frame__.stack0_2__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_4__, stack1_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->tabSearch;
    stack0_0__ = System_String_IndexOf__System_String(frame__.stack0_2__, frame__.stack1_3__);
    if (stack0_0__ != 0) goto IL_0037;
IL_002f:
    frame__.stack0_1__ = this__;
    stack1_2__ = i;
    frame__.stack0_1__->tabIndex = stack1_2__;
    il2c_return_unlink(&frame__);
IL_0037:
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    i = stack0_0__;
IL_003b:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->sorted;
    stack1_2__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Commands.FindLastTab()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_FindLastTab_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Commands* stack0_1__;
    System_String* stack0_2__;
    System_Collections_Generic_List_String_* stack0_4__;
    Monocle_Commands* stack1_0__;
    System_Collections_Generic_List_String_* stack1_1__;
    System_String* stack1_3__;
} Monocle_Commands_FindLastTab_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_FindLastTab(Monocle_Commands* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_3__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_FindLastTab_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_003a;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->tabSearch;
    frame__.stack1_3__ = Scan_string18__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_3__);
    if (stack0_3__ != false) goto IL_002f;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->sorted;
    stack1_2__ = i;
    frame__.stack0_2__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_4__, stack1_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->tabSearch;
    stack0_0__ = System_String_IndexOf__System_String(frame__.stack0_2__, frame__.stack1_3__);
    if (stack0_0__ != 0) goto IL_0036;
IL_002f:
    frame__.stack0_1__ = this__;
    stack1_2__ = i;
    frame__.stack0_1__->tabIndex = stack1_2__;
IL_0036:
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    i = stack0_0__;
IL_003a:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->sorted;
    stack1_2__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Commands.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_1__;
    Monocle_Commands* stack0_3__;
    System_Collections_Generic_List_Commands_Line_* stack0_5__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack1_2__;
    Monocle_Commands* stack1_3__;
    System_Collections_Generic_List_Commands_Line_* stack1_4__;
    System_String* stack2_3__;
    Monocle_Commands* stack2_4__;
    System_Collections_Generic_List_Commands_Line_* stack2_5__;
    Monocle_Commands* stack3_3__;
    System_String* stack3_4__;
    System_String* stack4_2__;
    Monocle_Commands* stack4_5__;
    System_Collections_Generic_List_Commands_Line_* stack4_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_6___type__;
    const Monocle_Commands_Line* stack2_6___value_ptr__;
    const IL2C_RUNTIME_TYPE stack4_7___type__;
    const Monocle_Commands_Line* stack4_7___value_ptr__;
} Monocle_Commands_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_Render(Monocle_Commands* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t viewWidth = 0;
    int32_t viewHeight = 0;
    System_Nullable_Matrix_ local2__;
    memset(&local2__, 0x00, sizeof local2__);
    int32_t num = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_2__;
    bool stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Monocle_Commands_Line stack2_6__;
    memset(&stack2_6__, 0, sizeof stack2_6__);
    untyped_ptr stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    untyped_ptr stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    int32_t stack4_3__;
    float stack4_4__;
    Monocle_Commands_Line stack4_7__;
    memset(&stack4_7__, 0, sizeof stack4_7__);
    untyped_ptr stack5_0__;
    float stack5_1__;
    int32_t stack5_2__;
    untyped_ptr stack6_0__;
    int32_t stack6_1__;
    System_Nullable_Matrix_* stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_Commands_Line), NULL, il2c_typeof(Monocle_Commands_Line), NULL };
    frame__.stack2_6___value_ptr__ = &stack2_6__;
    frame__.stack4_7___value_ptr__ = &stack4_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Monocle_Engine_get_ViewWidth();
    viewWidth = stack0_0__;
    stack0_0__ = Monocle_Engine_get_ViewHeight();
    viewHeight = stack0_0__;
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    stack2_0__ = NULL;
    stack3_0__ = NULL;
    stack4_0__ = NULL;
    stack5_0__ = NULL;
    stack6_0__ = NULL;
    stack7_0__ = &local2__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_1__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_0__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_0__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    stack0_2__ = 10.0f;
    stack1_0__ = viewHeight;
    stack2_1__ = 50;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack1_1__ = (float)stack1_0__;
    stack2_1__ = viewWidth;
    stack3_1__ = 20;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack2_2__ = (float)stack2_1__;
    stack3_2__ = 40.0f;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_1__ = 0.8f;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_2__, stack3_2__, stack4_1__);
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->underscore;
    if (stack0_4__ == false) goto IL_008f;
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = Monocle_Draw_get_DefaultFont();
    frame__.stack2_3__ = Scan_string234__;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->currentText;
    frame__.stack4_2__ = Scan_string233__;
    frame__.stack2_3__ = System_String_Concat__System_String_System_String_System_String(frame__.stack2_3__, frame__.stack3_4__, frame__.stack4_2__);
    stack3_2__ = 20.0f;
    stack4_3__ = viewHeight;
    stack5_2__ = 42;
    stack4_3__ = stack4_3__ - stack5_2__;
    stack4_4__ = (float)stack4_3__;
    memset(&stack3_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_5__, stack3_2__, stack4_4__);
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawString__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_3__, stack3_5__, stack4_1__);
    goto IL_00c2;
IL_008f:
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = Monocle_Draw_get_DefaultFont();
    frame__.stack2_3__ = Scan_string234__;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->currentText;
    frame__.stack2_3__ = System_String_Concat__System_String_System_String(frame__.stack2_3__, frame__.stack3_4__);
    stack3_2__ = 20.0f;
    stack4_3__ = viewHeight;
    stack5_2__ = 42;
    stack4_3__ = stack4_3__ - stack5_2__;
    stack4_4__ = (float)stack4_3__;
    memset(&stack3_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_5__, stack3_2__, stack4_4__);
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawString__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_3__, stack3_5__, stack4_1__);
IL_00c2:
    frame__.stack0_3__ = this__;
    frame__.stack0_5__ = frame__.stack0_3__->drawCommands;
    stack0_0__ = System_Collections_Generic_List_Commands_Line__get_Count(frame__.stack0_5__);
    stack1_0__ = 0;
    if (stack0_0__ <= stack1_0__) goto IL_016e;
    stack0_0__ = 10;
    stack1_0__ = 30;
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = frame__.stack2_4__->drawCommands;
    stack2_1__ = System_Collections_Generic_List_Commands_Line__get_Count(frame__.stack2_5__);
    stack1_0__ = stack1_0__ * stack2_1__;
    stack0_0__ = stack0_0__ + stack1_0__;
    num = stack0_0__;
    stack0_2__ = 10.0f;
    stack1_0__ = viewHeight;
    stack2_1__ = num;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_1__ = 60;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack1_1__ = (float)stack1_0__;
    stack2_1__ = viewWidth;
    stack3_1__ = 20;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack2_2__ = (float)stack2_1__;
    stack3_1__ = num;
    stack3_2__ = (float)stack3_1__;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_1__ = 0.8f;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_2__, stack3_2__, stack4_1__);
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_015f;
IL_0111:
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = Monocle_Draw_get_DefaultFont();
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = frame__.stack2_4__->drawCommands;
    stack3_1__ = i;
    stack2_6__ = System_Collections_Generic_List_Commands_Line__get_Item__System_Int32(frame__.stack2_5__, stack3_1__);
    frame__.stack2_3__ = stack2_6__.Text;
    stack3_2__ = 20.0f;
    stack4_3__ = viewHeight;
    stack5_2__ = 92;
    stack4_3__ = stack4_3__ - stack5_2__;
    stack5_2__ = 30;
    stack6_1__ = i;
    stack5_2__ = stack5_2__ * stack6_1__;
    stack4_3__ = stack4_3__ - stack5_2__;
    stack4_4__ = (float)stack4_3__;
    memset(&stack3_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_5__, stack3_2__, stack4_4__);
    frame__.stack4_5__ = this__;
    frame__.stack4_6__ = frame__.stack4_5__->drawCommands;
    stack5_2__ = i;
    stack4_7__ = System_Collections_Generic_List_Commands_Line__get_Item__System_Int32(frame__.stack4_6__, stack5_2__);
    stack4_1__ = stack4_7__.Color;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawString__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_1__, frame__.stack1_2__, frame__.stack2_3__, stack3_5__, stack4_1__);
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_015f:
    stack0_0__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->drawCommands;
    stack1_0__ = System_Collections_Generic_List_Commands_Line__get_Count(frame__.stack1_4__);
    if (stack0_0__ < stack1_0__) goto IL_0111;
IL_016e:
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Commands.ExecuteCommand(System.String,System.Array<System.String>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_ExecuteCommand__System_String_System_Array__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Commands* stack0_0__;
    System_Collections_Generic_Dictionary_String_Commands_CommandInfo_* stack0_1__;
    System_Action_String___* stack0_4__;
    System_String* stack1_0__;
    il2c_arraytype(System_String)* stack1_1__;
    System_String* stack2_0__;
    System_String* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const Monocle_Commands_CommandInfo* stack0_3___value_ptr__;
} Monocle_Commands_ExecuteCommand__System_String_System_Array__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_ExecuteCommand__System_String_System_Array__System_String(Monocle_Commands* this__, System_String* command, il2c_arraytype(System_String)* args)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Monocle_Commands_CommandInfo stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    Microsoft_Xna_Framework_Color stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_ExecuteCommand__System_String_System_Array__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_Commands_CommandInfo), NULL };
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->commands;
    frame__.stack1_0__ = command;
    stack0_2__ = System_Collections_Generic_Dictionary_String_Commands_CommandInfo__ContainsKey__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_0026;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->commands;
    frame__.stack1_0__ = command;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Commands_CommandInfo__get_Item__System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_4__ = stack0_3__.Action;
    frame__.stack1_1__ = args;
    System_Action_String____Invoke__System_Array__System_String(frame__.stack0_4__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
IL_0026:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string259__;
    frame__.stack2_0__ = command;
    frame__.stack3_0__ = Scan_string260__;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String_System_String(frame__.stack1_0__, frame__.stack2_0__, frame__.stack3_0__);
    stack2_1__ = Microsoft_Xna_Framework_Color_get_Yellow();
    Monocle_Commands_Log__System_Object_Microsoft_Xna_Framework_Color(frame__.stack0_0__, (System_Object*)frame__.stack1_0__, stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Commands.ExecuteFunctionKeyAction(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_ExecuteFunctionKeyAction__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Commands* stack0_0__;
    il2c_arraytype(System_Action)* stack0_1__;
    System_Action* stack0_2__;
} Monocle_Commands_ExecuteFunctionKeyAction__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_ExecuteFunctionKeyAction__System_Int32(Monocle_Commands* this__, int32_t num)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_ExecuteFunctionKeyAction__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Commands_get_FunctionKeyActions(frame__.stack0_0__);
    stack1_0__ = num;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, System_Action*, stack1_0__);
    if (frame__.stack0_2__ == NULL) goto IL_0017;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Commands_get_FunctionKeyActions(frame__.stack0_0__);
    stack1_0__ = num;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, System_Action*, stack1_0__);
    System_Action_Invoke(frame__.stack0_2__);
IL_0017:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Commands.BuildCommandsList()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Commands_BuildCommandsList_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_BuildCommandsList_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Commands* stack0_0__;
    System_Collections_Generic_List_String_* stack0_1__;
    System_Collections_Generic_Dictionary_String_Commands_CommandInfo_* stack0_2__;
    System_String* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_Dictionary_String_Commands_CommandInfo__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE command_type__;
    const System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_* command_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_Dictionary_String_Commands_CommandInfo__Enumerator* stack0_3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_* stack0_6___value_ptr__;
} Monocle_Commands_BuildCommandsList_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_BuildCommandsList(Monocle_Commands* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_Dictionary_String_Commands_CommandInfo__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_ command;
    memset((void*)&command, 0x00, sizeof command);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_String_Commands_CommandInfo__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_Dictionary_String_Commands_CommandInfo__Enumerator* stack0_4__;
    bool stack0_5__;
    System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_ stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_BuildCommandsList_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 4, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_Commands_CommandInfo__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_), NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_Commands_CommandInfo__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.command_value_ptr__ = &command;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sorted;
    System_Collections_Generic_List_String__Clear(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->commands;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Commands_CommandInfo__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Monocle_Commands_BuildCommandsList_ExceptionFilter0__)
    {
        goto IL_0033;
    IL_0019:
        stack0_4__ = &local0__;
        stack0_6__ = System_Collections_Generic_Dictionary_String_Commands_CommandInfo__Enumerator_get_Current(stack0_4__);
        command = stack0_6__;
        frame__.stack0_0__ = this__;
        frame__.stack0_1__ = frame__.stack0_0__->sorted;
        stack1_0__ = &command;
        frame__.stack1_1__ = System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo__get_Key(stack1_0__);
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_1__, frame__.stack1_1__);
    IL_0033:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_Dictionary_String_Commands_CommandInfo__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0019;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_Dictionary_String_Commands_CommandInfo__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004c);
    }
    il2c_end_try(nest0);
IL_004c:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sorted;
    System_Collections_Generic_List_String__Sort(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Commands.LogStackTrace(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_LogStackTrace__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Commands_LogStackTrace__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_LogStackTrace__System_String(Monocle_Commands* this__, System_String* stackTrace)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_LogStackTrace__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string261__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Commands.ArgString(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_ArgString__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Commands_ArgString__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Commands_ArgString__System_String(System_String* arg)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_ArgString__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string262__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Commands.ArgBool(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_ArgBool__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Commands_ArgBool__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Commands_ArgBool__System_String(System_String* arg)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_ArgBool__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string263__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Commands.ArgInt(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_ArgInt__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Commands_ArgInt__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Commands_ArgInt__System_String(System_String* arg)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_ArgInt__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string264__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Commands.ArgFloat(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_ArgFloat__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Commands_ArgFloat__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Commands_ArgFloat__System_String(System_String* arg)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_ArgFloat__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string265__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Commands.Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Commands_Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_Clear(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_Clear_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string266__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Commands.Exit()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_Exit_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Commands_Exit_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_Exit(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_Exit_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string267__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Commands.Vsync(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_Vsync__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Commands_Vsync__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_Vsync__System_Boolean(bool enabled)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_Vsync__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string268__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Commands.Count(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_Count__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Commands_Count__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_Count__System_Int32(int32_t tagIndex)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_Count__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string269__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Commands.Tracker(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_Tracker__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Commands_Tracker__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_Tracker__System_String(System_String* mode)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_Tracker__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string270__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Commands.Pooler()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_Pooler_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Commands_Pooler_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_Pooler(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_Pooler_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string271__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Commands.Fullscreen()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_Fullscreen_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Commands_Fullscreen_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_Fullscreen(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_Fullscreen_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string272__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Commands.Window(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_Window__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Commands_Window__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_Window__System_Int32(int32_t scale)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_Window__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string273__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Commands.Help(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_Help__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Commands_Help__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_Help__System_String(System_String* command)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_Help__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string274__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Commands, "Monocle.Commands", IL2C_TYPE_REFERENCE, sizeof(Monocle_Commands), System_Object, 10, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Commands, commands)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Commands, sorted)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Commands, Microsoft_Xna_Framework_Input_KeyboardState, oldState)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Commands, Microsoft_Xna_Framework_Input_KeyboardState, currentState)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Commands, currentText)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Commands, drawCommands)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Commands, commandHistory)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Commands, tabSearch)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Commands, System_Nullable_Keys_, repeatKey)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Commands, _FunctionKeyActions_k__BackingField)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Commands

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Commands.CommandInfo

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Commands_CommandInfo, "Monocle.Commands+CommandInfo", IL2C_TYPE_VALUE, sizeof(Monocle_Commands_CommandInfo), System_ValueType, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Commands_CommandInfo, Action)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Commands_CommandInfo, Help)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Commands_CommandInfo, Usage)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Commands

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Commands.Line

extern /* public sealed */ void Monocle_Commands_Line__ctor__System_String(Monocle_Commands_Line* this__, System_String* text);
extern /* public sealed */ void Monocle_Commands_Line__ctor__System_String_Microsoft_Xna_Framework_Color(Monocle_Commands_Line* this__, System_String* text, Microsoft_Xna_Framework_Color color);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Commands.Line

///////////////////////////////////////
// [3] Monocle.Commands.Line..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_Line__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Commands_Line__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_Line__ctor__System_String(Monocle_Commands_Line* this__, System_String* text)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_Line__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string275__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Commands.Line..ctor(System.String,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Commands_Line__ctor__System_String_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack1_0__;
} Monocle_Commands_Line__ctor__System_String_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Commands_Line__ctor__System_String_Microsoft_Xna_Framework_Color(Monocle_Commands_Line* this__, System_String* text, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Commands_Line* stack0_0__;
    Microsoft_Xna_Framework_Color stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Commands_Line__ctor__System_String_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack1_0__ = text;
    stack0_0__->Text = frame__.stack1_0__;
    stack0_0__ = this__;
    stack1_1__ = color;
    stack0_0__->Color = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Commands_Line, "Monocle.Commands+Line", IL2C_TYPE_VALUE, sizeof(Monocle_Commands_Line), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Commands_Line, Text)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Commands_Line, Microsoft_Xna_Framework_Color, Color)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
