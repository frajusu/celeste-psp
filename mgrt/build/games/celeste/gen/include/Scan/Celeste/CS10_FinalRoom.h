// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS10_FinalRoom Celeste_CS10_FinalRoom;
/* private sealed class */ typedef struct Celeste_CS10_FinalRoom__BadelineAppears_d__6 Celeste_CS10_FinalRoom__BadelineAppears_d__6;
/* private sealed class */ typedef struct Celeste_CS10_FinalRoom__BadelineVanishes_d__7 Celeste_CS10_FinalRoom__BadelineVanishes_d__7;
/* private sealed class */ typedef struct Celeste_CS10_FinalRoom__Cutscene_d__5 Celeste_CS10_FinalRoom__Cutscene_d__5;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS10_FinalRoom_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_FinalRoom__BadelineAppears_d__6_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_FinalRoom__BadelineVanishes_d__7_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_FinalRoom__Cutscene_d__5_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_FinalRoom

// [1-1-2] Class layout
/* public class */ struct Celeste_CS10_FinalRoom
{
    Celeste_CS10_FinalRoom_VTABLE_DECL__* vptr0__;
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
    Celeste_Player* player;
    Celeste_BadelineDummy* badeline;
    bool first;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS10_FinalRoom_VTABLE_DECL__ Celeste_CS10_FinalRoom_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_FinalRoom);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FinalRoom

extern /* public */ void Celeste_CS10_FinalRoom__ctor__Celeste_Player_System_Boolean(Celeste_CS10_FinalRoom* this__, Celeste_Player* player, bool first);
extern /* public override */ void Celeste_CS10_FinalRoom_OnBegin__Celeste_Level(Celeste_CS10_FinalRoom* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_FinalRoom_Cutscene__Celeste_Level(Celeste_CS10_FinalRoom* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_FinalRoom_BadelineAppears(Celeste_CS10_FinalRoom* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_FinalRoom_BadelineVanishes(Celeste_CS10_FinalRoom* this__);
extern /* public override */ void Celeste_CS10_FinalRoom_OnEnd__Celeste_Level(Celeste_CS10_FinalRoom* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_FinalRoom.<BadelineAppears>d__6

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_FinalRoom__BadelineAppears_d__6
{
    Celeste_CS10_FinalRoom__BadelineAppears_d__6_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_FinalRoom* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_FinalRoom__BadelineAppears_d__6_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_FinalRoom__BadelineAppears_d__6);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FinalRoom.<BadelineAppears>d__6

extern /* public sealed */ void Celeste_CS10_FinalRoom__BadelineAppears_d__6__ctor__System_Int32(Celeste_CS10_FinalRoom__BadelineAppears_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_IDisposable_Dispose(Celeste_CS10_FinalRoom__BadelineAppears_d__6* this__);
extern /* private sealed */ bool Celeste_CS10_FinalRoom__BadelineAppears_d__6_MoveNext(Celeste_CS10_FinalRoom__BadelineAppears_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FinalRoom__BadelineAppears_d__6* this__);
extern /* private sealed */ void Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_IEnumerator_Reset(Celeste_CS10_FinalRoom__BadelineAppears_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS10_FinalRoom__BadelineAppears_d__6* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_FinalRoom.<BadelineVanishes>d__7

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_FinalRoom__BadelineVanishes_d__7
{
    Celeste_CS10_FinalRoom__BadelineVanishes_d__7_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_FinalRoom* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_FinalRoom__BadelineVanishes_d__7_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_FinalRoom__BadelineVanishes_d__7);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FinalRoom.<BadelineVanishes>d__7

extern /* public sealed */ void Celeste_CS10_FinalRoom__BadelineVanishes_d__7__ctor__System_Int32(Celeste_CS10_FinalRoom__BadelineVanishes_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_IDisposable_Dispose(Celeste_CS10_FinalRoom__BadelineVanishes_d__7* this__);
extern /* private sealed */ bool Celeste_CS10_FinalRoom__BadelineVanishes_d__7_MoveNext(Celeste_CS10_FinalRoom__BadelineVanishes_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FinalRoom__BadelineVanishes_d__7* this__);
extern /* private sealed */ void Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_IEnumerator_Reset(Celeste_CS10_FinalRoom__BadelineVanishes_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS10_FinalRoom__BadelineVanishes_d__7* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_FinalRoom.<Cutscene>d__5

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_FinalRoom__Cutscene_d__5
{
    Celeste_CS10_FinalRoom__Cutscene_d__5_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_FinalRoom* __4__this;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_FinalRoom__Cutscene_d__5_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_FinalRoom__Cutscene_d__5);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FinalRoom.<Cutscene>d__5

extern /* public sealed */ void Celeste_CS10_FinalRoom__Cutscene_d__5__ctor__System_Int32(Celeste_CS10_FinalRoom__Cutscene_d__5* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_FinalRoom__Cutscene_d__5_System_IDisposable_Dispose(Celeste_CS10_FinalRoom__Cutscene_d__5* this__);
extern /* private sealed */ bool Celeste_CS10_FinalRoom__Cutscene_d__5_MoveNext(Celeste_CS10_FinalRoom__Cutscene_d__5* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FinalRoom__Cutscene_d__5* this__);
extern /* private sealed */ void Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_IEnumerator_Reset(Celeste_CS10_FinalRoom__Cutscene_d__5* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_IEnumerator_get_Current(Celeste_CS10_FinalRoom__Cutscene_d__5* this__);

#endif

#ifdef __cplusplus
}
#endif
