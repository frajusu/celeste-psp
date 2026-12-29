// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private enum */ typedef int32_t Celeste_MoonGlitchBackgroundTrigger_Duration;
/* public class */ typedef struct Celeste_MoonGlitchBackgroundTrigger Celeste_MoonGlitchBackgroundTrigger;
/* private sealed class */ typedef struct Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12 Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12;
/* private sealed class */ typedef struct Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9 Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_MoonGlitchBackgroundTrigger_Duration_VTABLE_DECL__;
typedef const struct Celeste_Trigger_VTABLE_DECL___ Celeste_MoonGlitchBackgroundTrigger_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MoonGlitchBackgroundTrigger.Duration

// [1-1-1] Enum layout
/* private enum */ static const Celeste_MoonGlitchBackgroundTrigger_Duration Celeste_MoonGlitchBackgroundTrigger_Duration_Short = 0;
/* private enum */ static const Celeste_MoonGlitchBackgroundTrigger_Duration Celeste_MoonGlitchBackgroundTrigger_Duration_Medium = 1;
/* private enum */ static const Celeste_MoonGlitchBackgroundTrigger_Duration Celeste_MoonGlitchBackgroundTrigger_Duration_Long = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_MoonGlitchBackgroundTrigger_Duration_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MoonGlitchBackgroundTrigger_Duration);

////////////////////////////////////////////////////////////
// [1] Celeste.MoonGlitchBackgroundTrigger

// [1-1-2] Class layout
/* public class */ struct Celeste_MoonGlitchBackgroundTrigger
{
    Celeste_MoonGlitchBackgroundTrigger_VTABLE_DECL__* vptr0__;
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
    bool Triggered;
    bool baseField16__;
    Celeste_MoonGlitchBackgroundTrigger_Duration duration;
    bool triggered;
    bool stayOn;
    bool running;
    bool doGlitch;
};

// [1-5-2] VTable (Derived from Celeste.Trigger)
extern Celeste_MoonGlitchBackgroundTrigger_VTABLE_DECL__ Celeste_MoonGlitchBackgroundTrigger_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MoonGlitchBackgroundTrigger);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoonGlitchBackgroundTrigger

extern /* public */ void Celeste_MoonGlitchBackgroundTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_MoonGlitchBackgroundTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_MoonGlitchBackgroundTrigger_OnEnter__Celeste_Player(Celeste_MoonGlitchBackgroundTrigger* this__, Celeste_Player* player);
extern /* public */ void Celeste_MoonGlitchBackgroundTrigger_Invoke(Celeste_MoonGlitchBackgroundTrigger* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_MoonGlitchBackgroundTrigger_InternalGlitchRoutine(Celeste_MoonGlitchBackgroundTrigger* this__);
extern /* private static */ void Celeste_MoonGlitchBackgroundTrigger_Toggle__System_Boolean(bool on);
extern /* private static */ void Celeste_MoonGlitchBackgroundTrigger_Fade__System_Single_System_Boolean(float alpha, bool max);
extern /* public static */ System_Collections_IEnumerator* Celeste_MoonGlitchBackgroundTrigger_GlitchRoutine__System_Single_System_Boolean(float duration, bool stayOn);
extern /* public override */ void Celeste_MoonGlitchBackgroundTrigger_Removed__Monocle_Scene(Celeste_MoonGlitchBackgroundTrigger* this__, Monocle_Scene* scene);

////////////////////////////////////////////////////////////
// [1] Celeste.MoonGlitchBackgroundTrigger.<GlitchRoutine>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12
{
    Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    float duration;
    bool stayOn;
    float _a2_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoonGlitchBackgroundTrigger.<GlitchRoutine>d__12

extern /* public sealed */ void Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12__ctor__System_Int32(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_IDisposable_Dispose(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* this__);
extern /* private sealed */ bool Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_MoveNext(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* this__);
extern /* private sealed */ void Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_IEnumerator_Reset(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_IEnumerator_get_Current(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.MoonGlitchBackgroundTrigger.<InternalGlitchRoutine>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9
{
    Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_MoonGlitchBackgroundTrigger* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoonGlitchBackgroundTrigger.<InternalGlitchRoutine>d__9

extern /* public sealed */ void Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9__ctor__System_Int32(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_IDisposable_Dispose(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* this__);
extern /* private sealed */ bool Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_MoveNext(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* this__);
extern /* private sealed */ void Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* this__);

#endif

#ifdef __cplusplus
}
#endif
