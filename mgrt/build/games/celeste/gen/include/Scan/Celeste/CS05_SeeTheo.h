// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS05_SeeTheo Celeste_CS05_SeeTheo;
/* private sealed class */ typedef struct Celeste_CS05_SeeTheo__Brighten_d__12 Celeste_CS05_SeeTheo__Brighten_d__12;
/* private sealed class */ typedef struct Celeste_CS05_SeeTheo__Cutscene_d__7 Celeste_CS05_SeeTheo__Cutscene_d__7;
/* private sealed class */ typedef struct Celeste_CS05_SeeTheo__MadelineTurnsAround_d__9 Celeste_CS05_SeeTheo__MadelineTurnsAround_d__9;
/* private sealed class */ typedef struct Celeste_CS05_SeeTheo__MadelineTurnsBackAndBrighten_d__11 Celeste_CS05_SeeTheo__MadelineTurnsBackAndBrighten_d__11;
/* private sealed class */ typedef struct Celeste_CS05_SeeTheo__WaitABit_d__10 Celeste_CS05_SeeTheo__WaitABit_d__10;
/* private sealed class */ typedef struct Celeste_CS05_SeeTheo__ZoomIn_d__8 Celeste_CS05_SeeTheo__ZoomIn_d__8;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS05_SeeTheo_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS05_SeeTheo__Brighten_d__12_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS05_SeeTheo__Cutscene_d__7_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS05_SeeTheo__MadelineTurnsAround_d__9_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS05_SeeTheo__MadelineTurnsBackAndBrighten_d__11_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS05_SeeTheo__WaitABit_d__10_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS05_SeeTheo__ZoomIn_d__8_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS05_SeeTheo

// [1-1-2] Class layout
/* public class */ struct Celeste_CS05_SeeTheo
{
    Celeste_CS05_SeeTheo_VTABLE_DECL__* vptr0__;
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
    int32_t index;
    Celeste_Player* player;
    Celeste_TheoCrystal* theo;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS05_SeeTheo_VTABLE_DECL__ Celeste_CS05_SeeTheo_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS05_SeeTheo);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS05_SeeTheo

extern float* Celeste_CS05_SeeTheo_NewDarknessAlpha_HANDLER__(void);
/* private const */ #define Celeste_CS05_SeeTheo_NewDarknessAlpha_REF__ (Celeste_CS05_SeeTheo_NewDarknessAlpha_HANDLER__())

extern System_String** Celeste_CS05_SeeTheo_Flag_HANDLER__(void);
/* public const */ #define Celeste_CS05_SeeTheo_Flag_REF__ (Celeste_CS05_SeeTheo_Flag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS05_SeeTheo

extern /* public */ void Celeste_CS05_SeeTheo__ctor__Celeste_Player_System_Int32(Celeste_CS05_SeeTheo* this__, Celeste_Player* player, int32_t index);
extern /* public override */ void Celeste_CS05_SeeTheo_OnBegin__Celeste_Level(Celeste_CS05_SeeTheo* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS05_SeeTheo_Cutscene__Celeste_Level(Celeste_CS05_SeeTheo* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS05_SeeTheo_ZoomIn(Celeste_CS05_SeeTheo* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS05_SeeTheo_MadelineTurnsAround(Celeste_CS05_SeeTheo* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS05_SeeTheo_WaitABit(Celeste_CS05_SeeTheo* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS05_SeeTheo_MadelineTurnsBackAndBrighten(Celeste_CS05_SeeTheo* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS05_SeeTheo_Brighten(Celeste_CS05_SeeTheo* this__);
extern /* public override */ void Celeste_CS05_SeeTheo_OnEnd__Celeste_Level(Celeste_CS05_SeeTheo* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.CS05_SeeTheo.<Brighten>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS05_SeeTheo__Brighten_d__12
{
    Celeste_CS05_SeeTheo__Brighten_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS05_SeeTheo* __4__this;
    float _darkness_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS05_SeeTheo__Brighten_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS05_SeeTheo__Brighten_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS05_SeeTheo.<Brighten>d__12

extern /* public sealed */ void Celeste_CS05_SeeTheo__Brighten_d__12__ctor__System_Int32(Celeste_CS05_SeeTheo__Brighten_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS05_SeeTheo__Brighten_d__12_System_IDisposable_Dispose(Celeste_CS05_SeeTheo__Brighten_d__12* this__);
extern /* private sealed */ bool Celeste_CS05_SeeTheo__Brighten_d__12_MoveNext(Celeste_CS05_SeeTheo__Brighten_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS05_SeeTheo__Brighten_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_SeeTheo__Brighten_d__12* this__);
extern /* private sealed */ void Celeste_CS05_SeeTheo__Brighten_d__12_System_Collections_IEnumerator_Reset(Celeste_CS05_SeeTheo__Brighten_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS05_SeeTheo__Brighten_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS05_SeeTheo__Brighten_d__12* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS05_SeeTheo.<Cutscene>d__7

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS05_SeeTheo__Cutscene_d__7
{
    Celeste_CS05_SeeTheo__Cutscene_d__7_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS05_SeeTheo* __4__this;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS05_SeeTheo__Cutscene_d__7_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS05_SeeTheo__Cutscene_d__7);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS05_SeeTheo.<Cutscene>d__7

extern /* public sealed */ void Celeste_CS05_SeeTheo__Cutscene_d__7__ctor__System_Int32(Celeste_CS05_SeeTheo__Cutscene_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS05_SeeTheo__Cutscene_d__7_System_IDisposable_Dispose(Celeste_CS05_SeeTheo__Cutscene_d__7* this__);
extern /* private sealed */ bool Celeste_CS05_SeeTheo__Cutscene_d__7_MoveNext(Celeste_CS05_SeeTheo__Cutscene_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS05_SeeTheo__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_SeeTheo__Cutscene_d__7* this__);
extern /* private sealed */ void Celeste_CS05_SeeTheo__Cutscene_d__7_System_Collections_IEnumerator_Reset(Celeste_CS05_SeeTheo__Cutscene_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS05_SeeTheo__Cutscene_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS05_SeeTheo__Cutscene_d__7* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS05_SeeTheo.<MadelineTurnsAround>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS05_SeeTheo__MadelineTurnsAround_d__9
{
    Celeste_CS05_SeeTheo__MadelineTurnsAround_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS05_SeeTheo* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS05_SeeTheo__MadelineTurnsAround_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS05_SeeTheo__MadelineTurnsAround_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS05_SeeTheo.<MadelineTurnsAround>d__9

extern /* public sealed */ void Celeste_CS05_SeeTheo__MadelineTurnsAround_d__9__ctor__System_Int32(Celeste_CS05_SeeTheo__MadelineTurnsAround_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS05_SeeTheo__MadelineTurnsAround_d__9_System_IDisposable_Dispose(Celeste_CS05_SeeTheo__MadelineTurnsAround_d__9* this__);
extern /* private sealed */ bool Celeste_CS05_SeeTheo__MadelineTurnsAround_d__9_MoveNext(Celeste_CS05_SeeTheo__MadelineTurnsAround_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS05_SeeTheo__MadelineTurnsAround_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_SeeTheo__MadelineTurnsAround_d__9* this__);
extern /* private sealed */ void Celeste_CS05_SeeTheo__MadelineTurnsAround_d__9_System_Collections_IEnumerator_Reset(Celeste_CS05_SeeTheo__MadelineTurnsAround_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS05_SeeTheo__MadelineTurnsAround_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS05_SeeTheo__MadelineTurnsAround_d__9* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS05_SeeTheo.<MadelineTurnsBackAndBrighten>d__11

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS05_SeeTheo__MadelineTurnsBackAndBrighten_d__11
{
    Celeste_CS05_SeeTheo__MadelineTurnsBackAndBrighten_d__11_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS05_SeeTheo* __4__this;
    Monocle_Coroutine* _coroutine_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS05_SeeTheo__MadelineTurnsBackAndBrighten_d__11_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS05_SeeTheo__MadelineTurnsBackAndBrighten_d__11);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS05_SeeTheo.<MadelineTurnsBackAndBrighten>d__11

extern /* public sealed */ void Celeste_CS05_SeeTheo__MadelineTurnsBackAndBrighten_d__11__ctor__System_Int32(Celeste_CS05_SeeTheo__MadelineTurnsBackAndBrighten_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS05_SeeTheo__MadelineTurnsBackAndBrighten_d__11_System_IDisposable_Dispose(Celeste_CS05_SeeTheo__MadelineTurnsBackAndBrighten_d__11* this__);
extern /* private sealed */ bool Celeste_CS05_SeeTheo__MadelineTurnsBackAndBrighten_d__11_MoveNext(Celeste_CS05_SeeTheo__MadelineTurnsBackAndBrighten_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS05_SeeTheo__MadelineTurnsBackAndBrighten_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_SeeTheo__MadelineTurnsBackAndBrighten_d__11* this__);
extern /* private sealed */ void Celeste_CS05_SeeTheo__MadelineTurnsBackAndBrighten_d__11_System_Collections_IEnumerator_Reset(Celeste_CS05_SeeTheo__MadelineTurnsBackAndBrighten_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS05_SeeTheo__MadelineTurnsBackAndBrighten_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS05_SeeTheo__MadelineTurnsBackAndBrighten_d__11* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS05_SeeTheo.<WaitABit>d__10

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS05_SeeTheo__WaitABit_d__10
{
    Celeste_CS05_SeeTheo__WaitABit_d__10_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS05_SeeTheo__WaitABit_d__10_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS05_SeeTheo__WaitABit_d__10);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS05_SeeTheo.<WaitABit>d__10

extern /* public sealed */ void Celeste_CS05_SeeTheo__WaitABit_d__10__ctor__System_Int32(Celeste_CS05_SeeTheo__WaitABit_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS05_SeeTheo__WaitABit_d__10_System_IDisposable_Dispose(Celeste_CS05_SeeTheo__WaitABit_d__10* this__);
extern /* private sealed */ bool Celeste_CS05_SeeTheo__WaitABit_d__10_MoveNext(Celeste_CS05_SeeTheo__WaitABit_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS05_SeeTheo__WaitABit_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_SeeTheo__WaitABit_d__10* this__);
extern /* private sealed */ void Celeste_CS05_SeeTheo__WaitABit_d__10_System_Collections_IEnumerator_Reset(Celeste_CS05_SeeTheo__WaitABit_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS05_SeeTheo__WaitABit_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS05_SeeTheo__WaitABit_d__10* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS05_SeeTheo.<ZoomIn>d__8

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS05_SeeTheo__ZoomIn_d__8
{
    Celeste_CS05_SeeTheo__ZoomIn_d__8_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS05_SeeTheo* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS05_SeeTheo__ZoomIn_d__8_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS05_SeeTheo__ZoomIn_d__8);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS05_SeeTheo.<ZoomIn>d__8

extern /* public sealed */ void Celeste_CS05_SeeTheo__ZoomIn_d__8__ctor__System_Int32(Celeste_CS05_SeeTheo__ZoomIn_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS05_SeeTheo__ZoomIn_d__8_System_IDisposable_Dispose(Celeste_CS05_SeeTheo__ZoomIn_d__8* this__);
extern /* private sealed */ bool Celeste_CS05_SeeTheo__ZoomIn_d__8_MoveNext(Celeste_CS05_SeeTheo__ZoomIn_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS05_SeeTheo__ZoomIn_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_SeeTheo__ZoomIn_d__8* this__);
extern /* private sealed */ void Celeste_CS05_SeeTheo__ZoomIn_d__8_System_Collections_IEnumerator_Reset(Celeste_CS05_SeeTheo__ZoomIn_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS05_SeeTheo__ZoomIn_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS05_SeeTheo__ZoomIn_d__8* this__);

#endif

#ifdef __cplusplus
}
#endif
