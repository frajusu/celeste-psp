// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SummitVignette Celeste_SummitVignette;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_SummitVignette_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SummitVignette

// [1-1-2] Class layout
/* public class */ struct Celeste_SummitVignette
{
    Celeste_SummitVignette_VTABLE_DECL__* vptr0__;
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
    Celeste_CompleteRenderer* complete;
    bool slideFinished;
    Celeste_Session* session;
    bool ending;
    bool ready;
    bool addedRenderer;
};

// [1-5-2] VTable (Derived from Monocle.Scene)
extern Celeste_SummitVignette_VTABLE_DECL__ Celeste_SummitVignette_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SummitVignette);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SummitVignette

extern /* public */ void Celeste_SummitVignette__ctor__Celeste_Session(Celeste_SummitVignette* this__, Celeste_Session* session);
extern /* private */ void Celeste_SummitVignette_LoadCompleteThread(Celeste_SummitVignette* this__);
extern /* public override */ void Celeste_SummitVignette_Update(Celeste_SummitVignette* this__);
extern /* public override */ void Celeste_SummitVignette_End(Celeste_SummitVignette* this__);
extern /* private */ void Celeste_SummitVignette__LoadCompleteThread_b__7_0(Celeste_SummitVignette* this__);
extern /* private */ void Celeste_SummitVignette__Update_b__8_0(Celeste_SummitVignette* this__);

#endif

#ifdef __cplusplus
}
#endif
