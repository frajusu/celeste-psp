// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_DustGraphic Celeste_DustGraphic;
/* public class */ typedef struct Celeste_DustGraphic_Node Celeste_DustGraphic_Node;
/* private class */ typedef struct Celeste_DustGraphic_Eyeballs Celeste_DustGraphic_Eyeballs;
/* private sealed class */ typedef struct Celeste_DustGraphic__BlinkRoutine_d__46 Celeste_DustGraphic__BlinkRoutine_d__46;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_DustGraphic_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_DustGraphic_Node_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_DustGraphic_Eyeballs_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_DustGraphic__BlinkRoutine_d__46_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DustGraphic

// [1-1-2] Class layout
/* public class */ struct Celeste_DustGraphic
{
    Celeste_DustGraphic_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Microsoft_Xna_Framework_Vector2 Position;
    float Scale;
    Monocle_MTexture* center;
    System_Action* OnEstablish;
    System_Collections_Generic_List_DustGraphic_Node_* nodes;
    System_Collections_Generic_List_DustGraphic_Node_* LeftNodes;
    System_Collections_Generic_List_DustGraphic_Node_* RightNodes;
    System_Collections_Generic_List_DustGraphic_Node_* TopNodes;
    System_Collections_Generic_List_DustGraphic_Node_* BottomNodes;
    Microsoft_Xna_Framework_Vector2 EyeTargetDirection;
    Microsoft_Xna_Framework_Vector2 EyeDirection;
    int32_t EyeFlip;
    bool eyesExist;
    int32_t eyeTextureIndex;
    Monocle_MTexture* eyeTexture;
    Microsoft_Xna_Framework_Vector2 eyeLookRange;
    bool eyesMoveByRotation;
    bool autoControlEyes;
    bool eyesFollowPlayer;
    Monocle_Coroutine* blink;
    bool leftEyeVisible;
    bool rightEyeVisible;
    Celeste_DustGraphic_Eyeballs* eyes;
    float timer;
    float offset;
    bool ignoreSolids;
    bool autoExpandDust;
    float shakeTimer;
    Microsoft_Xna_Framework_Vector2 shakeValue;
    int32_t randomSeed;
    bool _Estableshed_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_DustGraphic_VTABLE_DECL__ Celeste_DustGraphic_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DustGraphic);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DustGraphic

extern /* public */ bool Celeste_DustGraphic_get_Estableshed(Celeste_DustGraphic* this__);
extern /* private */ void Celeste_DustGraphic_set_Estableshed__System_Boolean(Celeste_DustGraphic* this__, bool value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_DustGraphic_get_RenderPosition(Celeste_DustGraphic* this__);
extern /* private */ bool Celeste_DustGraphic_get_InView(Celeste_DustGraphic* this__);
extern /* public */ void Celeste_DustGraphic__ctor__System_Boolean_System_Boolean_System_Boolean(Celeste_DustGraphic* this__, bool ignoreSolids, bool autoControlEyes, bool autoExpandDust);
extern /* public override */ void Celeste_DustGraphic_Added__Monocle_Entity(Celeste_DustGraphic* this__, Monocle_Entity* entity);
extern /* public override */ void Celeste_DustGraphic_Update(Celeste_DustGraphic* this__);
extern /* public */ void Celeste_DustGraphic_OnHitPlayer(Celeste_DustGraphic* this__);
extern /* public */ void Celeste_DustGraphic_AddDustNodesIfInCamera(Celeste_DustGraphic* this__);
extern /* private */ void Celeste_DustGraphic_AddNode__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_DustGraphic* this__, Microsoft_Xna_Framework_Vector2 angle, bool enabled);
extern /* private */ System_Collections_IEnumerator* Celeste_DustGraphic_BlinkRoutine(Celeste_DustGraphic* this__);
extern /* public override */ void Celeste_DustGraphic_Render(Celeste_DustGraphic* this__);
extern /* private */ void Celeste_DustGraphic__Added_b__41_0__System_Single(Celeste_DustGraphic* this__, float _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.DustGraphic.Node

// [1-1-2] Class layout
/* public class */ struct Celeste_DustGraphic_Node
{
    Celeste_DustGraphic_Node_VTABLE_DECL__* vptr0__;
    Monocle_MTexture* Base;
    Monocle_MTexture* Overlay;
    float Rotation;
    Microsoft_Xna_Framework_Vector2 Angle;
    bool Enabled;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_DustGraphic_Node_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DustGraphic_Node);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DustGraphic.Node

extern /* public */ void Celeste_DustGraphic_Node__ctor(Celeste_DustGraphic_Node* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.DustGraphic.Eyeballs

// [1-1-2] Class layout
/* private class */ struct Celeste_DustGraphic_Eyeballs
{
    Celeste_DustGraphic_Eyeballs_VTABLE_DECL__* vptr0__;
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
    Celeste_DustGraphic* Dust;
    Microsoft_Xna_Framework_Color Color;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_DustGraphic_Eyeballs_VTABLE_DECL__ Celeste_DustGraphic_Eyeballs_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DustGraphic_Eyeballs);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DustGraphic.Eyeballs

extern /* public */ void Celeste_DustGraphic_Eyeballs__ctor__Celeste_DustGraphic(Celeste_DustGraphic_Eyeballs* this__, Celeste_DustGraphic* dust);
extern /* public override */ void Celeste_DustGraphic_Eyeballs_Added__Monocle_Scene(Celeste_DustGraphic_Eyeballs* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_DustGraphic_Eyeballs_Update(Celeste_DustGraphic_Eyeballs* this__);
extern /* public override */ void Celeste_DustGraphic_Eyeballs_Render(Celeste_DustGraphic_Eyeballs* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.DustGraphic.<BlinkRoutine>d__46

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_DustGraphic__BlinkRoutine_d__46
{
    Celeste_DustGraphic__BlinkRoutine_d__46_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_DustGraphic* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_DustGraphic__BlinkRoutine_d__46_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DustGraphic__BlinkRoutine_d__46);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DustGraphic.<BlinkRoutine>d__46

extern /* public sealed */ void Celeste_DustGraphic__BlinkRoutine_d__46__ctor__System_Int32(Celeste_DustGraphic__BlinkRoutine_d__46* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_DustGraphic__BlinkRoutine_d__46_System_IDisposable_Dispose(Celeste_DustGraphic__BlinkRoutine_d__46* this__);
extern /* private sealed */ bool Celeste_DustGraphic__BlinkRoutine_d__46_MoveNext(Celeste_DustGraphic__BlinkRoutine_d__46* this__);
extern /* private sealed */ System_Object* Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_DustGraphic__BlinkRoutine_d__46* this__);
extern /* private sealed */ void Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_IEnumerator_Reset(Celeste_DustGraphic__BlinkRoutine_d__46* this__);
extern /* private sealed */ System_Object* Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_IEnumerator_get_Current(Celeste_DustGraphic__BlinkRoutine_d__46* this__);

#endif

#ifdef __cplusplus
}
#endif
