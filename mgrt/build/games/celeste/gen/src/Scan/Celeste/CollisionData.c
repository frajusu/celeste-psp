// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CollisionData

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CollisionData_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CollisionData_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- value type
    Celeste_CollisionData Empty;
} Celeste_CollisionData_STATIC_FIELDS__ = { NULL, 0, 1 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CollisionData__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CollisionData_TYPE_INITIALIZER_INFORMATION__, &Celeste_CollisionData_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_CollisionData* Celeste_CollisionData_Empty_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CollisionData_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CollisionData__TryIntialize__();
    }
    return &Celeste_CollisionData_STATIC_FIELDS__.Empty;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CollisionData

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CollisionData, "Celeste.CollisionData", IL2C_TYPE_VALUE, sizeof(Celeste_CollisionData), System_ValueType, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CollisionData, Microsoft_Xna_Framework_Vector2, Direction)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CollisionData, Microsoft_Xna_Framework_Vector2, Moved)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CollisionData, Microsoft_Xna_Framework_Vector2, TargetPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CollisionData, Hit)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CollisionData, Pusher)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
