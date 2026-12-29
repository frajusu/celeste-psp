// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_LevelUpEffect Celeste_LevelUpEffect;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_LevelUpEffect_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.LevelUpEffect

// [1-1-2] Class layout
/* public class */ struct Celeste_LevelUpEffect
{
    Celeste_LevelUpEffect_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* sprite;
};

// [1-5-1] VTable (Same as Monocle.Entity)
#define Celeste_LevelUpEffect_VTABLE__ Monocle_Entity_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LevelUpEffect);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelUpEffect

extern /* public */ void Celeste_LevelUpEffect__ctor__Microsoft_Xna_Framework_Vector2(Celeste_LevelUpEffect* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* private */ void Celeste_LevelUpEffect___ctor_b__1_0__System_String(Celeste_LevelUpEffect* this__, System_String* _p0_);
extern /* private */ void Celeste_LevelUpEffect___ctor_b__1_1__System_String(Celeste_LevelUpEffect* this__, System_String* _p0_);

#endif

#ifdef __cplusplus
}
#endif
