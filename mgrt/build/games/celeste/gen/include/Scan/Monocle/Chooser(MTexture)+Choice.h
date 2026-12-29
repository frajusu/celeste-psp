// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Chooser_MTexture__Choice Monocle_Chooser_MTexture__Choice;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_Chooser_MTexture__Choice_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Chooser(MTexture)+Choice

// [1-1-2] Class layout
/* public class */ struct Monocle_Chooser_MTexture__Choice
{
    Monocle_Chooser_MTexture__Choice_VTABLE_DECL__* vptr0__;
    Monocle_MTexture* Value;
    float Weight;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Chooser_MTexture__Choice_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Chooser_MTexture__Choice);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Chooser(MTexture)+Choice

extern /* public */ void Monocle_Chooser_MTexture__Choice__ctor__Monocle_MTexture_System_Single(Monocle_Chooser_MTexture__Choice* this__, Monocle_MTexture* value, float weight);

#endif

#ifdef __cplusplus
}
#endif
