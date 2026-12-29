// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_RisingLava Celeste_RisingLava;
/* private sealed class */ typedef struct Celeste_RisingLava___c__DisplayClass15_0 Celeste_RisingLava___c__DisplayClass15_0;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_RisingLava_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_RisingLava___c__DisplayClass15_0_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.RisingLava

// [1-1-2] Class layout
/* public class */ struct Celeste_RisingLava
{
    Celeste_RisingLava_VTABLE_DECL__* vptr0__;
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
    bool intro;
    bool iceMode;
    bool waiting;
    float lerp;
    Celeste_LavaRect* bottomRect;
    float delay;
    Celeste_SoundSource* loopSfx;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_RisingLava_VTABLE_DECL__ Celeste_RisingLava_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_RisingLava);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.RisingLava

extern float* Celeste_RisingLava_Speed_HANDLER__(void);
/* private const */ #define Celeste_RisingLava_Speed_REF__ (Celeste_RisingLava_Speed_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_RisingLava_Hot_HANDLER__(void);
/* public static */ #define Celeste_RisingLava_Hot_REF__ (Celeste_RisingLava_Hot_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_RisingLava_Cold_HANDLER__(void);
/* public static */ #define Celeste_RisingLava_Cold_REF__ (Celeste_RisingLava_Cold_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RisingLava

extern /* public */ void Celeste_RisingLava__ctor__System_Boolean(Celeste_RisingLava* this__, bool intro);
extern /* public */ void Celeste_RisingLava__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_RisingLava* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_RisingLava_Added__Monocle_Scene(Celeste_RisingLava* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_RisingLava_Awake__Monocle_Scene(Celeste_RisingLava* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_RisingLava_OnChangeMode__Celeste_Session_CoreModes(Celeste_RisingLava* this__, Celeste_Session_CoreModes mode);
extern /* private */ void Celeste_RisingLava_OnPlayer__Celeste_Player(Celeste_RisingLava* this__, Celeste_Player* player);
extern /* public override */ void Celeste_RisingLava_Update(Celeste_RisingLava* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.RisingLava.<>c__DisplayClass15_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_RisingLava___c__DisplayClass15_0
{
    Celeste_RisingLava___c__DisplayClass15_0_VTABLE_DECL__* vptr0__;
    Celeste_RisingLava* __4__this;
    float from;
    float to;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_RisingLava___c__DisplayClass15_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_RisingLava___c__DisplayClass15_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RisingLava.<>c__DisplayClass15_0

extern /* public sealed */ void Celeste_RisingLava___c__DisplayClass15_0__ctor(Celeste_RisingLava___c__DisplayClass15_0* this__);
extern /* internal sealed */ void Celeste_RisingLava___c__DisplayClass15_0__OnPlayer_b__0__Monocle_Tween(Celeste_RisingLava___c__DisplayClass15_0* this__, Monocle_Tween* t);

#endif

#ifdef __cplusplus
}
#endif
