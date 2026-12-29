// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_BladeTrackSpinner Celeste_BladeTrackSpinner;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_TrackSpinner_VTABLE_DECL___ Celeste_BladeTrackSpinner_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.BladeTrackSpinner

// [1-1-2] Class layout
/* public class */ struct Celeste_BladeTrackSpinner
{
    Celeste_BladeTrackSpinner_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* Sprite;
    bool hasStarted;
    bool trail;
};

// [1-5-2] VTable (Derived from Celeste.TrackSpinner)
extern Celeste_BladeTrackSpinner_VTABLE_DECL__ Celeste_BladeTrackSpinner_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BladeTrackSpinner);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.BladeTrackSpinner

extern Monocle_ParticleType** Celeste_BladeTrackSpinner_P_Trail_HANDLER__(void);
/* public static */ #define Celeste_BladeTrackSpinner_P_Trail_REF__ (Celeste_BladeTrackSpinner_P_Trail_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BladeTrackSpinner

extern /* public */ void Celeste_BladeTrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_BladeTrackSpinner* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_BladeTrackSpinner_Update(Celeste_BladeTrackSpinner* this__);
extern /* public override */ void Celeste_BladeTrackSpinner_OnTrackStart(Celeste_BladeTrackSpinner* this__);
extern /* public override */ void Celeste_BladeTrackSpinner_OnTrackEnd(Celeste_BladeTrackSpinner* this__);

#endif

#ifdef __cplusplus
}
#endif
