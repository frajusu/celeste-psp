// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DashCollision

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DashCollision

///////////////////////////////////////
// [11-2] Delegate invoker: Celeste.DashCollision.Invoke(Celeste.Player,Microsoft.Xna.Framework.Vector2)

Celeste_DashCollisionResults Celeste_DashCollision_Invoke__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_DashCollision* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction)
{
    il2c_assert(this__ != NULL);
    il2c_assert(this__->vptr0__ == &System_Delegate_VTABLE__);
    il2c_assert(this__->count__ >= 1);

    Celeste_DashCollisionResults result;

    uintptr_t index = 0;
    do
    {
        IL2C_METHOD_TABLE* pMethodtbl = &this__->methodtbl__[index];
        if (pMethodtbl->target != NULL)
            result = ((Celeste_DashCollisionResults (*)(System_Object*, Celeste_Player*, Microsoft_Xna_Framework_Vector2))(pMethodtbl->methodPtr))(pMethodtbl->target, player, direction);
        else
            result = ((Celeste_DashCollisionResults (*)(Celeste_Player*, Microsoft_Xna_Framework_Vector2))(pMethodtbl->methodPtr))(player, direction);
        index++;
    }
    while (il2c_likely__(index < this__->count__));

    il2c_return_with_value(result);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.MulticastDelegate)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DashCollision, "Celeste.DashCollision", IL2C_TYPE_VARIABLE | IL2C_TYPE_WITH_MARK_HANDLER, sizeof(Celeste_DashCollision), System_MulticastDelegate, System_Delegate_MarkHandler__, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
