// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_BirdTutorialGui Celeste_BirdTutorialGui;
/* public enum */ typedef int32_t Celeste_BirdTutorialGui_ButtonPrompt;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_BirdTutorialGui_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Celeste_BirdTutorialGui_ButtonPrompt_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.BirdTutorialGui

// [1-1-2] Class layout
/* public class */ struct Celeste_BirdTutorialGui
{
    Celeste_BirdTutorialGui_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Component___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Active;
    bool Visible;
    bool Collidable;
    Microsoft_Xna_Framework_Vector2 Position;
    int32_t baseField6__;
    Monocle_Collider* baseField7__;
    int32_t depth;
    double actualDepth;
    System_String* ProfKeyUpdate;
    System_String* ProfKeyRender;
    System_String* ProfKeyHud;
    Monocle_Scene* baseField13__;
    Monocle_ComponentList* baseField14__;
    Monocle_Entity* Entity;
    bool Open;
    float Scale;
    System_Object* info;
    System_Collections_Generic_List_Object_* controls;
    float controlsWidth;
    float infoWidth;
    float infoHeight;
    float buttonPadding;
    Microsoft_Xna_Framework_Color bgColor;
    Microsoft_Xna_Framework_Color lineColor;
    Microsoft_Xna_Framework_Color textColor;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_BirdTutorialGui_VTABLE_DECL__ Celeste_BirdTutorialGui_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdTutorialGui);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdTutorialGui

extern /* public */ void Celeste_BirdTutorialGui__ctor__Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Object_System_Array__System_Object(Celeste_BirdTutorialGui* this__, Monocle_Entity* entity, Microsoft_Xna_Framework_Vector2 position, System_Object* info, il2c_arraytype(System_Object)* controls);
extern /* public */ void Celeste_BirdTutorialGui_UpdateControlsSize(Celeste_BirdTutorialGui* this__);
extern /* public override */ void Celeste_BirdTutorialGui_Update(Celeste_BirdTutorialGui* this__);
extern /* public override */ void Celeste_BirdTutorialGui_Render(Celeste_BirdTutorialGui* this__);
extern /* public static */ Monocle_VirtualButton* Celeste_BirdTutorialGui_ButtonPromptToVirtualButton__Celeste_BirdTutorialGui_ButtonPrompt(Celeste_BirdTutorialGui_ButtonPrompt prompt);

////////////////////////////////////////////////////////////
// [1] Celeste.BirdTutorialGui.ButtonPrompt

// [1-1-1] Enum layout
/* public enum */ static const Celeste_BirdTutorialGui_ButtonPrompt Celeste_BirdTutorialGui_ButtonPrompt_Dash = 0;
/* public enum */ static const Celeste_BirdTutorialGui_ButtonPrompt Celeste_BirdTutorialGui_ButtonPrompt_Jump = 1;
/* public enum */ static const Celeste_BirdTutorialGui_ButtonPrompt Celeste_BirdTutorialGui_ButtonPrompt_Grab = 2;
/* public enum */ static const Celeste_BirdTutorialGui_ButtonPrompt Celeste_BirdTutorialGui_ButtonPrompt_Talk = 3;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_BirdTutorialGui_ButtonPrompt_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BirdTutorialGui_ButtonPrompt);

#endif

#ifdef __cplusplus
}
#endif
