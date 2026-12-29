// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Func(Byte[],Object)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Func(Byte[],Object)

///////////////////////////////////////
// [11-2] Delegate invoker: System.Func(Byte[],Object).Invoke(System.Array<System.Byte>)

System_Object* System_Func_Byte___Object__Invoke__System_Array__System_Byte(System_Func_Byte___Object_* this__, il2c_arraytype(System_Byte)* arg)
{
    il2c_assert(this__ != NULL);
    il2c_assert(this__->vptr0__ == &System_Delegate_VTABLE__);
    il2c_assert(this__->count__ >= 1);

    volatile struct System_Func_Byte___Object__Invoke__System_Array__System_Byte_EXECUTION_FRAME_DECL
    {
        IL2C_EXECUTION_FRAME* pNext__;
        uint16_t objRefCount__;
        uint16_t valueCount__;
        System_Object* result;
    } frame__ = { NULL, 1, 0 };
    il2c_link_execution_frame(&frame__);

    uintptr_t index = 0;
    do
    {
        IL2C_METHOD_TABLE* pMethodtbl = &this__->methodtbl__[index];
        if (pMethodtbl->target != NULL)
            frame__.result = ((System_Object* (*)(System_Object*, il2c_arraytype(System_Byte)*))(pMethodtbl->methodPtr))(pMethodtbl->target, arg);
        else
            frame__.result = ((System_Object* (*)(il2c_arraytype(System_Byte)*))(pMethodtbl->methodPtr))(arg);
        index++;
    }
    while (il2c_likely__(index < this__->count__));

    il2c_return_unlink_with_objref(&frame__, frame__.result);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.MulticastDelegate)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Func_Byte___Object_, "System.Func(Byte[],Object)", IL2C_TYPE_VARIABLE | IL2C_TYPE_WITH_MARK_HANDLER, sizeof(System_Func_Byte___Object_), System_MulticastDelegate, System_Delegate_MarkHandler__, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
