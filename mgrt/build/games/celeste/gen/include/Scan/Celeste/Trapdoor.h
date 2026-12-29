// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Trapdoor Celeste_Trapdoor;
/* private sealed class */ typedef struct Celeste_Trapdoor__OpenFromBottom_d__5 Celeste_Trapdoor__OpenFromBottom_d__5;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Trapdoor_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Trapdoor__OpenFromBottom_d__5_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Trapdoor

// [1-1-2] Class layout
/* public class */ struct Celeste_Trapdoor
{
    Celeste_Trapdoor_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* sprite;
    Celeste_PlayerCollider* playerCollider;
    Celeste_LightOcclude* occluder;
};

// [1-5-1] VTable (Same as Monocle.Entity)
#define Celeste_Trapdoor_VTABLE__ Monocle_Entity_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Trapdoor);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Trapdoor

extern /* public */ void Celeste_Trapdoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Trapdoor* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* private */ void Celeste_Trapdoor_Open__Celeste_Player(Celeste_Trapdoor* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_Trapdoor_OpenFromBottom(Celeste_Trapdoor* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Trapdoor.<OpenFromBottom>d__5

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Trapdoor__OpenFromBottom_d__5
{
    Celeste_Trapdoor__OpenFromBottom_d__5_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Trapdoor* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Trapdoor__OpenFromBottom_d__5_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Trapdoor__OpenFromBottom_d__5);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Trapdoor.<OpenFromBottom>d__5

extern /* public sealed */ void Celeste_Trapdoor__OpenFromBottom_d__5__ctor__System_Int32(Celeste_Trapdoor__OpenFromBottom_d__5* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Trapdoor__OpenFromBottom_d__5_System_IDisposable_Dispose(Celeste_Trapdoor__OpenFromBottom_d__5* this__);
extern /* private sealed */ bool Celeste_Trapdoor__OpenFromBottom_d__5_MoveNext(Celeste_Trapdoor__OpenFromBottom_d__5* this__);
extern /* private sealed */ System_Object* Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Trapdoor__OpenFromBottom_d__5* this__);
extern /* private sealed */ void Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_IEnumerator_Reset(Celeste_Trapdoor__OpenFromBottom_d__5* this__);
extern /* private sealed */ System_Object* Celeste_Trapdoor__OpenFromBottom_d__5_System_Collections_IEnumerator_get_Current(Celeste_Trapdoor__OpenFromBottom_d__5* this__);

#endif

#ifdef __cplusplus
}
#endif
