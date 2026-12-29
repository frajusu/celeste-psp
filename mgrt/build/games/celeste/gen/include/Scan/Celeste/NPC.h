// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_NPC Celeste_NPC;
/* private sealed class */ typedef struct Celeste_NPC__MoveTo_d__26 Celeste_NPC__MoveTo_d__26;
/* private sealed class */ typedef struct Celeste_NPC__PlayerApproach48px_d__24 Celeste_NPC__PlayerApproach48px_d__24;
/* private sealed class */ typedef struct Celeste_NPC__PlayerApproach_d__23 Celeste_NPC__PlayerApproach_d__23;
/* private sealed class */ typedef struct Celeste_NPC__PlayerApproachLeftSide_d__22 Celeste_NPC__PlayerApproachLeftSide_d__22;
/* private sealed class */ typedef struct Celeste_NPC__PlayerApproachRightSide_d__21 Celeste_NPC__PlayerApproachRightSide_d__21;
/* private sealed class */ typedef struct Celeste_NPC__PlayerLeave_d__25 Celeste_NPC__PlayerLeave_d__25;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_NPC_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC__MoveTo_d__26_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC__PlayerApproach48px_d__24_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC__PlayerApproach_d__23_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC__PlayerApproachLeftSide_d__22_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC__PlayerApproachRightSide_d__21_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC__PlayerLeave_d__25_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.NPC

// [1-1-2] Class layout
/* public class */ struct Celeste_NPC
{
    Celeste_NPC_VTABLE_DECL__* vptr0__;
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
    System_Collections_Generic_List_Entity_* temp;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_NPC_VTABLE_DECL__ Celeste_NPC_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.NPC

extern System_String** Celeste_NPC_MetTheo_HANDLER__(void);
/* public const */ #define Celeste_NPC_MetTheo_REF__ (Celeste_NPC_MetTheo_HANDLER__())

extern System_String** Celeste_NPC_TheoKnowsName_HANDLER__(void);
/* public const */ #define Celeste_NPC_TheoKnowsName_REF__ (Celeste_NPC_TheoKnowsName_HANDLER__())

extern float* Celeste_NPC_TheoMaxSpeed_HANDLER__(void);
/* public const */ #define Celeste_NPC_TheoMaxSpeed_REF__ (Celeste_NPC_TheoMaxSpeed_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC

extern /* public */ Celeste_Session* Celeste_NPC_get_Session(Celeste_NPC* this__);
extern /* public */ void Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public override */ void Celeste_NPC_Added__Monocle_Scene(Celeste_NPC* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_NPC_Update(Celeste_NPC* this__);
extern /* public */ void Celeste_NPC_SetupTheoSpriteSounds(Celeste_NPC* this__);
extern /* public */ void Celeste_NPC_SetupGrannySpriteSounds(Celeste_NPC* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_NPC_PlayerApproachRightSide__Celeste_Player_System_Boolean_System_Nullable_Single_(Celeste_NPC* this__, Celeste_Player* player, bool turnToFace, System_Nullable_Single_ spacing);
extern /* public */ System_Collections_IEnumerator* Celeste_NPC_PlayerApproachLeftSide__Celeste_Player_System_Boolean_System_Nullable_Single_(Celeste_NPC* this__, Celeste_Player* player, bool turnToFace, System_Nullable_Single_ spacing);
extern /* public */ System_Collections_IEnumerator* Celeste_NPC_PlayerApproach__Celeste_Player_System_Boolean_System_Nullable_Single__System_Nullable_Int32_(Celeste_NPC* this__, Celeste_Player* player, bool turnToFace, System_Nullable_Single_ spacing, System_Nullable_Int32_ side);
extern /* public */ System_Collections_IEnumerator* Celeste_NPC_PlayerApproach48px(Celeste_NPC* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_NPC_PlayerLeave__Celeste_Player_System_Nullable_Single_(Celeste_NPC* this__, Celeste_Player* player, System_Nullable_Single_ to);
extern /* public */ System_Collections_IEnumerator* Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean(Celeste_NPC* this__, Microsoft_Xna_Framework_Vector2 target, bool fadeIn, System_Nullable_Int32_ turnAtEndTo, bool removeAtEnd);
extern /* public */ void Celeste_NPC_MoveToAndRemove__Microsoft_Xna_Framework_Vector2(Celeste_NPC* this__, Microsoft_Xna_Framework_Vector2 target);
extern /* private */ void Celeste_NPC__SetupTheoSpriteSounds_b__19_0__System_String(Celeste_NPC* this__, System_String* anim);
extern /* private */ void Celeste_NPC__SetupGrannySpriteSounds_b__20_0__System_String(Celeste_NPC* this__, System_String* anim);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC.<MoveTo>d__26

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC__MoveTo_d__26
{
    Celeste_NPC__MoveTo_d__26_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    bool removeAtEnd;
    Celeste_NPC* __4__this;
    Microsoft_Xna_Framework_Vector2 target;
    bool fadeIn;
    System_Nullable_Int32_ turnAtEndTo;
    float _alpha_5__2;
    float _speed_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC__MoveTo_d__26_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC__MoveTo_d__26);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC.<MoveTo>d__26

extern /* public sealed */ void Celeste_NPC__MoveTo_d__26__ctor__System_Int32(Celeste_NPC__MoveTo_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC__MoveTo_d__26_System_IDisposable_Dispose(Celeste_NPC__MoveTo_d__26* this__);
extern /* private sealed */ bool Celeste_NPC__MoveTo_d__26_MoveNext(Celeste_NPC__MoveTo_d__26* this__);
extern /* private sealed */ System_Object* Celeste_NPC__MoveTo_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC__MoveTo_d__26* this__);
extern /* private sealed */ void Celeste_NPC__MoveTo_d__26_System_Collections_IEnumerator_Reset(Celeste_NPC__MoveTo_d__26* this__);
extern /* private sealed */ System_Object* Celeste_NPC__MoveTo_d__26_System_Collections_IEnumerator_get_Current(Celeste_NPC__MoveTo_d__26* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC.<PlayerApproach48px>d__24

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC__PlayerApproach48px_d__24
{
    Celeste_NPC__PlayerApproach48px_d__24_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC__PlayerApproach48px_d__24_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC__PlayerApproach48px_d__24);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC.<PlayerApproach48px>d__24

extern /* public sealed */ void Celeste_NPC__PlayerApproach48px_d__24__ctor__System_Int32(Celeste_NPC__PlayerApproach48px_d__24* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC__PlayerApproach48px_d__24_System_IDisposable_Dispose(Celeste_NPC__PlayerApproach48px_d__24* this__);
extern /* private sealed */ bool Celeste_NPC__PlayerApproach48px_d__24_MoveNext(Celeste_NPC__PlayerApproach48px_d__24* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerApproach48px_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC__PlayerApproach48px_d__24* this__);
extern /* private sealed */ void Celeste_NPC__PlayerApproach48px_d__24_System_Collections_IEnumerator_Reset(Celeste_NPC__PlayerApproach48px_d__24* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerApproach48px_d__24_System_Collections_IEnumerator_get_Current(Celeste_NPC__PlayerApproach48px_d__24* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC.<PlayerApproach>d__23

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC__PlayerApproach_d__23
{
    Celeste_NPC__PlayerApproach_d__23_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    System_Nullable_Int32_ side;
    Celeste_Player* player;
    Celeste_NPC* __4__this;
    System_Nullable_Single_ spacing;
    bool turnToFace;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC__PlayerApproach_d__23_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC__PlayerApproach_d__23);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC.<PlayerApproach>d__23

extern /* public sealed */ void Celeste_NPC__PlayerApproach_d__23__ctor__System_Int32(Celeste_NPC__PlayerApproach_d__23* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC__PlayerApproach_d__23_System_IDisposable_Dispose(Celeste_NPC__PlayerApproach_d__23* this__);
extern /* private sealed */ bool Celeste_NPC__PlayerApproach_d__23_MoveNext(Celeste_NPC__PlayerApproach_d__23* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerApproach_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC__PlayerApproach_d__23* this__);
extern /* private sealed */ void Celeste_NPC__PlayerApproach_d__23_System_Collections_IEnumerator_Reset(Celeste_NPC__PlayerApproach_d__23* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerApproach_d__23_System_Collections_IEnumerator_get_Current(Celeste_NPC__PlayerApproach_d__23* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC.<PlayerApproachLeftSide>d__22

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC__PlayerApproachLeftSide_d__22
{
    Celeste_NPC__PlayerApproachLeftSide_d__22_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC* __4__this;
    Celeste_Player* player;
    bool turnToFace;
    System_Nullable_Single_ spacing;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC__PlayerApproachLeftSide_d__22_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC__PlayerApproachLeftSide_d__22);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC.<PlayerApproachLeftSide>d__22

extern /* public sealed */ void Celeste_NPC__PlayerApproachLeftSide_d__22__ctor__System_Int32(Celeste_NPC__PlayerApproachLeftSide_d__22* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC__PlayerApproachLeftSide_d__22_System_IDisposable_Dispose(Celeste_NPC__PlayerApproachLeftSide_d__22* this__);
extern /* private sealed */ bool Celeste_NPC__PlayerApproachLeftSide_d__22_MoveNext(Celeste_NPC__PlayerApproachLeftSide_d__22* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC__PlayerApproachLeftSide_d__22* this__);
extern /* private sealed */ void Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_IEnumerator_Reset(Celeste_NPC__PlayerApproachLeftSide_d__22* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerApproachLeftSide_d__22_System_Collections_IEnumerator_get_Current(Celeste_NPC__PlayerApproachLeftSide_d__22* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC.<PlayerApproachRightSide>d__21

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC__PlayerApproachRightSide_d__21
{
    Celeste_NPC__PlayerApproachRightSide_d__21_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC* __4__this;
    Celeste_Player* player;
    bool turnToFace;
    System_Nullable_Single_ spacing;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC__PlayerApproachRightSide_d__21_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC__PlayerApproachRightSide_d__21);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC.<PlayerApproachRightSide>d__21

extern /* public sealed */ void Celeste_NPC__PlayerApproachRightSide_d__21__ctor__System_Int32(Celeste_NPC__PlayerApproachRightSide_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC__PlayerApproachRightSide_d__21_System_IDisposable_Dispose(Celeste_NPC__PlayerApproachRightSide_d__21* this__);
extern /* private sealed */ bool Celeste_NPC__PlayerApproachRightSide_d__21_MoveNext(Celeste_NPC__PlayerApproachRightSide_d__21* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC__PlayerApproachRightSide_d__21* this__);
extern /* private sealed */ void Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_IEnumerator_Reset(Celeste_NPC__PlayerApproachRightSide_d__21* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerApproachRightSide_d__21_System_Collections_IEnumerator_get_Current(Celeste_NPC__PlayerApproachRightSide_d__21* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC.<PlayerLeave>d__25

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC__PlayerLeave_d__25
{
    Celeste_NPC__PlayerLeave_d__25_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    System_Nullable_Single_ to;
    Celeste_Player* player;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC__PlayerLeave_d__25_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC__PlayerLeave_d__25);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC.<PlayerLeave>d__25

extern /* public sealed */ void Celeste_NPC__PlayerLeave_d__25__ctor__System_Int32(Celeste_NPC__PlayerLeave_d__25* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC__PlayerLeave_d__25_System_IDisposable_Dispose(Celeste_NPC__PlayerLeave_d__25* this__);
extern /* private sealed */ bool Celeste_NPC__PlayerLeave_d__25_MoveNext(Celeste_NPC__PlayerLeave_d__25* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerLeave_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC__PlayerLeave_d__25* this__);
extern /* private sealed */ void Celeste_NPC__PlayerLeave_d__25_System_Collections_IEnumerator_Reset(Celeste_NPC__PlayerLeave_d__25* this__);
extern /* private sealed */ System_Object* Celeste_NPC__PlayerLeave_d__25_System_Collections_IEnumerator_get_Current(Celeste_NPC__PlayerLeave_d__25* this__);

#endif

#ifdef __cplusplus
}
#endif
