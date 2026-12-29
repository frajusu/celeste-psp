// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS03_OshiroBreakdown Celeste_CS03_OshiroBreakdown;
/* private sealed class */ typedef struct Celeste_CS03_OshiroBreakdown__CreateDustA_d__14 Celeste_CS03_OshiroBreakdown__CreateDustA_d__14;
/* private sealed class */ typedef struct Celeste_CS03_OshiroBreakdown__CreateDustB_d__15 Celeste_CS03_OshiroBreakdown__CreateDustB_d__15;
/* private sealed class */ typedef struct Celeste_CS03_OshiroBreakdown__Cutscene_d__10 Celeste_CS03_OshiroBreakdown__Cutscene_d__10;
/* private sealed class */ typedef struct Celeste_CS03_OshiroBreakdown__MoveDust_d__16 Celeste_CS03_OshiroBreakdown__MoveDust_d__16;
/* private sealed class */ typedef struct Celeste_CS03_OshiroBreakdown__PanCamera_d__11 Celeste_CS03_OshiroBreakdown__PanCamera_d__11;
/* private sealed class */ typedef struct Celeste_CS03_OshiroBreakdown__WalkLeft_d__12 Celeste_CS03_OshiroBreakdown__WalkLeft_d__12;
/* private sealed class */ typedef struct Celeste_CS03_OshiroBreakdown__WalkRight_d__13 Celeste_CS03_OshiroBreakdown__WalkRight_d__13;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS03_OshiroBreakdown_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__Cutscene_d__10_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__MoveDust_d__16_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__PanCamera_d__11_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown__WalkRight_d__13_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroBreakdown

// [1-1-2] Class layout
/* public class */ struct Celeste_CS03_OshiroBreakdown
{
    Celeste_CS03_OshiroBreakdown_VTABLE_DECL__* vptr0__;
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
    System_Collections_Generic_List_DustStaticSpinner_* creatures;
    System_Collections_Generic_List_Vector2_* creatureHomes;
    Celeste_NPC* oshiro;
    Celeste_Player* player;
    Microsoft_Xna_Framework_Vector2 origin;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS03_OshiroBreakdown_VTABLE_DECL__ Celeste_CS03_OshiroBreakdown_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroBreakdown);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS03_OshiroBreakdown

extern System_String** Celeste_CS03_OshiroBreakdown_Flag_HANDLER__(void);
/* public const */ #define Celeste_CS03_OshiroBreakdown_Flag_REF__ (Celeste_CS03_OshiroBreakdown_Flag_HANDLER__())

extern int32_t* Celeste_CS03_OshiroBreakdown_PlayerWalkTo_HANDLER__(void);
/* private const */ #define Celeste_CS03_OshiroBreakdown_PlayerWalkTo_REF__ (Celeste_CS03_OshiroBreakdown_PlayerWalkTo_HANDLER__())

extern int32_t* Celeste_CS03_OshiroBreakdown_DustAmountA_HANDLER__(void);
/* private const */ #define Celeste_CS03_OshiroBreakdown_DustAmountA_REF__ (Celeste_CS03_OshiroBreakdown_DustAmountA_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroBreakdown

extern /* public */ void Celeste_CS03_OshiroBreakdown__ctor__Celeste_Player_Celeste_NPC(Celeste_CS03_OshiroBreakdown* this__, Celeste_Player* player, Celeste_NPC* oshiro);
extern /* public override */ void Celeste_CS03_OshiroBreakdown_OnBegin__Celeste_Level(Celeste_CS03_OshiroBreakdown* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_Cutscene__Celeste_Level(Celeste_CS03_OshiroBreakdown* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_PanCamera__System_Single(Celeste_CS03_OshiroBreakdown* this__, float to);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_WalkLeft(Celeste_CS03_OshiroBreakdown* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_WalkRight(Celeste_CS03_OshiroBreakdown* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_CreateDustA(Celeste_CS03_OshiroBreakdown* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_CreateDustB(Celeste_CS03_OshiroBreakdown* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroBreakdown_MoveDust__Celeste_DustStaticSpinner_Microsoft_Xna_Framework_Vector2(Celeste_CS03_OshiroBreakdown* this__, Celeste_DustStaticSpinner* creature, Microsoft_Xna_Framework_Vector2 to);
extern /* public override */ void Celeste_CS03_OshiroBreakdown_OnEnd__Celeste_Level(Celeste_CS03_OshiroBreakdown* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroBreakdown.<CreateDustA>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroBreakdown__CreateDustA_d__14
{
    Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_OshiroBreakdown* __4__this;
    int32_t _i_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroBreakdown.<CreateDustA>d__14

extern /* public sealed */ void Celeste_CS03_OshiroBreakdown__CreateDustA_d__14__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* this__);
extern /* private sealed */ bool Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_MoveNext(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* this__);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__CreateDustA_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__CreateDustA_d__14* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroBreakdown.<CreateDustB>d__15

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroBreakdown__CreateDustB_d__15
{
    Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_OshiroBreakdown* __4__this;
    int32_t _i_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroBreakdown.<CreateDustB>d__15

extern /* public sealed */ void Celeste_CS03_OshiroBreakdown__CreateDustB_d__15__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* this__);
extern /* private sealed */ bool Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_MoveNext(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* this__);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__CreateDustB_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__CreateDustB_d__15* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroBreakdown.<Cutscene>d__10

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroBreakdown__Cutscene_d__10
{
    Celeste_CS03_OshiroBreakdown__Cutscene_d__10_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_OshiroBreakdown* __4__this;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroBreakdown__Cutscene_d__10_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroBreakdown__Cutscene_d__10);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroBreakdown.<Cutscene>d__10

extern /* public sealed */ void Celeste_CS03_OshiroBreakdown__Cutscene_d__10__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__Cutscene_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__Cutscene_d__10* this__);
extern /* private sealed */ bool Celeste_CS03_OshiroBreakdown__Cutscene_d__10_MoveNext(Celeste_CS03_OshiroBreakdown__Cutscene_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__Cutscene_d__10* this__);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__Cutscene_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__Cutscene_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__Cutscene_d__10* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroBreakdown.<MoveDust>d__16

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroBreakdown__MoveDust_d__16
{
    Celeste_CS03_OshiroBreakdown__MoveDust_d__16_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_OshiroBreakdown* __4__this;
    Microsoft_Xna_Framework_Vector2 to;
    Celeste_DustStaticSpinner* creature;
    Monocle_SimpleCurve _curve_5__2;
    float _p_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroBreakdown__MoveDust_d__16_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroBreakdown__MoveDust_d__16);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroBreakdown.<MoveDust>d__16

extern /* public sealed */ void Celeste_CS03_OshiroBreakdown__MoveDust_d__16__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__MoveDust_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__MoveDust_d__16* this__);
extern /* private sealed */ bool Celeste_CS03_OshiroBreakdown__MoveDust_d__16_MoveNext(Celeste_CS03_OshiroBreakdown__MoveDust_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__MoveDust_d__16* this__);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__MoveDust_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__MoveDust_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__MoveDust_d__16* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroBreakdown.<PanCamera>d__11

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroBreakdown__PanCamera_d__11
{
    Celeste_CS03_OshiroBreakdown__PanCamera_d__11_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_OshiroBreakdown* __4__this;
    float to;
    float _from_5__2;
    float _p_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroBreakdown__PanCamera_d__11_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroBreakdown__PanCamera_d__11);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroBreakdown.<PanCamera>d__11

extern /* public sealed */ void Celeste_CS03_OshiroBreakdown__PanCamera_d__11__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__PanCamera_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__PanCamera_d__11* this__);
extern /* private sealed */ bool Celeste_CS03_OshiroBreakdown__PanCamera_d__11_MoveNext(Celeste_CS03_OshiroBreakdown__PanCamera_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__PanCamera_d__11* this__);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__PanCamera_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__PanCamera_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__PanCamera_d__11* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroBreakdown.<WalkLeft>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroBreakdown__WalkLeft_d__12
{
    Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_OshiroBreakdown* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroBreakdown.<WalkLeft>d__12

extern /* public sealed */ void Celeste_CS03_OshiroBreakdown__WalkLeft_d__12__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* this__);
extern /* private sealed */ bool Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_MoveNext(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* this__);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__WalkLeft_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__WalkLeft_d__12* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS03_OshiroBreakdown.<WalkRight>d__13

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS03_OshiroBreakdown__WalkRight_d__13
{
    Celeste_CS03_OshiroBreakdown__WalkRight_d__13_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS03_OshiroBreakdown* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS03_OshiroBreakdown__WalkRight_d__13_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS03_OshiroBreakdown__WalkRight_d__13);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroBreakdown.<WalkRight>d__13

extern /* public sealed */ void Celeste_CS03_OshiroBreakdown__WalkRight_d__13__ctor__System_Int32(Celeste_CS03_OshiroBreakdown__WalkRight_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_IDisposable_Dispose(Celeste_CS03_OshiroBreakdown__WalkRight_d__13* this__);
extern /* private sealed */ bool Celeste_CS03_OshiroBreakdown__WalkRight_d__13_MoveNext(Celeste_CS03_OshiroBreakdown__WalkRight_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroBreakdown__WalkRight_d__13* this__);
extern /* private sealed */ void Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroBreakdown__WalkRight_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroBreakdown__WalkRight_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroBreakdown__WalkRight_d__13* this__);

#endif

#ifdef __cplusplus
}
#endif
