// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SummitGemManager Celeste_SummitGemManager;
/* private class */ typedef struct Celeste_SummitGemManager_Gem Celeste_SummitGemManager_Gem;
/* private sealed class */ typedef struct Celeste_SummitGemManager__Routine_d__4 Celeste_SummitGemManager__Routine_d__4;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_SummitGemManager_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_SummitGemManager_Gem_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_SummitGemManager__Routine_d__4_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SummitGemManager

// [1-1-2] Class layout
/* public class */ struct Celeste_SummitGemManager
{
    Celeste_SummitGemManager_VTABLE_DECL__* vptr0__;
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
    System_Collections_Generic_List_SummitGemManager_Gem_* gems;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_SummitGemManager_VTABLE_DECL__ Celeste_SummitGemManager_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SummitGemManager);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SummitGemManager

extern /* public */ void Celeste_SummitGemManager__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_SummitGemManager* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_SummitGemManager_Awake__Monocle_Scene(Celeste_SummitGemManager* this__, Monocle_Scene* scene);
extern /* private */ System_Collections_IEnumerator* Celeste_SummitGemManager_Routine(Celeste_SummitGemManager* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.SummitGemManager.Gem

// [1-1-2] Class layout
/* private class */ struct Celeste_SummitGemManager_Gem
{
    Celeste_SummitGemManager_Gem_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 Shake;
    Monocle_Sprite* Sprite;
    Monocle_Image* Bg;
    Celeste_BloomPoint* Bloom;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_SummitGemManager_Gem_VTABLE_DECL__ Celeste_SummitGemManager_Gem_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SummitGemManager_Gem);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SummitGemManager.Gem

extern /* public */ void Celeste_SummitGemManager_Gem__ctor__System_Int32_Microsoft_Xna_Framework_Vector2(Celeste_SummitGemManager_Gem* this__, int32_t index, Microsoft_Xna_Framework_Vector2 position);
extern /* public override */ void Celeste_SummitGemManager_Gem_Update(Celeste_SummitGemManager_Gem* this__);
extern /* public override */ void Celeste_SummitGemManager_Gem_Render(Celeste_SummitGemManager_Gem* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.SummitGemManager.<Routine>d__4

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_SummitGemManager__Routine_d__4
{
    Celeste_SummitGemManager__Routine_d__4_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_SummitGemManager* __4__this;
    Celeste_Level* _level_5__2;
    bool _alreadyHasHeart_5__3;
    int32_t _broken_5__4;
    int32_t _index_5__5;
    Celeste_HeartGem* _heart_5__6;
    Microsoft_Xna_Framework_Vector2 _from_5__7;
    System_Collections_Generic_List_SummitGemManager_Gem__Enumerator __7__wrap7;
    Celeste_SummitGemManager_Gem* _gem_5__9;
    float _p_5__10;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_SummitGemManager__Routine_d__4_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SummitGemManager__Routine_d__4);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SummitGemManager.<Routine>d__4

extern /* public sealed */ void Celeste_SummitGemManager__Routine_d__4__ctor__System_Int32(Celeste_SummitGemManager__Routine_d__4* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_SummitGemManager__Routine_d__4_System_IDisposable_Dispose(Celeste_SummitGemManager__Routine_d__4* this__);
extern /* private sealed */ bool Celeste_SummitGemManager__Routine_d__4_MoveNext(Celeste_SummitGemManager__Routine_d__4* this__);
extern /* private sealed */ void Celeste_SummitGemManager__Routine_d__4___m__Finally1(Celeste_SummitGemManager__Routine_d__4* this__);
extern /* private sealed */ System_Object* Celeste_SummitGemManager__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_SummitGemManager__Routine_d__4* this__);
extern /* private sealed */ void Celeste_SummitGemManager__Routine_d__4_System_Collections_IEnumerator_Reset(Celeste_SummitGemManager__Routine_d__4* this__);
extern /* private sealed */ System_Object* Celeste_SummitGemManager__Routine_d__4_System_Collections_IEnumerator_get_Current(Celeste_SummitGemManager__Routine_d__4* this__);

#endif

#ifdef __cplusplus
}
#endif
