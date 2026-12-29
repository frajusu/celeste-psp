// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS03_OshiroClutter Celeste_CS03_OshiroClutter;
/* private sealed class */ typedef struct Celeste_CS03_OshiroClutter___c Celeste_CS03_OshiroClutter___c;
/* private sealed class */ typedef struct Celeste_CS03_OshiroClutter__Collapse_d__7 Celeste_CS03_OshiroClutter__Collapse_d__7;
/* private sealed class */ typedef struct Celeste_CS03_OshiroClutter__Cutscene_d__6 Celeste_CS03_OshiroClutter__Cutscene_d__6;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS03_OshiroClutter_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroClutter___c_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroClutter__Collapse_d__7_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroClutter__Cutscene_d__6_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroClutter

// [1-1-2] Class layout
/* public class */ struct Celeste_CS03_OshiroClutter
{
    Celeste_CS03_OshiroClutter_VTABLE_DECL__* vptr0__;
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
    int32_t index;
    Celeste_Player* player;
    Celeste_NPC03_Oshiro_Cluttter* oshiro;
    System_Collections_Generic_List_ClutterDoor_* doors;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS03_OshiroClutter_VTABLE_DECL__ Celeste_CS03_OshiroClutter_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroClutter);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroClutter

extern /* public */ void Celeste_CS03_OshiroClutter__ctor__Celeste_Player_Celeste_NPC03_Oshiro_Cluttter_System_Int32(Celeste_CS03_OshiroClutter* this__, Celeste_Player* player, Celeste_NPC03_Oshiro_Cluttter* oshiro, int32_t index);
extern /* public override */ void Celeste_CS03_OshiroClutter_OnBegin__Celeste_Level(Celeste_CS03_OshiroClutter* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroClutter_Cutscene__Celeste_Level(Celeste_CS03_OshiroClutter* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroClutter_Collapse(Celeste_CS03_OshiroClutter* this__);
extern /* private */ void Celeste_CS03_OshiroClutter_SetMusic(Celeste_CS03_OshiroClutter* this__);
extern /* public override */ void Celeste_CS03_OshiroClutter_OnEnd__Celeste_Level(Celeste_CS03_OshiroClutter* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroClutter.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroClutter___c
{
    Celeste_CS03_OshiroClutter___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroClutter___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroClutter___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS03_OshiroClutter.<>c

extern Celeste_CS03_OshiroClutter___c** Celeste_CS03_OshiroClutter___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_CS03_OshiroClutter___c___9_REF__ (Celeste_CS03_OshiroClutter___c___9_HANDLER__())

extern System_Comparison_ClutterDoor_** Celeste_CS03_OshiroClutter___c___9__5_0_HANDLER__(void);
/* public static */ #define Celeste_CS03_OshiroClutter___c___9__5_0_REF__ (Celeste_CS03_OshiroClutter___c___9__5_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroClutter.<>c

extern /* public sealed */ void Celeste_CS03_OshiroClutter___c__ctor(Celeste_CS03_OshiroClutter___c* this__);
extern /* internal sealed */ int32_t Celeste_CS03_OshiroClutter___c__OnBegin_b__5_0__Celeste_ClutterDoor_Celeste_ClutterDoor(Celeste_CS03_OshiroClutter___c* this__, Celeste_ClutterDoor* a, Celeste_ClutterDoor* b);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroClutter.<Collapse>d__7

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroClutter__Collapse_d__7
{
    Celeste_CS03_OshiroClutter__Collapse_d__7_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_OshiroClutter* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroClutter__Collapse_d__7_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroClutter__Collapse_d__7);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroClutter.<Collapse>d__7

extern /* public sealed */ void Celeste_CS03_OshiroClutter__Collapse_d__7__ctor__System_Int32(Celeste_CS03_OshiroClutter__Collapse_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroClutter__Collapse_d__7_System_IDisposable_Dispose(Celeste_CS03_OshiroClutter__Collapse_d__7* this__);
extern /* private sealed */ bool Celeste_CS03_OshiroClutter__Collapse_d__7_MoveNext(Celeste_CS03_OshiroClutter__Collapse_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroClutter__Collapse_d__7* this__);
extern /* private sealed */ void Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroClutter__Collapse_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroClutter__Collapse_d__7* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroClutter.<Cutscene>d__6

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroClutter__Cutscene_d__6
{
    Celeste_CS03_OshiroClutter__Cutscene_d__6_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_OshiroClutter* __4__this;
    Celeste_Level* level;
    System_Collections_Generic_List_ClutterDoor__Enumerator __7__wrap1;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroClutter__Cutscene_d__6_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroClutter__Cutscene_d__6);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroClutter.<Cutscene>d__6

extern /* public sealed */ void Celeste_CS03_OshiroClutter__Cutscene_d__6__ctor__System_Int32(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroClutter__Cutscene_d__6_System_IDisposable_Dispose(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__);
extern /* private sealed */ bool Celeste_CS03_OshiroClutter__Cutscene_d__6_MoveNext(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__);
extern /* private sealed */ void Celeste_CS03_OshiroClutter__Cutscene_d__6___m__Finally1(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__);
extern /* private sealed */ void Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__);

#endif

#ifdef __cplusplus
}
#endif
