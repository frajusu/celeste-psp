// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_ReflectionHeartStatue Celeste_ReflectionHeartStatue;
/* public class */ typedef struct Celeste_ReflectionHeartStatue_Torch Celeste_ReflectionHeartStatue_Torch;
/* private sealed class */ typedef struct Celeste_ReflectionHeartStatue__ActivateRoutine_d__15 Celeste_ReflectionHeartStatue__ActivateRoutine_d__15;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_ReflectionHeartStatue_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_ReflectionHeartStatue_Torch_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ReflectionHeartStatue

// [1-1-2] Class layout
/* public class */ struct Celeste_ReflectionHeartStatue
{
    Celeste_ReflectionHeartStatue_VTABLE_DECL__* vptr0__;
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
    System_Collections_Generic_List_String_* currentInputs;
    System_Collections_Generic_List_ReflectionHeartStatue_Torch_* torches;
    Microsoft_Xna_Framework_Vector2 offset;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes;
    Celeste_DashListener* dashListener;
    bool enabled;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_ReflectionHeartStatue_VTABLE_DECL__ Celeste_ReflectionHeartStatue_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ReflectionHeartStatue);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ReflectionHeartStatue

extern il2c_arraytype(System_String)** Celeste_ReflectionHeartStatue_Code_HANDLER__(void);
/* private static readonly */ #define Celeste_ReflectionHeartStatue_Code_REF__ (Celeste_ReflectionHeartStatue_Code_HANDLER__())

extern System_String** Celeste_ReflectionHeartStatue_FlagPrefix_HANDLER__(void);
/* private const */ #define Celeste_ReflectionHeartStatue_FlagPrefix_REF__ (Celeste_ReflectionHeartStatue_FlagPrefix_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ReflectionHeartStatue

extern /* public */ void Celeste_ReflectionHeartStatue__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ReflectionHeartStatue* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_ReflectionHeartStatue_Added__Monocle_Scene(Celeste_ReflectionHeartStatue* this__, Monocle_Scene* scene);
extern /* private */ il2c_arraytype(System_String)* Celeste_ReflectionHeartStatue_FlipCode__System_Boolean_System_Boolean(Celeste_ReflectionHeartStatue* this__, bool h, bool v);
extern /* private */ bool Celeste_ReflectionHeartStatue_CheckCode__System_Array__System_String(Celeste_ReflectionHeartStatue* this__, il2c_arraytype(System_String)* code);
extern /* private */ void Celeste_ReflectionHeartStatue_CheckIfAllActivated__System_Boolean(Celeste_ReflectionHeartStatue* this__, bool skipActivateRoutine);
extern /* public */ void Celeste_ReflectionHeartStatue_Activate__System_Boolean(Celeste_ReflectionHeartStatue* this__, bool skipActivateRoutine);
extern /* private */ System_Collections_IEnumerator* Celeste_ReflectionHeartStatue_ActivateRoutine(Celeste_ReflectionHeartStatue* this__);
extern /* public override */ void Celeste_ReflectionHeartStatue_Update(Celeste_ReflectionHeartStatue* this__);
extern /* private */ void Celeste_ReflectionHeartStatue__Added_b__10_0__Microsoft_Xna_Framework_Vector2(Celeste_ReflectionHeartStatue* this__, Microsoft_Xna_Framework_Vector2 dir);

////////////////////////////////////////////////////////////
// [1] Celeste.ReflectionHeartStatue.Torch

// [1-1-2] Class layout
/* public class */ struct Celeste_ReflectionHeartStatue_Torch
{
    Celeste_ReflectionHeartStatue_Torch_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(System_String)* Code;
    Monocle_Sprite* sprite;
    Celeste_Session* session;
    int32_t _Index_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_ReflectionHeartStatue_Torch_VTABLE_DECL__ Celeste_ReflectionHeartStatue_Torch_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ReflectionHeartStatue_Torch);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ReflectionHeartStatue.Torch

extern /* public */ System_String* Celeste_ReflectionHeartStatue_Torch_get_Flag(Celeste_ReflectionHeartStatue_Torch* this__);
extern /* public */ bool Celeste_ReflectionHeartStatue_Torch_get_Activated(Celeste_ReflectionHeartStatue_Torch* this__);
extern /* public */ int32_t Celeste_ReflectionHeartStatue_Torch_get_Index(Celeste_ReflectionHeartStatue_Torch* this__);
extern /* private */ void Celeste_ReflectionHeartStatue_Torch_set_Index__System_Int32(Celeste_ReflectionHeartStatue_Torch* this__, int32_t value);
extern /* public */ void Celeste_ReflectionHeartStatue_Torch__ctor__Celeste_Session_Microsoft_Xna_Framework_Vector2_System_Int32_System_Array__System_String(Celeste_ReflectionHeartStatue_Torch* this__, Celeste_Session* session, Microsoft_Xna_Framework_Vector2 position, int32_t index, il2c_arraytype(System_String)* code);
extern /* public override */ void Celeste_ReflectionHeartStatue_Torch_Added__Monocle_Scene(Celeste_ReflectionHeartStatue_Torch* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_ReflectionHeartStatue_Torch_Activate(Celeste_ReflectionHeartStatue_Torch* this__);
extern /* private */ void Celeste_ReflectionHeartStatue_Torch_PlayLit(Celeste_ReflectionHeartStatue_Torch* this__);
extern /* private */ void Celeste_ReflectionHeartStatue_Torch__Activate_b__13_0(Celeste_ReflectionHeartStatue_Torch* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ReflectionHeartStatue.<ActivateRoutine>d__15

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ReflectionHeartStatue__ActivateRoutine_d__15
{
    Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_ReflectionHeartStatue* __4__this;
    Monocle_Entity* _dummy_5__2;
    Monocle_Image* _white_5__3;
    Celeste_BloomPoint* _glow_5__4;
    System_Collections_Generic_List_Entity_* _absorbs_5__5;
    float _duration_5__6;
    int32_t _i_5__7;
    float _p_5__8;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ReflectionHeartStatue.<ActivateRoutine>d__15

extern /* public sealed */ void Celeste_ReflectionHeartStatue__ActivateRoutine_d__15__ctor__System_Int32(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_IDisposable_Dispose(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* this__);
extern /* private sealed */ bool Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_MoveNext(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* this__);
extern /* private sealed */ System_Object* Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* this__);
extern /* private sealed */ void Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_IEnumerator_Reset(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* this__);
extern /* private sealed */ System_Object* Celeste_ReflectionHeartStatue__ActivateRoutine_d__15_System_Collections_IEnumerator_get_Current(Celeste_ReflectionHeartStatue__ActivateRoutine_d__15* this__);

#endif

#ifdef __cplusplus
}
#endif
