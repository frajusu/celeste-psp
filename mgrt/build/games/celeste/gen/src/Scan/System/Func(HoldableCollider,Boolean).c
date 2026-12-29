// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Func(HoldableCollider,Boolean)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Func(HoldableCollider,Boolean)

///////////////////////////////////////
// [11-2] Delegate invoker: System.Func(HoldableCollider,Boolean).Invoke(Celeste.HoldableCollider)

bool System_Func_HoldableCollider_Boolean__Invoke__Celeste_HoldableCollider(System_Func_HoldableCollider_Boolean_* this__, Celeste_HoldableCollider* arg)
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
            result = ((bool (*)(System_Object*, Celeste_HoldableCollider*))(pMethodtbl->methodPtr))(pMethodtbl->target, arg);
        else
            result = ((bool (*)(Celeste_HoldableCollider*))(pMethodtbl->methodPtr))(arg);
        index++;
    }
    while (il2c_likely__(index < this__->count__));

    il2c_return_with_value(result);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.MulticastDelegate)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Func_HoldableCollider_Boolean_, "System.Func(HoldableCollider,Boolean)", IL2C_TYPE_VARIABLE | IL2C_TYPE_WITH_MARK_HANDLER, sizeof(System_Func_HoldableCollider_Boolean_), System_MulticastDelegate, System_Delegate_MarkHandler__, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
