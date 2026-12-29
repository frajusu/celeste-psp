// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_AutoSavingNotice Celeste_AutoSavingNotice;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Renderer_VTABLE_DECL___ Celeste_AutoSavingNotice_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.AutoSavingNotice

// [1-1-2] Class layout
/* public class */ struct Celeste_AutoSavingNotice
{
    Celeste_AutoSavingNotice_VTABLE_DECL__* vptr0__;
    bool Visible;
    System_String* ProfKeyBefore;
    System_String* ProfKeyRender;
    System_String* ProfKeyUpdate;
    bool Display;
    bool StillVisible;
    bool ForceClose;
    float ease;
    float timer;
    Monocle_Sprite* icon;
    float startTimer;
    Monocle_Wiggler* wiggler;
};

// [1-5-2] VTable (Derived from Monocle.Renderer)
extern Celeste_AutoSavingNotice_VTABLE_DECL__ Celeste_AutoSavingNotice_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AutoSavingNotice);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.AutoSavingNotice

extern System_String** Celeste_AutoSavingNotice_title_HANDLER__(void);
/* private const */ #define Celeste_AutoSavingNotice_title_REF__ (Celeste_AutoSavingNotice_title_HANDLER__())

extern System_String** Celeste_AutoSavingNotice_desc_HANDLER__(void);
/* private const */ #define Celeste_AutoSavingNotice_desc_REF__ (Celeste_AutoSavingNotice_desc_HANDLER__())

extern float* Celeste_AutoSavingNotice_duration_HANDLER__(void);
/* private const */ #define Celeste_AutoSavingNotice_duration_REF__ (Celeste_AutoSavingNotice_duration_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_AutoSavingNotice_TextColor_HANDLER__(void);
/* public static readonly */ #define Celeste_AutoSavingNotice_TextColor_REF__ (Celeste_AutoSavingNotice_TextColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AutoSavingNotice

extern /* public */ void Celeste_AutoSavingNotice__ctor(Celeste_AutoSavingNotice* this__);
extern /* public override */ void Celeste_AutoSavingNotice_Update__Monocle_Scene(Celeste_AutoSavingNotice* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_AutoSavingNotice_Render__Monocle_Scene(Celeste_AutoSavingNotice* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_AutoSavingNotice___ctor_b__12_0__System_Single(Celeste_AutoSavingNotice* this__, float f);

#endif

#ifdef __cplusplus
}
#endif
