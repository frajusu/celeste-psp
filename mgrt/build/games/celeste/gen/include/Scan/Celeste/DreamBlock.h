// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_DreamBlock Celeste_DreamBlock;
/* private struct */ typedef struct Celeste_DreamBlock_DreamParticle Celeste_DreamBlock_DreamParticle;
/* private sealed class */ typedef struct Celeste_DreamBlock___c__DisplayClass22_0 Celeste_DreamBlock___c__DisplayClass22_0;
/* private sealed class */ typedef struct Celeste_DreamBlock__Activate_d__34 Celeste_DreamBlock__Activate_d__34;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_DreamBlock_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_DreamBlock_DreamParticle_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_DreamBlock___c__DisplayClass22_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_DreamBlock__Activate_d__34_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DreamBlock

// [1-1-2] Class layout
/* public class */ struct Celeste_DreamBlock
{
    Celeste_DreamBlock_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 baseField15__;
    Microsoft_Xna_Framework_Vector2 baseField16__;
    bool baseField17__;
    float baseField18__;
    System_Collections_Generic_List_StaticMover_* staticMovers;
    Microsoft_Xna_Framework_Vector2 LiftSpeed;
    bool Safe;
    bool BlockWaterfalls;
    int32_t SurfaceSoundIndex;
    int32_t SurfaceSoundPriority;
    Celeste_DashCollision* OnDashCollide;
    System_Action_Vector2_* OnCollide;
    Microsoft_Xna_Framework_Vector2 Speed;
    bool AllowStaticMovers;
    bool EnableAssistModeChecks;
    bool DisableLightsInside;
    bool StopPlayerRunIntoAnimation;
    bool SquishEvenInAssistMode;
    bool playerHasDreamDash;
    System_Nullable_Vector2_ node;
    Celeste_LightOcclude* occlude;
    il2c_arraytype(Monocle_MTexture)* particleTextures;
    il2c_arraytype(Celeste_DreamBlock_DreamParticle)* particles;
    float whiteFill;
    float whiteHeight;
    Microsoft_Xna_Framework_Vector2 shake;
    float animTimer;
    Monocle_Shaker* shaker;
    bool fastMoving;
    bool oneUse;
    float wobbleFrom;
    float wobbleTo;
    float wobbleEase;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_DreamBlock_VTABLE_DECL__ Celeste_DreamBlock_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DreamBlock);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.DreamBlock

extern Microsoft_Xna_Framework_Color* Celeste_DreamBlock_activeBackColor_HANDLER__(void);
/* private static readonly */ #define Celeste_DreamBlock_activeBackColor_REF__ (Celeste_DreamBlock_activeBackColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_DreamBlock_disabledBackColor_HANDLER__(void);
/* private static readonly */ #define Celeste_DreamBlock_disabledBackColor_REF__ (Celeste_DreamBlock_disabledBackColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_DreamBlock_activeLineColor_HANDLER__(void);
/* private static readonly */ #define Celeste_DreamBlock_activeLineColor_REF__ (Celeste_DreamBlock_activeLineColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_DreamBlock_disabledLineColor_HANDLER__(void);
/* private static readonly */ #define Celeste_DreamBlock_disabledLineColor_REF__ (Celeste_DreamBlock_disabledLineColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DreamBlock

extern /* public */ void Celeste_DreamBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Nullable_Vector2__System_Boolean_System_Boolean_System_Boolean(Celeste_DreamBlock* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height, System_Nullable_Vector2_ node, bool fastMoving, bool oneUse, bool below);
extern /* public */ void Celeste_DreamBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_DreamBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_DreamBlock_Added__Monocle_Scene(Celeste_DreamBlock* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_DreamBlock_Setup(Celeste_DreamBlock* this__);
extern /* public */ void Celeste_DreamBlock_OnPlayerExit__Celeste_Player(Celeste_DreamBlock* this__, Celeste_Player* player);
extern /* private */ void Celeste_DreamBlock_OneUseDestroy(Celeste_DreamBlock* this__);
extern /* public override */ void Celeste_DreamBlock_Update(Celeste_DreamBlock* this__);
extern /* public */ bool Celeste_DreamBlock_BlockedCheck(Celeste_DreamBlock* this__);
extern /* private */ bool Celeste_DreamBlock_TryActorWiggleUp__Monocle_Entity(Celeste_DreamBlock* this__, Monocle_Entity* actor);
extern /* public override */ void Celeste_DreamBlock_Render(Celeste_DreamBlock* this__);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_DreamBlock_PutInside__Microsoft_Xna_Framework_Vector2(Celeste_DreamBlock* this__, Microsoft_Xna_Framework_Vector2 pos);
extern /* private */ void Celeste_DreamBlock_WobbleLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Celeste_DreamBlock* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, float offset);
extern /* private */ float Celeste_DreamBlock_LineAmplitude__System_Single_System_Single(Celeste_DreamBlock* this__, float seed, float index);
extern /* private */ float Celeste_DreamBlock_Lerp__System_Single_System_Single_System_Single(Celeste_DreamBlock* this__, float a, float b, float percent);
extern /* public */ System_Collections_IEnumerator* Celeste_DreamBlock_Activate(Celeste_DreamBlock* this__);
extern /* public */ void Celeste_DreamBlock_ActivateNoRoutine(Celeste_DreamBlock* this__);
extern /* public */ void Celeste_DreamBlock_FootstepRipple__Microsoft_Xna_Framework_Vector2(Celeste_DreamBlock* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* private */ void Celeste_DreamBlock__Activate_b__34_0__Microsoft_Xna_Framework_Vector2(Celeste_DreamBlock* this__, Microsoft_Xna_Framework_Vector2 t);

////////////////////////////////////////////////////////////
// [1] Celeste.DreamBlock.DreamParticle

// [1-1-2] Struct layout
/* private struct */ struct Celeste_DreamBlock_DreamParticle
{
    Microsoft_Xna_Framework_Vector2 Position;
    int32_t Layer;
    Microsoft_Xna_Framework_Color Color;
    float TimeOffset;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_DreamBlock_DreamParticle_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DreamBlock_DreamParticle);

////////////////////////////////////////////////////////////
// [1] Celeste.DreamBlock.<>c__DisplayClass22_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_DreamBlock___c__DisplayClass22_0
{
    Celeste_DreamBlock___c__DisplayClass22_0_VTABLE_DECL__* vptr0__;
    Celeste_DreamBlock* __4__this;
    Microsoft_Xna_Framework_Vector2 start;
    Microsoft_Xna_Framework_Vector2 end;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_DreamBlock___c__DisplayClass22_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DreamBlock___c__DisplayClass22_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DreamBlock.<>c__DisplayClass22_0

extern /* public sealed */ void Celeste_DreamBlock___c__DisplayClass22_0__ctor(Celeste_DreamBlock___c__DisplayClass22_0* this__);
extern /* internal sealed */ void Celeste_DreamBlock___c__DisplayClass22_0__Added_b__0__Monocle_Tween(Celeste_DreamBlock___c__DisplayClass22_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.DreamBlock.<Activate>d__34

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_DreamBlock__Activate_d__34
{
    Celeste_DreamBlock__Activate_d__34_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_DreamBlock* __4__this;
    Celeste_Level* _level_5__2;
    float _p2_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_DreamBlock__Activate_d__34_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DreamBlock__Activate_d__34);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DreamBlock.<Activate>d__34

extern /* public sealed */ void Celeste_DreamBlock__Activate_d__34__ctor__System_Int32(Celeste_DreamBlock__Activate_d__34* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_DreamBlock__Activate_d__34_System_IDisposable_Dispose(Celeste_DreamBlock__Activate_d__34* this__);
extern /* private sealed */ bool Celeste_DreamBlock__Activate_d__34_MoveNext(Celeste_DreamBlock__Activate_d__34* this__);
extern /* private sealed */ System_Object* Celeste_DreamBlock__Activate_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_DreamBlock__Activate_d__34* this__);
extern /* private sealed */ void Celeste_DreamBlock__Activate_d__34_System_Collections_IEnumerator_Reset(Celeste_DreamBlock__Activate_d__34* this__);
extern /* private sealed */ System_Object* Celeste_DreamBlock__Activate_d__34_System_Collections_IEnumerator_get_Current(Celeste_DreamBlock__Activate_d__34* this__);

#endif

#ifdef __cplusplus
}
#endif
