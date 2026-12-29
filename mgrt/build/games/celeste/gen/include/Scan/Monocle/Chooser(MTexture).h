// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Chooser_MTexture_ Monocle_Chooser_MTexture_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_Chooser_MTexture__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Chooser(MTexture)

// [1-1-2] Class layout
/* public class */ struct Monocle_Chooser_MTexture_
{
    Monocle_Chooser_MTexture__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_Chooser_MTexture__Choice_* choices;
    float _TotalWeight_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Chooser_MTexture__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Chooser_MTexture_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Chooser(MTexture)

extern /* public */ void Monocle_Chooser_MTexture___ctor__System_Array__Monocle_MTexture(Monocle_Chooser_MTexture_* this__, il2c_arraytype(Monocle_MTexture)* choices);
extern /* public */ Monocle_MTexture* Monocle_Chooser_MTexture__Choose(Monocle_Chooser_MTexture_* this__);
extern /* public */ void Monocle_Chooser_MTexture___ctor(Monocle_Chooser_MTexture_* this__);
extern /* public */ Monocle_Chooser_MTexture_* Monocle_Chooser_MTexture__Add__Monocle_MTexture_System_Single(Monocle_Chooser_MTexture_* this__, Monocle_MTexture* choice, float weight);
extern /* public */ float Monocle_Chooser_MTexture__get_TotalWeight(Monocle_Chooser_MTexture_* this__);
extern /* private */ void Monocle_Chooser_MTexture__set_TotalWeight__System_Single(Monocle_Chooser_MTexture_* this__, float value);

#endif

#ifdef __cplusplus
}
#endif
