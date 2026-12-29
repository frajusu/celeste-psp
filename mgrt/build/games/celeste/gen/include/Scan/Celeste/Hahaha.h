// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Hahaha Celeste_Hahaha;
/* private class */ typedef struct Celeste_Hahaha_Ha Celeste_Hahaha_Ha;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Hahaha_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Hahaha_Ha_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Hahaha

// [1-1-2] Class layout
/* public class */ struct Celeste_Hahaha
{
    Celeste_Hahaha_VTABLE_DECL__* vptr0__;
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
    bool enabled;
    System_String* ifSet;
    float timer;
    int32_t counter;
    System_Collections_Generic_List_Hahaha_Ha_* has;
    bool autoTriggerLaughSfx;
    Microsoft_Xna_Framework_Vector2 autoTriggerLaughOrigin;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Hahaha_VTABLE_DECL__ Celeste_Hahaha_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Hahaha);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Hahaha

extern /* public */ bool Celeste_Hahaha_get_Enabled(Celeste_Hahaha* this__);
extern /* public */ void Celeste_Hahaha_set_Enabled__System_Boolean(Celeste_Hahaha* this__, bool value);
extern /* public */ void Celeste_Hahaha__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Boolean_System_Nullable_Vector2_(Celeste_Hahaha* this__, Microsoft_Xna_Framework_Vector2 position, System_String* ifSet, bool triggerLaughSfx, System_Nullable_Vector2_ triggerLaughSfxOrigin);
extern /* public */ void Celeste_Hahaha__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Hahaha* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_Hahaha_Added__Monocle_Scene(Celeste_Hahaha* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Hahaha_Update(Celeste_Hahaha* this__);
extern /* public override */ void Celeste_Hahaha_Render(Celeste_Hahaha* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Hahaha.Ha

// [1-1-2] Class layout
/* private class */ struct Celeste_Hahaha_Ha
{
    Celeste_Hahaha_Ha_VTABLE_DECL__* vptr0__;
    Monocle_Sprite* Sprite;
    float Percent;
    float Duration;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Hahaha_Ha_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Hahaha_Ha);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Hahaha.Ha

extern /* public */ void Celeste_Hahaha_Ha__ctor(Celeste_Hahaha_Ha* this__);

#endif

#ifdef __cplusplus
}
#endif
