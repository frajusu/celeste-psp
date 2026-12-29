// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_PicoConsole Celeste_PicoConsole;
/* private sealed class */ typedef struct Celeste_PicoConsole___c__DisplayClass8_0 Celeste_PicoConsole___c__DisplayClass8_0;
/* private sealed class */ typedef struct Celeste_PicoConsole__InteractRoutine_d__8 Celeste_PicoConsole__InteractRoutine_d__8;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_PicoConsole_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_PicoConsole___c__DisplayClass8_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_PicoConsole__InteractRoutine_d__8_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.PicoConsole

// [1-1-2] Class layout
/* public class */ struct Celeste_PicoConsole
{
    Celeste_PicoConsole_VTABLE_DECL__* vptr0__;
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
    Monocle_Image* sprite;
    Celeste_TalkComponent* talk;
    bool talking;
    Celeste_SoundSource* sfx;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_PicoConsole_VTABLE_DECL__ Celeste_PicoConsole_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PicoConsole);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PicoConsole

extern /* public */ void Celeste_PicoConsole__ctor__Microsoft_Xna_Framework_Vector2(Celeste_PicoConsole* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_PicoConsole__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_PicoConsole* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 position);
extern /* public override */ void Celeste_PicoConsole_Update(Celeste_PicoConsole* this__);
extern /* private */ void Celeste_PicoConsole_OnInteract__Celeste_Player(Celeste_PicoConsole* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_PicoConsole_InteractRoutine__Celeste_Player(Celeste_PicoConsole* this__, Celeste_Player* player);
extern /* public override */ void Celeste_PicoConsole_SceneEnd__Monocle_Scene(Celeste_PicoConsole* this__, Monocle_Scene* scene);

////////////////////////////////////////////////////////////
// [1] Celeste.PicoConsole.<>c__DisplayClass8_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_PicoConsole___c__DisplayClass8_0
{
    Celeste_PicoConsole___c__DisplayClass8_0_VTABLE_DECL__* vptr0__;
    bool wasUnlocked;
    Celeste_PicoConsole* __4__this;
    bool done;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_PicoConsole___c__DisplayClass8_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PicoConsole___c__DisplayClass8_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PicoConsole.<>c__DisplayClass8_0

extern /* public sealed */ void Celeste_PicoConsole___c__DisplayClass8_0__ctor(Celeste_PicoConsole___c__DisplayClass8_0* this__);
extern /* internal sealed */ void Celeste_PicoConsole___c__DisplayClass8_0__InteractRoutine_b__0(Celeste_PicoConsole___c__DisplayClass8_0* this__);
extern /* internal sealed */ void Celeste_PicoConsole___c__DisplayClass8_0__InteractRoutine_b__1(Celeste_PicoConsole___c__DisplayClass8_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.PicoConsole.<InteractRoutine>d__8

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_PicoConsole__InteractRoutine_d__8
{
    Celeste_PicoConsole__InteractRoutine_d__8_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_PicoConsole* __4__this;
    Celeste_Player* player;
    Celeste_PicoConsole___c__DisplayClass8_0* __8__1;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_PicoConsole__InteractRoutine_d__8_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PicoConsole__InteractRoutine_d__8);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PicoConsole.<InteractRoutine>d__8

extern /* public sealed */ void Celeste_PicoConsole__InteractRoutine_d__8__ctor__System_Int32(Celeste_PicoConsole__InteractRoutine_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_PicoConsole__InteractRoutine_d__8_System_IDisposable_Dispose(Celeste_PicoConsole__InteractRoutine_d__8* this__);
extern /* private sealed */ bool Celeste_PicoConsole__InteractRoutine_d__8_MoveNext(Celeste_PicoConsole__InteractRoutine_d__8* this__);
extern /* private sealed */ System_Object* Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_PicoConsole__InteractRoutine_d__8* this__);
extern /* private sealed */ void Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_IEnumerator_Reset(Celeste_PicoConsole__InteractRoutine_d__8* this__);
extern /* private sealed */ System_Object* Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_IEnumerator_get_Current(Celeste_PicoConsole__InteractRoutine_d__8* this__);

#endif

#ifdef __cplusplus
}
#endif
