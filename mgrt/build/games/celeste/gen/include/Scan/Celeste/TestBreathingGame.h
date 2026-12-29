// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_TestBreathingGame Celeste_TestBreathingGame;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_TestBreathingGame_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TestBreathingGame

// [1-1-2] Class layout
/* public class */ struct Celeste_TestBreathingGame
{
    Celeste_TestBreathingGame_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Entity___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Paused;
    float TimeActive;
    float RawTimeActive;
    System_Collections_Generic_Dictionary_Int32_Double_* baseField5__;
    bool baseField6__;
    Monocle_EntityList* baseField7__;
    Monocle_TagLists* baseField8__;
    Monocle_RendererList* baseField9__;
    Monocle_Entity* baseField10__;
    Monocle_Tracker* baseField11__;
    System_Action* baseField12__;
    Celeste_BreathingMinigame* game;
};

// [1-5-2] VTable (Derived from Monocle.Scene)
extern Celeste_TestBreathingGame_VTABLE_DECL__ Celeste_TestBreathingGame_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TestBreathingGame);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TestBreathingGame

extern /* public */ void Celeste_TestBreathingGame__ctor(Celeste_TestBreathingGame* this__);
extern /* public override */ void Celeste_TestBreathingGame_BeforeRender(Celeste_TestBreathingGame* this__);
extern /* public override */ void Celeste_TestBreathingGame_Render(Celeste_TestBreathingGame* this__);

#endif

#ifdef __cplusplus
}
#endif
