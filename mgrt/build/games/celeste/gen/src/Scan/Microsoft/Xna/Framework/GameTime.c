// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.GameTime

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.GameTime

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameTime.get_ElapsedGameTime()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameTime_get_ElapsedGameTime_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GameTime* stack0_0__;
} Microsoft_Xna_Framework_GameTime_get_ElapsedGameTime_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_TimeSpan Microsoft_Xna_Framework_GameTime_get_ElapsedGameTime(Microsoft_Xna_Framework_GameTime* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameTime_get_ElapsedGameTime_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_ElapsedGameTime_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameTime..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameTime__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GameTime* stack0_0__;
} Microsoft_Xna_Framework_GameTime__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameTime__ctor(Microsoft_Xna_Framework_GameTime* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameTime__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameTime.set_ElapsedGameTime(System.TimeSpan)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameTime_set_ElapsedGameTime__System_TimeSpan_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GameTime* stack0_0__;
} Microsoft_Xna_Framework_GameTime_set_ElapsedGameTime__System_TimeSpan_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameTime_set_ElapsedGameTime__System_TimeSpan(Microsoft_Xna_Framework_GameTime* this__, System_TimeSpan value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameTime_set_ElapsedGameTime__System_TimeSpan_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_ElapsedGameTime_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameTime.get_TotalGameTime()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameTime_get_TotalGameTime_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GameTime* stack0_0__;
} Microsoft_Xna_Framework_GameTime_get_TotalGameTime_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_TimeSpan Microsoft_Xna_Framework_GameTime_get_TotalGameTime(Microsoft_Xna_Framework_GameTime* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameTime_get_TotalGameTime_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_TotalGameTime_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameTime.set_TotalGameTime(System.TimeSpan)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameTime_set_TotalGameTime__System_TimeSpan_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GameTime* stack0_0__;
} Microsoft_Xna_Framework_GameTime_set_TotalGameTime__System_TimeSpan_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameTime_set_TotalGameTime__System_TimeSpan(Microsoft_Xna_Framework_GameTime* this__, System_TimeSpan value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameTime_set_TotalGameTime__System_TimeSpan_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_TotalGameTime_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameTime.get_IsRunningSlowly()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameTime_get_IsRunningSlowly_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GameTime* stack0_0__;
} Microsoft_Xna_Framework_GameTime_get_IsRunningSlowly_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_GameTime_get_IsRunningSlowly(Microsoft_Xna_Framework_GameTime* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameTime_get_IsRunningSlowly_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_IsRunningSlowly_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameTime.set_IsRunningSlowly(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameTime_set_IsRunningSlowly__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GameTime* stack0_0__;
} Microsoft_Xna_Framework_GameTime_set_IsRunningSlowly__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameTime_set_IsRunningSlowly__System_Boolean(Microsoft_Xna_Framework_GameTime* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameTime_set_IsRunningSlowly__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_IsRunningSlowly_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_GameTime, "Microsoft.Xna.Framework.GameTime", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_GameTime), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_GameTime, System_TimeSpan, _TotalGameTime_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_GameTime, System_TimeSpan, _ElapsedGameTime_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
