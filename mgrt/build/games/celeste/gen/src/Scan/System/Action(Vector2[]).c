// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Action(Vector2[])

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Action(Vector2[])

///////////////////////////////////////
// [11-2] Delegate invoker: System.Action(Vector2[]).Invoke(System.Array<Microsoft.Xna.Framework.Vector2>)

void System_Action_Vector2____Invoke__System_Array__Microsoft_Xna_Framework_Vector2(System_Action_Vector2___* this__, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* obj)
{
    il2c_assert(this__ != NULL);
    il2c_assert(this__->vptr0__ == &System_Delegate_VTABLE__);
    il2c_assert(this__->count__ >= 1);

    uintptr_t index = 0;
    do
    {
        IL2C_METHOD_TABLE* pMethodtbl = &this__->methodtbl__[index];
        if (pMethodtbl->target != NULL)
            ((void (*)(System_Object*, il2c_arraytype(Microsoft_Xna_Framework_Vector2)*))(pMethodtbl->methodPtr))(pMethodtbl->target, obj);
        else
            ((void (*)(il2c_arraytype(Microsoft_Xna_Framework_Vector2)*))(pMethodtbl->methodPtr))(obj);
        index++;
    }
    while (il2c_likely__(index < this__->count__));

    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.MulticastDelegate)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Action_Vector2___, "System.Action(Vector2[])", IL2C_TYPE_VARIABLE | IL2C_TYPE_WITH_MARK_HANDLER, sizeof(System_Action_Vector2___), System_MulticastDelegate, System_Delegate_MarkHandler__, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
