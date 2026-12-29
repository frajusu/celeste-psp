// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Comparison(IDrawable)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Comparison(IDrawable)

///////////////////////////////////////
// [11-2] Delegate invoker: System.Comparison(IDrawable).Invoke(Microsoft.Xna.Framework.IDrawable,Microsoft.Xna.Framework.IDrawable)

int32_t System_Comparison_IDrawable__Invoke__Microsoft_Xna_Framework_IDrawable_Microsoft_Xna_Framework_IDrawable(System_Comparison_IDrawable_* this__, Microsoft_Xna_Framework_IDrawable* x, Microsoft_Xna_Framework_IDrawable* y)
{
    il2c_assert(this__ != NULL);
    il2c_assert(this__->vptr0__ == &System_Delegate_VTABLE__);
    il2c_assert(this__->count__ >= 1);

    int32_t result;

    uintptr_t index = 0;
    do
    {
        IL2C_METHOD_TABLE* pMethodtbl = &this__->methodtbl__[index];
        if (pMethodtbl->target != NULL)
            result = ((int32_t (*)(System_Object*, Microsoft_Xna_Framework_IDrawable*, Microsoft_Xna_Framework_IDrawable*))(pMethodtbl->methodPtr))(pMethodtbl->target, x, y);
        else
            result = ((int32_t (*)(Microsoft_Xna_Framework_IDrawable*, Microsoft_Xna_Framework_IDrawable*))(pMethodtbl->methodPtr))(x, y);
        index++;
    }
    while (il2c_likely__(index < this__->count__));

    il2c_return_with_value(result);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.MulticastDelegate)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Comparison_IDrawable_, "System.Comparison(IDrawable)", IL2C_TYPE_VARIABLE | IL2C_TYPE_WITH_MARK_HANDLER, sizeof(System_Comparison_IDrawable_), System_MulticastDelegate, System_Delegate_MarkHandler__, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
