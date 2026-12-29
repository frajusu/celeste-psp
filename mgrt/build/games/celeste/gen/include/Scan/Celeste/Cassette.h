// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Cassette Celeste_Cassette;
////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private sealed class */ typedef struct Celeste_Cassette_UnlockedBSide__EaseIn_d__5 Celeste_Cassette_UnlockedBSide__EaseIn_d__5;
/* private sealed class */ typedef struct Celeste_Cassette_UnlockedBSide__EaseOut_d__6 Celeste_Cassette_UnlockedBSide__EaseOut_d__6;

/* private class */ typedef struct Celeste_Cassette_UnlockedBSide Celeste_Cassette_UnlockedBSide;
/* private sealed class */ typedef struct Celeste_Cassette__CollectRoutine_d__20 Celeste_Cassette__CollectRoutine_d__20;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Cassette_VTABLE_DECL__;
////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Cassette_UnlockedBSide__EaseIn_d__5_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Cassette_UnlockedBSide__EaseOut_d__6_VTABLE_DECL__;

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Cassette_UnlockedBSide_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Cassette__CollectRoutine_d__20_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Cassette

// [1-1-2] Class layout
/* public class */ struct Celeste_Cassette
{
    Celeste_Cassette_VTABLE_DECL__* vptr0__;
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
    bool IsGhost;
    Monocle_Sprite* sprite;
    Monocle_SineWave* hover;
    Celeste_BloomPoint* bloom;
    Celeste_VertexLight* light;
    Monocle_Wiggler* scaleWiggler;
    bool collected;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes;
    FMOD_Studio_EventInstance* remixSfx;
    bool collecting;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Cassette_VTABLE_DECL__ Celeste_Cassette_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Cassette);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Cassette

extern Monocle_ParticleType** Celeste_Cassette_P_Shine_HANDLER__(void);
/* public static */ #define Celeste_Cassette_P_Shine_REF__ (Celeste_Cassette_P_Shine_HANDLER__())

extern Monocle_ParticleType** Celeste_Cassette_P_Collect_HANDLER__(void);
/* public static */ #define Celeste_Cassette_P_Collect_REF__ (Celeste_Cassette_P_Collect_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Cassette

extern /* public */ void Celeste_Cassette__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2(Celeste_Cassette* this__, Microsoft_Xna_Framework_Vector2 position, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes);
extern /* public */ void Celeste_Cassette__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Cassette* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_Cassette_Added__Monocle_Scene(Celeste_Cassette* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Cassette_SceneEnd__Monocle_Scene(Celeste_Cassette* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Cassette_Removed__Monocle_Scene(Celeste_Cassette* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Cassette_Update(Celeste_Cassette* this__);
extern /* private */ void Celeste_Cassette_OnPlayer__Celeste_Player(Celeste_Cassette* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_Cassette_CollectRoutine__Celeste_Player(Celeste_Cassette* this__, Celeste_Player* player);
extern /* private */ void Celeste_Cassette__Added_b__15_0__System_Single(Celeste_Cassette* this__, float f);
extern /* private */ void Celeste_Cassette__Added_b__15_1__System_Single(Celeste_Cassette* this__, float f);

////////////////////////////////////////////////////////////
// [1] Celeste.Cassette.UnlockedBSide.<EaseIn>d__5

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Cassette_UnlockedBSide__EaseIn_d__5
{
    Celeste_Cassette_UnlockedBSide__EaseIn_d__5_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Cassette_UnlockedBSide* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Cassette_UnlockedBSide__EaseIn_d__5_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Cassette_UnlockedBSide__EaseIn_d__5);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Cassette.UnlockedBSide.<EaseIn>d__5

extern /* public sealed */ void Celeste_Cassette_UnlockedBSide__EaseIn_d__5__ctor__System_Int32(Celeste_Cassette_UnlockedBSide__EaseIn_d__5* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_IDisposable_Dispose(Celeste_Cassette_UnlockedBSide__EaseIn_d__5* this__);
extern /* private sealed */ bool Celeste_Cassette_UnlockedBSide__EaseIn_d__5_MoveNext(Celeste_Cassette_UnlockedBSide__EaseIn_d__5* this__);
extern /* private sealed */ System_Object* Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Cassette_UnlockedBSide__EaseIn_d__5* this__);
extern /* private sealed */ void Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_IEnumerator_Reset(Celeste_Cassette_UnlockedBSide__EaseIn_d__5* this__);
extern /* private sealed */ System_Object* Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_IEnumerator_get_Current(Celeste_Cassette_UnlockedBSide__EaseIn_d__5* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Cassette.UnlockedBSide.<EaseOut>d__6

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Cassette_UnlockedBSide__EaseOut_d__6
{
    Celeste_Cassette_UnlockedBSide__EaseOut_d__6_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Cassette_UnlockedBSide* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Cassette_UnlockedBSide__EaseOut_d__6_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Cassette_UnlockedBSide__EaseOut_d__6);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Cassette.UnlockedBSide.<EaseOut>d__6

extern /* public sealed */ void Celeste_Cassette_UnlockedBSide__EaseOut_d__6__ctor__System_Int32(Celeste_Cassette_UnlockedBSide__EaseOut_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_IDisposable_Dispose(Celeste_Cassette_UnlockedBSide__EaseOut_d__6* this__);
extern /* private sealed */ bool Celeste_Cassette_UnlockedBSide__EaseOut_d__6_MoveNext(Celeste_Cassette_UnlockedBSide__EaseOut_d__6* this__);
extern /* private sealed */ System_Object* Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Cassette_UnlockedBSide__EaseOut_d__6* this__);
extern /* private sealed */ void Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_IEnumerator_Reset(Celeste_Cassette_UnlockedBSide__EaseOut_d__6* this__);
extern /* private sealed */ System_Object* Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_IEnumerator_get_Current(Celeste_Cassette_UnlockedBSide__EaseOut_d__6* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Cassette.UnlockedBSide

// [1-1-2] Class layout
/* private class */ struct Celeste_Cassette_UnlockedBSide
{
    Celeste_Cassette_UnlockedBSide_VTABLE_DECL__* vptr0__;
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
    float alpha;
    System_String* text;
    bool waitForKeyPress;
    float timer;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Cassette_UnlockedBSide_VTABLE_DECL__ Celeste_Cassette_UnlockedBSide_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Cassette_UnlockedBSide);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Cassette.UnlockedBSide

extern /* public override */ void Celeste_Cassette_UnlockedBSide_Added__Monocle_Scene(Celeste_Cassette_UnlockedBSide* this__, Monocle_Scene* scene);
extern /* public */ System_Collections_IEnumerator* Celeste_Cassette_UnlockedBSide_EaseIn(Celeste_Cassette_UnlockedBSide* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_Cassette_UnlockedBSide_EaseOut(Celeste_Cassette_UnlockedBSide* this__);
extern /* public override */ void Celeste_Cassette_UnlockedBSide_Update(Celeste_Cassette_UnlockedBSide* this__);
extern /* public override */ void Celeste_Cassette_UnlockedBSide_Render(Celeste_Cassette_UnlockedBSide* this__);
extern /* public */ void Celeste_Cassette_UnlockedBSide__ctor(Celeste_Cassette_UnlockedBSide* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Cassette.<CollectRoutine>d__20

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Cassette__CollectRoutine_d__20
{
    Celeste_Cassette__CollectRoutine_d__20_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Cassette* __4__this;
    Celeste_Player* player;
    Celeste_Level* _level_5__2;
    Celeste_CassetteBlockManager* _cbm_5__3;
    Microsoft_Xna_Framework_Vector2 _camWas_5__4;
    Microsoft_Xna_Framework_Vector2 _camTo_5__5;
    Microsoft_Xna_Framework_Vector2 _from_5__6;
    Microsoft_Xna_Framework_Vector2 _to_5__7;
    float _duration2_5__8;
    Celeste_Cassette_UnlockedBSide* _message_5__9;
    float _p3_5__10;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Cassette__CollectRoutine_d__20_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Cassette__CollectRoutine_d__20);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Cassette.<CollectRoutine>d__20

extern /* public sealed */ void Celeste_Cassette__CollectRoutine_d__20__ctor__System_Int32(Celeste_Cassette__CollectRoutine_d__20* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Cassette__CollectRoutine_d__20_System_IDisposable_Dispose(Celeste_Cassette__CollectRoutine_d__20* this__);
extern /* private sealed */ bool Celeste_Cassette__CollectRoutine_d__20_MoveNext(Celeste_Cassette__CollectRoutine_d__20* this__);
extern /* private sealed */ System_Object* Celeste_Cassette__CollectRoutine_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Cassette__CollectRoutine_d__20* this__);
extern /* private sealed */ void Celeste_Cassette__CollectRoutine_d__20_System_Collections_IEnumerator_Reset(Celeste_Cassette__CollectRoutine_d__20* this__);
extern /* private sealed */ System_Object* Celeste_Cassette__CollectRoutine_d__20_System_Collections_IEnumerator_get_Current(Celeste_Cassette__CollectRoutine_d__20* this__);

#endif

#ifdef __cplusplus
}
#endif
