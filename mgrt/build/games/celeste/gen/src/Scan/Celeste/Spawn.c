// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Spawn

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Spawn

///////////////////////////////////////
// [11-2] Delegate invoker: Celeste.Spawn.Invoke(Celeste.Level,Celeste.EntityData,Microsoft.Xna.Framework.Vector2,Celeste.EntityID)

void Celeste_Spawn_Invoke__Celeste_Level_Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_Spawn* this__, Celeste_Level* level, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID gid)
{
    il2c_assert(this__ != NULL);
    il2c_assert(this__->vptr0__ == &System_Delegate_VTABLE__);
    il2c_assert(this__->count__ >= 1);

    uintptr_t index = 0;
    do
    {
        IL2C_METHOD_TABLE* pMethodtbl = &this__->methodtbl__[index];
        if (pMethodtbl->target != NULL)
            ((void (*)(System_Object*, Celeste_Level*, Celeste_EntityData*, Microsoft_Xna_Framework_Vector2, Celeste_EntityID))(pMethodtbl->methodPtr))(pMethodtbl->target, level, data, offset, gid);
        else
            ((void (*)(Celeste_Level*, Celeste_EntityData*, Microsoft_Xna_Framework_Vector2, Celeste_EntityID))(pMethodtbl->methodPtr))(level, data, offset, gid);
        index++;
    }
    while (il2c_likely__(index < this__->count__));

    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.MulticastDelegate)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Spawn, "Celeste.Spawn", IL2C_TYPE_VARIABLE | IL2C_TYPE_WITH_MARK_HANDLER, sizeof(Celeste_Spawn), System_MulticastDelegate, System_Delegate_MarkHandler__, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
