// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_GameWindow Microsoft_Xna_Framework_GameWindow;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_GameWindow_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.GameWindow

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_GameWindow
{
    Microsoft_Xna_Framework_GameWindow_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Game* game;
    System_String* _Title_k__BackingField;
    bool _AllowUserResizing_k__BackingField;
    System_EventHandler_EventArgs_* ClientSizeChanged;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_GameWindow_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_GameWindow);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.GameWindow

extern /* public */ void Microsoft_Xna_Framework_GameWindow_set_Title__System_String(Microsoft_Xna_Framework_GameWindow* this__, System_String* value);
extern /* public */ void Microsoft_Xna_Framework_GameWindow_set_AllowUserResizing__System_Boolean(Microsoft_Xna_Framework_GameWindow* this__, bool value);
extern /* public */ void Microsoft_Xna_Framework_GameWindow_add_ClientSizeChanged__System_EventHandler_EventArgs_(Microsoft_Xna_Framework_GameWindow* this__, System_EventHandler_EventArgs_* value);
extern /* public */ Microsoft_Xna_Framework_Rectangle Microsoft_Xna_Framework_GameWindow_get_ClientBounds(Microsoft_Xna_Framework_GameWindow* this__);
extern /* public */ void Microsoft_Xna_Framework_GameWindow__ctor(Microsoft_Xna_Framework_GameWindow* this__);

#endif

#ifdef __cplusplus
}
#endif
