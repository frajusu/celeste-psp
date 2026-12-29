// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_InputMappingInfo Celeste_InputMappingInfo;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_TextMenu_Item_VTABLE_DECL___ Celeste_InputMappingInfo_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.InputMappingInfo

// [1-1-2] Class layout
/* public class */ struct Celeste_InputMappingInfo
{
    Celeste_InputMappingInfo_VTABLE_DECL__* vptr0__;
    bool Selectable;
    bool Visible;
    bool Disabled;
    bool IncludeWidthInMeasurement;
    bool AboveAll;
    Celeste_TextMenu* Container;
    Monocle_Wiggler* SelectWiggler;
    Monocle_Wiggler* ValueWiggler;
    System_Action* OnEnter;
    System_Action* OnLeave;
    System_Action* OnPressed;
    System_Action* OnAltPressed;
    System_Action* OnUpdate;
    System_Collections_Generic_List_Object_* info;
    bool controllerMode;
    float borderEase;
    bool fixedPosition;
};

// [1-5-2] VTable (Derived from Celeste.TextMenu.Item)
extern Celeste_InputMappingInfo_VTABLE_DECL__ Celeste_InputMappingInfo_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_InputMappingInfo);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.InputMappingInfo

extern /* public */ void Celeste_InputMappingInfo__ctor__System_Boolean(Celeste_InputMappingInfo* this__, bool controllerMode);
extern /* public override */ float Celeste_InputMappingInfo_LeftWidth(Celeste_InputMappingInfo* this__);
extern /* public override */ float Celeste_InputMappingInfo_Height(Celeste_InputMappingInfo* this__);
extern /* public override */ void Celeste_InputMappingInfo_Update(Celeste_InputMappingInfo* this__);
extern /* public override */ void Celeste_InputMappingInfo_Render__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_InputMappingInfo* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted);

#endif

#ifdef __cplusplus
}
#endif
