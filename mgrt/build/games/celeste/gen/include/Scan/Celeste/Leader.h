// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Leader Celeste_Leader;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_Leader_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Leader

// [1-1-2] Class layout
/* public class */ struct Celeste_Leader
{
    Celeste_Leader_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    System_Collections_Generic_List_Follower_* Followers;
    System_Collections_Generic_List_Vector2_* PastPoints;
    Microsoft_Xna_Framework_Vector2 Position;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_Leader_VTABLE_DECL__ Celeste_Leader_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Leader);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Leader

extern int32_t* Celeste_Leader_MaxPastPoints_HANDLER__(void);
/* public const */ #define Celeste_Leader_MaxPastPoints_REF__ (Celeste_Leader_MaxPastPoints_HANDLER__())

extern System_Collections_Generic_List_Strawberry_** Celeste_Leader_storedBerries_HANDLER__(void);
/* private static */ #define Celeste_Leader_storedBerries_REF__ (Celeste_Leader_storedBerries_HANDLER__())

extern System_Collections_Generic_List_Vector2_** Celeste_Leader_storedOffsets_HANDLER__(void);
/* private static */ #define Celeste_Leader_storedOffsets_REF__ (Celeste_Leader_storedOffsets_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Leader

extern /* public */ void Celeste_Leader__ctor(Celeste_Leader* this__);
extern /* public */ void Celeste_Leader__ctor__Microsoft_Xna_Framework_Vector2(Celeste_Leader* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_Leader_GainFollower__Celeste_Follower(Celeste_Leader* this__, Celeste_Follower* follower);
extern /* public */ void Celeste_Leader_LoseFollower__Celeste_Follower(Celeste_Leader* this__, Celeste_Follower* follower);
extern /* public */ void Celeste_Leader_LoseFollowers(Celeste_Leader* this__);
extern /* public override */ void Celeste_Leader_Update(Celeste_Leader* this__);
extern /* public */ void Celeste_Leader_TransferFollowers(Celeste_Leader* this__);
extern /* public static */ void Celeste_Leader_StoreStrawberries__Celeste_Leader(Celeste_Leader* leader);
extern /* public static */ void Celeste_Leader_RestoreStrawberries__Celeste_Leader(Celeste_Leader* leader);

#endif

#ifdef __cplusplus
}
#endif
