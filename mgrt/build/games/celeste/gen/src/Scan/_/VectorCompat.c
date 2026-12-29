// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: .VectorCompat

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: .VectorCompat

///////////////////////////////////////
// [3] .VectorCompat.FloorVec(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 v)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = v;
    stack0_0__ = Monocle_Calc_Floor__Microsoft_Xna_Framework_Vector2(stack0_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] .VectorCompat.RoundVec(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 _VectorCompat_RoundVec__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 v)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = v;
    stack0_0__ = Monocle_Calc_Round__Microsoft_Xna_Framework_Vector2(stack0_0__);
    il2c_return_with_value(stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(_VectorCompat, ".VectorCompat", IL2C_TYPE_REFERENCE, sizeof(_VectorCompat), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
