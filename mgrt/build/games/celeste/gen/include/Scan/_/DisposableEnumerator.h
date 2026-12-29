// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* internal sealed class */ typedef struct _DisposableEnumerator _DisposableEnumerator;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ _DisposableEnumerator_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] .DisposableEnumerator

// [1-1-2] Class layout
/* internal sealed class */ struct _DisposableEnumerator
{
    _DisposableEnumerator_VTABLE_DECL__* vptr0__;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_Collections_IEnumerator* inner;
};

// [1-5-1] VTable (Same as System.Object)
#define _DisposableEnumerator_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(_DisposableEnumerator);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: .DisposableEnumerator

extern /* public sealed */ void _DisposableEnumerator__ctor__System_Collections_IEnumerator(_DisposableEnumerator* this__, System_Collections_IEnumerator* inner);
extern /* public sealed */ System_Object* _DisposableEnumerator_get_Current(_DisposableEnumerator* this__);
extern /* public sealed */ bool _DisposableEnumerator_MoveNext(_DisposableEnumerator* this__);
extern /* public sealed */ void _DisposableEnumerator_Reset(_DisposableEnumerator* this__);
extern /* public sealed */ void _DisposableEnumerator_Dispose(_DisposableEnumerator* this__);

#endif

#ifdef __cplusplus
}
#endif
