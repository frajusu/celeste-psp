// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* internal static class */ typedef struct System_Collections_Generic_Primes System_Collections_Generic_Primes;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_Primes_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.Primes

// [1-1-2] Class layout
/* internal static class */ struct System_Collections_Generic_Primes
{
    System_Collections_Generic_Primes_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_Primes_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_Primes);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.Primes

extern il2c_arraytype(System_Int32)** System_Collections_Generic_Primes_s_primes_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Primes_s_primes_REF__ (System_Collections_Generic_Primes_s_primes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.Primes

extern /* public static sealed */ int32_t System_Collections_Generic_Primes_Get__System_Int32(int32_t min);

#endif

#ifdef __cplusplus
}
#endif
