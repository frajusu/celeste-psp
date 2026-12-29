// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.EventHandler(GameComponentCollectionEventArgs)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.EventHandler(GameComponentCollectionEventArgs)

///////////////////////////////////////
// [11-2] Delegate invoker: System.EventHandler(GameComponentCollectionEventArgs).Invoke(System.Object,Microsoft.Xna.Framework.GameComponentCollectionEventArgs)

void System_EventHandler_GameComponentCollectionEventArgs__Invoke__System_Object_Microsoft_Xna_Framework_GameComponentCollectionEventArgs(System_EventHandler_GameComponentCollectionEventArgs_* this__, System_Object* sender, Microsoft_Xna_Framework_GameComponentCollectionEventArgs* e)
{
    il2c_assert(this__ != NULL);
    il2c_assert(this__->vptr0__ == &System_Delegate_VTABLE__);
    il2c_assert(this__->count__ >= 1);

    uintptr_t index = 0;
    do
    {
        IL2C_METHOD_TABLE* pMethodtbl = &this__->methodtbl__[index];
        if (pMethodtbl->target != NULL)
            ((void (*)(System_Object*, System_Object*, Microsoft_Xna_Framework_GameComponentCollectionEventArgs*))(pMethodtbl->methodPtr))(pMethodtbl->target, sender, e);
        else
            ((void (*)(System_Object*, Microsoft_Xna_Framework_GameComponentCollectionEventArgs*))(pMethodtbl->methodPtr))(sender, e);
        index++;
    }
    while (il2c_likely__(index < this__->count__));

    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.MulticastDelegate)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_EventHandler_GameComponentCollectionEventArgs_, "System.EventHandler(GameComponentCollectionEventArgs)", IL2C_TYPE_VARIABLE | IL2C_TYPE_WITH_MARK_HANDLER, sizeof(System_EventHandler_GameComponentCollectionEventArgs_), System_MulticastDelegate, System_Delegate_MarkHandler__, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
