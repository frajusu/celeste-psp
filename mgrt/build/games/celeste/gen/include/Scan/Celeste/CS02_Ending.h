// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS02_Ending Celeste_CS02_Ending;
/* private sealed class */ typedef struct Celeste_CS02_Ending__Cutscene_d__5 Celeste_CS02_Ending__Cutscene_d__5;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS02_Ending_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS02_Ending__Cutscene_d__5_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS02_Ending

// [1-1-2] Class layout
/* public class */ struct Celeste_CS02_Ending
{
    Celeste_CS02_Ending_VTABLE_DECL__* vptr0__;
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
    Celeste_Payphone* payphone;
    Celeste_SoundSource* phoneSfx;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS02_Ending_VTABLE_DECL__ Celeste_CS02_Ending_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS02_Ending);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_Ending

extern /* public */ void Celeste_CS02_Ending__ctor__Celeste_Player(Celeste_CS02_Ending* this__, Celeste_Player* player);
extern /* public override */ void Celeste_CS02_Ending_OnBegin__Celeste_Level(Celeste_CS02_Ending* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS02_Ending_Cutscene__Celeste_Level(Celeste_CS02_Ending* this__, Celeste_Level* level);
extern /* public override */ void Celeste_CS02_Ending_OnEnd__Celeste_Level(Celeste_CS02_Ending* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.CS02_Ending.<Cutscene>d__5

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS02_Ending__Cutscene_d__5
{
    Celeste_CS02_Ending__Cutscene_d__5_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS02_Ending* __4__this;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS02_Ending__Cutscene_d__5_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS02_Ending__Cutscene_d__5);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS02_Ending.<Cutscene>d__5

extern /* public sealed */ void Celeste_CS02_Ending__Cutscene_d__5__ctor__System_Int32(Celeste_CS02_Ending__Cutscene_d__5* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS02_Ending__Cutscene_d__5_System_IDisposable_Dispose(Celeste_CS02_Ending__Cutscene_d__5* this__);
extern /* private sealed */ bool Celeste_CS02_Ending__Cutscene_d__5_MoveNext(Celeste_CS02_Ending__Cutscene_d__5* this__);
extern /* private sealed */ System_Object* Celeste_CS02_Ending__Cutscene_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS02_Ending__Cutscene_d__5* this__);
extern /* private sealed */ void Celeste_CS02_Ending__Cutscene_d__5_System_Collections_IEnumerator_Reset(Celeste_CS02_Ending__Cutscene_d__5* this__);
extern /* private sealed */ System_Object* Celeste_CS02_Ending__Cutscene_d__5_System_Collections_IEnumerator_get_Current(Celeste_CS02_Ending__Cutscene_d__5* this__);

#endif

#ifdef __cplusplus
}
#endif
