// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Random System_Random;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Random_VTABLE_DECL___ System_Random_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Random

// [1-2-3] Class VTable layout (Derived from System.Object)
struct System_Random_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    int32_t (*Next)(void* this__);
    int32_t (*Next__System_Int32)(void* this__, int32_t maxValue);
    int32_t (*Next__System_Int32_System_Int32)(void* this__, int32_t minValue, int32_t maxValue);
    double (*NextDouble)(void* this__);
    double (*Sample)(void* this__);
};

// [1-1-2] Class layout
/* public class */ struct System_Random
{
    System_Random_VTABLE_DECL__* vptr0__;
    int32_t inext;
    int32_t inextp;
    il2c_arraytype(System_Int32)* seedArray;
};

// [1-5-2] VTable (Derived from System.Object)
extern System_Random_VTABLE_DECL__ System_Random_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Random);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Random

extern int32_t* System_Random_MBIG_HANDLER__(void);
/* private const */ #define System_Random_MBIG_REF__ (System_Random_MBIG_HANDLER__())

extern int32_t* System_Random_MSEED_HANDLER__(void);
/* private const */ #define System_Random_MSEED_REF__ (System_Random_MSEED_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Random

extern /* public virtual */ int32_t System_Random_Next__System_Int32(System_Random* this__, int32_t maxValue);
extern /* public */ void System_Random__ctor__System_Int32(System_Random* this__, int32_t Seed);
extern /* public virtual */ int32_t System_Random_Next(System_Random* this__);
extern /* public virtual */ int32_t System_Random_Next__System_Int32_System_Int32(System_Random* this__, int32_t minValue, int32_t maxValue);
extern /* public virtual */ double System_Random_NextDouble(System_Random* this__);
extern /* public */ void System_Random__ctor(System_Random* this__);
extern /* protected virtual */ double System_Random_Sample(System_Random* this__);
extern /* private */ int32_t System_Random_InternalSample(System_Random* this__);
extern /* private */ double System_Random_GetSampleForLargeRange(System_Random* this__);

#endif

#ifdef __cplusplus
}
#endif
