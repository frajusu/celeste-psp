// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SaveLoadIcon Celeste_SaveLoadIcon;
/* private sealed class */ typedef struct Celeste_SaveLoadIcon__Routine_d__9 Celeste_SaveLoadIcon__Routine_d__9;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_SaveLoadIcon_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_SaveLoadIcon__Routine_d__9_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SaveLoadIcon

// [1-1-2] Class layout
/* public class */ struct Celeste_SaveLoadIcon
{
    Celeste_SaveLoadIcon_VTABLE_DECL__* vptr0__;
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
    bool display;
    Monocle_Sprite* icon;
    Monocle_Wiggler* wiggler;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_SaveLoadIcon_VTABLE_DECL__ Celeste_SaveLoadIcon_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SaveLoadIcon);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.SaveLoadIcon

extern Celeste_SaveLoadIcon** Celeste_SaveLoadIcon_Instance_HANDLER__(void);
/* public static */ #define Celeste_SaveLoadIcon_Instance_REF__ (Celeste_SaveLoadIcon_Instance_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SaveLoadIcon

extern /* public static */ bool Celeste_SaveLoadIcon_get_OnScreen(void);
extern /* public static */ void Celeste_SaveLoadIcon_Show__Monocle_Scene(Monocle_Scene* scene);
extern /* public static */ void Celeste_SaveLoadIcon_Hide(void);
extern /* public */ void Celeste_SaveLoadIcon__ctor(Celeste_SaveLoadIcon* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_SaveLoadIcon_Routine(Celeste_SaveLoadIcon* this__);
extern /* public override */ void Celeste_SaveLoadIcon_Render(Celeste_SaveLoadIcon* this__);
extern /* private */ void Celeste_SaveLoadIcon___ctor_b__8_0__System_Single(Celeste_SaveLoadIcon* this__, float f);

////////////////////////////////////////////////////////////
// [1] Celeste.SaveLoadIcon.<Routine>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_SaveLoadIcon__Routine_d__9
{
    Celeste_SaveLoadIcon__Routine_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_SaveLoadIcon* __4__this;
    float _timer_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_SaveLoadIcon__Routine_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SaveLoadIcon__Routine_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SaveLoadIcon.<Routine>d__9

extern /* public sealed */ void Celeste_SaveLoadIcon__Routine_d__9__ctor__System_Int32(Celeste_SaveLoadIcon__Routine_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_SaveLoadIcon__Routine_d__9_System_IDisposable_Dispose(Celeste_SaveLoadIcon__Routine_d__9* this__);
extern /* private sealed */ bool Celeste_SaveLoadIcon__Routine_d__9_MoveNext(Celeste_SaveLoadIcon__Routine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_SaveLoadIcon__Routine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_SaveLoadIcon__Routine_d__9* this__);
extern /* private sealed */ void Celeste_SaveLoadIcon__Routine_d__9_System_Collections_IEnumerator_Reset(Celeste_SaveLoadIcon__Routine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_SaveLoadIcon__Routine_d__9_System_Collections_IEnumerator_get_Current(Celeste_SaveLoadIcon__Routine_d__9* this__);

#endif

#ifdef __cplusplus
}
#endif
