// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_TrackSpinner_Speeds;
/* public class */ typedef struct Celeste_TrackSpinner Celeste_TrackSpinner;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_TrackSpinner_Speeds_VTABLE_DECL__;
typedef const struct Celeste_TrackSpinner_VTABLE_DECL___ Celeste_TrackSpinner_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TrackSpinner.Speeds

// [1-1-1] Enum layout
/* public enum */ static const Celeste_TrackSpinner_Speeds Celeste_TrackSpinner_Speeds_Slow = 0;
/* public enum */ static const Celeste_TrackSpinner_Speeds Celeste_TrackSpinner_Speeds_Normal = 1;
/* public enum */ static const Celeste_TrackSpinner_Speeds Celeste_TrackSpinner_Speeds_Fast = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_TrackSpinner_Speeds_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TrackSpinner_Speeds);

////////////////////////////////////////////////////////////
// [1] Celeste.TrackSpinner

// [1-2-3] Class VTable layout (Derived from Monocle.Entity)
struct Celeste_TrackSpinner_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Added__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Awake__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*DebugRender__Monocle_Camera)(void* this__, Monocle_Camera* camera);
    void (*HandleGraphicsCreate)(void* this__);
    void (*HandleGraphicsReset)(void* this__);
    void (*Removed__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Render)(void* this__);
    void (*SceneBegin__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*SceneEnd__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Update)(void* this__);
    void (*OnPlayer__Celeste_Player)(void* this__, Celeste_Player* player);
    void (*OnTrackEnd)(void* this__);
    void (*OnTrackStart)(void* this__);
};

// [1-1-2] Class layout
/* public class */ struct Celeste_TrackSpinner
{
    Celeste_TrackSpinner_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 _Start_k__BackingField;
    Microsoft_Xna_Framework_Vector2 _End_k__BackingField;
    float _Percent_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_TrackSpinner_VTABLE_DECL__ Celeste_TrackSpinner_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TrackSpinner);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.TrackSpinner

extern il2c_arraytype(System_Single)** Celeste_TrackSpinner_PauseTimes_HANDLER__(void);
/* public static readonly */ #define Celeste_TrackSpinner_PauseTimes_REF__ (Celeste_TrackSpinner_PauseTimes_HANDLER__())

extern il2c_arraytype(System_Single)** Celeste_TrackSpinner_MoveTimes_HANDLER__(void);
/* public static readonly */ #define Celeste_TrackSpinner_MoveTimes_REF__ (Celeste_TrackSpinner_MoveTimes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TrackSpinner

extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_TrackSpinner_get_Start(Celeste_TrackSpinner* this__);
extern /* private */ void Celeste_TrackSpinner_set_Start__Microsoft_Xna_Framework_Vector2(Celeste_TrackSpinner* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_TrackSpinner_get_End(Celeste_TrackSpinner* this__);
extern /* private */ void Celeste_TrackSpinner_set_End__Microsoft_Xna_Framework_Vector2(Celeste_TrackSpinner* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ float Celeste_TrackSpinner_get_Percent(Celeste_TrackSpinner* this__);
extern /* private */ void Celeste_TrackSpinner_set_Percent__System_Single(Celeste_TrackSpinner* this__, float value);
extern /* public */ void Celeste_TrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_TrackSpinner* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public */ void Celeste_TrackSpinner_UpdatePosition(Celeste_TrackSpinner* this__);
extern /* public override */ void Celeste_TrackSpinner_Awake__Monocle_Scene(Celeste_TrackSpinner* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_TrackSpinner_Update(Celeste_TrackSpinner* this__);
extern /* public virtual */ void Celeste_TrackSpinner_OnPlayer__Celeste_Player(Celeste_TrackSpinner* this__, Celeste_Player* player);
extern /* public virtual */ void Celeste_TrackSpinner_OnTrackStart(Celeste_TrackSpinner* this__);
extern /* public virtual */ void Celeste_TrackSpinner_OnTrackEnd(Celeste_TrackSpinner* this__);

#endif

#ifdef __cplusplus
}
#endif
