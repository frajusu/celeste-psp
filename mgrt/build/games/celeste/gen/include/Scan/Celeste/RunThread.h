// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_RunThread Celeste_RunThread;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_RunThread_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.RunThread

// [1-1-2] Class layout
/* public static class */ struct Celeste_RunThread
{
    Celeste_RunThread_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_RunThread_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_RunThread);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.RunThread

extern System_Collections_Generic_List_Thread_** Celeste_RunThread_threads_HANDLER__(void);
/* private static */ #define Celeste_RunThread_threads_REF__ (Celeste_RunThread_threads_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RunThread

extern /* public static sealed */ void Celeste_RunThread_Start__System_Action_System_String_System_Boolean(System_Action* method, System_String* name, bool highPriority);
extern /* private static sealed */ void Celeste_RunThread_RunThreadWithLogging__System_Action(System_Action* method);
extern /* public static sealed */ void Celeste_RunThread_WaitAll(void);

#endif

#ifdef __cplusplus
}
#endif
