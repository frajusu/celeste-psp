// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct Monocle_VirtualInput Monocle_VirtualInput;
/* public enum */ typedef int32_t Monocle_VirtualInput_OverlapBehaviors;
/* public enum */ typedef int32_t Monocle_VirtualInput_ThresholdModes;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_VirtualInput_VTABLE_DECL___ Monocle_VirtualInput_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Monocle_VirtualInput_OverlapBehaviors_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Monocle_VirtualInput_ThresholdModes_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.VirtualInput

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Monocle_VirtualInput_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Update)(void* this__);
};

// [1-1-2] Class layout
/* public abstract class */ struct Monocle_VirtualInput
{
    Monocle_VirtualInput_VTABLE_DECL__* vptr0__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_VirtualInput);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.VirtualInput

extern /* public */ void Monocle_VirtualInput__ctor(Monocle_VirtualInput* this__);
extern /* public */ void Monocle_VirtualInput_Deregister(Monocle_VirtualInput* this__);

////////////////////////////////////////////////////////////
// [1] Monocle.VirtualInput.OverlapBehaviors

// [1-1-1] Enum layout
/* public enum */ static const Monocle_VirtualInput_OverlapBehaviors Monocle_VirtualInput_OverlapBehaviors_CancelOut = 0;
/* public enum */ static const Monocle_VirtualInput_OverlapBehaviors Monocle_VirtualInput_OverlapBehaviors_TakeOlder = 1;
/* public enum */ static const Monocle_VirtualInput_OverlapBehaviors Monocle_VirtualInput_OverlapBehaviors_TakeNewer = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Monocle_VirtualInput_OverlapBehaviors_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_VirtualInput_OverlapBehaviors);

////////////////////////////////////////////////////////////
// [1] Monocle.VirtualInput.ThresholdModes

// [1-1-1] Enum layout
/* public enum */ static const Monocle_VirtualInput_ThresholdModes Monocle_VirtualInput_ThresholdModes_LargerThan = 0;
/* public enum */ static const Monocle_VirtualInput_ThresholdModes Monocle_VirtualInput_ThresholdModes_LessThan = 1;
/* public enum */ static const Monocle_VirtualInput_ThresholdModes Monocle_VirtualInput_ThresholdModes_EqualTo = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Monocle_VirtualInput_ThresholdModes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_VirtualInput_ThresholdModes);

#endif

#ifdef __cplusplus
}
#endif
