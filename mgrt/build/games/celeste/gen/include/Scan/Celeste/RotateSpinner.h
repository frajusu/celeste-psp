// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_RotateSpinner Celeste_RotateSpinner;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_RotateSpinner_VTABLE_DECL___ Celeste_RotateSpinner_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.RotateSpinner

// [1-2-3] Class VTable layout (Derived from Monocle.Entity)
struct Celeste_RotateSpinner_VTABLE_DECL___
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
};

// [1-1-2] Class layout
/* public class */ struct Celeste_RotateSpinner
{
    Celeste_RotateSpinner_VTABLE_DECL__* vptr0__;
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
    bool Moving;
    Microsoft_Xna_Framework_Vector2 center;
    float rotationPercent;
    float length;
    bool fallOutOfScreen;
    bool _Clockwise_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_RotateSpinner_VTABLE_DECL__ Celeste_RotateSpinner_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_RotateSpinner);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.RotateSpinner

extern float* Celeste_RotateSpinner_RotationTime_HANDLER__(void);
/* private const */ #define Celeste_RotateSpinner_RotationTime_REF__ (Celeste_RotateSpinner_RotationTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RotateSpinner

extern /* public */ float Celeste_RotateSpinner_get_Angle(Celeste_RotateSpinner* this__);
extern /* public */ bool Celeste_RotateSpinner_get_Clockwise(Celeste_RotateSpinner* this__);
extern /* private */ void Celeste_RotateSpinner_set_Clockwise__System_Boolean(Celeste_RotateSpinner* this__, bool value);
extern /* public */ void Celeste_RotateSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_RotateSpinner* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* private */ float Celeste_RotateSpinner_Easer__System_Single(Celeste_RotateSpinner* this__, float v);
extern /* private */ float Celeste_RotateSpinner_EaserInverse__System_Single(Celeste_RotateSpinner* this__, float v);
extern /* public override */ void Celeste_RotateSpinner_Update(Celeste_RotateSpinner* this__);
extern /* public virtual */ void Celeste_RotateSpinner_OnPlayer__Celeste_Player(Celeste_RotateSpinner* this__, Celeste_Player* player);
extern /* private */ bool Celeste_RotateSpinner___ctor_b__12_0__Celeste_Solid(Celeste_RotateSpinner* this__, Celeste_Solid* s);
extern /* private */ bool Celeste_RotateSpinner___ctor_b__12_1__Celeste_JumpThru(Celeste_RotateSpinner* this__, Celeste_JumpThru* jt);
extern /* private */ void Celeste_RotateSpinner___ctor_b__12_2__Microsoft_Xna_Framework_Vector2(Celeste_RotateSpinner* this__, Microsoft_Xna_Framework_Vector2 v);
extern /* private */ void Celeste_RotateSpinner___ctor_b__12_3(Celeste_RotateSpinner* this__);

#endif

#ifdef __cplusplus
}
#endif
