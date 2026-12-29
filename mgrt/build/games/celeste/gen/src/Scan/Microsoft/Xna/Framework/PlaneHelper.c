// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.PlaneHelper

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.PlaneHelper

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.PlaneHelper.ClassifyPoint(Microsoft.Xna.Framework.Vector3&,Microsoft.Xna.Framework.Plane&)

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_PlaneHelper_ClassifyPoint__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Plane_REF(Microsoft_Xna_Framework_Vector3* point, Microsoft_Xna_Framework_Plane* plane)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Plane* stack1_0__;
    Microsoft_Xna_Framework_Vector3* stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Plane* stack2_0__;
    Microsoft_Xna_Framework_Vector3* stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = point;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = plane;
    stack1_1__ = &stack1_0__->Normal;
    stack1_2__ = stack1_1__->X;
    stack0_1__ = stack0_1__ * stack1_2__;
    stack1_1__ = point;
    stack1_2__ = stack1_1__->Y;
    stack2_0__ = plane;
    stack2_1__ = &stack2_0__->Normal;
    stack2_2__ = stack2_1__->Y;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack0_1__ = stack0_1__ + stack1_2__;
    stack1_1__ = point;
    stack1_2__ = stack1_1__->Z;
    stack2_0__ = plane;
    stack2_1__ = &stack2_0__->Normal;
    stack2_2__ = stack2_1__->Z;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack0_1__ = stack0_1__ + stack1_2__;
    stack1_0__ = plane;
    stack1_2__ = stack1_0__->D;
    stack0_1__ = stack0_1__ + stack1_2__;
    il2c_return_with_value(stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_PlaneHelper, "Microsoft.Xna.Framework.PlaneHelper", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_PlaneHelper), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
