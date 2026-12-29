// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Celeste_PlayerInventory Celeste_PlayerInventory;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Celeste_PlayerInventory_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.PlayerInventory

// [1-1-2] Struct layout
/* public struct */ struct Celeste_PlayerInventory
{
    int32_t Dashes;
    bool DreamDash;
    bool Backpack;
    bool NoRefills;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_PlayerInventory_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PlayerInventory);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.PlayerInventory

extern Celeste_PlayerInventory* Celeste_PlayerInventory_Prologue_HANDLER__(void);
/* public static readonly */ #define Celeste_PlayerInventory_Prologue_REF__ (Celeste_PlayerInventory_Prologue_HANDLER__())

extern Celeste_PlayerInventory* Celeste_PlayerInventory_Default_HANDLER__(void);
/* public static readonly */ #define Celeste_PlayerInventory_Default_REF__ (Celeste_PlayerInventory_Default_HANDLER__())

extern Celeste_PlayerInventory* Celeste_PlayerInventory_OldSite_HANDLER__(void);
/* public static readonly */ #define Celeste_PlayerInventory_OldSite_REF__ (Celeste_PlayerInventory_OldSite_HANDLER__())

extern Celeste_PlayerInventory* Celeste_PlayerInventory_CH6End_HANDLER__(void);
/* public static readonly */ #define Celeste_PlayerInventory_CH6End_REF__ (Celeste_PlayerInventory_CH6End_HANDLER__())

extern Celeste_PlayerInventory* Celeste_PlayerInventory_TheSummit_HANDLER__(void);
/* public static readonly */ #define Celeste_PlayerInventory_TheSummit_REF__ (Celeste_PlayerInventory_TheSummit_HANDLER__())

extern Celeste_PlayerInventory* Celeste_PlayerInventory_Core_HANDLER__(void);
/* public static readonly */ #define Celeste_PlayerInventory_Core_REF__ (Celeste_PlayerInventory_Core_HANDLER__())

extern Celeste_PlayerInventory* Celeste_PlayerInventory_Farewell_HANDLER__(void);
/* public static readonly */ #define Celeste_PlayerInventory_Farewell_REF__ (Celeste_PlayerInventory_Farewell_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerInventory

extern /* public sealed */ void Celeste_PlayerInventory__ctor__System_Int32_System_Boolean_System_Boolean_System_Boolean(Celeste_PlayerInventory* this__, int32_t dashes, bool dreamDash, bool backpack, bool noRefills);

#endif

#ifdef __cplusplus
}
#endif
