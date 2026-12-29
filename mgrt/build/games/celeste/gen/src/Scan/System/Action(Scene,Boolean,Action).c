// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Action(Scene,Boolean,Action)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Action(Scene,Boolean,Action)

///////////////////////////////////////
// [11-2] Delegate invoker: System.Action(Scene,Boolean,Action).Invoke(Monocle.Scene,System.Boolean,System.Action)

void System_Action_Scene_Boolean_Action__Invoke__Monocle_Scene_System_Boolean_System_Action(System_Action_Scene_Boolean_Action_* this__, Monocle_Scene* arg1, bool arg2, System_Action* arg3)
{
    il2c_assert(this__ != NULL);
    il2c_assert(this__->vptr0__ == &System_Delegate_VTABLE__);
    il2c_assert(this__->count__ >= 1);

    uintptr_t index = 0;
    do
    {
        IL2C_METHOD_TABLE* pMethodtbl = &this__->methodtbl__[index];
        if (pMethodtbl->target != NULL)
            ((void (*)(System_Object*, Monocle_Scene*, bool, System_Action*))(pMethodtbl->methodPtr))(pMethodtbl->target, arg1, arg2, arg3);
        else
            ((void (*)(Monocle_Scene*, bool, System_Action*))(pMethodtbl->methodPtr))(arg1, arg2, arg3);
        index++;
    }
    while (il2c_likely__(index < this__->count__));

    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.MulticastDelegate)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Action_Scene_Boolean_Action_, "System.Action(Scene,Boolean,Action)", IL2C_TYPE_VARIABLE | IL2C_TYPE_WITH_MARK_HANDLER, sizeof(System_Action_Scene_Boolean_Action_), System_MulticastDelegate, System_Delegate_MarkHandler__, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
