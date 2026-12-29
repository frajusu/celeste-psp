// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_IAsyncResult System_IAsyncResult;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_IAsyncResult_VTABLE_DECL___ System_IAsyncResult_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.IAsyncResult

// [1-2-2] Interface VTable layout
struct System_IAsyncResult_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    System_Object* (*get_AsyncState)(void* this__);
    System_Threading_WaitHandle* (*get_AsyncWaitHandle)(void* this__);
    bool (*get_CompletedSynchronously)(void* this__);
    bool (*get_IsCompleted)(void* this__);
};

// [1-1-2] Interface layout
/* public interface */ struct System_IAsyncResult
{
    System_IAsyncResult_VTABLE_DECL__* vptr0__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_IAsyncResult);

#endif

#ifdef __cplusplus
}
#endif
