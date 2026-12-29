// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Commands Monocle_Commands;
/* private struct */ typedef struct Monocle_Commands_CommandInfo Monocle_Commands_CommandInfo;
/* private struct */ typedef struct Monocle_Commands_Line Monocle_Commands_Line;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_Commands_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Monocle_Commands_CommandInfo_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Monocle_Commands_Line_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Commands

// [1-1-2] Class layout
/* public class */ struct Monocle_Commands
{
    Monocle_Commands_VTABLE_DECL__* vptr0__;
    bool Enabled;
    bool Open;
    System_Collections_Generic_Dictionary_String_Commands_CommandInfo_* commands;
    System_Collections_Generic_List_String_* sorted;
    Microsoft_Xna_Framework_Input_KeyboardState oldState;
    Microsoft_Xna_Framework_Input_KeyboardState currentState;
    System_String* currentText;
    System_Collections_Generic_List_Commands_Line_* drawCommands;
    bool underscore;
    float underscoreCounter;
    System_Collections_Generic_List_String_* commandHistory;
    int32_t seekIndex;
    int32_t tabIndex;
    System_String* tabSearch;
    float repeatCounter;
    System_Nullable_Keys_ repeatKey;
    bool canOpen;
    il2c_arraytype(System_Action)* _FunctionKeyActions_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Commands_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Commands);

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

extern /* public */ il2c_arraytype(System_Action)* Monocle_Commands_get_FunctionKeyActions(Monocle_Commands* this__);
extern /* private */ void Monocle_Commands_set_FunctionKeyActions__System_Array__System_Action(Monocle_Commands* this__, il2c_arraytype(System_Action)* value);
extern /* public */ void Monocle_Commands__ctor(Monocle_Commands* this__);
extern /* public */ void Monocle_Commands_Log__System_Object_Microsoft_Xna_Framework_Color(Monocle_Commands* this__, System_Object* obj, Microsoft_Xna_Framework_Color color);
extern /* public */ void Monocle_Commands_Log__System_Object(Monocle_Commands* this__, System_Object* obj);
extern /* internal */ void Monocle_Commands_UpdateClosed(Monocle_Commands* this__);
extern /* internal */ void Monocle_Commands_UpdateOpen(Monocle_Commands* this__);
extern /* private */ void Monocle_Commands_HandleKey__Microsoft_Xna_Framework_Input_Keys(Monocle_Commands* this__, Microsoft_Xna_Framework_Input_Keys key);
extern /* private */ void Monocle_Commands_EnterCommand(Monocle_Commands* this__);
extern /* private */ void Monocle_Commands_FindFirstTab(Monocle_Commands* this__);
extern /* private */ void Monocle_Commands_FindLastTab(Monocle_Commands* this__);
extern /* internal */ void Monocle_Commands_Render(Monocle_Commands* this__);
extern /* public */ void Monocle_Commands_ExecuteCommand__System_String_System_Array__System_String(Monocle_Commands* this__, System_String* command, il2c_arraytype(System_String)* args);
extern /* public */ void Monocle_Commands_ExecuteFunctionKeyAction__System_Int32(Monocle_Commands* this__, int32_t num);
extern /* private */ void Monocle_Commands_BuildCommandsList(Monocle_Commands* this__);
extern /* private */ void Monocle_Commands_LogStackTrace__System_String(Monocle_Commands* this__, System_String* stackTrace);
extern /* private static */ System_String* Monocle_Commands_ArgString__System_String(System_String* arg);
extern /* private static */ bool Monocle_Commands_ArgBool__System_String(System_String* arg);
extern /* private static */ int32_t Monocle_Commands_ArgInt__System_String(System_String* arg);
extern /* private static */ float Monocle_Commands_ArgFloat__System_String(System_String* arg);
extern /* public static */ void Monocle_Commands_Clear(void);
extern /* private static */ void Monocle_Commands_Exit(void);
extern /* private static */ void Monocle_Commands_Vsync__System_Boolean(bool enabled);
extern /* private static */ void Monocle_Commands_Count__System_Int32(int32_t tagIndex);
extern /* private static */ void Monocle_Commands_Tracker__System_String(System_String* mode);
extern /* private static */ void Monocle_Commands_Pooler(void);
extern /* private static */ void Monocle_Commands_Fullscreen(void);
extern /* private static */ void Monocle_Commands_Window__System_Int32(int32_t scale);
extern /* private static */ void Monocle_Commands_Help__System_String(System_String* command);

////////////////////////////////////////////////////////////
// [1] Monocle.Commands.CommandInfo

// [1-1-2] Struct layout
/* private struct */ struct Monocle_Commands_CommandInfo
{
    System_Action_String___* Action;
    System_String* Help;
    System_String* Usage;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Monocle_Commands_CommandInfo_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Commands_CommandInfo);

////////////////////////////////////////////////////////////
// [1] Monocle.Commands.Line

// [1-1-2] Struct layout
/* private struct */ struct Monocle_Commands_Line
{
    System_String* Text;
    Microsoft_Xna_Framework_Color Color;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Monocle_Commands_Line_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Commands_Line);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Commands.Line

extern /* public sealed */ void Monocle_Commands_Line__ctor__System_String(Monocle_Commands_Line* this__, System_String* text);
extern /* public sealed */ void Monocle_Commands_Line__ctor__System_String_Microsoft_Xna_Framework_Color(Monocle_Commands_Line* this__, System_String* text, Microsoft_Xna_Framework_Color color);

#endif

#ifdef __cplusplus
}
#endif
