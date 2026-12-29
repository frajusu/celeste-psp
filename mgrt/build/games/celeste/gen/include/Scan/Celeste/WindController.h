// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_WindController_Patterns;
/* public class */ typedef struct Celeste_WindController Celeste_WindController;
/* private sealed class */ typedef struct Celeste_WindController__AlternatingSequence_d__21 Celeste_WindController__AlternatingSequence_d__21;
/* private sealed class */ typedef struct Celeste_WindController__LeftOnOffFastSequence_d__25 Celeste_WindController__LeftOnOffFastSequence_d__25;
/* private sealed class */ typedef struct Celeste_WindController__LeftOnOffSequence_d__23 Celeste_WindController__LeftOnOffSequence_d__23;
/* private sealed class */ typedef struct Celeste_WindController__RightOnOffFastSequence_d__24 Celeste_WindController__RightOnOffFastSequence_d__24;
/* private sealed class */ typedef struct Celeste_WindController__RightOnOffSequence_d__22 Celeste_WindController__RightOnOffSequence_d__22;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_WindController_Patterns_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_WindController_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_WindController__AlternatingSequence_d__21_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_WindController__LeftOnOffFastSequence_d__25_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_WindController__LeftOnOffSequence_d__23_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_WindController__RightOnOffFastSequence_d__24_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_WindController__RightOnOffSequence_d__22_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.WindController.Patterns

// [1-1-1] Enum layout
/* public enum */ static const Celeste_WindController_Patterns Celeste_WindController_Patterns_None = 0;
/* public enum */ static const Celeste_WindController_Patterns Celeste_WindController_Patterns_Left = 1;
/* public enum */ static const Celeste_WindController_Patterns Celeste_WindController_Patterns_Right = 2;
/* public enum */ static const Celeste_WindController_Patterns Celeste_WindController_Patterns_LeftStrong = 3;
/* public enum */ static const Celeste_WindController_Patterns Celeste_WindController_Patterns_RightStrong = 4;
/* public enum */ static const Celeste_WindController_Patterns Celeste_WindController_Patterns_LeftOnOff = 5;
/* public enum */ static const Celeste_WindController_Patterns Celeste_WindController_Patterns_RightOnOff = 6;
/* public enum */ static const Celeste_WindController_Patterns Celeste_WindController_Patterns_LeftOnOffFast = 7;
/* public enum */ static const Celeste_WindController_Patterns Celeste_WindController_Patterns_RightOnOffFast = 8;
/* public enum */ static const Celeste_WindController_Patterns Celeste_WindController_Patterns_Alternating = 9;
/* public enum */ static const Celeste_WindController_Patterns Celeste_WindController_Patterns_LeftGemsOnly = 10;
/* public enum */ static const Celeste_WindController_Patterns Celeste_WindController_Patterns_RightCrazy = 11;
/* public enum */ static const Celeste_WindController_Patterns Celeste_WindController_Patterns_Down = 12;
/* public enum */ static const Celeste_WindController_Patterns Celeste_WindController_Patterns_Up = 13;
/* public enum */ static const Celeste_WindController_Patterns Celeste_WindController_Patterns_Space = 14;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_WindController_Patterns_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WindController_Patterns);

////////////////////////////////////////////////////////////
// [1] Celeste.WindController

// [1-1-2] Class layout
/* public class */ struct Celeste_WindController
{
    Celeste_WindController_VTABLE_DECL__* vptr0__;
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
    Celeste_Level* level;
    Celeste_WindController_Patterns pattern;
    Microsoft_Xna_Framework_Vector2 targetSpeed;
    Monocle_Coroutine* coroutine;
    Celeste_WindController_Patterns startPattern;
    bool everSetPattern;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_WindController_VTABLE_DECL__ Celeste_WindController_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WindController);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.WindController

extern float* Celeste_WindController_Weak_HANDLER__(void);
/* private const */ #define Celeste_WindController_Weak_REF__ (Celeste_WindController_Weak_HANDLER__())

extern float* Celeste_WindController_Strong_HANDLER__(void);
/* private const */ #define Celeste_WindController_Strong_REF__ (Celeste_WindController_Strong_HANDLER__())

extern float* Celeste_WindController_Crazy_HANDLER__(void);
/* private const */ #define Celeste_WindController_Crazy_REF__ (Celeste_WindController_Crazy_HANDLER__())

extern float* Celeste_WindController_Accel_HANDLER__(void);
/* private const */ #define Celeste_WindController_Accel_REF__ (Celeste_WindController_Accel_HANDLER__())

extern float* Celeste_WindController_Down_HANDLER__(void);
/* private const */ #define Celeste_WindController_Down_REF__ (Celeste_WindController_Down_HANDLER__())

extern float* Celeste_WindController_Up_HANDLER__(void);
/* private const */ #define Celeste_WindController_Up_REF__ (Celeste_WindController_Up_HANDLER__())

extern float* Celeste_WindController_Space_HANDLER__(void);
/* private const */ #define Celeste_WindController_Space_REF__ (Celeste_WindController_Space_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WindController

extern /* public */ void Celeste_WindController__ctor__Celeste_WindController_Patterns(Celeste_WindController* this__, Celeste_WindController_Patterns pattern);
extern /* public override */ void Celeste_WindController_Added__Monocle_Scene(Celeste_WindController* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_WindController_SetStartPattern(Celeste_WindController* this__);
extern /* public */ void Celeste_WindController_SetPattern__Celeste_WindController_Patterns(Celeste_WindController* this__, Celeste_WindController_Patterns pattern);
extern /* private */ void Celeste_WindController_SetAmbienceStrength__System_Boolean(Celeste_WindController* this__, bool strong);
extern /* public */ void Celeste_WindController_SnapWind(Celeste_WindController* this__);
extern /* public override */ void Celeste_WindController_Update(Celeste_WindController* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_WindController_AlternatingSequence(Celeste_WindController* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_WindController_RightOnOffSequence(Celeste_WindController* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_WindController_LeftOnOffSequence(Celeste_WindController* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_WindController_RightOnOffFastSequence(Celeste_WindController* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_WindController_LeftOnOffFastSequence(Celeste_WindController* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.WindController.<AlternatingSequence>d__21

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_WindController__AlternatingSequence_d__21
{
    Celeste_WindController__AlternatingSequence_d__21_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_WindController* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WindController__AlternatingSequence_d__21_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WindController__AlternatingSequence_d__21);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WindController.<AlternatingSequence>d__21

extern /* public sealed */ void Celeste_WindController__AlternatingSequence_d__21__ctor__System_Int32(Celeste_WindController__AlternatingSequence_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WindController__AlternatingSequence_d__21_System_IDisposable_Dispose(Celeste_WindController__AlternatingSequence_d__21* this__);
extern /* private sealed */ bool Celeste_WindController__AlternatingSequence_d__21_MoveNext(Celeste_WindController__AlternatingSequence_d__21* this__);
extern /* private sealed */ System_Object* Celeste_WindController__AlternatingSequence_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WindController__AlternatingSequence_d__21* this__);
extern /* private sealed */ void Celeste_WindController__AlternatingSequence_d__21_System_Collections_IEnumerator_Reset(Celeste_WindController__AlternatingSequence_d__21* this__);
extern /* private sealed */ System_Object* Celeste_WindController__AlternatingSequence_d__21_System_Collections_IEnumerator_get_Current(Celeste_WindController__AlternatingSequence_d__21* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.WindController.<LeftOnOffFastSequence>d__25

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_WindController__LeftOnOffFastSequence_d__25
{
    Celeste_WindController__LeftOnOffFastSequence_d__25_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_WindController* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WindController__LeftOnOffFastSequence_d__25_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WindController__LeftOnOffFastSequence_d__25);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WindController.<LeftOnOffFastSequence>d__25

extern /* public sealed */ void Celeste_WindController__LeftOnOffFastSequence_d__25__ctor__System_Int32(Celeste_WindController__LeftOnOffFastSequence_d__25* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WindController__LeftOnOffFastSequence_d__25_System_IDisposable_Dispose(Celeste_WindController__LeftOnOffFastSequence_d__25* this__);
extern /* private sealed */ bool Celeste_WindController__LeftOnOffFastSequence_d__25_MoveNext(Celeste_WindController__LeftOnOffFastSequence_d__25* this__);
extern /* private sealed */ System_Object* Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WindController__LeftOnOffFastSequence_d__25* this__);
extern /* private sealed */ void Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_IEnumerator_Reset(Celeste_WindController__LeftOnOffFastSequence_d__25* this__);
extern /* private sealed */ System_Object* Celeste_WindController__LeftOnOffFastSequence_d__25_System_Collections_IEnumerator_get_Current(Celeste_WindController__LeftOnOffFastSequence_d__25* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.WindController.<LeftOnOffSequence>d__23

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_WindController__LeftOnOffSequence_d__23
{
    Celeste_WindController__LeftOnOffSequence_d__23_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_WindController* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WindController__LeftOnOffSequence_d__23_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WindController__LeftOnOffSequence_d__23);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WindController.<LeftOnOffSequence>d__23

extern /* public sealed */ void Celeste_WindController__LeftOnOffSequence_d__23__ctor__System_Int32(Celeste_WindController__LeftOnOffSequence_d__23* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WindController__LeftOnOffSequence_d__23_System_IDisposable_Dispose(Celeste_WindController__LeftOnOffSequence_d__23* this__);
extern /* private sealed */ bool Celeste_WindController__LeftOnOffSequence_d__23_MoveNext(Celeste_WindController__LeftOnOffSequence_d__23* this__);
extern /* private sealed */ System_Object* Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WindController__LeftOnOffSequence_d__23* this__);
extern /* private sealed */ void Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_IEnumerator_Reset(Celeste_WindController__LeftOnOffSequence_d__23* this__);
extern /* private sealed */ System_Object* Celeste_WindController__LeftOnOffSequence_d__23_System_Collections_IEnumerator_get_Current(Celeste_WindController__LeftOnOffSequence_d__23* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.WindController.<RightOnOffFastSequence>d__24

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_WindController__RightOnOffFastSequence_d__24
{
    Celeste_WindController__RightOnOffFastSequence_d__24_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_WindController* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WindController__RightOnOffFastSequence_d__24_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WindController__RightOnOffFastSequence_d__24);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WindController.<RightOnOffFastSequence>d__24

extern /* public sealed */ void Celeste_WindController__RightOnOffFastSequence_d__24__ctor__System_Int32(Celeste_WindController__RightOnOffFastSequence_d__24* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WindController__RightOnOffFastSequence_d__24_System_IDisposable_Dispose(Celeste_WindController__RightOnOffFastSequence_d__24* this__);
extern /* private sealed */ bool Celeste_WindController__RightOnOffFastSequence_d__24_MoveNext(Celeste_WindController__RightOnOffFastSequence_d__24* this__);
extern /* private sealed */ System_Object* Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WindController__RightOnOffFastSequence_d__24* this__);
extern /* private sealed */ void Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_IEnumerator_Reset(Celeste_WindController__RightOnOffFastSequence_d__24* this__);
extern /* private sealed */ System_Object* Celeste_WindController__RightOnOffFastSequence_d__24_System_Collections_IEnumerator_get_Current(Celeste_WindController__RightOnOffFastSequence_d__24* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.WindController.<RightOnOffSequence>d__22

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_WindController__RightOnOffSequence_d__22
{
    Celeste_WindController__RightOnOffSequence_d__22_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_WindController* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WindController__RightOnOffSequence_d__22_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WindController__RightOnOffSequence_d__22);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WindController.<RightOnOffSequence>d__22

extern /* public sealed */ void Celeste_WindController__RightOnOffSequence_d__22__ctor__System_Int32(Celeste_WindController__RightOnOffSequence_d__22* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WindController__RightOnOffSequence_d__22_System_IDisposable_Dispose(Celeste_WindController__RightOnOffSequence_d__22* this__);
extern /* private sealed */ bool Celeste_WindController__RightOnOffSequence_d__22_MoveNext(Celeste_WindController__RightOnOffSequence_d__22* this__);
extern /* private sealed */ System_Object* Celeste_WindController__RightOnOffSequence_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WindController__RightOnOffSequence_d__22* this__);
extern /* private sealed */ void Celeste_WindController__RightOnOffSequence_d__22_System_Collections_IEnumerator_Reset(Celeste_WindController__RightOnOffSequence_d__22* this__);
extern /* private sealed */ System_Object* Celeste_WindController__RightOnOffSequence_d__22_System_Collections_IEnumerator_get_Current(Celeste_WindController__RightOnOffSequence_d__22* this__);

#endif

#ifdef __cplusplus
}
#endif
