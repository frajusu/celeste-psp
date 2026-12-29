// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_Tags Celeste_Tags;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Tags_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Tags

// [1-1-2] Class layout
/* public static class */ struct Celeste_Tags
{
    Celeste_Tags_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Tags_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Tags);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Tags

extern Monocle_BitTag** Celeste_Tags_PauseUpdate_HANDLER__(void);
/* public static */ #define Celeste_Tags_PauseUpdate_REF__ (Celeste_Tags_PauseUpdate_HANDLER__())

extern Monocle_BitTag** Celeste_Tags_FrozenUpdate_HANDLER__(void);
/* public static */ #define Celeste_Tags_FrozenUpdate_REF__ (Celeste_Tags_FrozenUpdate_HANDLER__())

extern Monocle_BitTag** Celeste_Tags_TransitionUpdate_HANDLER__(void);
/* public static */ #define Celeste_Tags_TransitionUpdate_REF__ (Celeste_Tags_TransitionUpdate_HANDLER__())

extern Monocle_BitTag** Celeste_Tags_HUD_HANDLER__(void);
/* public static */ #define Celeste_Tags_HUD_REF__ (Celeste_Tags_HUD_HANDLER__())

extern Monocle_BitTag** Celeste_Tags_Persistent_HANDLER__(void);
/* public static */ #define Celeste_Tags_Persistent_REF__ (Celeste_Tags_Persistent_HANDLER__())

extern Monocle_BitTag** Celeste_Tags_Global_HANDLER__(void);
/* public static */ #define Celeste_Tags_Global_REF__ (Celeste_Tags_Global_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Tags

extern /* public static sealed */ void Celeste_Tags_Initialize(void);

#endif

#ifdef __cplusplus
}
#endif
