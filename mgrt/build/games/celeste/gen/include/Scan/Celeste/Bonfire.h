// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_Bonfire_Mode;
/* public class */ typedef struct Celeste_Bonfire Celeste_Bonfire;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_Bonfire_Mode_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Bonfire_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Bonfire.Mode

// [1-1-1] Enum layout
/* public enum */ static const Celeste_Bonfire_Mode Celeste_Bonfire_Mode_Unlit = 0;
/* public enum */ static const Celeste_Bonfire_Mode Celeste_Bonfire_Mode_Lit = 1;
/* public enum */ static const Celeste_Bonfire_Mode Celeste_Bonfire_Mode_Smoking = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_Bonfire_Mode_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Bonfire_Mode);

////////////////////////////////////////////////////////////
// [1] Celeste.Bonfire

// [1-1-2] Class layout
/* public class */ struct Celeste_Bonfire
{
    Celeste_Bonfire_VTABLE_DECL__* vptr0__;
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
    Celeste_Bonfire_Mode mode;
    Monocle_Sprite* sprite;
    Celeste_VertexLight* light;
    Celeste_BloomPoint* bloom;
    Monocle_Wiggler* wiggle;
    float brightness;
    float multiplier;
    bool Activated;
    Celeste_SoundSource* loopSfx;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Bonfire_VTABLE_DECL__ Celeste_Bonfire_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Bonfire);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Bonfire

extern /* public */ void Celeste_Bonfire__ctor__Microsoft_Xna_Framework_Vector2_Celeste_Bonfire_Mode(Celeste_Bonfire* this__, Microsoft_Xna_Framework_Vector2 position, Celeste_Bonfire_Mode mode);
extern /* public */ void Celeste_Bonfire__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Bonfire* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_Bonfire_Added__Monocle_Scene(Celeste_Bonfire* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_Bonfire_SetMode__Celeste_Bonfire_Mode(Celeste_Bonfire* this__, Celeste_Bonfire_Mode mode);
extern /* public override */ void Celeste_Bonfire_Update(Celeste_Bonfire* this__);
extern /* private */ void Celeste_Bonfire___ctor_b__10_0__System_Single(Celeste_Bonfire* this__, float f);

#endif

#ifdef __cplusplus
}
#endif
