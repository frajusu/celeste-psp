// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_OuiJournalGlobal Celeste_OuiJournalGlobal;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_OuiJournalPage_VTABLE_DECL___ Celeste_OuiJournalGlobal_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OuiJournalGlobal

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiJournalGlobal
{
    Celeste_OuiJournalGlobal_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 TextJustify;
    Microsoft_Xna_Framework_Color TextColor;
    int32_t PageIndex;
    System_String* PageTexture;
    Celeste_OuiJournal* Journal;
    Celeste_OuiJournalPage_Table* table;
};

// [1-5-2] VTable (Derived from Celeste.OuiJournalPage)
extern Celeste_OuiJournalGlobal_VTABLE_DECL__ Celeste_OuiJournalGlobal_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiJournalGlobal);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournalGlobal

extern /* public */ void Celeste_OuiJournalGlobal__ctor__Celeste_OuiJournal(Celeste_OuiJournalGlobal* this__, Celeste_OuiJournal* journal);
extern /* public override */ void Celeste_OuiJournalGlobal_Redraw__Monocle_VirtualRenderTarget(Celeste_OuiJournalGlobal* this__, Monocle_VirtualRenderTarget* buffer);

#endif

#ifdef __cplusplus
}
#endif
