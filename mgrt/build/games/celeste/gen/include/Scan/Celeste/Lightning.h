// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Lightning Celeste_Lightning;
/* private sealed class */ typedef struct Celeste_Lightning__Move_d__16 Celeste_Lightning__Move_d__16;
/* private sealed class */ typedef struct Celeste_Lightning__MoveRoutine_d__15 Celeste_Lightning__MoveRoutine_d__15;
/* private sealed class */ typedef struct Celeste_Lightning__PulseRoutine_d__18 Celeste_Lightning__PulseRoutine_d__18;
/* private sealed class */ typedef struct Celeste_Lightning__RemoveRoutine_d__21 Celeste_Lightning__RemoveRoutine_d__21;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Lightning_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Lightning__Move_d__16_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Lightning__MoveRoutine_d__15_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Lightning__PulseRoutine_d__18_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Lightning__RemoveRoutine_d__21_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Lightning

// [1-1-2] Class layout
/* public class */ struct Celeste_Lightning
{
    Celeste_Lightning_VTABLE_DECL__* vptr0__;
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
    float Fade;
    bool disappearing;
    float toggleOffset;
    int32_t VisualWidth;
    int32_t VisualHeight;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Lightning_VTABLE_DECL__ Celeste_Lightning_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Lightning);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Lightning

extern Monocle_ParticleType** Celeste_Lightning_P_Shatter_HANDLER__(void);
/* public static */ #define Celeste_Lightning_P_Shatter_REF__ (Celeste_Lightning_P_Shatter_HANDLER__())

extern System_String** Celeste_Lightning_Flag_HANDLER__(void);
/* public const */ #define Celeste_Lightning_Flag_REF__ (Celeste_Lightning_Flag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Lightning

extern /* public */ void Celeste_Lightning__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_System_Nullable_Vector2__System_Single(Celeste_Lightning* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width, int32_t height, System_Nullable_Vector2_ node, float moveTime);
extern /* public */ void Celeste_Lightning__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Lightning* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 levelOffset);
extern /* public override */ void Celeste_Lightning_Added__Monocle_Scene(Celeste_Lightning* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Lightning_Removed__Monocle_Scene(Celeste_Lightning* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Lightning_Update(Celeste_Lightning* this__);
extern /* public */ void Celeste_Lightning_ToggleCheck(Celeste_Lightning* this__);
extern /* private */ bool Celeste_Lightning_InView(Celeste_Lightning* this__);
extern /* private */ void Celeste_Lightning_OnPlayer__Celeste_Player(Celeste_Lightning* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_Lightning_MoveRoutine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Lightning* this__, Microsoft_Xna_Framework_Vector2 start, Microsoft_Xna_Framework_Vector2 end, float moveTime);
extern /* private */ System_Collections_IEnumerator* Celeste_Lightning_Move__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Lightning* this__, Microsoft_Xna_Framework_Vector2 start, Microsoft_Xna_Framework_Vector2 end, float moveTime);
extern /* private */ void Celeste_Lightning_Shatter(Celeste_Lightning* this__);
extern /* public static */ System_Collections_IEnumerator* Celeste_Lightning_PulseRoutine__Celeste_Level(Celeste_Level* level);
extern /* private static */ void Celeste_Lightning_SetPulseValue__Celeste_Level_System_Single(Celeste_Level* level, float t);
extern /* private static */ void Celeste_Lightning_SetBreakValue__Celeste_Level_System_Single(Celeste_Level* level, float t);
extern /* public static */ System_Collections_IEnumerator* Celeste_Lightning_RemoveRoutine__Celeste_Level_System_Action(Celeste_Level* level, System_Action* onComplete);

////////////////////////////////////////////////////////////
// [1] Celeste.Lightning.<Move>d__16

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Lightning__Move_d__16
{
    Celeste_Lightning__Move_d__16_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Lightning* __4__this;
    Microsoft_Xna_Framework_Vector2 start;
    Microsoft_Xna_Framework_Vector2 end;
    float moveTime;
    float _at_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Lightning__Move_d__16_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Lightning__Move_d__16);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Lightning.<Move>d__16

extern /* public sealed */ void Celeste_Lightning__Move_d__16__ctor__System_Int32(Celeste_Lightning__Move_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Lightning__Move_d__16_System_IDisposable_Dispose(Celeste_Lightning__Move_d__16* this__);
extern /* private sealed */ bool Celeste_Lightning__Move_d__16_MoveNext(Celeste_Lightning__Move_d__16* this__);
extern /* private sealed */ System_Object* Celeste_Lightning__Move_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Lightning__Move_d__16* this__);
extern /* private sealed */ void Celeste_Lightning__Move_d__16_System_Collections_IEnumerator_Reset(Celeste_Lightning__Move_d__16* this__);
extern /* private sealed */ System_Object* Celeste_Lightning__Move_d__16_System_Collections_IEnumerator_get_Current(Celeste_Lightning__Move_d__16* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Lightning.<MoveRoutine>d__15

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Lightning__MoveRoutine_d__15
{
    Celeste_Lightning__MoveRoutine_d__15_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Lightning* __4__this;
    Microsoft_Xna_Framework_Vector2 start;
    Microsoft_Xna_Framework_Vector2 end;
    float moveTime;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Lightning__MoveRoutine_d__15_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Lightning__MoveRoutine_d__15);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Lightning.<MoveRoutine>d__15

extern /* public sealed */ void Celeste_Lightning__MoveRoutine_d__15__ctor__System_Int32(Celeste_Lightning__MoveRoutine_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Lightning__MoveRoutine_d__15_System_IDisposable_Dispose(Celeste_Lightning__MoveRoutine_d__15* this__);
extern /* private sealed */ bool Celeste_Lightning__MoveRoutine_d__15_MoveNext(Celeste_Lightning__MoveRoutine_d__15* this__);
extern /* private sealed */ System_Object* Celeste_Lightning__MoveRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Lightning__MoveRoutine_d__15* this__);
extern /* private sealed */ void Celeste_Lightning__MoveRoutine_d__15_System_Collections_IEnumerator_Reset(Celeste_Lightning__MoveRoutine_d__15* this__);
extern /* private sealed */ System_Object* Celeste_Lightning__MoveRoutine_d__15_System_Collections_IEnumerator_get_Current(Celeste_Lightning__MoveRoutine_d__15* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Lightning.<PulseRoutine>d__18

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Lightning__PulseRoutine_d__18
{
    Celeste_Lightning__PulseRoutine_d__18_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Level* level;
    float _t2_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Lightning__PulseRoutine_d__18_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Lightning__PulseRoutine_d__18);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Lightning.<PulseRoutine>d__18

extern /* public sealed */ void Celeste_Lightning__PulseRoutine_d__18__ctor__System_Int32(Celeste_Lightning__PulseRoutine_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Lightning__PulseRoutine_d__18_System_IDisposable_Dispose(Celeste_Lightning__PulseRoutine_d__18* this__);
extern /* private sealed */ bool Celeste_Lightning__PulseRoutine_d__18_MoveNext(Celeste_Lightning__PulseRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_Lightning__PulseRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Lightning__PulseRoutine_d__18* this__);
extern /* private sealed */ void Celeste_Lightning__PulseRoutine_d__18_System_Collections_IEnumerator_Reset(Celeste_Lightning__PulseRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_Lightning__PulseRoutine_d__18_System_Collections_IEnumerator_get_Current(Celeste_Lightning__PulseRoutine_d__18* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Lightning.<RemoveRoutine>d__21

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Lightning__RemoveRoutine_d__21
{
    Celeste_Lightning__RemoveRoutine_d__21_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Level* level;
    System_Action* onComplete;
    System_Collections_Generic_List_Lightning_* _blocks_5__2;
    float _t2_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Lightning__RemoveRoutine_d__21_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Lightning__RemoveRoutine_d__21);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Lightning.<RemoveRoutine>d__21

extern /* public sealed */ void Celeste_Lightning__RemoveRoutine_d__21__ctor__System_Int32(Celeste_Lightning__RemoveRoutine_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Lightning__RemoveRoutine_d__21_System_IDisposable_Dispose(Celeste_Lightning__RemoveRoutine_d__21* this__);
extern /* private sealed */ bool Celeste_Lightning__RemoveRoutine_d__21_MoveNext(Celeste_Lightning__RemoveRoutine_d__21* this__);
extern /* private sealed */ System_Object* Celeste_Lightning__RemoveRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Lightning__RemoveRoutine_d__21* this__);
extern /* private sealed */ void Celeste_Lightning__RemoveRoutine_d__21_System_Collections_IEnumerator_Reset(Celeste_Lightning__RemoveRoutine_d__21* this__);
extern /* private sealed */ System_Object* Celeste_Lightning__RemoveRoutine_d__21_System_Collections_IEnumerator_get_Current(Celeste_Lightning__RemoveRoutine_d__21* this__);

#endif

#ifdef __cplusplus
}
#endif
