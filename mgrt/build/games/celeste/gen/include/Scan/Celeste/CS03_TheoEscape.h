// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS03_TheoEscape Celeste_CS03_TheoEscape;
/* private sealed class */ typedef struct Celeste_CS03_TheoEscape__Cutscene_d__6 Celeste_CS03_TheoEscape__Cutscene_d__6;
/* private sealed class */ typedef struct Celeste_CS03_TheoEscape__GivePhone_d__10 Celeste_CS03_TheoEscape__GivePhone_d__10;
/* private sealed class */ typedef struct Celeste_CS03_TheoEscape__RemoveVent_d__9 Celeste_CS03_TheoEscape__RemoveVent_d__9;
/* private sealed class */ typedef struct Celeste_CS03_TheoEscape__StartRemoveVent_d__7 Celeste_CS03_TheoEscape__StartRemoveVent_d__7;
/* private sealed class */ typedef struct Celeste_CS03_TheoEscape__StopRemovingVent_d__8 Celeste_CS03_TheoEscape__StopRemovingVent_d__8;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS03_TheoEscape_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_TheoEscape__Cutscene_d__6_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_TheoEscape__GivePhone_d__10_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_TheoEscape__RemoveVent_d__9_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_TheoEscape__StartRemoveVent_d__7_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_TheoEscape__StopRemovingVent_d__8_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_TheoEscape

// [1-1-2] Class layout
/* public class */ struct Celeste_CS03_TheoEscape
{
    Celeste_CS03_TheoEscape_VTABLE_DECL__* vptr0__;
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
    bool WasSkipped;
    bool RemoveOnSkipped;
    bool EndingChapterAfter;
    Celeste_Level* Level;
    bool baseField19__;
    bool baseField20__;
    Celeste_NPC03_Theo_Escaping* theo;
    Celeste_Player* player;
    Microsoft_Xna_Framework_Vector2 theoStart;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS03_TheoEscape_VTABLE_DECL__ Celeste_CS03_TheoEscape_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_TheoEscape);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS03_TheoEscape

extern System_String** Celeste_CS03_TheoEscape_Flag_HANDLER__(void);
/* public const */ #define Celeste_CS03_TheoEscape_Flag_REF__ (Celeste_CS03_TheoEscape_Flag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_TheoEscape

extern /* public */ void Celeste_CS03_TheoEscape__ctor__Celeste_NPC03_Theo_Escaping_Celeste_Player(Celeste_CS03_TheoEscape* this__, Celeste_NPC03_Theo_Escaping* theo, Celeste_Player* player);
extern /* public override */ void Celeste_CS03_TheoEscape_OnBegin__Celeste_Level(Celeste_CS03_TheoEscape* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_TheoEscape_Cutscene__Celeste_Level(Celeste_CS03_TheoEscape* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_TheoEscape_StartRemoveVent(Celeste_CS03_TheoEscape* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_TheoEscape_StopRemovingVent(Celeste_CS03_TheoEscape* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_TheoEscape_RemoveVent(Celeste_CS03_TheoEscape* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_TheoEscape_GivePhone(Celeste_CS03_TheoEscape* this__);
extern /* public override */ void Celeste_CS03_TheoEscape_OnEnd__Celeste_Level(Celeste_CS03_TheoEscape* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_TheoEscape.<Cutscene>d__6

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_TheoEscape__Cutscene_d__6
{
    Celeste_CS03_TheoEscape__Cutscene_d__6_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_TheoEscape* __4__this;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_TheoEscape__Cutscene_d__6_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_TheoEscape__Cutscene_d__6);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_TheoEscape.<Cutscene>d__6

extern /* public sealed */ void Celeste_CS03_TheoEscape__Cutscene_d__6__ctor__System_Int32(Celeste_CS03_TheoEscape__Cutscene_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_TheoEscape__Cutscene_d__6_System_IDisposable_Dispose(Celeste_CS03_TheoEscape__Cutscene_d__6* this__);
extern /* private sealed */ bool Celeste_CS03_TheoEscape__Cutscene_d__6_MoveNext(Celeste_CS03_TheoEscape__Cutscene_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_TheoEscape__Cutscene_d__6* this__);
extern /* private sealed */ void Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_IEnumerator_Reset(Celeste_CS03_TheoEscape__Cutscene_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__Cutscene_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS03_TheoEscape__Cutscene_d__6* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_TheoEscape.<GivePhone>d__10

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_TheoEscape__GivePhone_d__10
{
    Celeste_CS03_TheoEscape__GivePhone_d__10_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_TheoEscape* __4__this;
    Celeste_Player* _player_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_TheoEscape__GivePhone_d__10_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_TheoEscape__GivePhone_d__10);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_TheoEscape.<GivePhone>d__10

extern /* public sealed */ void Celeste_CS03_TheoEscape__GivePhone_d__10__ctor__System_Int32(Celeste_CS03_TheoEscape__GivePhone_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_TheoEscape__GivePhone_d__10_System_IDisposable_Dispose(Celeste_CS03_TheoEscape__GivePhone_d__10* this__);
extern /* private sealed */ bool Celeste_CS03_TheoEscape__GivePhone_d__10_MoveNext(Celeste_CS03_TheoEscape__GivePhone_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_TheoEscape__GivePhone_d__10* this__);
extern /* private sealed */ void Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_IEnumerator_Reset(Celeste_CS03_TheoEscape__GivePhone_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__GivePhone_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS03_TheoEscape__GivePhone_d__10* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_TheoEscape.<RemoveVent>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_TheoEscape__RemoveVent_d__9
{
    Celeste_CS03_TheoEscape__RemoveVent_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_TheoEscape* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_TheoEscape__RemoveVent_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_TheoEscape__RemoveVent_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_TheoEscape.<RemoveVent>d__9

extern /* public sealed */ void Celeste_CS03_TheoEscape__RemoveVent_d__9__ctor__System_Int32(Celeste_CS03_TheoEscape__RemoveVent_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_TheoEscape__RemoveVent_d__9_System_IDisposable_Dispose(Celeste_CS03_TheoEscape__RemoveVent_d__9* this__);
extern /* private sealed */ bool Celeste_CS03_TheoEscape__RemoveVent_d__9_MoveNext(Celeste_CS03_TheoEscape__RemoveVent_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_TheoEscape__RemoveVent_d__9* this__);
extern /* private sealed */ void Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_IEnumerator_Reset(Celeste_CS03_TheoEscape__RemoveVent_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__RemoveVent_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS03_TheoEscape__RemoveVent_d__9* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_TheoEscape.<StartRemoveVent>d__7

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_TheoEscape__StartRemoveVent_d__7
{
    Celeste_CS03_TheoEscape__StartRemoveVent_d__7_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_TheoEscape* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_TheoEscape__StartRemoveVent_d__7_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_TheoEscape__StartRemoveVent_d__7);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_TheoEscape.<StartRemoveVent>d__7

extern /* public sealed */ void Celeste_CS03_TheoEscape__StartRemoveVent_d__7__ctor__System_Int32(Celeste_CS03_TheoEscape__StartRemoveVent_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_IDisposable_Dispose(Celeste_CS03_TheoEscape__StartRemoveVent_d__7* this__);
extern /* private sealed */ bool Celeste_CS03_TheoEscape__StartRemoveVent_d__7_MoveNext(Celeste_CS03_TheoEscape__StartRemoveVent_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_TheoEscape__StartRemoveVent_d__7* this__);
extern /* private sealed */ void Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_IEnumerator_Reset(Celeste_CS03_TheoEscape__StartRemoveVent_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__StartRemoveVent_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS03_TheoEscape__StartRemoveVent_d__7* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_TheoEscape.<StopRemovingVent>d__8

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_TheoEscape__StopRemovingVent_d__8
{
    Celeste_CS03_TheoEscape__StopRemovingVent_d__8_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_TheoEscape* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_TheoEscape__StopRemovingVent_d__8_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_TheoEscape__StopRemovingVent_d__8);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_TheoEscape.<StopRemovingVent>d__8

extern /* public sealed */ void Celeste_CS03_TheoEscape__StopRemovingVent_d__8__ctor__System_Int32(Celeste_CS03_TheoEscape__StopRemovingVent_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_IDisposable_Dispose(Celeste_CS03_TheoEscape__StopRemovingVent_d__8* this__);
extern /* private sealed */ bool Celeste_CS03_TheoEscape__StopRemovingVent_d__8_MoveNext(Celeste_CS03_TheoEscape__StopRemovingVent_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_TheoEscape__StopRemovingVent_d__8* this__);
extern /* private sealed */ void Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_IEnumerator_Reset(Celeste_CS03_TheoEscape__StopRemovingVent_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS03_TheoEscape__StopRemovingVent_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS03_TheoEscape__StopRemovingVent_d__8* this__);

#endif

#ifdef __cplusplus
}
#endif
