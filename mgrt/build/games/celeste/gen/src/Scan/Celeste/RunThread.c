// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Console.h>
#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.RunThread

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.RunThread

extern System_Collections_Generic_List_Thread_** Celeste_RunThread_threads_HANDLER__(void);
/* private static */ #define Celeste_RunThread_threads_REF__ (Celeste_RunThread_threads_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RunThread

extern /* private static sealed */ void Celeste_RunThread_RunThreadWithLogging__System_Action(System_Action* method);
static void Celeste_RunThread__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_RunThread_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_RunThread_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Thread_* threads;
} Celeste_RunThread_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_RunThread__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_RunThread_TYPE_INITIALIZER_INFORMATION__, &Celeste_RunThread_STATIC_FIELDS__, Celeste_RunThread__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_List_Thread_** Celeste_RunThread_threads_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_RunThread_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_RunThread__TryIntialize__();
    }
    return &Celeste_RunThread_STATIC_FIELDS__.threads;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.RunThread

///////////////////////////////////////
// [3] Celeste.RunThread.Start(System.Action,System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RunThread_Start__System_Action_System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Action* stack0_0__;
} Celeste_RunThread_Start__System_Action_System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RunThread_Start__System_Action_System_String_System_Boolean(System_Action* method, System_String* name, bool highPriority)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RunThread_Start__System_Action_System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = method;
    Celeste_RunThread_RunThreadWithLogging__System_Action(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RunThread.RunThreadWithLogging(System.Action)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_RunThread_RunThreadWithLogging__System_Action_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_RunThread_RunThreadWithLogging__System_Action_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

static int16_t Celeste_RunThread_RunThreadWithLogging__System_Action_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RunThread_RunThreadWithLogging__System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Thread_* local0__;
    System_Exception* stack0_0__;
    System_Action* stack0_1__;
    System_Collections_Generic_List_Thread_* stack0_2__;
    Monocle_Engine* stack0_5__;
    System_Threading_Thread* stack1_1__;
    System_Exception* stack1_2__;
    System_String* stack1_3__;
} Celeste_RunThread_RunThreadWithLogging__System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RunThread_RunThreadWithLogging__System_Action(System_Action* method)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_4__;
    bool* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RunThread_RunThreadWithLogging__System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    il2c_try(nest0, Celeste_RunThread_RunThreadWithLogging__System_Action_ExceptionFilter0__)
    {
        il2c_try(nest1, Celeste_RunThread_RunThreadWithLogging__System_Action_ExceptionFilter1__)
        {
            frame__.stack0_1__ = method;
            System_Action_Invoke(frame__.stack0_1__);
            il2c_leave(nest1, 0);
        }
        il2c_catch(nest1, 1, frame__.stack0_0__)  // catch (System_Exception)
        {
            frame__.stack1_2__ = frame__.stack0_0__;
            frame__.stack1_3__ = frame__.stack1_2__->vptr0__->ToString((System_Object*)frame__.stack1_2__);
            System_Console_WriteLine__System_String(frame__.stack1_3__);
            Monocle_ErrorLog_Write__System_Exception(frame__.stack0_0__);
            Monocle_ErrorLog_Open();
            frame__.stack0_5__ = Monocle_Engine_get_Instance();
            Microsoft_Xna_Framework_Game_Exit((Microsoft_Xna_Framework_Game*)frame__.stack0_5__);
            il2c_leave(nest1, 0);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_through(nest1, 0, nest0);
        }
        il2c_end_try(nest1);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = *Celeste_RunThread_threads_REF__;
        frame__.local0__ = frame__.stack0_2__;
        stack0_3__ = 0;
        local1__ = (bool)stack0_3__;
        il2c_try(nest1, Celeste_RunThread_RunThreadWithLogging__System_Action_ExceptionFilter2__)
        {
            frame__.stack0_2__ = frame__.local0__;
            stack1_0__ = &local1__;
            System_Threading_Monitor_Enter__System_Object_System_Boolean_REF((System_Object*)frame__.stack0_2__, stack1_0__);
            frame__.stack0_2__ = *Celeste_RunThread_threads_REF__;
            frame__.stack1_1__ = System_Threading_Thread_get_CurrentThread();
            stack0_4__ = System_Collections_Generic_List_Thread__Remove__System_Threading_Thread(frame__.stack0_2__, frame__.stack1_1__);
            il2c_leave(nest1, 1);
        }
        il2c_finally(nest1)
        {
            stack0_4__ = local1__;
            if (stack0_4__ == false) goto IL_0054;
            frame__.stack0_2__ = frame__.local0__;
            System_Threading_Monitor_Exit__System_Object((System_Object*)frame__.stack0_2__);
        IL_0054:
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_bind(nest1, 1, IL_0055);
        }
        il2c_end_try(nest1);
    IL_0055:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0056);
        il2c_leave_bind(nest0, 1, IL_0055);
    }
    il2c_end_try(nest0);
IL_0056:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RunThread.WaitAll()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_RunThread_WaitAll_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RunThread_WaitAll_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Threading_Thread* thread;
    System_Collections_Generic_List_Thread_* local1__;
    System_Collections_Generic_List_Thread_* stack0_0__;
    System_Threading_Thread* stack0_3__;
} Celeste_RunThread_WaitAll_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RunThread_WaitAll(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local2__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;
    bool* stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RunThread_WaitAll_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

IL_0000:
    frame__.stack0_0__ = *Celeste_RunThread_threads_REF__;
    frame__.local1__ = frame__.stack0_0__;
    stack0_1__ = 0;
    local2__ = (bool)stack0_1__;
    il2c_try(nest0, Celeste_RunThread_WaitAll_ExceptionFilter0__)
    {
        frame__.stack0_0__ = frame__.local1__;
        stack1_0__ = &local2__;
        System_Threading_Monitor_Enter__System_Object_System_Boolean_REF((System_Object*)frame__.stack0_0__, stack1_0__);
        frame__.stack0_0__ = *Celeste_RunThread_threads_REF__;
        stack0_1__ = System_Collections_Generic_List_Thread__get_Count(frame__.stack0_0__);
        if (stack0_1__ != 0) goto IL_001e;
        il2c_leave(nest0, 0);
    IL_001e:
        frame__.stack0_0__ = *Celeste_RunThread_threads_REF__;
        stack1_1__ = 0;
        frame__.stack0_3__ = System_Collections_Generic_List_Thread__get_Item__System_Int32(frame__.stack0_0__, stack1_1__);
        frame__.thread = frame__.stack0_3__;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = local2__;
        if (stack0_2__ == false) goto IL_0035;
        frame__.stack0_0__ = frame__.local1__;
        System_Threading_Monitor_Exit__System_Object((System_Object*)frame__.stack0_0__);
    IL_0035:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003e);
        il2c_leave_bind(nest0, 1, IL_0036);
    }
    il2c_end_try(nest0);
IL_0036:
    frame__.stack0_3__ = frame__.thread;
    System_Threading_Thread_Join(frame__.stack0_3__);
    goto IL_0000;
IL_003e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RunThread..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RunThread__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Thread_* stack0_0__;
} Celeste_RunThread__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RunThread__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RunThread__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Thread_);
    System_Collections_Generic_List_Thread___ctor(frame__.stack0_0__);
    Celeste_RunThread_STATIC_FIELDS__.threads = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_RunThread, "Celeste.RunThread", IL2C_TYPE_REFERENCE, sizeof(Celeste_RunThread), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
