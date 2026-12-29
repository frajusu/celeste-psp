// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_UnlockedRemixDisplay Celeste_UnlockedRemixDisplay;
/* private sealed class */ typedef struct Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17 Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_UnlockedRemixDisplay_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.UnlockedRemixDisplay

// [1-1-2] Class layout
/* public class */ struct Celeste_UnlockedRemixDisplay
{
    Celeste_UnlockedRemixDisplay_VTABLE_DECL__* vptr0__;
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
    System_String* text;
    float drawLerp;
    Monocle_MTexture* bg;
    Monocle_MTexture* icon;
    float rotation;
    bool unlockedRemix;
    Celeste_TotalStrawberriesDisplay* strawberries;
    Monocle_Wiggler* wiggler;
    bool hasCassetteAlready;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_UnlockedRemixDisplay_VTABLE_DECL__ Celeste_UnlockedRemixDisplay_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_UnlockedRemixDisplay);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.UnlockedRemixDisplay

extern float* Celeste_UnlockedRemixDisplay_DisplayDuration_HANDLER__(void);
/* private const */ #define Celeste_UnlockedRemixDisplay_DisplayDuration_REF__ (Celeste_UnlockedRemixDisplay_DisplayDuration_HANDLER__())

extern float* Celeste_UnlockedRemixDisplay_LerpInSpeed_HANDLER__(void);
/* private const */ #define Celeste_UnlockedRemixDisplay_LerpInSpeed_REF__ (Celeste_UnlockedRemixDisplay_LerpInSpeed_HANDLER__())

extern float* Celeste_UnlockedRemixDisplay_LerpOutSpeed_HANDLER__(void);
/* private const */ #define Celeste_UnlockedRemixDisplay_LerpOutSpeed_REF__ (Celeste_UnlockedRemixDisplay_LerpOutSpeed_HANDLER__())

extern float* Celeste_UnlockedRemixDisplay_IconSize_HANDLER__(void);
/* private const */ #define Celeste_UnlockedRemixDisplay_IconSize_REF__ (Celeste_UnlockedRemixDisplay_IconSize_HANDLER__())

extern float* Celeste_UnlockedRemixDisplay_Spacing_HANDLER__(void);
/* private const */ #define Celeste_UnlockedRemixDisplay_Spacing_REF__ (Celeste_UnlockedRemixDisplay_Spacing_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.UnlockedRemixDisplay

extern /* public */ void Celeste_UnlockedRemixDisplay__ctor(Celeste_UnlockedRemixDisplay* this__);
extern /* public override */ void Celeste_UnlockedRemixDisplay_Added__Monocle_Scene(Celeste_UnlockedRemixDisplay* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_UnlockedRemixDisplay_Update(Celeste_UnlockedRemixDisplay* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_UnlockedRemixDisplay_DisplayRoutine(Celeste_UnlockedRemixDisplay* this__);
extern /* public override */ void Celeste_UnlockedRemixDisplay_Render(Celeste_UnlockedRemixDisplay* this__);
extern /* private */ void Celeste_UnlockedRemixDisplay__DisplayRoutine_b__17_0__System_Single(Celeste_UnlockedRemixDisplay* this__, float f);

////////////////////////////////////////////////////////////
// [1] Celeste.UnlockedRemixDisplay.<DisplayRoutine>d__17

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17
{
    Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_UnlockedRemixDisplay* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.UnlockedRemixDisplay.<DisplayRoutine>d__17

extern /* public sealed */ void Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17__ctor__System_Int32(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_IDisposable_Dispose(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* this__);
extern /* private sealed */ bool Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_MoveNext(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* this__);
extern /* private sealed */ System_Object* Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* this__);
extern /* private sealed */ void Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_IEnumerator_Reset(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* this__);
extern /* private sealed */ System_Object* Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17_System_Collections_IEnumerator_get_Current(Celeste_UnlockedRemixDisplay__DisplayRoutine_d__17* this__);

#endif

#ifdef __cplusplus
}
#endif
