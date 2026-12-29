// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Action(MTexture,Vector2,Point)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Action(MTexture,Vector2,Point)

///////////////////////////////////////
// [11-2] Delegate invoker: System.Action(MTexture,Vector2,Point).Invoke(Monocle.MTexture,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Point)

void System_Action_MTexture_Vector2_Point__Invoke__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Point(System_Action_MTexture_Vector2_Point_* this__, Monocle_MTexture* arg1, Microsoft_Xna_Framework_Vector2 arg2, Microsoft_Xna_Framework_Point arg3)
{
    il2c_assert(this__ != NULL);
    il2c_assert(this__->vptr0__ == &System_Delegate_VTABLE__);
    il2c_assert(this__->count__ >= 1);

    uintptr_t index = 0;
    do
    {
        IL2C_METHOD_TABLE* pMethodtbl = &this__->methodtbl__[index];
        if (pMethodtbl->target != NULL)
            ((void (*)(System_Object*, Monocle_MTexture*, Microsoft_Xna_Framework_Vector2, Microsoft_Xna_Framework_Point))(pMethodtbl->methodPtr))(pMethodtbl->target, arg1, arg2, arg3);
        else
            ((void (*)(Monocle_MTexture*, Microsoft_Xna_Framework_Vector2, Microsoft_Xna_Framework_Point))(pMethodtbl->methodPtr))(arg1, arg2, arg3);
        index++;
    }
    while (il2c_likely__(index < this__->count__));

    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.MulticastDelegate)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Action_MTexture_Vector2_Point_, "System.Action(MTexture,Vector2,Point)", IL2C_TYPE_VARIABLE | IL2C_TYPE_WITH_MARK_HANDLER, sizeof(System_Action_MTexture_Vector2_Point_), System_MulticastDelegate, System_Delegate_MarkHandler__, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
