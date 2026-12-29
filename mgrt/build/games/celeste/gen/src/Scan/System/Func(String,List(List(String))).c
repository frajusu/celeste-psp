// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Func(String,List(List(String)))

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Func(String,List(List(String)))

///////////////////////////////////////
// [11-2] Delegate invoker: System.Func(String,List(List(String))).Invoke(System.String)

System_Collections_Generic_List_List_String__* System_Func_String_List_List_String____Invoke__System_String(System_Func_String_List_List_String___* this__, System_String* arg)
{
    il2c_assert(this__ != NULL);
    il2c_assert(this__->vptr0__ == &System_Delegate_VTABLE__);
    il2c_assert(this__->count__ >= 1);

    volatile struct System_Func_String_List_List_String____Invoke__System_String_EXECUTION_FRAME_DECL
    {
        IL2C_EXECUTION_FRAME* pNext__;
        uint16_t objRefCount__;
        uint16_t valueCount__;
        System_Collections_Generic_List_List_String__* result;
    } frame__ = { NULL, 1, 0 };
    il2c_link_execution_frame(&frame__);

    uintptr_t index = 0;
    do
    {
        IL2C_METHOD_TABLE* pMethodtbl = &this__->methodtbl__[index];
        if (pMethodtbl->target != NULL)
            frame__.result = ((System_Collections_Generic_List_List_String__* (*)(System_Object*, System_String*))(pMethodtbl->methodPtr))(pMethodtbl->target, arg);
        else
            frame__.result = ((System_Collections_Generic_List_List_String__* (*)(System_String*))(pMethodtbl->methodPtr))(arg);
        index++;
    }
    while (il2c_likely__(index < this__->count__));

    il2c_return_unlink_with_objref(&frame__, frame__.result);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.MulticastDelegate)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Func_String_List_List_String___, "System.Func(String,List(List(String)))", IL2C_TYPE_VARIABLE | IL2C_TYPE_WITH_MARK_HANDLER, sizeof(System_Func_String_List_List_String___), System_MulticastDelegate, System_Delegate_MarkHandler__, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
