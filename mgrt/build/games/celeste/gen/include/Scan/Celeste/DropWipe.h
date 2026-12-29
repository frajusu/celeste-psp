// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_DropWipe Celeste_DropWipe;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_ScreenWipe_VTABLE_DECL___ Celeste_DropWipe_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DropWipe

// [1-1-2] Class layout
/* public class */ struct Celeste_DropWipe
{
    Celeste_DropWipe_VTABLE_DECL__* vptr0__;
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
    bool baseField11__;
    bool baseField12__;
    il2c_arraytype(System_Single)* meetings;
    Microsoft_Xna_Framework_Color color;
};

// [1-5-2] VTable (Derived from Celeste.ScreenWipe)
extern Celeste_DropWipe_VTABLE_DECL__ Celeste_DropWipe_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DropWipe);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.DropWipe

extern int32_t* Celeste_DropWipe_columns_HANDLER__(void);
/* private const */ #define Celeste_DropWipe_columns_REF__ (Celeste_DropWipe_columns_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DropWipe

extern /* public */ void Celeste_DropWipe__ctor__Monocle_Scene_System_Boolean_System_Action(Celeste_DropWipe* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete);
extern /* public override */ void Celeste_DropWipe_Render__Monocle_Scene(Celeste_DropWipe* this__, Monocle_Scene* scene);

#endif

#ifdef __cplusplus
}
#endif
