// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Chooser_String_ Monocle_Chooser_String_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_Chooser_String__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Chooser(String)

// [1-1-2] Class layout
/* public class */ struct Monocle_Chooser_String_
{
    Monocle_Chooser_String__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_Chooser_String__Choice_* choices;
    float _TotalWeight_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Chooser_String__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Chooser_String_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Chooser(String)

extern /* public */ void Monocle_Chooser_String___ctor__System_String_System_Single(Monocle_Chooser_String_* this__, System_String* firstChoice, float weight);
extern /* public */ void Monocle_Chooser_String___ctor(Monocle_Chooser_String_* this__);
extern /* public */ Monocle_Chooser_String_* Monocle_Chooser_String__Add__System_String_System_Single(Monocle_Chooser_String_* this__, System_String* choice, float weight);
extern /* public */ System_String* Monocle_Chooser_String__Choose(Monocle_Chooser_String_* this__);
extern /* public static */ Monocle_Chooser_String_* Monocle_Chooser_String__FromString_String___System_String(System_String* data);
extern /* public */ float Monocle_Chooser_String__get_TotalWeight(Monocle_Chooser_String_* this__);
extern /* private */ void Monocle_Chooser_String__set_TotalWeight__System_Single(Monocle_Chooser_String_* this__, float value);

#endif

#ifdef __cplusplus
}
#endif
