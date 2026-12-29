// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_DustTrackSpinner Celeste_DustTrackSpinner;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_TrackSpinner_VTABLE_DECL___ Celeste_DustTrackSpinner_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DustTrackSpinner

// [1-1-2] Class layout
/* public class */ struct Celeste_DustTrackSpinner
{
    Celeste_DustTrackSpinner_VTABLE_DECL__* vptr0__;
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
    bool Up;
    float PauseTimer;
    Celeste_TrackSpinner_Speeds Speed;
    bool Moving;
    float Angle;
    Microsoft_Xna_Framework_Vector2 baseField20__;
    Microsoft_Xna_Framework_Vector2 baseField21__;
    float baseField22__;
    Celeste_DustGraphic* dusty;
    Microsoft_Xna_Framework_Vector2 outwards;
};

// [1-5-2] VTable (Derived from Celeste.TrackSpinner)
extern Celeste_DustTrackSpinner_VTABLE_DECL__ Celeste_DustTrackSpinner_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DustTrackSpinner);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DustTrackSpinner

extern /* public */ void Celeste_DustTrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_DustTrackSpinner* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* private */ void Celeste_DustTrackSpinner_Establish(Celeste_DustTrackSpinner* this__);
extern /* public override */ void Celeste_DustTrackSpinner_Update(Celeste_DustTrackSpinner* this__);
extern /* public override */ void Celeste_DustTrackSpinner_OnPlayer__Celeste_Player(Celeste_DustTrackSpinner* this__, Celeste_Player* player);
extern /* public override */ void Celeste_DustTrackSpinner_OnTrackEnd(Celeste_DustTrackSpinner* this__);

#endif

#ifdef __cplusplus
}
#endif
