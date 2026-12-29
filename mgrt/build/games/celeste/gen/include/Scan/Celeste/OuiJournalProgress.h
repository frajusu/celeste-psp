// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_OuiJournalProgress Celeste_OuiJournalProgress;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_OuiJournalPage_VTABLE_DECL___ Celeste_OuiJournalProgress_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OuiJournalProgress

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiJournalProgress
{
    Celeste_OuiJournalProgress_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 TextJustify;
    Microsoft_Xna_Framework_Color TextColor;
    int32_t PageIndex;
    System_String* PageTexture;
    Celeste_OuiJournal* Journal;
    Celeste_OuiJournalPage_Table* table;
};

// [1-5-2] VTable (Derived from Celeste.OuiJournalPage)
extern Celeste_OuiJournalProgress_VTABLE_DECL__ Celeste_OuiJournalProgress_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiJournalProgress);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournalProgress

extern /* public */ void Celeste_OuiJournalProgress__ctor__Celeste_OuiJournal(Celeste_OuiJournalProgress* this__, Celeste_OuiJournal* journal);
extern /* private */ System_String* Celeste_OuiJournalProgress_CompletionIcon__Celeste_AreaStats(Celeste_OuiJournalProgress* this__, Celeste_AreaStats* data);
extern /* public override */ void Celeste_OuiJournalProgress_Redraw__Monocle_VirtualRenderTarget(Celeste_OuiJournalProgress* this__, Monocle_VirtualRenderTarget* buffer);
extern /* private */ void Celeste_OuiJournalProgress_DrawIcon__Microsoft_Xna_Framework_Vector2_System_Boolean_System_String(Celeste_OuiJournalProgress* this__, Microsoft_Xna_Framework_Vector2 pos, bool obtained, System_String* icon);

#endif

#ifdef __cplusplus
}
#endif
