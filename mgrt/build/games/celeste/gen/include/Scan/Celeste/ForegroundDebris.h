// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_ForegroundDebris Celeste_ForegroundDebris;
/* private sealed class */ typedef struct Celeste_ForegroundDebris___c__DisplayClass2_0 Celeste_ForegroundDebris___c__DisplayClass2_0;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_ForegroundDebris_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ForegroundDebris___c__DisplayClass2_0_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ForegroundDebris

// [1-1-2] Class layout
/* public class */ struct Celeste_ForegroundDebris
{
    Celeste_ForegroundDebris_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 start;
    float parallax;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_ForegroundDebris_VTABLE_DECL__ Celeste_ForegroundDebris_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ForegroundDebris);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ForegroundDebris

extern /* public */ void Celeste_ForegroundDebris__ctor__Microsoft_Xna_Framework_Vector2(Celeste_ForegroundDebris* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_ForegroundDebris__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ForegroundDebris* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_ForegroundDebris_Render(Celeste_ForegroundDebris* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ForegroundDebris.<>c__DisplayClass2_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ForegroundDebris___c__DisplayClass2_0
{
    Celeste_ForegroundDebris___c__DisplayClass2_0_VTABLE_DECL__* vptr0__;
    Monocle_Image* img;
    Monocle_SineWave* sine;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ForegroundDebris___c__DisplayClass2_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ForegroundDebris___c__DisplayClass2_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ForegroundDebris.<>c__DisplayClass2_0

extern /* public sealed */ void Celeste_ForegroundDebris___c__DisplayClass2_0__ctor(Celeste_ForegroundDebris___c__DisplayClass2_0* this__);
extern /* internal sealed */ void Celeste_ForegroundDebris___c__DisplayClass2_0___ctor_b__0__System_Single(Celeste_ForegroundDebris___c__DisplayClass2_0* this__, float _p0_);

#endif

#ifdef __cplusplus
}
#endif
