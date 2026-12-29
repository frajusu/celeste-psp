// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct Celeste_ScreenWipe Celeste_ScreenWipe;
/* private sealed class */ typedef struct Celeste_ScreenWipe__Wait_d__17 Celeste_ScreenWipe__Wait_d__17;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_ScreenWipe_VTABLE_DECL___ Celeste_ScreenWipe_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ScreenWipe__Wait_d__17_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ScreenWipe

// [1-2-3] Class VTable layout (Derived from Monocle.Renderer)
struct Celeste_ScreenWipe_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*AfterRender__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*BeforeRender__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Render__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Update__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Cancel)(void* this__);
    void (*OnFinished)(void* this__);
};

// [1-1-2] Class layout
/* public abstract class */ struct Celeste_ScreenWipe
{
    Celeste_ScreenWipe_VTABLE_DECL__* vptr0__;
    bool Visible;
    System_String* ProfKeyBefore;
    System_String* ProfKeyRender;
    System_String* ProfKeyUpdate;
    Monocle_Scene* Scene;
    bool WipeIn;
    float Percent;
    System_Action* OnComplete;
    bool Completed;
    float Duration;
    float EndTimer;
    bool ending;
    bool releasePending;
};

// [1-5-2] VTable (Derived from Monocle.Renderer)
extern Celeste_ScreenWipe_VTABLE_DECL__ Celeste_ScreenWipe_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ScreenWipe);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ScreenWipe

extern Microsoft_Xna_Framework_Color* Celeste_ScreenWipe_WipeColor_HANDLER__(void);
/* public static */ #define Celeste_ScreenWipe_WipeColor_REF__ (Celeste_ScreenWipe_WipeColor_HANDLER__())

extern int32_t* Celeste_ScreenWipe_Left_HANDLER__(void);
/* public const */ #define Celeste_ScreenWipe_Left_REF__ (Celeste_ScreenWipe_Left_HANDLER__())

extern int32_t* Celeste_ScreenWipe_Top_HANDLER__(void);
/* public const */ #define Celeste_ScreenWipe_Top_REF__ (Celeste_ScreenWipe_Top_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ScreenWipe

extern /* public */ int32_t Celeste_ScreenWipe_get_Right(Celeste_ScreenWipe* this__);
extern /* public */ int32_t Celeste_ScreenWipe_get_Bottom(Celeste_ScreenWipe* this__);
extern /* public */ void Celeste_ScreenWipe__ctor__Monocle_Scene_System_Boolean_System_Action(Celeste_ScreenWipe* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete);
extern /* public */ System_Collections_IEnumerator* Celeste_ScreenWipe_Wait(Celeste_ScreenWipe* this__);
extern /* public override */ void Celeste_ScreenWipe_Update__Monocle_Scene(Celeste_ScreenWipe* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_ScreenWipe_AfterRender__Monocle_Scene(Celeste_ScreenWipe* this__, Monocle_Scene* scene);
extern /* protected virtual */ void Celeste_ScreenWipe_OnFinished(Celeste_ScreenWipe* this__);
extern /* public virtual */ void Celeste_ScreenWipe_Cancel(Celeste_ScreenWipe* this__);
extern /* public static */ void Celeste_ScreenWipe_DrawPrimitives__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor(il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* vertices);

////////////////////////////////////////////////////////////
// [1] Celeste.ScreenWipe.<Wait>d__17

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ScreenWipe__Wait_d__17
{
    Celeste_ScreenWipe__Wait_d__17_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_ScreenWipe* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ScreenWipe__Wait_d__17_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ScreenWipe__Wait_d__17);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ScreenWipe.<Wait>d__17

extern /* public sealed */ void Celeste_ScreenWipe__Wait_d__17__ctor__System_Int32(Celeste_ScreenWipe__Wait_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ScreenWipe__Wait_d__17_System_IDisposable_Dispose(Celeste_ScreenWipe__Wait_d__17* this__);
extern /* private sealed */ bool Celeste_ScreenWipe__Wait_d__17_MoveNext(Celeste_ScreenWipe__Wait_d__17* this__);
extern /* private sealed */ System_Object* Celeste_ScreenWipe__Wait_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ScreenWipe__Wait_d__17* this__);
extern /* private sealed */ void Celeste_ScreenWipe__Wait_d__17_System_Collections_IEnumerator_Reset(Celeste_ScreenWipe__Wait_d__17* this__);
extern /* private sealed */ System_Object* Celeste_ScreenWipe__Wait_d__17_System_Collections_IEnumerator_get_Current(Celeste_ScreenWipe__Wait_d__17* this__);

#endif

#ifdef __cplusplus
}
#endif
