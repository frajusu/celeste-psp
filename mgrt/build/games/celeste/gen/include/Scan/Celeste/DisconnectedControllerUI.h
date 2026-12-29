// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_DisconnectedControllerUI Celeste_DisconnectedControllerUI;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_DisconnectedControllerUI_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DisconnectedControllerUI

// [1-1-2] Class layout
/* public class */ struct Celeste_DisconnectedControllerUI
{
    Celeste_DisconnectedControllerUI_VTABLE_DECL__* vptr0__;
    float fade;
    bool closing;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_DisconnectedControllerUI_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DisconnectedControllerUI);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DisconnectedControllerUI

extern /* public */ void Celeste_DisconnectedControllerUI__ctor(Celeste_DisconnectedControllerUI* this__);
extern /* private */ void Celeste_DisconnectedControllerUI_OnClose(Celeste_DisconnectedControllerUI* this__);
extern /* public */ void Celeste_DisconnectedControllerUI_Update(Celeste_DisconnectedControllerUI* this__);
extern /* public */ void Celeste_DisconnectedControllerUI_Render(Celeste_DisconnectedControllerUI* this__);
extern /* private static */ bool Celeste_DisconnectedControllerUI_IsGamepadConnected(void);
extern /* private static */ bool Celeste_DisconnectedControllerUI_RequiresGamepad(void);
extern /* public static */ void Celeste_DisconnectedControllerUI_CheckGamepadDisconnect(void);

#endif

#ifdef __cplusplus
}
#endif
