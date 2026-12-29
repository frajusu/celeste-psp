// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct System_Threading_WaitHandle System_Threading_WaitHandle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Threading_WaitHandle_VTABLE_DECL___ System_Threading_WaitHandle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Threading.WaitHandle

// [1-2-3] Class VTable layout (Derived from System.Object)
struct System_Threading_WaitHandle_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Close)(void* this__);
};

// [1-1-2] Class layout
/* public abstract class */ struct System_Threading_WaitHandle
{
    System_Threading_WaitHandle_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    bool Signaled;
};

// [1-5-2] VTable (Derived from System.Object)
extern System_Threading_WaitHandle_VTABLE_DECL__ System_Threading_WaitHandle_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Threading_WaitHandle);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Threading.WaitHandle

extern int32_t* System_Threading_WaitHandle_WaitTimeout_HANDLER__(void);
/* public const */ #define System_Threading_WaitHandle_WaitTimeout_REF__ (System_Threading_WaitHandle_WaitTimeout_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Threading.WaitHandle

extern /* public sealed */ void System_Threading_WaitHandle_Dispose(System_Threading_WaitHandle* this__);
extern /* public virtual */ void System_Threading_WaitHandle_Close(System_Threading_WaitHandle* this__);

#endif

#ifdef __cplusplus
}
#endif
