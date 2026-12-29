// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private enum */ typedef int32_t Celeste_SeekerStatue_Hatch;
/* public class */ typedef struct Celeste_SeekerStatue Celeste_SeekerStatue;
/* private sealed class */ typedef struct Celeste_SeekerStatue___c__DisplayClass3_0 Celeste_SeekerStatue___c__DisplayClass3_0;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_SeekerStatue_Hatch_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_SeekerStatue_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_SeekerStatue___c__DisplayClass3_0_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SeekerStatue.Hatch

// [1-1-1] Enum layout
/* private enum */ static const Celeste_SeekerStatue_Hatch Celeste_SeekerStatue_Hatch_Distance = 0;
/* private enum */ static const Celeste_SeekerStatue_Hatch Celeste_SeekerStatue_Hatch_PlayerRightOfX = 1;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_SeekerStatue_Hatch_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SeekerStatue_Hatch);

////////////////////////////////////////////////////////////
// [1] Celeste.SeekerStatue

// [1-1-2] Class layout
/* public class */ struct Celeste_SeekerStatue
{
    Celeste_SeekerStatue_VTABLE_DECL__* vptr0__;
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
    Celeste_SeekerStatue_Hatch hatch;
    Monocle_Sprite* sprite;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_SeekerStatue_VTABLE_DECL__ Celeste_SeekerStatue_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SeekerStatue);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SeekerStatue

extern /* public */ void Celeste_SeekerStatue__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_SeekerStatue* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_SeekerStatue_Update(Celeste_SeekerStatue* this__);
extern /* private */ void Celeste_SeekerStatue_BreakOutParticles(Celeste_SeekerStatue* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.SeekerStatue.<>c__DisplayClass3_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_SeekerStatue___c__DisplayClass3_0
{
    Celeste_SeekerStatue___c__DisplayClass3_0_VTABLE_DECL__* vptr0__;
    Celeste_EntityData* data;
    Microsoft_Xna_Framework_Vector2 offset;
    Celeste_SeekerStatue* seekerStatue;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_SeekerStatue___c__DisplayClass3_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SeekerStatue___c__DisplayClass3_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SeekerStatue.<>c__DisplayClass3_0

extern /* public sealed */ void Celeste_SeekerStatue___c__DisplayClass3_0__ctor(Celeste_SeekerStatue___c__DisplayClass3_0* this__);
extern /* internal sealed */ void Celeste_SeekerStatue___c__DisplayClass3_0___ctor_b__0__System_String(Celeste_SeekerStatue___c__DisplayClass3_0* this__, System_String* f);

#endif

#ifdef __cplusplus
}
#endif
