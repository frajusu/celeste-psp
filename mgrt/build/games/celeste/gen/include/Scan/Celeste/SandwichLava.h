// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SandwichLava Celeste_SandwichLava;
/* private sealed class */ typedef struct Celeste_SandwichLava___c__DisplayClass20_0 Celeste_SandwichLava___c__DisplayClass20_0;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_SandwichLava_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_SandwichLava___c__DisplayClass20_0_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SandwichLava

// [1-1-2] Class layout
/* public class */ struct Celeste_SandwichLava
{
    Celeste_SandwichLava_VTABLE_DECL__* vptr0__;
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
    bool Waiting;
    bool iceMode;
    float startX;
    float lerp;
    float transitionStartY;
    bool leaving;
    float delay;
    Celeste_LavaRect* bottomRect;
    Celeste_LavaRect* topRect;
    bool persistent;
    Celeste_SoundSource* loopSfx;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_SandwichLava_VTABLE_DECL__ Celeste_SandwichLava_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SandwichLava);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.SandwichLava

extern float* Celeste_SandwichLava_TopOffset_HANDLER__(void);
/* private const */ #define Celeste_SandwichLava_TopOffset_REF__ (Celeste_SandwichLava_TopOffset_HANDLER__())

extern float* Celeste_SandwichLava_Speed_HANDLER__(void);
/* private const */ #define Celeste_SandwichLava_Speed_REF__ (Celeste_SandwichLava_Speed_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SandwichLava

extern /* private */ float Celeste_SandwichLava_get_centerY(Celeste_SandwichLava* this__);
extern /* public */ void Celeste_SandwichLava__ctor__System_Single(Celeste_SandwichLava* this__, float startX);
extern /* public */ void Celeste_SandwichLava__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_SandwichLava* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_SandwichLava_Added__Monocle_Scene(Celeste_SandwichLava* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_SandwichLava_Awake__Monocle_Scene(Celeste_SandwichLava* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_SandwichLava_OnChangeMode__Celeste_Session_CoreModes(Celeste_SandwichLava* this__, Celeste_Session_CoreModes mode);
extern /* private */ void Celeste_SandwichLava_OnPlayer__Celeste_Player(Celeste_SandwichLava* this__, Celeste_Player* player);
extern /* public */ void Celeste_SandwichLava_Leave(Celeste_SandwichLava* this__);
extern /* public override */ void Celeste_SandwichLava_Update(Celeste_SandwichLava* this__);
extern /* private */ void Celeste_SandwichLava___ctor_b__15_0(Celeste_SandwichLava* this__);
extern /* private */ void Celeste_SandwichLava___ctor_b__15_1__System_Single(Celeste_SandwichLava* this__, float f);
extern /* private */ void Celeste_SandwichLava__Leave_b__21_0(Celeste_SandwichLava* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.SandwichLava.<>c__DisplayClass20_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_SandwichLava___c__DisplayClass20_0
{
    Celeste_SandwichLava___c__DisplayClass20_0_VTABLE_DECL__* vptr0__;
    Celeste_SandwichLava* __4__this;
    float from;
    float to;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_SandwichLava___c__DisplayClass20_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SandwichLava___c__DisplayClass20_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SandwichLava.<>c__DisplayClass20_0

extern /* public sealed */ void Celeste_SandwichLava___c__DisplayClass20_0__ctor(Celeste_SandwichLava___c__DisplayClass20_0* this__);
extern /* internal sealed */ void Celeste_SandwichLava___c__DisplayClass20_0__OnPlayer_b__0__Monocle_Tween(Celeste_SandwichLava___c__DisplayClass20_0* this__, Monocle_Tween* t);

#endif

#ifdef __cplusplus
}
#endif
