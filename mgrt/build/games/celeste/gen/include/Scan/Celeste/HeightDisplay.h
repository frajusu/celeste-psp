// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_HeightDisplay Celeste_HeightDisplay;
/* private sealed class */ typedef struct Celeste_HeightDisplay__CameraUp_d__20 Celeste_HeightDisplay__CameraUp_d__20;
/* private sealed class */ typedef struct Celeste_HeightDisplay__Routine_d__19 Celeste_HeightDisplay__Routine_d__19;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_HeightDisplay_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_HeightDisplay__CameraUp_d__20_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_HeightDisplay__Routine_d__19_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.HeightDisplay

// [1-1-2] Class layout
/* public class */ struct Celeste_HeightDisplay
{
    Celeste_HeightDisplay_VTABLE_DECL__* vptr0__;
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
    int32_t index;
    System_String* text;
    System_String* leftText;
    System_String* rightText;
    float leftSize;
    float rightSize;
    float numberSize;
    Microsoft_Xna_Framework_Vector2 size;
    int32_t height;
    float approach;
    float ease;
    float pulse;
    System_String* spawnedLevel;
    bool setAudioProgression;
    bool easingCamera;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_HeightDisplay_VTABLE_DECL__ Celeste_HeightDisplay_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HeightDisplay);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeightDisplay

extern /* private */ bool Celeste_HeightDisplay_get_drawText(Celeste_HeightDisplay* this__);
extern /* public */ void Celeste_HeightDisplay__ctor__System_Int32(Celeste_HeightDisplay* this__, int32_t index);
extern /* public override */ void Celeste_HeightDisplay_Added__Monocle_Scene(Celeste_HeightDisplay* this__, Monocle_Scene* scene);
extern /* private */ System_Collections_IEnumerator* Celeste_HeightDisplay_Routine(Celeste_HeightDisplay* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_HeightDisplay_CameraUp(Celeste_HeightDisplay* this__);
extern /* private */ void Celeste_HeightDisplay_StepAudioProgression(Celeste_HeightDisplay* this__);
extern /* public override */ void Celeste_HeightDisplay_Update(Celeste_HeightDisplay* this__);
extern /* public override */ void Celeste_HeightDisplay_Render(Celeste_HeightDisplay* this__);
extern /* public override */ void Celeste_HeightDisplay_Removed__Monocle_Scene(Celeste_HeightDisplay* this__, Monocle_Scene* scene);

////////////////////////////////////////////////////////////
// [1] Celeste.HeightDisplay.<CameraUp>d__20

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_HeightDisplay__CameraUp_d__20
{
    Celeste_HeightDisplay__CameraUp_d__20_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_HeightDisplay* __4__this;
    Celeste_Level* _level_5__2;
    float _p_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_HeightDisplay__CameraUp_d__20_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HeightDisplay__CameraUp_d__20);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeightDisplay.<CameraUp>d__20

extern /* public sealed */ void Celeste_HeightDisplay__CameraUp_d__20__ctor__System_Int32(Celeste_HeightDisplay__CameraUp_d__20* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_HeightDisplay__CameraUp_d__20_System_IDisposable_Dispose(Celeste_HeightDisplay__CameraUp_d__20* this__);
extern /* private sealed */ bool Celeste_HeightDisplay__CameraUp_d__20_MoveNext(Celeste_HeightDisplay__CameraUp_d__20* this__);
extern /* private sealed */ System_Object* Celeste_HeightDisplay__CameraUp_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeightDisplay__CameraUp_d__20* this__);
extern /* private sealed */ void Celeste_HeightDisplay__CameraUp_d__20_System_Collections_IEnumerator_Reset(Celeste_HeightDisplay__CameraUp_d__20* this__);
extern /* private sealed */ System_Object* Celeste_HeightDisplay__CameraUp_d__20_System_Collections_IEnumerator_get_Current(Celeste_HeightDisplay__CameraUp_d__20* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.HeightDisplay.<Routine>d__19

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_HeightDisplay__Routine_d__19
{
    Celeste_HeightDisplay__Routine_d__19_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_HeightDisplay* __4__this;
    Celeste_Player* _player_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_HeightDisplay__Routine_d__19_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HeightDisplay__Routine_d__19);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeightDisplay.<Routine>d__19

extern /* public sealed */ void Celeste_HeightDisplay__Routine_d__19__ctor__System_Int32(Celeste_HeightDisplay__Routine_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_HeightDisplay__Routine_d__19_System_IDisposable_Dispose(Celeste_HeightDisplay__Routine_d__19* this__);
extern /* private sealed */ bool Celeste_HeightDisplay__Routine_d__19_MoveNext(Celeste_HeightDisplay__Routine_d__19* this__);
extern /* private sealed */ System_Object* Celeste_HeightDisplay__Routine_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeightDisplay__Routine_d__19* this__);
extern /* private sealed */ void Celeste_HeightDisplay__Routine_d__19_System_Collections_IEnumerator_Reset(Celeste_HeightDisplay__Routine_d__19* this__);
extern /* private sealed */ System_Object* Celeste_HeightDisplay__Routine_d__19_System_Collections_IEnumerator_get_Current(Celeste_HeightDisplay__Routine_d__19* this__);

#endif

#ifdef __cplusplus
}
#endif
