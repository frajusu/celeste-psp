// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_PreviewPortrait Celeste_PreviewPortrait;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_PreviewPortrait_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.PreviewPortrait

// [1-1-2] Class layout
/* public class */ struct Celeste_PreviewPortrait
{
    Celeste_PreviewPortrait_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* animation;
    System_Collections_Generic_List_String_* options;
    System_Collections_Generic_List_String_* animations;
    Microsoft_Xna_Framework_Vector2 topleft;
    System_String* currentPortrait;
};

// [1-5-2] VTable (Derived from Monocle.Scene)
extern Celeste_PreviewPortrait_VTABLE_DECL__ Celeste_PreviewPortrait_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PreviewPortrait);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PreviewPortrait

extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_PreviewPortrait_get_Mouse(Celeste_PreviewPortrait* this__);
extern /* public */ void Celeste_PreviewPortrait__ctor__System_Single(Celeste_PreviewPortrait* this__, float scroll);
extern /* public override */ void Celeste_PreviewPortrait_Update(Celeste_PreviewPortrait* this__);
extern /* public override */ void Celeste_PreviewPortrait_Render(Celeste_PreviewPortrait* this__);
extern /* private */ bool Celeste_PreviewPortrait_MouseOverOption__System_Int32(Celeste_PreviewPortrait* this__, int32_t i);

#endif

#ifdef __cplusplus
}
#endif
