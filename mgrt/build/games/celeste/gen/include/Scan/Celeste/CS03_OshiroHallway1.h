// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS03_OshiroHallway1 Celeste_CS03_OshiroHallway1;
/* private sealed class */ typedef struct Celeste_CS03_OshiroHallway1__Cutscene_d__5 Celeste_CS03_OshiroHallway1__Cutscene_d__5;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS03_OshiroHallway1_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroHallway1__Cutscene_d__5_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroHallway1

// [1-1-2] Class layout
/* public class */ struct Celeste_CS03_OshiroHallway1
{
    Celeste_CS03_OshiroHallway1_VTABLE_DECL__* vptr0__;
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
    Celeste_NPC* oshiro;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS03_OshiroHallway1_VTABLE_DECL__ Celeste_CS03_OshiroHallway1_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroHallway1);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS03_OshiroHallway1

extern System_String** Celeste_CS03_OshiroHallway1_Flag_HANDLER__(void);
/* public const */ #define Celeste_CS03_OshiroHallway1_Flag_REF__ (Celeste_CS03_OshiroHallway1_Flag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroHallway1

extern /* public */ void Celeste_CS03_OshiroHallway1__ctor__Celeste_Player_Celeste_NPC(Celeste_CS03_OshiroHallway1* this__, Celeste_Player* player, Celeste_NPC* oshiro);
extern /* public override */ void Celeste_CS03_OshiroHallway1_OnBegin__Celeste_Level(Celeste_CS03_OshiroHallway1* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroHallway1_Cutscene__Celeste_Level(Celeste_CS03_OshiroHallway1* this__, Celeste_Level* level);
extern /* public override */ void Celeste_CS03_OshiroHallway1_OnEnd__Celeste_Level(Celeste_CS03_OshiroHallway1* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroHallway1.<Cutscene>d__5

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroHallway1__Cutscene_d__5
{
    Celeste_CS03_OshiroHallway1__Cutscene_d__5_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Level* level;
    Celeste_CS03_OshiroHallway1* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroHallway1__Cutscene_d__5_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroHallway1__Cutscene_d__5);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroHallway1.<Cutscene>d__5

extern /* public sealed */ void Celeste_CS03_OshiroHallway1__Cutscene_d__5__ctor__System_Int32(Celeste_CS03_OshiroHallway1__Cutscene_d__5* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroHallway1__Cutscene_d__5_System_IDisposable_Dispose(Celeste_CS03_OshiroHallway1__Cutscene_d__5* this__);
extern /* private sealed */ bool Celeste_CS03_OshiroHallway1__Cutscene_d__5_MoveNext(Celeste_CS03_OshiroHallway1__Cutscene_d__5* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroHallway1__Cutscene_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroHallway1__Cutscene_d__5* this__);
extern /* private sealed */ void Celeste_CS03_OshiroHallway1__Cutscene_d__5_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroHallway1__Cutscene_d__5* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroHallway1__Cutscene_d__5_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroHallway1__Cutscene_d__5* this__);

#endif

#ifdef __cplusplus
}
#endif
