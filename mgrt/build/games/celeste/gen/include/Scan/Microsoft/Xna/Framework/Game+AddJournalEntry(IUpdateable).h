// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable)

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_
{
    int32_t Order;
    Microsoft_Xna_Framework_IUpdateable* Item;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__VTABLE_DECL__ Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable)

extern /* public override sealed */ int32_t Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__GetHashCode(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* this__);
extern /* public override sealed */ bool Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Equals__System_Object(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* this__, System_Object* obj);
extern /* public sealed */ void Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable___ctor__System_Int32_Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* this__, int32_t order, Microsoft_Xna_Framework_IUpdateable* item);
extern /* public static sealed */ Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__CreateKey__Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_IUpdateable* item);

#endif

#ifdef __cplusplus
}
#endif
