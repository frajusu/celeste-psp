// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_BestTimeDisplay Celeste_BestTimeDisplay;
/* public enum */ typedef int32_t Celeste_BestTimeDisplay_Modes;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_BestTimeDisplay_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Celeste_BestTimeDisplay_Modes_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.BestTimeDisplay

// [1-1-2] Class layout
/* public class */ struct Celeste_BestTimeDisplay
{
    Celeste_BestTimeDisplay_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Microsoft_Xna_Framework_Vector2 Position;
    System_TimeSpan time;
    System_String* sTime;
    Monocle_Wiggler* wiggler;
    Monocle_MTexture* icon;
    float flashTimer;
    Microsoft_Xna_Framework_Color iconColor;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_BestTimeDisplay_VTABLE_DECL__ Celeste_BestTimeDisplay_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BestTimeDisplay);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.BestTimeDisplay

extern Microsoft_Xna_Framework_Color* Celeste_BestTimeDisplay_IconColor_HANDLER__(void);
/* private static readonly */ #define Celeste_BestTimeDisplay_IconColor_REF__ (Celeste_BestTimeDisplay_IconColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_BestTimeDisplay_FullClearColor_HANDLER__(void);
/* private static readonly */ #define Celeste_BestTimeDisplay_FullClearColor_REF__ (Celeste_BestTimeDisplay_FullClearColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BestTimeDisplay

extern /* public */ System_TimeSpan Celeste_BestTimeDisplay_get_Time(Celeste_BestTimeDisplay* this__);
extern /* public */ void Celeste_BestTimeDisplay_set_Time__System_TimeSpan(Celeste_BestTimeDisplay* this__, System_TimeSpan value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_BestTimeDisplay_get_RenderPosition(Celeste_BestTimeDisplay* this__);
extern /* public */ bool Celeste_BestTimeDisplay_get_WillRender(Celeste_BestTimeDisplay* this__);
extern /* public */ void Celeste_BestTimeDisplay__ctor__Celeste_BestTimeDisplay_Modes_System_TimeSpan(Celeste_BestTimeDisplay* this__, Celeste_BestTimeDisplay_Modes mode, System_TimeSpan time);
extern /* private */ void Celeste_BestTimeDisplay_UpdateString(Celeste_BestTimeDisplay* this__);
extern /* public */ void Celeste_BestTimeDisplay_Wiggle(Celeste_BestTimeDisplay* this__);
extern /* public override */ void Celeste_BestTimeDisplay_Update(Celeste_BestTimeDisplay* this__);
extern /* public override */ void Celeste_BestTimeDisplay_Render(Celeste_BestTimeDisplay* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BestTimeDisplay.Modes

// [1-1-1] Enum layout
/* public enum */ static const Celeste_BestTimeDisplay_Modes Celeste_BestTimeDisplay_Modes_Best = 0;
/* public enum */ static const Celeste_BestTimeDisplay_Modes Celeste_BestTimeDisplay_Modes_BestFullClear = 1;
/* public enum */ static const Celeste_BestTimeDisplay_Modes Celeste_BestTimeDisplay_Modes_Current = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_BestTimeDisplay_Modes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BestTimeDisplay_Modes);

#endif

#ifdef __cplusplus
}
#endif
