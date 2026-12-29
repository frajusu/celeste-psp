// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS07_Ascend Celeste_CS07_Ascend;
/* private sealed class */ typedef struct Celeste_CS07_Ascend__Cutscene_d__9 Celeste_CS07_Ascend__Cutscene_d__9;
/* private sealed class */ typedef struct Celeste_CS07_Ascend__SpinCharacters_d__10 Celeste_CS07_Ascend__SpinCharacters_d__10;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS07_Ascend_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS07_Ascend__Cutscene_d__9_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS07_Ascend__SpinCharacters_d__10_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Ascend

// [1-1-2] Class layout
/* public class */ struct Celeste_CS07_Ascend
{
    Celeste_CS07_Ascend_VTABLE_DECL__* vptr0__;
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
    System_String* cutscene;
    Celeste_BadelineDummy* badeline;
    Celeste_Player* player;
    Microsoft_Xna_Framework_Vector2 origin;
    bool spinning;
    bool dark;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS07_Ascend_VTABLE_DECL__ Celeste_CS07_Ascend_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Ascend);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Ascend

extern /* public */ void Celeste_CS07_Ascend__ctor__System_Int32_System_String_System_Boolean(Celeste_CS07_Ascend* this__, int32_t index, System_String* cutscene, bool dark);
extern /* public override */ void Celeste_CS07_Ascend_OnBegin__Celeste_Level(Celeste_CS07_Ascend* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Ascend_Cutscene(Celeste_CS07_Ascend* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Ascend_SpinCharacters(Celeste_CS07_Ascend* this__);
extern /* public override */ void Celeste_CS07_Ascend_OnEnd__Celeste_Level(Celeste_CS07_Ascend* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Ascend.<Cutscene>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS07_Ascend__Cutscene_d__9
{
    Celeste_CS07_Ascend__Cutscene_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS07_Ascend* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS07_Ascend__Cutscene_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Ascend__Cutscene_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Ascend.<Cutscene>d__9

extern /* public sealed */ void Celeste_CS07_Ascend__Cutscene_d__9__ctor__System_Int32(Celeste_CS07_Ascend__Cutscene_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Ascend__Cutscene_d__9_System_IDisposable_Dispose(Celeste_CS07_Ascend__Cutscene_d__9* this__);
extern /* private sealed */ bool Celeste_CS07_Ascend__Cutscene_d__9_MoveNext(Celeste_CS07_Ascend__Cutscene_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Ascend__Cutscene_d__9* this__);
extern /* private sealed */ void Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_IEnumerator_Reset(Celeste_CS07_Ascend__Cutscene_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Ascend__Cutscene_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS07_Ascend__Cutscene_d__9* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Ascend.<SpinCharacters>d__10

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS07_Ascend__SpinCharacters_d__10
{
    Celeste_CS07_Ascend__SpinCharacters_d__10_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS07_Ascend* __4__this;
    float _dist_5__2;
    Microsoft_Xna_Framework_Vector2 _center_5__3;
    float _timer_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS07_Ascend__SpinCharacters_d__10_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Ascend__SpinCharacters_d__10);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Ascend.<SpinCharacters>d__10

extern /* public sealed */ void Celeste_CS07_Ascend__SpinCharacters_d__10__ctor__System_Int32(Celeste_CS07_Ascend__SpinCharacters_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Ascend__SpinCharacters_d__10_System_IDisposable_Dispose(Celeste_CS07_Ascend__SpinCharacters_d__10* this__);
extern /* private sealed */ bool Celeste_CS07_Ascend__SpinCharacters_d__10_MoveNext(Celeste_CS07_Ascend__SpinCharacters_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Ascend__SpinCharacters_d__10* this__);
extern /* private sealed */ void Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_IEnumerator_Reset(Celeste_CS07_Ascend__SpinCharacters_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Ascend__SpinCharacters_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS07_Ascend__SpinCharacters_d__10* this__);

#endif

#ifdef __cplusplus
}
#endif
