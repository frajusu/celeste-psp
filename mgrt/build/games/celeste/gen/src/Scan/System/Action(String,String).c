// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Action(String,String)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Action(String,String)

///////////////////////////////////////
// [11-2] Delegate invoker: System.Action(String,String).Invoke(System.String,System.String)

void System_Action_String_String__Invoke__System_String_System_String(System_Action_String_String_* this__, System_String* arg1, System_String* arg2)
{
    il2c_assert(this__ != NULL);
    il2c_assert(this__->vptr0__ == &System_Delegate_VTABLE__);
    il2c_assert(this__->count__ >= 1);

    uintptr_t index = 0;
    do
    {
        IL2C_METHOD_TABLE* pMethodtbl = &this__->methodtbl__[index];
        if (pMethodtbl->target != NULL)
            ((void (*)(System_Object*, System_String*, System_String*))(pMethodtbl->methodPtr))(pMethodtbl->target, arg1, arg2);
        else
            ((void (*)(System_String*, System_String*))(pMethodtbl->methodPtr))(arg1, arg2);
        index++;
    }
    while (il2c_likely__(index < this__->count__));

    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.MulticastDelegate)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Action_String_String_, "System.Action(String,String)", IL2C_TYPE_VARIABLE | IL2C_TYPE_WITH_MARK_HANDLER, sizeof(System_Action_String_String_), System_MulticastDelegate, System_Delegate_MarkHandler__, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
