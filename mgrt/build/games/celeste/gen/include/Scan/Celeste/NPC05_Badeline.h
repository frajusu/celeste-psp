// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_NPC05_Badeline Celeste_NPC05_Badeline;
/* private sealed class */ typedef struct Celeste_NPC05_Badeline___c__DisplayClass11_0 Celeste_NPC05_Badeline___c__DisplayClass11_0;
/* private sealed class */ typedef struct Celeste_NPC05_Badeline__FirstScene_d__9 Celeste_NPC05_Badeline__FirstScene_d__9;
/* private sealed class */ typedef struct Celeste_NPC05_Badeline__SecondScene_d__10 Celeste_NPC05_Badeline__SecondScene_d__10;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_NPC05_Badeline_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC05_Badeline___c__DisplayClass11_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC05_Badeline__FirstScene_d__9_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC05_Badeline__SecondScene_d__10_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.NPC05_Badeline

// [1-1-2] Class layout
/* public class */ struct Celeste_NPC05_Badeline
{
    Celeste_NPC05_Badeline_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* Sprite;
    Celeste_TalkComponent* Talker;
    Celeste_VertexLight* Light;
    Celeste_Level* Level;
    Celeste_SoundSource* PhoneTapSfx;
    float Maxspeed;
    System_String* MoveAnim;
    System_String* IdleAnim;
    bool MoveY;
    bool UpdateLight;
    System_Collections_Generic_List_Entity_* baseField25__;
    Celeste_BadelineDummy* shadow;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes;
    Microsoft_Xna_Framework_Rectangle levelBounds;
    Celeste_SoundSource* moveSfx;
};

// [1-5-2] VTable (Derived from Celeste.NPC)
extern Celeste_NPC05_Badeline_VTABLE_DECL__ Celeste_NPC05_Badeline_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC05_Badeline);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.NPC05_Badeline

extern System_String** Celeste_NPC05_Badeline_FirstLevel_HANDLER__(void);
/* public const */ #define Celeste_NPC05_Badeline_FirstLevel_REF__ (Celeste_NPC05_Badeline_FirstLevel_HANDLER__())

extern System_String** Celeste_NPC05_Badeline_SecondLevel_HANDLER__(void);
/* public const */ #define Celeste_NPC05_Badeline_SecondLevel_REF__ (Celeste_NPC05_Badeline_SecondLevel_HANDLER__())

extern System_String** Celeste_NPC05_Badeline_ThirdLevel_HANDLER__(void);
/* public const */ #define Celeste_NPC05_Badeline_ThirdLevel_REF__ (Celeste_NPC05_Badeline_ThirdLevel_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC05_Badeline

extern /* public */ void Celeste_NPC05_Badeline__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_NPC05_Badeline* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_NPC05_Badeline_Awake__Monocle_Scene(Celeste_NPC05_Badeline* this__, Monocle_Scene* scene);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC05_Badeline_FirstScene(Celeste_NPC05_Badeline* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC05_Badeline_SecondScene__System_Int32(Celeste_NPC05_Badeline* this__, int32_t startIndex);
extern /* public */ void Celeste_NPC05_Badeline_MoveToNode__System_Int32_System_Boolean(Celeste_NPC05_Badeline* this__, int32_t index, bool chatMove);
extern /* public */ void Celeste_NPC05_Badeline_SnapToNode__System_Int32(Celeste_NPC05_Badeline* this__, int32_t index);
extern /* private */ void Celeste_NPC05_Badeline___ctor_b__7_0__System_Single(Celeste_NPC05_Badeline* this__, float f);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC05_Badeline.<>c__DisplayClass11_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC05_Badeline___c__DisplayClass11_0
{
    Celeste_NPC05_Badeline___c__DisplayClass11_0_VTABLE_DECL__* vptr0__;
    Celeste_NPC05_Badeline* __4__this;
    Microsoft_Xna_Framework_Vector2 start;
    Microsoft_Xna_Framework_Vector2 end;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC05_Badeline___c__DisplayClass11_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC05_Badeline___c__DisplayClass11_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC05_Badeline.<>c__DisplayClass11_0

extern /* public sealed */ void Celeste_NPC05_Badeline___c__DisplayClass11_0__ctor(Celeste_NPC05_Badeline___c__DisplayClass11_0* this__);
extern /* internal sealed */ void Celeste_NPC05_Badeline___c__DisplayClass11_0__MoveToNode_b__0__Monocle_Tween(Celeste_NPC05_Badeline___c__DisplayClass11_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC05_Badeline.<FirstScene>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC05_Badeline__FirstScene_d__9
{
    Celeste_NPC05_Badeline__FirstScene_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC05_Badeline* __4__this;
    bool _playerHasFallen_5__2;
    bool _startedMusic_5__3;
    Celeste_Player* _player_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC05_Badeline__FirstScene_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC05_Badeline__FirstScene_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC05_Badeline.<FirstScene>d__9

extern /* public sealed */ void Celeste_NPC05_Badeline__FirstScene_d__9__ctor__System_Int32(Celeste_NPC05_Badeline__FirstScene_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC05_Badeline__FirstScene_d__9_System_IDisposable_Dispose(Celeste_NPC05_Badeline__FirstScene_d__9* this__);
extern /* private sealed */ bool Celeste_NPC05_Badeline__FirstScene_d__9_MoveNext(Celeste_NPC05_Badeline__FirstScene_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC05_Badeline__FirstScene_d__9* this__);
extern /* private sealed */ void Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_IEnumerator_Reset(Celeste_NPC05_Badeline__FirstScene_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_IEnumerator_get_Current(Celeste_NPC05_Badeline__FirstScene_d__9* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC05_Badeline.<SecondScene>d__10

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC05_Badeline__SecondScene_d__10
{
    Celeste_NPC05_Badeline__SecondScene_d__10_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC05_Badeline* __4__this;
    int32_t startIndex;
    int32_t _index_5__2;
    Celeste_Player* _player_5__3;
    Celeste_CS05_Badeline* _cutscene_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC05_Badeline__SecondScene_d__10_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC05_Badeline__SecondScene_d__10);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC05_Badeline.<SecondScene>d__10

extern /* public sealed */ void Celeste_NPC05_Badeline__SecondScene_d__10__ctor__System_Int32(Celeste_NPC05_Badeline__SecondScene_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC05_Badeline__SecondScene_d__10_System_IDisposable_Dispose(Celeste_NPC05_Badeline__SecondScene_d__10* this__);
extern /* private sealed */ bool Celeste_NPC05_Badeline__SecondScene_d__10_MoveNext(Celeste_NPC05_Badeline__SecondScene_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC05_Badeline__SecondScene_d__10* this__);
extern /* private sealed */ void Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_IEnumerator_Reset(Celeste_NPC05_Badeline__SecondScene_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_IEnumerator_get_Current(Celeste_NPC05_Badeline__SecondScene_d__10* this__);

#endif

#ifdef __cplusplus
}
#endif
