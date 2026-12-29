// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.QuaternionExt

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.QuaternionExt

///////////////////////////////////////
// [3] Monocle.QuaternionExt.Conjugated(Microsoft.Xna.Framework.Quaternion)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Quaternion Monocle_QuaternionExt_Conjugated__Microsoft_Xna_Framework_Quaternion(Microsoft_Xna_Framework_Quaternion q)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Quaternion result;
    memset(&result, 0x00, sizeof result);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Quaternion stack0_0__;
    Microsoft_Xna_Framework_Quaternion* stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = q;
    result = stack0_0__;
    stack0_1__ = &result;
    Microsoft_Xna_Framework_Quaternion_Conjugate(stack0_1__);
    stack0_0__ = result;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.QuaternionExt.LookAt(Microsoft.Xna.Framework.Quaternion,Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Quaternion Monocle_QuaternionExt_LookAt__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Quaternion q, Microsoft_Xna_Framework_Vector3 from, Microsoft_Xna_Framework_Vector3 to, Microsoft_Xna_Framework_Vector3 up)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_0__;
    Microsoft_Xna_Framework_Matrix stack0_1__;
    Microsoft_Xna_Framework_Quaternion stack0_2__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;
    Microsoft_Xna_Framework_Vector3 stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = from;
    stack1_0__ = to;
    stack2_0__ = up;
    stack0_1__ = Microsoft_Xna_Framework_Matrix_CreateLookAt__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_0__, stack1_0__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Quaternion_CreateFromRotationMatrix__Microsoft_Xna_Framework_Matrix(stack0_1__);
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.QuaternionExt.LookAt(Microsoft.Xna.Framework.Quaternion,Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Quaternion Monocle_QuaternionExt_LookAt__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Quaternion q, Microsoft_Xna_Framework_Vector3 direction, Microsoft_Xna_Framework_Vector3 up)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_0__;
    Microsoft_Xna_Framework_Matrix stack0_1__;
    Microsoft_Xna_Framework_Quaternion stack0_2__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;
    Microsoft_Xna_Framework_Vector3 stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Vector3_get_Zero();
    stack1_0__ = direction;
    stack2_0__ = up;
    stack0_1__ = Microsoft_Xna_Framework_Matrix_CreateLookAt__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_0__, stack1_0__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Quaternion_CreateFromRotationMatrix__Microsoft_Xna_Framework_Matrix(stack0_1__);
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.QuaternionExt.Forward(Microsoft.Xna.Framework.Quaternion)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Monocle_QuaternionExt_Forward__Microsoft_Xna_Framework_Quaternion(Microsoft_Xna_Framework_Quaternion q)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_0__;
    Microsoft_Xna_Framework_Quaternion stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Vector3_get_Forward();
    stack1_0__ = q;
    stack1_0__ = Monocle_QuaternionExt_Conjugated__Microsoft_Xna_Framework_Quaternion(stack1_0__);
    stack0_0__ = Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Quaternion(stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.QuaternionExt.Left(Microsoft.Xna.Framework.Quaternion)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Monocle_QuaternionExt_Left__Microsoft_Xna_Framework_Quaternion(Microsoft_Xna_Framework_Quaternion q)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_0__;
    Microsoft_Xna_Framework_Quaternion stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Vector3_get_Left();
    stack1_0__ = q;
    stack1_0__ = Monocle_QuaternionExt_Conjugated__Microsoft_Xna_Framework_Quaternion(stack1_0__);
    stack0_0__ = Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Quaternion(stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.QuaternionExt.Up(Microsoft.Xna.Framework.Quaternion)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Monocle_QuaternionExt_Up__Microsoft_Xna_Framework_Quaternion(Microsoft_Xna_Framework_Quaternion q)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_0__;
    Microsoft_Xna_Framework_Quaternion stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Vector3_get_Up();
    stack1_0__ = q;
    stack1_0__ = Monocle_QuaternionExt_Conjugated__Microsoft_Xna_Framework_Quaternion(stack1_0__);
    stack0_0__ = Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Quaternion(stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_QuaternionExt, "Monocle.QuaternionExt", IL2C_TYPE_REFERENCE, sizeof(Monocle_QuaternionExt), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
