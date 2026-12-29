// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MountainCamera

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MountainCamera

///////////////////////////////////////
// [3] Celeste.MountainCamera..ctor(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

void Celeste_MountainCamera__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Celeste_MountainCamera* this__, Microsoft_Xna_Framework_Vector3 pos, Microsoft_Xna_Framework_Vector3 target)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Quaternion local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_MountainCamera* stack0_0__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;
    Microsoft_Xna_Framework_Quaternion* stack1_1__;
    Microsoft_Xna_Framework_Quaternion stack1_2__;
    Celeste_MountainCamera* stack2_0__;
    Microsoft_Xna_Framework_Vector3 stack2_1__;
    Celeste_MountainCamera* stack3_0__;
    Microsoft_Xna_Framework_Vector3 stack3_1__;
    Microsoft_Xna_Framework_Vector3 stack4_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = pos;
    stack0_0__->Position = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = target;
    stack0_0__->Target = stack1_0__;
    stack0_0__ = this__;
    stack1_1__ = &local0__;
    memset(stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Quaternion));
    stack1_2__ = local0__;
    stack2_0__ = this__;
    stack2_1__ = stack2_0__->Position;
    stack3_0__ = this__;
    stack3_1__ = stack3_0__->Target;
    stack4_0__ = Microsoft_Xna_Framework_Vector3_get_Up();
    stack1_2__ = Monocle_QuaternionExt_LookAt__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_2__, stack2_1__, stack3_1__, stack4_0__);
    stack0_0__->Rotation = stack1_2__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.MountainCamera.LookAt(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

void Celeste_MountainCamera_LookAt__Microsoft_Xna_Framework_Vector3(Celeste_MountainCamera* this__, Microsoft_Xna_Framework_Vector3 pos)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Quaternion local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_MountainCamera* stack0_0__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;
    Microsoft_Xna_Framework_Quaternion* stack1_1__;
    Microsoft_Xna_Framework_Quaternion stack1_2__;
    Celeste_MountainCamera* stack2_0__;
    Microsoft_Xna_Framework_Vector3 stack2_1__;
    Celeste_MountainCamera* stack3_0__;
    Microsoft_Xna_Framework_Vector3 stack3_1__;
    Microsoft_Xna_Framework_Vector3 stack4_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = pos;
    stack0_0__->Target = stack1_0__;
    stack0_0__ = this__;
    stack1_1__ = &local0__;
    memset(stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Quaternion));
    stack1_2__ = local0__;
    stack2_0__ = this__;
    stack2_1__ = stack2_0__->Position;
    stack3_0__ = this__;
    stack3_1__ = stack3_0__->Target;
    stack4_0__ = Microsoft_Xna_Framework_Vector3_get_Up();
    stack1_2__ = Monocle_QuaternionExt_LookAt__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_2__, stack2_1__, stack3_1__, stack4_0__);
    stack0_0__->Rotation = stack1_2__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Celeste.MountainCamera.LookAt(Microsoft.Xna.Framework.Vector3)
static void Celeste_MountainCamera_LookAt__Microsoft_Xna_Framework_Vector3__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Vector3 pos)
{
    il2c_assert(this__ != NULL);

    Celeste_MountainCamera* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Celeste_MountainCamera);
    return Celeste_MountainCamera_LookAt__Microsoft_Xna_Framework_Vector3(pUnboxedValue__, pos);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MountainCamera, "Celeste.MountainCamera", IL2C_TYPE_VALUE, sizeof(Celeste_MountainCamera), System_ValueType, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MountainCamera, Microsoft_Xna_Framework_Vector3, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MountainCamera, Microsoft_Xna_Framework_Vector3, Target)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MountainCamera, Microsoft_Xna_Framework_Quaternion, Rotation)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
