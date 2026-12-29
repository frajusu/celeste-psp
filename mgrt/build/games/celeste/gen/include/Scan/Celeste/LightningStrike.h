// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_LightningStrike Celeste_LightningStrike;
/* private class */ typedef struct Celeste_LightningStrike_Node Celeste_LightningStrike_Node;
/* private sealed class */ typedef struct Celeste_LightningStrike__Routine_d__7 Celeste_LightningStrike__Routine_d__7;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_LightningStrike_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_LightningStrike_Node_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_LightningStrike__Routine_d__7_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.LightningStrike

// [1-1-2] Class layout
/* public class */ struct Celeste_LightningStrike
{
    Celeste_LightningStrike_VTABLE_DECL__* vptr0__;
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
    bool on;
    float scale;
    System_Random* rand;
    float strikeHeight;
    Celeste_LightningStrike_Node* strike;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_LightningStrike_VTABLE_DECL__ Celeste_LightningStrike_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LightningStrike);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightningStrike

extern /* public */ void Celeste_LightningStrike__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Single(Celeste_LightningStrike* this__, Microsoft_Xna_Framework_Vector2 position, int32_t seed, float height, float delay);
extern /* private */ System_Collections_IEnumerator* Celeste_LightningStrike_Routine__System_Single(Celeste_LightningStrike* this__, float delay);
extern /* private */ void Celeste_LightningStrike_GenerateStikeNodes__System_Int32_System_Single_Celeste_LightningStrike_Node(Celeste_LightningStrike* this__, int32_t direction, float size, Celeste_LightningStrike_Node* parent);
extern /* public override */ void Celeste_LightningStrike_Render(Celeste_LightningStrike* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.LightningStrike.Node

// [1-1-2] Class layout
/* private class */ struct Celeste_LightningStrike_Node
{
    Celeste_LightningStrike_Node_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 Position;
    float Size;
    System_Collections_Generic_List_LightningStrike_Node_* Children;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_LightningStrike_Node_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LightningStrike_Node);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightningStrike.Node

extern /* public */ void Celeste_LightningStrike_Node__ctor__System_Single_System_Single_System_Single(Celeste_LightningStrike_Node* this__, float x, float y, float size);
extern /* public */ void Celeste_LightningStrike_Node__ctor__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_LightningStrike_Node* this__, Microsoft_Xna_Framework_Vector2 position, float size);
extern /* public */ void Celeste_LightningStrike_Node_Wiggle__System_Random(Celeste_LightningStrike_Node* this__, System_Random* rand);
extern /* public */ void Celeste_LightningStrike_Node_Render__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_LightningStrike_Node* this__, Microsoft_Xna_Framework_Vector2 offset, float scale);

////////////////////////////////////////////////////////////
// [1] Celeste.LightningStrike.<Routine>d__7

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_LightningStrike__Routine_d__7
{
    Celeste_LightningStrike__Routine_d__7_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    float delay;
    Celeste_LightningStrike* __4__this;
    int32_t _i_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_LightningStrike__Routine_d__7_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LightningStrike__Routine_d__7);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightningStrike.<Routine>d__7

extern /* public sealed */ void Celeste_LightningStrike__Routine_d__7__ctor__System_Int32(Celeste_LightningStrike__Routine_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_LightningStrike__Routine_d__7_System_IDisposable_Dispose(Celeste_LightningStrike__Routine_d__7* this__);
extern /* private sealed */ bool Celeste_LightningStrike__Routine_d__7_MoveNext(Celeste_LightningStrike__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_LightningStrike__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LightningStrike__Routine_d__7* this__);
extern /* private sealed */ void Celeste_LightningStrike__Routine_d__7_System_Collections_IEnumerator_Reset(Celeste_LightningStrike__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_LightningStrike__Routine_d__7_System_Collections_IEnumerator_get_Current(Celeste_LightningStrike__Routine_d__7* this__);

#endif

#ifdef __cplusplus
}
#endif
