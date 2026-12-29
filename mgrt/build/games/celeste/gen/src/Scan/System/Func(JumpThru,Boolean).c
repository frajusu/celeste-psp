// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Func(JumpThru,Boolean)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Func(JumpThru,Boolean)

///////////////////////////////////////
// [11-2] Delegate invoker: System.Func(JumpThru,Boolean).Invoke(Celeste.JumpThru)

bool System_Func_JumpThru_Boolean__Invoke__Celeste_JumpThru(System_Func_JumpThru_Boolean_* this__, Celeste_JumpThru* arg)
{
    il2c_assert(this__ != NULL);
    il2c_assert(this__->vptr0__ == &System_Delegate_VTABLE__);
    il2c_assert(this__->count__ >= 1);

    bool result;

    uintptr_t index = 0;
    do
    {
        IL2C_METHOD_TABLE* pMethodtbl = &this__->methodtbl__[index];
        if (pMethodtbl->target != NULL)
            result = ((bool (*)(System_Object*, Celeste_JumpThru*))(pMethodtbl->methodPtr))(pMethodtbl->target, arg);
        else
            result = ((bool (*)(Celeste_JumpThru*))(pMethodtbl->methodPtr))(arg);
        index++;
    }
    while (il2c_likely__(index < this__->count__));

    il2c_return_with_value(result);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.MulticastDelegate)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Func_JumpThru_Boolean_, "System.Func(JumpThru,Boolean)", IL2C_TYPE_VARIABLE | IL2C_TYPE_WITH_MARK_HANDLER, sizeof(System_Func_JumpThru_Boolean_), System_MulticastDelegate, System_Delegate_MarkHandler__, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
