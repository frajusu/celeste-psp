// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Runtime.CompilerServices.RuntimeIntrinsics

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Runtime.CompilerServices.RuntimeIntrinsics

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(LevelTemplate)(Celeste.Editor.LevelTemplate,Celeste.Editor.LevelTemplate)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LevelTemplate___Celeste_Editor_LevelTemplate_Celeste_Editor_LevelTemplate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Editor_LevelTemplate* stack0_0__;
    Celeste_Editor_LevelTemplate* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LevelTemplate___Celeste_Editor_LevelTemplate_Celeste_Editor_LevelTemplate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LevelTemplate___Celeste_Editor_LevelTemplate_Celeste_Editor_LevelTemplate(Celeste_Editor_LevelTemplate* x, Celeste_Editor_LevelTemplate* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Editor_LevelTemplate** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LevelTemplate___Celeste_Editor_LevelTemplate_Celeste_Editor_LevelTemplate_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(LevelTemplate)(Celeste.Editor.LevelTemplate)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LevelTemplate___Celeste_Editor_LevelTemplate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LevelTemplate___Celeste_Editor_LevelTemplate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LevelTemplate___Celeste_Editor_LevelTemplate(Celeste_Editor_LevelTemplate* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Editor_LevelTemplate** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LevelTemplate___Celeste_Editor_LevelTemplate_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Vector2[])(System.Array<Microsoft.Xna.Framework.Vector2>,System.Array<Microsoft.Xna.Framework.Vector2>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Vector2_____System_Array__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Vector2_____System_Array__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Vector2_____System_Array__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2(il2c_arraytype(Microsoft_Xna_Framework_Vector2)* x, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Vector2_____System_Array__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)il2c_adjusted_reference(frame__.stack0_0__), frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Vector2[])(System.Array<Microsoft.Xna.Framework.Vector2>)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Vector2_____System_Array__Microsoft_Xna_Framework_Vector2(il2c_arraytype(Microsoft_Xna_Framework_Vector2)* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    il2c_arraytype(Microsoft_Xna_Framework_Vector2)** stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &obj;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_GetHashCode((Microsoft_Xna_Framework_Vector2*)stack0_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(LevelData)(Celeste.LevelData,Celeste.LevelData)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LevelData___Celeste_LevelData_Celeste_LevelData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_LevelData* stack0_0__;
    Celeste_LevelData* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LevelData___Celeste_LevelData_Celeste_LevelData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LevelData___Celeste_LevelData_Celeste_LevelData(Celeste_LevelData* x, Celeste_LevelData* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_LevelData** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LevelData___Celeste_LevelData_Celeste_LevelData_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(LevelData)(Celeste.LevelData)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LevelData___Celeste_LevelData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelData* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LevelData___Celeste_LevelData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LevelData___Celeste_LevelData(Celeste_LevelData* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_LevelData** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LevelData___Celeste_LevelData_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Rectangle)(Microsoft.Xna.Framework.Rectangle,Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Rectangle___Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Rectangle(Microsoft_Xna_Framework_Rectangle x, Microsoft_Xna_Framework_Rectangle y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    bool stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &x;
    stack1_0__ = y;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_Equals__Microsoft_Xna_Framework_Rectangle(stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Rectangle)(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Rectangle___Microsoft_Xna_Framework_Rectangle(Microsoft_Xna_Framework_Rectangle obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &obj;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_GetHashCode(stack0_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(AreaData)(Celeste.AreaData,Celeste.AreaData)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AreaData___Celeste_AreaData_Celeste_AreaData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_AreaData* stack0_0__;
    Celeste_AreaData* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AreaData___Celeste_AreaData_Celeste_AreaData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AreaData___Celeste_AreaData_Celeste_AreaData(Celeste_AreaData* x, Celeste_AreaData* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_AreaData** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AreaData___Celeste_AreaData_Celeste_AreaData_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(AreaData)(Celeste.AreaData)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AreaData___Celeste_AreaData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaData* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AreaData___Celeste_AreaData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AreaData___Celeste_AreaData(Celeste_AreaData* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaData** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AreaData___Celeste_AreaData_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(EffectParameter)(Microsoft.Xna.Framework.Graphics.EffectParameter,Microsoft.Xna.Framework.Graphics.EffectParameter)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_EffectParameter___Microsoft_Xna_Framework_Graphics_EffectParameter_Microsoft_Xna_Framework_Graphics_EffectParameter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_0__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_EffectParameter___Microsoft_Xna_Framework_Graphics_EffectParameter_Microsoft_Xna_Framework_Graphics_EffectParameter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_EffectParameter___Microsoft_Xna_Framework_Graphics_EffectParameter_Microsoft_Xna_Framework_Graphics_EffectParameter(Microsoft_Xna_Framework_Graphics_EffectParameter* x, Microsoft_Xna_Framework_Graphics_EffectParameter* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Graphics_EffectParameter** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_EffectParameter___Microsoft_Xna_Framework_Graphics_EffectParameter_Microsoft_Xna_Framework_Graphics_EffectParameter_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(EffectParameter)(Microsoft.Xna.Framework.Graphics.EffectParameter)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_EffectParameter___Microsoft_Xna_Framework_Graphics_EffectParameter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_EffectParameter___Microsoft_Xna_Framework_Graphics_EffectParameter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_EffectParameter___Microsoft_Xna_Framework_Graphics_EffectParameter(Microsoft_Xna_Framework_Graphics_EffectParameter* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_EffectParameter** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_EffectParameter___Microsoft_Xna_Framework_Graphics_EffectParameter_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Vector2)(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Vector2___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 x, Microsoft_Xna_Framework_Vector2 y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &x;
    stack1_0__ = y;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_Equals__Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Vector2)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Vector2___Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &obj;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_GetHashCode(stack0_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(String)(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_String___System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_String* stack0_0__;
    System_String* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_String___System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_String___System_String_System_String(System_String* x, System_String* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_String** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_String___System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(String)(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_String___System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_String___System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_String___System_String(System_String* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_String** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_String___System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(EntityData)(Celeste.EntityData,Celeste.EntityData)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_EntityData___Celeste_EntityData_Celeste_EntityData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_EntityData* stack0_0__;
    Celeste_EntityData* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_EntityData___Celeste_EntityData_Celeste_EntityData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_EntityData___Celeste_EntityData_Celeste_EntityData(Celeste_EntityData* x, Celeste_EntityData* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_EntityData** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_EntityData___Celeste_EntityData_Celeste_EntityData_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(EntityData)(Celeste.EntityData)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_EntityData___Celeste_EntityData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EntityData* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_EntityData___Celeste_EntityData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_EntityData___Celeste_EntityData(Celeste_EntityData* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_EntityData** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_EntityData___Celeste_EntityData_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Int32)(System.Int32,System.Int32)

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Int32___System_Int32_System_Int32(int32_t x, int32_t y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = y;
    stack0_0__ = (int32_t)stack0_0__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Int32)(System.Int32)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Int32___System_Int32(int32_t obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    stack0_0__ = (int32_t)stack0_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Object)(System.Object,System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Object___System_Object_System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Object* stack0_0__;
    System_Object* stack1_1__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Object___System_Object_System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Object___System_Object_System_Object(System_Object* x, System_Object* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Object** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Object___System_Object_System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_1__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Object)(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Object___System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Object___System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Object___System_Object(System_Object* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Object** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Object___System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(IDrawable)(Microsoft.Xna.Framework.IDrawable,Microsoft.Xna.Framework.IDrawable)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_IDrawable___Microsoft_Xna_Framework_IDrawable_Microsoft_Xna_Framework_IDrawable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Microsoft_Xna_Framework_IDrawable* stack0_0__;
    Microsoft_Xna_Framework_IDrawable* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_IDrawable___Microsoft_Xna_Framework_IDrawable_Microsoft_Xna_Framework_IDrawable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_IDrawable___Microsoft_Xna_Framework_IDrawable_Microsoft_Xna_Framework_IDrawable(Microsoft_Xna_Framework_IDrawable* x, Microsoft_Xna_Framework_IDrawable* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_IDrawable** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_IDrawable___Microsoft_Xna_Framework_IDrawable_Microsoft_Xna_Framework_IDrawable_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = il2c_adjusted_reference(frame__.stack1_1__);
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = ((System_Object*)il2c_adjusted_reference(frame__.stack0_0__))->vptr0__->Equals__System_Object(il2c_adjusted_reference(il2c_adjusted_reference(frame__.stack0_0__)), frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(IDrawable)(Microsoft.Xna.Framework.IDrawable)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_IDrawable___Microsoft_Xna_Framework_IDrawable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IDrawable* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_IDrawable___Microsoft_Xna_Framework_IDrawable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_IDrawable___Microsoft_Xna_Framework_IDrawable(Microsoft_Xna_Framework_IDrawable* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_IDrawable** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_IDrawable___Microsoft_Xna_Framework_IDrawable_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = ((System_Object*)il2c_adjusted_reference(frame__.stack0_0__))->vptr0__->GetHashCode(il2c_adjusted_reference(il2c_adjusted_reference(frame__.stack0_0__)));
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Game+AddJournalEntry(IDrawable))(Microsoft.Xna.Framework.Game+AddJournalEntry(IDrawable),Microsoft.Xna.Framework.Game+AddJournalEntry(IDrawable))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Game_AddJournalEntry_IDrawable____Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable__Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_)* stack0_1__;
    il2c_boxedtype(Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_)* stack0_2__;
    il2c_boxedtype(Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_)* stack0_4__;
    il2c_boxedtype(Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_)* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_* stack1_1___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Game_AddJournalEntry_IDrawable____Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable__Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Game_AddJournalEntry_IDrawable____Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable__Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_(Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_ x, Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_ y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_ stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_* stack0_5__;
    bool stack0_6__;
    untyped_ptr stack1_0__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_ stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Game_AddJournalEntry_IDrawable____Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable__Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable__EXECUTION_FRAME__ frame__ =
        { NULL, 4, 2, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_), NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_);
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_);
    if (frame__.stack0_4__ != NULL) goto IL_001c;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    stack0_5__ = &x;
    stack1_1__ = y;
    frame__.stack1_2__ = il2c_box(&stack1_1__, Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_);
    stack0_6__ = Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable__Equals__System_Object(stack0_5__, (System_Object*)frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Game+AddJournalEntry(IDrawable))(Microsoft.Xna.Framework.Game+AddJournalEntry(IDrawable))

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Game_AddJournalEntry_IDrawable____Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_(Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_ obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_* stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &obj;
    stack0_1__ = Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable__GetHashCode(stack0_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(IUpdateable)(Microsoft.Xna.Framework.IUpdateable,Microsoft.Xna.Framework.IUpdateable)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_IUpdateable___Microsoft_Xna_Framework_IUpdateable_Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Microsoft_Xna_Framework_IUpdateable* stack0_0__;
    Microsoft_Xna_Framework_IUpdateable* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_IUpdateable___Microsoft_Xna_Framework_IUpdateable_Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_IUpdateable___Microsoft_Xna_Framework_IUpdateable_Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_IUpdateable* x, Microsoft_Xna_Framework_IUpdateable* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_IUpdateable** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_IUpdateable___Microsoft_Xna_Framework_IUpdateable_Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = il2c_adjusted_reference(frame__.stack1_1__);
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = ((System_Object*)il2c_adjusted_reference(frame__.stack0_0__))->vptr0__->Equals__System_Object(il2c_adjusted_reference(il2c_adjusted_reference(frame__.stack0_0__)), frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(IUpdateable)(Microsoft.Xna.Framework.IUpdateable)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_IUpdateable___Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IUpdateable* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_IUpdateable___Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_IUpdateable___Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_IUpdateable* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_IUpdateable** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_IUpdateable___Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = ((System_Object*)il2c_adjusted_reference(frame__.stack0_0__))->vptr0__->GetHashCode(il2c_adjusted_reference(il2c_adjusted_reference(frame__.stack0_0__)));
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Game+AddJournalEntry(IUpdateable))(Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable),Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Game_AddJournalEntry_IUpdateable____Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack0_1__;
    il2c_boxedtype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack0_2__;
    il2c_boxedtype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack0_4__;
    il2c_boxedtype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack1_1___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Game_AddJournalEntry_IUpdateable____Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Game_AddJournalEntry_IUpdateable____Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ x, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_5__;
    bool stack0_6__;
    untyped_ptr stack1_0__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Game_AddJournalEntry_IUpdateable____Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__EXECUTION_FRAME__ frame__ =
        { NULL, 4, 2, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_);
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_);
    if (frame__.stack0_4__ != NULL) goto IL_001c;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    stack0_5__ = &x;
    stack1_1__ = y;
    frame__.stack1_2__ = il2c_box(&stack1_1__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_);
    stack0_6__ = Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Equals__System_Object(stack0_5__, (System_Object*)frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Game+AddJournalEntry(IUpdateable))(Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable))

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Game_AddJournalEntry_IUpdateable____Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &obj;
    stack0_1__ = Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__GetHashCode(stack0_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(IDisposable)(System.IDisposable,System.IDisposable)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_IDisposable___System_IDisposable_System_IDisposable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_IDisposable* stack0_0__;
    System_IDisposable* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_IDisposable___System_IDisposable_System_IDisposable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_IDisposable___System_IDisposable_System_IDisposable(System_IDisposable* x, System_IDisposable* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_IDisposable** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_IDisposable___System_IDisposable_System_IDisposable_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = il2c_adjusted_reference(frame__.stack1_1__);
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = ((System_Object*)il2c_adjusted_reference(frame__.stack0_0__))->vptr0__->Equals__System_Object(il2c_adjusted_reference(il2c_adjusted_reference(frame__.stack0_0__)), frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(IDisposable)(System.IDisposable)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_IDisposable___System_IDisposable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IDisposable* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_IDisposable___System_IDisposable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_IDisposable___System_IDisposable(System_IDisposable* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_IDisposable** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_IDisposable___System_IDisposable_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = ((System_Object*)il2c_adjusted_reference(frame__.stack0_0__))->vptr0__->GetHashCode(il2c_adjusted_reference(il2c_adjusted_reference(frame__.stack0_0__)));
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Classic+ClassicObject)(Celeste.Pico8.Classic.ClassicObject,Celeste.Pico8.Classic.ClassicObject)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_ClassicObject___Celeste_Pico8_Classic_ClassicObject_Celeste_Pico8_Classic_ClassicObject_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Pico8_Classic_ClassicObject* stack0_0__;
    Celeste_Pico8_Classic_ClassicObject* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_ClassicObject___Celeste_Pico8_Classic_ClassicObject_Celeste_Pico8_Classic_ClassicObject_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_ClassicObject___Celeste_Pico8_Classic_ClassicObject_Celeste_Pico8_Classic_ClassicObject(Celeste_Pico8_Classic_ClassicObject* x, Celeste_Pico8_Classic_ClassicObject* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Pico8_Classic_ClassicObject** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_ClassicObject___Celeste_Pico8_Classic_ClassicObject_Celeste_Pico8_Classic_ClassicObject_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Classic+ClassicObject)(Celeste.Pico8.Classic.ClassicObject)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_ClassicObject___Celeste_Pico8_Classic_ClassicObject_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_ClassicObject* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_ClassicObject___Celeste_Pico8_Classic_ClassicObject_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_ClassicObject___Celeste_Pico8_Classic_ClassicObject(Celeste_Pico8_Classic_ClassicObject* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Pico8_Classic_ClassicObject** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_ClassicObject___Celeste_Pico8_Classic_ClassicObject_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Classic+Cloud)(Celeste.Pico8.Classic.Cloud,Celeste.Pico8.Classic.Cloud)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_Cloud___Celeste_Pico8_Classic_Cloud_Celeste_Pico8_Classic_Cloud_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Pico8_Classic_Cloud* stack0_0__;
    Celeste_Pico8_Classic_Cloud* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_Cloud___Celeste_Pico8_Classic_Cloud_Celeste_Pico8_Classic_Cloud_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_Cloud___Celeste_Pico8_Classic_Cloud_Celeste_Pico8_Classic_Cloud(Celeste_Pico8_Classic_Cloud* x, Celeste_Pico8_Classic_Cloud* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Pico8_Classic_Cloud** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_Cloud___Celeste_Pico8_Classic_Cloud_Celeste_Pico8_Classic_Cloud_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Classic+Cloud)(Celeste.Pico8.Classic.Cloud)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_Cloud___Celeste_Pico8_Classic_Cloud_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_Cloud* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_Cloud___Celeste_Pico8_Classic_Cloud_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_Cloud___Celeste_Pico8_Classic_Cloud(Celeste_Pico8_Classic_Cloud* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Pico8_Classic_Cloud** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_Cloud___Celeste_Pico8_Classic_Cloud_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Classic+Particle)(Celeste.Pico8.Classic.Particle,Celeste.Pico8.Classic.Particle)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_Particle___Celeste_Pico8_Classic_Particle_Celeste_Pico8_Classic_Particle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Pico8_Classic_Particle* stack0_0__;
    Celeste_Pico8_Classic_Particle* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_Particle___Celeste_Pico8_Classic_Particle_Celeste_Pico8_Classic_Particle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_Particle___Celeste_Pico8_Classic_Particle_Celeste_Pico8_Classic_Particle(Celeste_Pico8_Classic_Particle* x, Celeste_Pico8_Classic_Particle* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Pico8_Classic_Particle** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_Particle___Celeste_Pico8_Classic_Particle_Celeste_Pico8_Classic_Particle_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Classic+Particle)(Celeste.Pico8.Classic.Particle)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_Particle___Celeste_Pico8_Classic_Particle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_Particle* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_Particle___Celeste_Pico8_Classic_Particle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_Particle___Celeste_Pico8_Classic_Particle(Celeste_Pico8_Classic_Particle* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Pico8_Classic_Particle** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_Particle___Celeste_Pico8_Classic_Particle_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Classic+DeadParticle)(Celeste.Pico8.Classic.DeadParticle,Celeste.Pico8.Classic.DeadParticle)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_DeadParticle___Celeste_Pico8_Classic_DeadParticle_Celeste_Pico8_Classic_DeadParticle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Pico8_Classic_DeadParticle* stack0_0__;
    Celeste_Pico8_Classic_DeadParticle* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_DeadParticle___Celeste_Pico8_Classic_DeadParticle_Celeste_Pico8_Classic_DeadParticle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_DeadParticle___Celeste_Pico8_Classic_DeadParticle_Celeste_Pico8_Classic_DeadParticle(Celeste_Pico8_Classic_DeadParticle* x, Celeste_Pico8_Classic_DeadParticle* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Pico8_Classic_DeadParticle** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_DeadParticle___Celeste_Pico8_Classic_DeadParticle_Celeste_Pico8_Classic_DeadParticle_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Classic+DeadParticle)(Celeste.Pico8.Classic.DeadParticle)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_DeadParticle___Celeste_Pico8_Classic_DeadParticle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_DeadParticle* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_DeadParticle___Celeste_Pico8_Classic_DeadParticle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_DeadParticle___Celeste_Pico8_Classic_DeadParticle(Celeste_Pico8_Classic_DeadParticle* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Pico8_Classic_DeadParticle** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_DeadParticle___Celeste_Pico8_Classic_DeadParticle_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Classic+big_chest+particle)(Celeste.Pico8.Classic.big_chest.particle,Celeste.Pico8.Classic.big_chest.particle)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_big_chest_particle___Celeste_Pico8_Classic_big_chest_particle_Celeste_Pico8_Classic_big_chest_particle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Pico8_Classic_big_chest_particle* stack0_0__;
    Celeste_Pico8_Classic_big_chest_particle* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_big_chest_particle___Celeste_Pico8_Classic_big_chest_particle_Celeste_Pico8_Classic_big_chest_particle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_big_chest_particle___Celeste_Pico8_Classic_big_chest_particle_Celeste_Pico8_Classic_big_chest_particle(Celeste_Pico8_Classic_big_chest_particle* x, Celeste_Pico8_Classic_big_chest_particle* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Pico8_Classic_big_chest_particle** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Classic_big_chest_particle___Celeste_Pico8_Classic_big_chest_particle_Celeste_Pico8_Classic_big_chest_particle_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Classic+big_chest+particle)(Celeste.Pico8.Classic.big_chest.particle)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_big_chest_particle___Celeste_Pico8_Classic_big_chest_particle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Classic_big_chest_particle* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_big_chest_particle___Celeste_Pico8_Classic_big_chest_particle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_big_chest_particle___Celeste_Pico8_Classic_big_chest_particle(Celeste_Pico8_Classic_big_chest_particle* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Pico8_Classic_big_chest_particle** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Classic_big_chest_particle___Celeste_Pico8_Classic_big_chest_particle_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(MTexture)(Monocle.MTexture,Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MTexture___Monocle_MTexture_Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MTexture___Monocle_MTexture_Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MTexture___Monocle_MTexture_Monocle_MTexture(Monocle_MTexture* x, Monocle_MTexture* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_MTexture** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MTexture___Monocle_MTexture_Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(MTexture)(Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MTexture___Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MTexture___Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MTexture___Monocle_MTexture(Monocle_MTexture* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_MTexture** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MTexture___Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Entity)(Monocle.Entity,Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Entity___Monocle_Entity_Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Entity___Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Entity___Monocle_Entity_Monocle_Entity(Monocle_Entity* x, Monocle_Entity* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_Entity** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Entity___Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Entity)(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Entity___Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Entity___Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Entity___Monocle_Entity(Monocle_Entity* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Entity** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Entity___Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Component)(Monocle.Component,Monocle.Component)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Component___Monocle_Component_Monocle_Component_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_Component* stack0_0__;
    Monocle_Component* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Component___Monocle_Component_Monocle_Component_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Component___Monocle_Component_Monocle_Component(Monocle_Component* x, Monocle_Component* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_Component** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Component___Monocle_Component_Monocle_Component_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Component)(Monocle.Component)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Component___Monocle_Component_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Component* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Component___Monocle_Component_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Component___Monocle_Component(Monocle_Component* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Component** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Component___Monocle_Component_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(WaveDashPage)(Celeste.WaveDashPage,Celeste.WaveDashPage)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_WaveDashPage___Celeste_WaveDashPage_Celeste_WaveDashPage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_WaveDashPage* stack0_0__;
    Celeste_WaveDashPage* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_WaveDashPage___Celeste_WaveDashPage_Celeste_WaveDashPage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_WaveDashPage___Celeste_WaveDashPage_Celeste_WaveDashPage(Celeste_WaveDashPage* x, Celeste_WaveDashPage* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_WaveDashPage** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_WaveDashPage___Celeste_WaveDashPage_Celeste_WaveDashPage_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(WaveDashPage)(Celeste.WaveDashPage)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_WaveDashPage___Celeste_WaveDashPage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_WaveDashPage___Celeste_WaveDashPage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_WaveDashPage___Celeste_WaveDashPage(Celeste_WaveDashPage* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_WaveDashPage** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_WaveDashPage___Celeste_WaveDashPage_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Player+ChaserState)(Celeste.Player.ChaserState,Celeste.Player.ChaserState)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Player_ChaserState___Celeste_Player_ChaserState_Celeste_Player_ChaserState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_Player_ChaserState)* stack0_1__;
    il2c_boxedtype(Celeste_Player_ChaserState)* stack0_2__;
    il2c_boxedtype(Celeste_Player_ChaserState)* stack0_4__;
    il2c_boxedtype(Celeste_Player_ChaserState)* stack0_6__;
    il2c_boxedtype(Celeste_Player_ChaserState)* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Celeste_Player_ChaserState* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Celeste_Player_ChaserState* stack1_1___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Player_ChaserState___Celeste_Player_ChaserState_Celeste_Player_ChaserState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Player_ChaserState___Celeste_Player_ChaserState_Celeste_Player_ChaserState(Celeste_Player_ChaserState x, Celeste_Player_ChaserState y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Player_ChaserState stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    int32_t stack0_3__;
    Celeste_Player_ChaserState* stack0_5__;
    bool stack0_7__;
    untyped_ptr stack1_0__;
    Celeste_Player_ChaserState stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Player_ChaserState___Celeste_Player_ChaserState_Celeste_Player_ChaserState_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Player_ChaserState), NULL, il2c_typeof(Celeste_Player_ChaserState), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Celeste_Player_ChaserState);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, Celeste_Player_ChaserState);
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, Celeste_Player_ChaserState);
    if (frame__.stack0_4__ != NULL) goto IL_001c;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    stack0_5__ = &x;
    stack1_1__ = y;
    frame__.stack1_2__ = il2c_box(&stack1_1__, Celeste_Player_ChaserState);
    frame__.stack0_6__ = il2c_box(stack0_5__, Celeste_Player_ChaserState);
    stack0_7__ = System_ValueType_Equals__System_Object((System_ValueType*)frame__.stack0_6__, (System_Object*)frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Player+ChaserState)(Celeste.Player.ChaserState)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Player_ChaserState___Celeste_Player_ChaserState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_Player_ChaserState)* stack0_1__;
    il2c_boxedtype(Celeste_Player_ChaserState)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Celeste_Player_ChaserState* stack0_0___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Player_ChaserState___Celeste_Player_ChaserState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Player_ChaserState___Celeste_Player_ChaserState(Celeste_Player_ChaserState obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Player_ChaserState stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    Celeste_Player_ChaserState* stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Player_ChaserState___Celeste_Player_ChaserState_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Celeste_Player_ChaserState), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Celeste_Player_ChaserState);
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    stack0_2__ = &obj;
    frame__.stack0_3__ = il2c_box(stack0_2__, Celeste_Player_ChaserState);
    stack0_4__ = System_ValueType_GetHashCode((System_ValueType*)frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0016:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(WaveDashPage05+Display)(Celeste.WaveDashPage05.Display,Celeste.WaveDashPage05.Display)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_WaveDashPage05_Display___Celeste_WaveDashPage05_Display_Celeste_WaveDashPage05_Display_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_WaveDashPage05_Display* stack0_0__;
    Celeste_WaveDashPage05_Display* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_WaveDashPage05_Display___Celeste_WaveDashPage05_Display_Celeste_WaveDashPage05_Display_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_WaveDashPage05_Display___Celeste_WaveDashPage05_Display_Celeste_WaveDashPage05_Display(Celeste_WaveDashPage05_Display* x, Celeste_WaveDashPage05_Display* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_WaveDashPage05_Display** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_WaveDashPage05_Display___Celeste_WaveDashPage05_Display_Celeste_WaveDashPage05_Display_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(WaveDashPage05+Display)(Celeste.WaveDashPage05.Display)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_WaveDashPage05_Display___Celeste_WaveDashPage05_Display_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage05_Display* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_WaveDashPage05_Display___Celeste_WaveDashPage05_Display_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_WaveDashPage05_Display___Celeste_WaveDashPage05_Display(Celeste_WaveDashPage05_Display* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_WaveDashPage05_Display** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_WaveDashPage05_Display___Celeste_WaveDashPage05_Display_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(FancyText+Node)(Celeste.FancyText.Node,Celeste.FancyText.Node)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_FancyText_Node___Celeste_FancyText_Node_Celeste_FancyText_Node_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_FancyText_Node* stack0_0__;
    Celeste_FancyText_Node* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_FancyText_Node___Celeste_FancyText_Node_Celeste_FancyText_Node_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_FancyText_Node___Celeste_FancyText_Node_Celeste_FancyText_Node(Celeste_FancyText_Node* x, Celeste_FancyText_Node* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_FancyText_Node** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_FancyText_Node___Celeste_FancyText_Node_Celeste_FancyText_Node_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(FancyText+Node)(Celeste.FancyText.Node)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_FancyText_Node___Celeste_FancyText_Node_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FancyText_Node* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_FancyText_Node___Celeste_FancyText_Node_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_FancyText_Node___Celeste_FancyText_Node(Celeste_FancyText_Node* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_FancyText_Node** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_FancyText_Node___Celeste_FancyText_Node_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(WaveDashPage02+TitleText)(Celeste.WaveDashPage02.TitleText,Celeste.WaveDashPage02.TitleText)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_WaveDashPage02_TitleText___Celeste_WaveDashPage02_TitleText_Celeste_WaveDashPage02_TitleText_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_WaveDashPage02_TitleText* stack0_0__;
    Celeste_WaveDashPage02_TitleText* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_WaveDashPage02_TitleText___Celeste_WaveDashPage02_TitleText_Celeste_WaveDashPage02_TitleText_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_WaveDashPage02_TitleText___Celeste_WaveDashPage02_TitleText_Celeste_WaveDashPage02_TitleText(Celeste_WaveDashPage02_TitleText* x, Celeste_WaveDashPage02_TitleText* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_WaveDashPage02_TitleText** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_WaveDashPage02_TitleText___Celeste_WaveDashPage02_TitleText_Celeste_WaveDashPage02_TitleText_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(WaveDashPage02+TitleText)(Celeste.WaveDashPage02.TitleText)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_WaveDashPage02_TitleText___Celeste_WaveDashPage02_TitleText_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPage02_TitleText* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_WaveDashPage02_TitleText___Celeste_WaveDashPage02_TitleText_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_WaveDashPage02_TitleText___Celeste_WaveDashPage02_TitleText(Celeste_WaveDashPage02_TitleText* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_WaveDashPage02_TitleText** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_WaveDashPage02_TitleText___Celeste_WaveDashPage02_TitleText_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Water+Surface)(Celeste.Water.Surface,Celeste.Water.Surface)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Water_Surface___Celeste_Water_Surface_Celeste_Water_Surface_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Water_Surface* stack0_0__;
    Celeste_Water_Surface* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Water_Surface___Celeste_Water_Surface_Celeste_Water_Surface_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Water_Surface___Celeste_Water_Surface_Celeste_Water_Surface(Celeste_Water_Surface* x, Celeste_Water_Surface* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Water_Surface** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Water_Surface___Celeste_Water_Surface_Celeste_Water_Surface_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Water+Surface)(Celeste.Water.Surface)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Water_Surface___Celeste_Water_Surface_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water_Surface* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Water_Surface___Celeste_Water_Surface_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Water_Surface___Celeste_Water_Surface(Celeste_Water_Surface* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Water_Surface** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Water_Surface___Celeste_Water_Surface_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Water+Ripple)(Celeste.Water.Ripple,Celeste.Water.Ripple)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Water_Ripple___Celeste_Water_Ripple_Celeste_Water_Ripple_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Water_Ripple* stack0_0__;
    Celeste_Water_Ripple* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Water_Ripple___Celeste_Water_Ripple_Celeste_Water_Ripple_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Water_Ripple___Celeste_Water_Ripple_Celeste_Water_Ripple(Celeste_Water_Ripple* x, Celeste_Water_Ripple* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Water_Ripple** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Water_Ripple___Celeste_Water_Ripple_Celeste_Water_Ripple_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Water+Ripple)(Celeste.Water.Ripple)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Water_Ripple___Celeste_Water_Ripple_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water_Ripple* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Water_Ripple___Celeste_Water_Ripple_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Water_Ripple___Celeste_Water_Ripple(Celeste_Water_Ripple* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Water_Ripple** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Water_Ripple___Celeste_Water_Ripple_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Water+Ray)(Celeste.Water.Ray,Celeste.Water.Ray)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Water_Ray___Celeste_Water_Ray_Celeste_Water_Ray_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Water_Ray* stack0_0__;
    Celeste_Water_Ray* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Water_Ray___Celeste_Water_Ray_Celeste_Water_Ray_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Water_Ray___Celeste_Water_Ray_Celeste_Water_Ray(Celeste_Water_Ray* x, Celeste_Water_Ray* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Water_Ray** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Water_Ray___Celeste_Water_Ray_Celeste_Water_Ray_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Water+Ray)(Celeste.Water.Ray)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Water_Ray___Celeste_Water_Ray_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water_Ray* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Water_Ray___Celeste_Water_Ray_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Water_Ray___Celeste_Water_Ray(Celeste_Water_Ray* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Water_Ray** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Water_Ray___Celeste_Water_Ray_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Water+Tension)(Celeste.Water.Tension,Celeste.Water.Tension)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Water_Tension___Celeste_Water_Tension_Celeste_Water_Tension_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Water_Tension* stack0_0__;
    Celeste_Water_Tension* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Water_Tension___Celeste_Water_Tension_Celeste_Water_Tension_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Water_Tension___Celeste_Water_Tension_Celeste_Water_Tension(Celeste_Water_Tension* x, Celeste_Water_Tension* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Water_Tension** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Water_Tension___Celeste_Water_Tension_Celeste_Water_Tension_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Water+Tension)(Celeste.Water.Tension)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Water_Tension___Celeste_Water_Tension_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water_Tension* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Water_Tension___Celeste_Water_Tension_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Water_Tension___Celeste_Water_Tension(Celeste_Water_Tension* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Water_Tension** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Water_Tension___Celeste_Water_Tension_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Sprite)(Monocle.Sprite,Monocle.Sprite)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Sprite___Monocle_Sprite_Monocle_Sprite_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_Sprite* stack0_0__;
    Monocle_Sprite* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Sprite___Monocle_Sprite_Monocle_Sprite_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Sprite___Monocle_Sprite_Monocle_Sprite(Monocle_Sprite* x, Monocle_Sprite* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_Sprite** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Sprite___Monocle_Sprite_Monocle_Sprite_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Sprite)(Monocle.Sprite)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Sprite___Monocle_Sprite_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Sprite___Monocle_Sprite_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Sprite___Monocle_Sprite(Monocle_Sprite* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Sprite** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Sprite___Monocle_Sprite_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(AreaStats)(Celeste.AreaStats,Celeste.AreaStats)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AreaStats___Celeste_AreaStats_Celeste_AreaStats_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_AreaStats* stack0_0__;
    Celeste_AreaStats* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AreaStats___Celeste_AreaStats_Celeste_AreaStats_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AreaStats___Celeste_AreaStats_Celeste_AreaStats(Celeste_AreaStats* x, Celeste_AreaStats* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_AreaStats** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AreaStats___Celeste_AreaStats_Celeste_AreaStats_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(AreaStats)(Celeste.AreaStats)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AreaStats___Celeste_AreaStats_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaStats* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AreaStats___Celeste_AreaStats_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AreaStats___Celeste_AreaStats(Celeste_AreaStats* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaStats** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AreaStats___Celeste_AreaStats_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Chooser(String)+Choice)(Monocle.Chooser(String)+Choice,Monocle.Chooser(String)+Choice)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Chooser_String__Choice___Monocle_Chooser_String__Choice_Monocle_Chooser_String__Choice_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_Chooser_String__Choice* stack0_0__;
    Monocle_Chooser_String__Choice* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Chooser_String__Choice___Monocle_Chooser_String__Choice_Monocle_Chooser_String__Choice_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Chooser_String__Choice___Monocle_Chooser_String__Choice_Monocle_Chooser_String__Choice(Monocle_Chooser_String__Choice* x, Monocle_Chooser_String__Choice* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_Chooser_String__Choice** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Chooser_String__Choice___Monocle_Chooser_String__Choice_Monocle_Chooser_String__Choice_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Chooser(String)+Choice)(Monocle.Chooser(String)+Choice)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Chooser_String__Choice___Monocle_Chooser_String__Choice_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Chooser_String__Choice* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Chooser_String__Choice___Monocle_Chooser_String__Choice_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Chooser_String__Choice___Monocle_Chooser_String__Choice(Monocle_Chooser_String__Choice* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Chooser_String__Choice** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Chooser_String__Choice___Monocle_Chooser_String__Choice_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(SoundSource)(Celeste.SoundSource,Celeste.SoundSource)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SoundSource___Celeste_SoundSource_Celeste_SoundSource_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_SoundSource* stack0_0__;
    Celeste_SoundSource* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SoundSource___Celeste_SoundSource_Celeste_SoundSource_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SoundSource___Celeste_SoundSource_Celeste_SoundSource(Celeste_SoundSource* x, Celeste_SoundSource* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_SoundSource** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SoundSource___Celeste_SoundSource_Celeste_SoundSource_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(SoundSource)(Celeste.SoundSource)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SoundSource___Celeste_SoundSource_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SoundSource___Celeste_SoundSource_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SoundSource___Celeste_SoundSource(Celeste_SoundSource* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_SoundSource** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SoundSource___Celeste_SoundSource_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(XmlNode)(System.Xml.XmlNode,System.Xml.XmlNode)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_XmlNode___System_Xml_XmlNode_System_Xml_XmlNode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Xml_XmlNode* stack0_0__;
    System_Xml_XmlNode* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_XmlNode___System_Xml_XmlNode_System_Xml_XmlNode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_XmlNode___System_Xml_XmlNode_System_Xml_XmlNode(System_Xml_XmlNode* x, System_Xml_XmlNode* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Xml_XmlNode** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_XmlNode___System_Xml_XmlNode_System_Xml_XmlNode_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(XmlNode)(System.Xml.XmlNode)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_XmlNode___System_Xml_XmlNode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlNode* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_XmlNode___System_Xml_XmlNode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_XmlNode___System_Xml_XmlNode(System_Xml_XmlNode* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Xml_XmlNode** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_XmlNode___System_Xml_XmlNode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(XmlAttribute)(System.Xml.XmlAttribute,System.Xml.XmlAttribute)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_XmlAttribute___System_Xml_XmlAttribute_System_Xml_XmlAttribute_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Xml_XmlAttribute* stack0_0__;
    System_Xml_XmlAttribute* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_XmlAttribute___System_Xml_XmlAttribute_System_Xml_XmlAttribute_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_XmlAttribute___System_Xml_XmlAttribute_System_Xml_XmlAttribute(System_Xml_XmlAttribute* x, System_Xml_XmlAttribute* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Xml_XmlAttribute** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_XmlAttribute___System_Xml_XmlAttribute_System_Xml_XmlAttribute_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(XmlAttribute)(System.Xml.XmlAttribute)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_XmlAttribute___System_Xml_XmlAttribute_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlAttribute* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_XmlAttribute___System_Xml_XmlAttribute_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_XmlAttribute___System_Xml_XmlAttribute(System_Xml_XmlAttribute* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Xml_XmlAttribute** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_XmlAttribute___System_Xml_XmlAttribute_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(SpriteDataSource)(Monocle.SpriteDataSource,Monocle.SpriteDataSource)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SpriteDataSource___Monocle_SpriteDataSource_Monocle_SpriteDataSource_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_SpriteDataSource* stack0_0__;
    Monocle_SpriteDataSource* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SpriteDataSource___Monocle_SpriteDataSource_Monocle_SpriteDataSource_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SpriteDataSource___Monocle_SpriteDataSource_Monocle_SpriteDataSource(Monocle_SpriteDataSource* x, Monocle_SpriteDataSource* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_SpriteDataSource** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SpriteDataSource___Monocle_SpriteDataSource_Monocle_SpriteDataSource_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(SpriteDataSource)(Monocle.SpriteDataSource)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SpriteDataSource___Monocle_SpriteDataSource_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SpriteDataSource* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SpriteDataSource___Monocle_SpriteDataSource_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SpriteDataSource___Monocle_SpriteDataSource(Monocle_SpriteDataSource* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_SpriteDataSource** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SpriteDataSource___Monocle_SpriteDataSource_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(TextMenu+Item)(Celeste.TextMenu.Item,Celeste.TextMenu.Item)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_TextMenu_Item___Celeste_TextMenu_Item_Celeste_TextMenu_Item_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_TextMenu_Item* stack0_0__;
    Celeste_TextMenu_Item* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_TextMenu_Item___Celeste_TextMenu_Item_Celeste_TextMenu_Item_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_TextMenu_Item___Celeste_TextMenu_Item_Celeste_TextMenu_Item(Celeste_TextMenu_Item* x, Celeste_TextMenu_Item* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_TextMenu_Item** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_TextMenu_Item___Celeste_TextMenu_Item_Celeste_TextMenu_Item_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(TextMenu+Item)(Celeste.TextMenu.Item)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_TextMenu_Item___Celeste_TextMenu_Item_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Item* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_TextMenu_Item___Celeste_TextMenu_Item_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_TextMenu_Item___Celeste_TextMenu_Item(Celeste_TextMenu_Item* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_TextMenu_Item** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_TextMenu_Item___Celeste_TextMenu_Item_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Keys)(Microsoft.Xna.Framework.Input.Keys,Microsoft.Xna.Framework.Input.Keys)

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Keys___Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys(Microsoft_Xna_Framework_Input_Keys x, Microsoft_Xna_Framework_Input_Keys y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_Keys stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Input_Keys stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = y;
    stack0_1__ = (int32_t)stack0_0__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Keys)(Microsoft.Xna.Framework.Input.Keys)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Keys___Microsoft_Xna_Framework_Input_Keys(Microsoft_Xna_Framework_Input_Keys obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_Keys stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    stack0_1__ = (int32_t)stack0_0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Buttons)(Microsoft.Xna.Framework.Input.Buttons,Microsoft.Xna.Framework.Input.Buttons)

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Buttons___Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons(Microsoft_Xna_Framework_Input_Buttons x, Microsoft_Xna_Framework_Input_Buttons y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_Buttons stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Input_Buttons stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = y;
    stack0_1__ = (int32_t)stack0_0__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Buttons)(Microsoft.Xna.Framework.Input.Buttons)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Buttons___Microsoft_Xna_Framework_Input_Buttons(Microsoft_Xna_Framework_Input_Buttons obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_Buttons stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    stack0_1__ = (int32_t)stack0_0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Boolean)(System.Boolean,System.Boolean)

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Boolean___System_Boolean_System_Boolean(bool x, bool y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    bool stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = y;
    stack0_1__ = (int32_t)stack0_0__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Boolean)(System.Boolean)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Boolean___System_Boolean(bool obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    stack0_1__ = (int32_t)stack0_0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Tuple(String,Boolean))(System.Tuple(String,Boolean),System.Tuple(String,Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tuple_String_Boolean____System_Tuple_String_Boolean__System_Tuple_String_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Tuple_String_Boolean_* stack0_0__;
    System_Tuple_String_Boolean_* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tuple_String_Boolean____System_Tuple_String_Boolean__System_Tuple_String_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tuple_String_Boolean____System_Tuple_String_Boolean__System_Tuple_String_Boolean_(System_Tuple_String_Boolean_* x, System_Tuple_String_Boolean_* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Tuple_String_Boolean_** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tuple_String_Boolean____System_Tuple_String_Boolean__System_Tuple_String_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Tuple(String,Boolean))(System.Tuple(String,Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tuple_String_Boolean____System_Tuple_String_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_String_Boolean_* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tuple_String_Boolean____System_Tuple_String_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tuple_String_Boolean____System_Tuple_String_Boolean_(System_Tuple_String_Boolean_* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Tuple_String_Boolean_** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tuple_String_Boolean____System_Tuple_String_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Tuple(String,Int32))(System.Tuple(String,Int32),System.Tuple(String,Int32))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tuple_String_Int32____System_Tuple_String_Int32__System_Tuple_String_Int32__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Tuple_String_Int32_* stack0_0__;
    System_Tuple_String_Int32_* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tuple_String_Int32____System_Tuple_String_Int32__System_Tuple_String_Int32__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tuple_String_Int32____System_Tuple_String_Int32__System_Tuple_String_Int32_(System_Tuple_String_Int32_* x, System_Tuple_String_Int32_* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Tuple_String_Int32_** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tuple_String_Int32____System_Tuple_String_Int32__System_Tuple_String_Int32__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Tuple(String,Int32))(System.Tuple(String,Int32))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tuple_String_Int32____System_Tuple_String_Int32__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_String_Int32_* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tuple_String_Int32____System_Tuple_String_Int32__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tuple_String_Int32____System_Tuple_String_Int32_(System_Tuple_String_Int32_* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Tuple_String_Int32_** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tuple_String_Int32____System_Tuple_String_Int32__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(TempleEye)(Celeste.TempleEye,Celeste.TempleEye)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_TempleEye___Celeste_TempleEye_Celeste_TempleEye_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_TempleEye* stack0_0__;
    Celeste_TempleEye* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_TempleEye___Celeste_TempleEye_Celeste_TempleEye_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_TempleEye___Celeste_TempleEye_Celeste_TempleEye(Celeste_TempleEye* x, Celeste_TempleEye* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_TempleEye** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_TempleEye___Celeste_TempleEye_Celeste_TempleEye_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(TempleEye)(Celeste.TempleEye)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_TempleEye___Celeste_TempleEye_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleEye* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_TempleEye___Celeste_TempleEye_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_TempleEye___Celeste_TempleEye(Celeste_TempleEye* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_TempleEye** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_TempleEye___Celeste_TempleEye_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(SummitGemManager+Gem)(Celeste.SummitGemManager.Gem,Celeste.SummitGemManager.Gem)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SummitGemManager_Gem___Celeste_SummitGemManager_Gem_Celeste_SummitGemManager_Gem_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_SummitGemManager_Gem* stack0_0__;
    Celeste_SummitGemManager_Gem* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SummitGemManager_Gem___Celeste_SummitGemManager_Gem_Celeste_SummitGemManager_Gem_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SummitGemManager_Gem___Celeste_SummitGemManager_Gem_Celeste_SummitGemManager_Gem(Celeste_SummitGemManager_Gem* x, Celeste_SummitGemManager_Gem* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_SummitGemManager_Gem** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SummitGemManager_Gem___Celeste_SummitGemManager_Gem_Celeste_SummitGemManager_Gem_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(SummitGemManager+Gem)(Celeste.SummitGemManager.Gem)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SummitGemManager_Gem___Celeste_SummitGemManager_Gem_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGemManager_Gem* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SummitGemManager_Gem___Celeste_SummitGemManager_Gem_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SummitGemManager_Gem___Celeste_SummitGemManager_Gem(Celeste_SummitGemManager_Gem* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_SummitGemManager_Gem** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SummitGemManager_Gem___Celeste_SummitGemManager_Gem_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(StrawberrySeed)(Celeste.StrawberrySeed,Celeste.StrawberrySeed)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_StrawberrySeed___Celeste_StrawberrySeed_Celeste_StrawberrySeed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_StrawberrySeed* stack0_0__;
    Celeste_StrawberrySeed* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_StrawberrySeed___Celeste_StrawberrySeed_Celeste_StrawberrySeed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_StrawberrySeed___Celeste_StrawberrySeed_Celeste_StrawberrySeed(Celeste_StrawberrySeed* x, Celeste_StrawberrySeed* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_StrawberrySeed** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_StrawberrySeed___Celeste_StrawberrySeed_Celeste_StrawberrySeed_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(StrawberrySeed)(Celeste.StrawberrySeed)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_StrawberrySeed___Celeste_StrawberrySeed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberrySeed* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_StrawberrySeed___Celeste_StrawberrySeed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_StrawberrySeed___Celeste_StrawberrySeed(Celeste_StrawberrySeed* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_StrawberrySeed** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_StrawberrySeed___Celeste_StrawberrySeed_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Follower)(Celeste.Follower,Celeste.Follower)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Follower___Celeste_Follower_Celeste_Follower_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Follower* stack0_0__;
    Celeste_Follower* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Follower___Celeste_Follower_Celeste_Follower_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Follower___Celeste_Follower_Celeste_Follower(Celeste_Follower* x, Celeste_Follower* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Follower** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Follower___Celeste_Follower_Celeste_Follower_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Follower)(Celeste.Follower)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Follower___Celeste_Follower_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Follower* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Follower___Celeste_Follower_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Follower___Celeste_Follower(Celeste_Follower* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Follower** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Follower___Celeste_Follower_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(List(MTexture))(System.Collections.Generic.List(MTexture),System.Collections.Generic.List(MTexture))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_MTexture____System_Collections_Generic_List_MTexture__System_Collections_Generic_List_MTexture__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Collections_Generic_List_MTexture_* stack0_0__;
    System_Collections_Generic_List_MTexture_* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_MTexture____System_Collections_Generic_List_MTexture__System_Collections_Generic_List_MTexture__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_MTexture____System_Collections_Generic_List_MTexture__System_Collections_Generic_List_MTexture_(System_Collections_Generic_List_MTexture_* x, System_Collections_Generic_List_MTexture_* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_MTexture_** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_MTexture____System_Collections_Generic_List_MTexture__System_Collections_Generic_List_MTexture__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(List(MTexture))(System.Collections.Generic.List(MTexture))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_MTexture____System_Collections_Generic_List_MTexture__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_MTexture____System_Collections_Generic_List_MTexture__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_MTexture____System_Collections_Generic_List_MTexture_(System_Collections_Generic_List_MTexture_* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_MTexture_** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_MTexture____System_Collections_Generic_List_MTexture__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Single)(System.Single,System.Single)

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Single___System_Single_System_Single(float x, float y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = y;
    stack0_1__ = ((float)stack0_0__ == (float)stack1_0__);
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Single)(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Single___System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(System_Single)* stack0_1__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Single___System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Single___System_Single(float obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float* stack0_2__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Single___System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    frame__.stack0_1__ = il2c_box(&stack0_0__, System_Single);
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    stack0_2__ = &obj;
    stack0_3__ = System_Single_GetHashCode(stack0_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0016:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Language)(Celeste.Language,Celeste.Language)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Language___Celeste_Language_Celeste_Language_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Language* stack0_0__;
    Celeste_Language* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Language___Celeste_Language_Celeste_Language_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Language___Celeste_Language_Celeste_Language(Celeste_Language* x, Celeste_Language* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Language** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Language___Celeste_Language_Celeste_Language_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Language)(Celeste.Language)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Language___Celeste_Language_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Language* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Language___Celeste_Language_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Language___Celeste_Language(Celeste_Language* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Language** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Language___Celeste_Language_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Spawn)(Celeste.Spawn,Celeste.Spawn)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Spawn___Celeste_Spawn_Celeste_Spawn_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Spawn* stack0_0__;
    Celeste_Spawn* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Spawn___Celeste_Spawn_Celeste_Spawn_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Spawn___Celeste_Spawn_Celeste_Spawn(Celeste_Spawn* x, Celeste_Spawn* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Spawn** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Spawn___Celeste_Spawn_Celeste_Spawn_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Spawn)(Celeste.Spawn)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Spawn___Celeste_Spawn_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spawn* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Spawn___Celeste_Spawn_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Spawn___Celeste_Spawn(Celeste_Spawn* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Spawn** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Spawn___Celeste_Spawn_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(StaticMover)(Celeste.StaticMover,Celeste.StaticMover)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_StaticMover___Celeste_StaticMover_Celeste_StaticMover_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_StaticMover* stack0_0__;
    Celeste_StaticMover* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_StaticMover___Celeste_StaticMover_Celeste_StaticMover_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_StaticMover___Celeste_StaticMover_Celeste_StaticMover(Celeste_StaticMover* x, Celeste_StaticMover* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_StaticMover** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_StaticMover___Celeste_StaticMover_Celeste_StaticMover_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(StaticMover)(Celeste.StaticMover)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_StaticMover___Celeste_StaticMover_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StaticMover* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_StaticMover___Celeste_StaticMover_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_StaticMover___Celeste_StaticMover(Celeste_StaticMover* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_StaticMover** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_StaticMover___Celeste_StaticMover_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Snow3D+Particle)(Celeste.Snow3D.Particle,Celeste.Snow3D.Particle)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Snow3D_Particle___Celeste_Snow3D_Particle_Celeste_Snow3D_Particle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Snow3D_Particle* stack0_0__;
    Celeste_Snow3D_Particle* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Snow3D_Particle___Celeste_Snow3D_Particle_Celeste_Snow3D_Particle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Snow3D_Particle___Celeste_Snow3D_Particle_Celeste_Snow3D_Particle(Celeste_Snow3D_Particle* x, Celeste_Snow3D_Particle* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Snow3D_Particle** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Snow3D_Particle___Celeste_Snow3D_Particle_Celeste_Snow3D_Particle_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Snow3D+Particle)(Celeste.Snow3D.Particle)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Snow3D_Particle___Celeste_Snow3D_Particle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Snow3D_Particle* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Snow3D_Particle___Celeste_Snow3D_Particle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Snow3D_Particle___Celeste_Snow3D_Particle(Celeste_Snow3D_Particle* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Snow3D_Particle** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Snow3D_Particle___Celeste_Snow3D_Particle_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Session+Counter)(Celeste.Session.Counter,Celeste.Session.Counter)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Session_Counter___Celeste_Session_Counter_Celeste_Session_Counter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Session_Counter* stack0_0__;
    Celeste_Session_Counter* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Session_Counter___Celeste_Session_Counter_Celeste_Session_Counter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Session_Counter___Celeste_Session_Counter_Celeste_Session_Counter(Celeste_Session_Counter* x, Celeste_Session_Counter* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Session_Counter** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Session_Counter___Celeste_Session_Counter_Celeste_Session_Counter_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Session+Counter)(Celeste.Session.Counter)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Session_Counter___Celeste_Session_Counter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session_Counter* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Session_Counter___Celeste_Session_Counter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Session_Counter___Celeste_Session_Counter(Celeste_Session_Counter* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Session_Counter** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Session_Counter___Celeste_Session_Counter_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(SeekerBarrier)(Celeste.SeekerBarrier,Celeste.SeekerBarrier)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SeekerBarrier___Celeste_SeekerBarrier_Celeste_SeekerBarrier_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_SeekerBarrier* stack0_0__;
    Celeste_SeekerBarrier* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SeekerBarrier___Celeste_SeekerBarrier_Celeste_SeekerBarrier_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SeekerBarrier___Celeste_SeekerBarrier_Celeste_SeekerBarrier(Celeste_SeekerBarrier* x, Celeste_SeekerBarrier* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_SeekerBarrier** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SeekerBarrier___Celeste_SeekerBarrier_Celeste_SeekerBarrier_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(SeekerBarrier)(Celeste.SeekerBarrier)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SeekerBarrier___Celeste_SeekerBarrier_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrier* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SeekerBarrier___Celeste_SeekerBarrier_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SeekerBarrier___Celeste_SeekerBarrier(Celeste_SeekerBarrier* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_SeekerBarrier** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SeekerBarrier___Celeste_SeekerBarrier_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(SeekerBarrierRenderer+Edge)(Celeste.SeekerBarrierRenderer.Edge,Celeste.SeekerBarrierRenderer.Edge)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SeekerBarrierRenderer_Edge___Celeste_SeekerBarrierRenderer_Edge_Celeste_SeekerBarrierRenderer_Edge_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_SeekerBarrierRenderer_Edge* stack0_0__;
    Celeste_SeekerBarrierRenderer_Edge* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SeekerBarrierRenderer_Edge___Celeste_SeekerBarrierRenderer_Edge_Celeste_SeekerBarrierRenderer_Edge_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SeekerBarrierRenderer_Edge___Celeste_SeekerBarrierRenderer_Edge_Celeste_SeekerBarrierRenderer_Edge(Celeste_SeekerBarrierRenderer_Edge* x, Celeste_SeekerBarrierRenderer_Edge* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_SeekerBarrierRenderer_Edge** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SeekerBarrierRenderer_Edge___Celeste_SeekerBarrierRenderer_Edge_Celeste_SeekerBarrierRenderer_Edge_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(SeekerBarrierRenderer+Edge)(Celeste.SeekerBarrierRenderer.Edge)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SeekerBarrierRenderer_Edge___Celeste_SeekerBarrierRenderer_Edge_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrierRenderer_Edge* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SeekerBarrierRenderer_Edge___Celeste_SeekerBarrierRenderer_Edge_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SeekerBarrierRenderer_Edge___Celeste_SeekerBarrierRenderer_Edge(Celeste_SeekerBarrierRenderer_Edge* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_SeekerBarrierRenderer_Edge** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SeekerBarrierRenderer_Edge___Celeste_SeekerBarrierRenderer_Edge_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(SandwichLava)(Celeste.SandwichLava,Celeste.SandwichLava)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SandwichLava___Celeste_SandwichLava_Celeste_SandwichLava_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_SandwichLava* stack0_0__;
    Celeste_SandwichLava* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SandwichLava___Celeste_SandwichLava_Celeste_SandwichLava_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SandwichLava___Celeste_SandwichLava_Celeste_SandwichLava(Celeste_SandwichLava* x, Celeste_SandwichLava* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_SandwichLava** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SandwichLava___Celeste_SandwichLava_Celeste_SandwichLava_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(SandwichLava)(Celeste.SandwichLava)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SandwichLava___Celeste_SandwichLava_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SandwichLava* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SandwichLava___Celeste_SandwichLava_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SandwichLava___Celeste_SandwichLava(Celeste_SandwichLava* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_SandwichLava** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SandwichLava___Celeste_SandwichLava_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Thread)(System.Threading.Thread,System.Threading.Thread)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Thread___System_Threading_Thread_System_Threading_Thread_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Threading_Thread* stack0_0__;
    System_Threading_Thread* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Thread___System_Threading_Thread_System_Threading_Thread_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Thread___System_Threading_Thread_System_Threading_Thread(System_Threading_Thread* x, System_Threading_Thread* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Threading_Thread** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Thread___System_Threading_Thread_System_Threading_Thread_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Thread)(System.Threading.Thread)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Thread___System_Threading_Thread_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Threading_Thread* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Thread___System_Threading_Thread_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Thread___System_Threading_Thread(System_Threading_Thread* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Threading_Thread** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Thread___System_Threading_Thread_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Decal)(Celeste.Decal,Celeste.Decal)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Decal___Celeste_Decal_Celeste_Decal_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Decal* stack0_0__;
    Celeste_Decal* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Decal___Celeste_Decal_Celeste_Decal_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Decal___Celeste_Decal_Celeste_Decal(Celeste_Decal* x, Celeste_Decal* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Decal** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Decal___Celeste_Decal_Celeste_Decal_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Decal)(Celeste.Decal)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Decal___Celeste_Decal_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Decal___Celeste_Decal_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Decal___Celeste_Decal(Celeste_Decal* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Decal** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Decal___Celeste_Decal_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(CrumbleWallOnRumble)(Celeste.CrumbleWallOnRumble,Celeste.CrumbleWallOnRumble)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CrumbleWallOnRumble___Celeste_CrumbleWallOnRumble_Celeste_CrumbleWallOnRumble_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_CrumbleWallOnRumble* stack0_0__;
    Celeste_CrumbleWallOnRumble* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CrumbleWallOnRumble___Celeste_CrumbleWallOnRumble_Celeste_CrumbleWallOnRumble_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CrumbleWallOnRumble___Celeste_CrumbleWallOnRumble_Celeste_CrumbleWallOnRumble(Celeste_CrumbleWallOnRumble* x, Celeste_CrumbleWallOnRumble* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_CrumbleWallOnRumble** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CrumbleWallOnRumble___Celeste_CrumbleWallOnRumble_Celeste_CrumbleWallOnRumble_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(CrumbleWallOnRumble)(Celeste.CrumbleWallOnRumble)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CrumbleWallOnRumble___Celeste_CrumbleWallOnRumble_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumbleWallOnRumble* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CrumbleWallOnRumble___Celeste_CrumbleWallOnRumble_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CrumbleWallOnRumble___Celeste_CrumbleWallOnRumble(Celeste_CrumbleWallOnRumble* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CrumbleWallOnRumble** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CrumbleWallOnRumble___Celeste_CrumbleWallOnRumble_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(RumbleTrigger)(Celeste.RumbleTrigger,Celeste.RumbleTrigger)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_RumbleTrigger___Celeste_RumbleTrigger_Celeste_RumbleTrigger_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_RumbleTrigger* stack0_0__;
    Celeste_RumbleTrigger* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_RumbleTrigger___Celeste_RumbleTrigger_Celeste_RumbleTrigger_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_RumbleTrigger___Celeste_RumbleTrigger_Celeste_RumbleTrigger(Celeste_RumbleTrigger* x, Celeste_RumbleTrigger* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_RumbleTrigger** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_RumbleTrigger___Celeste_RumbleTrigger_Celeste_RumbleTrigger_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(RumbleTrigger)(Celeste.RumbleTrigger)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_RumbleTrigger___Celeste_RumbleTrigger_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RumbleTrigger* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_RumbleTrigger___Celeste_RumbleTrigger_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_RumbleTrigger___Celeste_RumbleTrigger(Celeste_RumbleTrigger* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_RumbleTrigger** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_RumbleTrigger___Celeste_RumbleTrigger_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Image)(Monocle.Image,Monocle.Image)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Image___Monocle_Image_Monocle_Image_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_Image* stack0_0__;
    Monocle_Image* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Image___Monocle_Image_Monocle_Image_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Image___Monocle_Image_Monocle_Image(Monocle_Image* x, Monocle_Image* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_Image** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Image___Monocle_Image_Monocle_Image_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Image)(Monocle.Image)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Image___Monocle_Image_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Image___Monocle_Image_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Image___Monocle_Image(Monocle_Image* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Image** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Image___Monocle_Image_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Coroutine)(Monocle.Coroutine,Monocle.Coroutine)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Coroutine___Monocle_Coroutine_Monocle_Coroutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_Coroutine* stack0_0__;
    Monocle_Coroutine* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Coroutine___Monocle_Coroutine_Monocle_Coroutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Coroutine___Monocle_Coroutine_Monocle_Coroutine(Monocle_Coroutine* x, Monocle_Coroutine* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_Coroutine** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Coroutine___Monocle_Coroutine_Monocle_Coroutine_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Coroutine)(Monocle.Coroutine)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Coroutine___Monocle_Coroutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Coroutine___Monocle_Coroutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Coroutine___Monocle_Coroutine(Monocle_Coroutine* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Coroutine** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Coroutine___Monocle_Coroutine_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(MTexture[])(System.Array<Monocle.MTexture>,System.Array<Monocle.MTexture>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MTexture_____System_Array__Monocle_MTexture_System_Array__Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    il2c_arraytype(Monocle_MTexture)* stack0_0__;
    il2c_arraytype(Monocle_MTexture)* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MTexture_____System_Array__Monocle_MTexture_System_Array__Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MTexture_____System_Array__Monocle_MTexture_System_Array__Monocle_MTexture(il2c_arraytype(Monocle_MTexture)* x, il2c_arraytype(Monocle_MTexture)* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    il2c_arraytype(Monocle_MTexture)** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MTexture_____System_Array__Monocle_MTexture_System_Array__Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)il2c_adjusted_reference(frame__.stack0_0__), frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(MTexture[])(System.Array<Monocle.MTexture>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MTexture_____System_Array__Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_MTexture)* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MTexture_____System_Array__Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MTexture_____System_Array__Monocle_MTexture(il2c_arraytype(Monocle_MTexture)* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    il2c_arraytype(Monocle_MTexture)** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MTexture_____System_Array__Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)il2c_adjusted_reference(frame__.stack0_0__));
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(ReflectionHeartStatue+Torch)(Celeste.ReflectionHeartStatue.Torch,Celeste.ReflectionHeartStatue.Torch)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ReflectionHeartStatue_Torch___Celeste_ReflectionHeartStatue_Torch_Celeste_ReflectionHeartStatue_Torch_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_ReflectionHeartStatue_Torch* stack0_0__;
    Celeste_ReflectionHeartStatue_Torch* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ReflectionHeartStatue_Torch___Celeste_ReflectionHeartStatue_Torch_Celeste_ReflectionHeartStatue_Torch_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ReflectionHeartStatue_Torch___Celeste_ReflectionHeartStatue_Torch_Celeste_ReflectionHeartStatue_Torch(Celeste_ReflectionHeartStatue_Torch* x, Celeste_ReflectionHeartStatue_Torch* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_ReflectionHeartStatue_Torch** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ReflectionHeartStatue_Torch___Celeste_ReflectionHeartStatue_Torch_Celeste_ReflectionHeartStatue_Torch_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(ReflectionHeartStatue+Torch)(Celeste.ReflectionHeartStatue.Torch)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ReflectionHeartStatue_Torch___Celeste_ReflectionHeartStatue_Torch_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionHeartStatue_Torch* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ReflectionHeartStatue_Torch___Celeste_ReflectionHeartStatue_Torch_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ReflectionHeartStatue_Torch___Celeste_ReflectionHeartStatue_Torch(Celeste_ReflectionHeartStatue_Torch* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_ReflectionHeartStatue_Torch** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ReflectionHeartStatue_Torch___Celeste_ReflectionHeartStatue_Torch_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(String[])(System.Array<System.String>,System.Array<System.String>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_String_____System_Array__System_String_System_Array__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    il2c_arraytype(System_String)* stack0_0__;
    il2c_arraytype(System_String)* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_String_____System_Array__System_String_System_Array__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_String_____System_Array__System_String_System_Array__System_String(il2c_arraytype(System_String)* x, il2c_arraytype(System_String)* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    il2c_arraytype(System_String)** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_String_____System_Array__System_String_System_Array__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)il2c_adjusted_reference(frame__.stack0_0__), frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(String[])(System.Array<System.String>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_String_____System_Array__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_String_____System_Array__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_String_____System_Array__System_String(il2c_arraytype(System_String)* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    il2c_arraytype(System_String)** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_String_____System_Array__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)il2c_adjusted_reference(frame__.stack0_0__));
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Color)(Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color)

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Color___Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Color x, Microsoft_Xna_Framework_Color y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color* stack0_0__;
    bool stack0_1__;
    Microsoft_Xna_Framework_Color stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &x;
    stack1_0__ = y;
    stack0_1__ = Microsoft_Xna_Framework_Color_Equals__Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Color)(Microsoft.Xna.Framework.Color)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Color___Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Color obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color* stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &obj;
    stack0_1__ = Microsoft_Xna_Framework_Color_GetHashCode(stack0_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(SpriteData)(Monocle.SpriteData,Monocle.SpriteData)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SpriteData___Monocle_SpriteData_Monocle_SpriteData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_SpriteData* stack0_0__;
    Monocle_SpriteData* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SpriteData___Monocle_SpriteData_Monocle_SpriteData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SpriteData___Monocle_SpriteData_Monocle_SpriteData(Monocle_SpriteData* x, Monocle_SpriteData* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_SpriteData** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SpriteData___Monocle_SpriteData_Monocle_SpriteData_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(SpriteData)(Monocle.SpriteData)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SpriteData___Monocle_SpriteData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SpriteData* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SpriteData___Monocle_SpriteData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SpriteData___Monocle_SpriteData(Monocle_SpriteData* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_SpriteData** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SpriteData___Monocle_SpriteData_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(PixelFontSize)(Monocle.PixelFontSize,Monocle.PixelFontSize)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PixelFontSize___Monocle_PixelFontSize_Monocle_PixelFontSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_PixelFontSize* stack0_0__;
    Monocle_PixelFontSize* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PixelFontSize___Monocle_PixelFontSize_Monocle_PixelFontSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PixelFontSize___Monocle_PixelFontSize_Monocle_PixelFontSize(Monocle_PixelFontSize* x, Monocle_PixelFontSize* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_PixelFontSize** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PixelFontSize___Monocle_PixelFontSize_Monocle_PixelFontSize_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(PixelFontSize)(Monocle.PixelFontSize)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PixelFontSize___Monocle_PixelFontSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontSize* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PixelFontSize___Monocle_PixelFontSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PixelFontSize___Monocle_PixelFontSize(Monocle_PixelFontSize* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_PixelFontSize** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PixelFontSize___Monocle_PixelFontSize_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(PlayerAnimMetadata)(Celeste.PlayerAnimMetadata,Celeste.PlayerAnimMetadata)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PlayerAnimMetadata___Celeste_PlayerAnimMetadata_Celeste_PlayerAnimMetadata_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_PlayerAnimMetadata* stack0_0__;
    Celeste_PlayerAnimMetadata* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PlayerAnimMetadata___Celeste_PlayerAnimMetadata_Celeste_PlayerAnimMetadata_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PlayerAnimMetadata___Celeste_PlayerAnimMetadata_Celeste_PlayerAnimMetadata(Celeste_PlayerAnimMetadata* x, Celeste_PlayerAnimMetadata* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_PlayerAnimMetadata** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PlayerAnimMetadata___Celeste_PlayerAnimMetadata_Celeste_PlayerAnimMetadata_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(PlayerAnimMetadata)(Celeste.PlayerAnimMetadata)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PlayerAnimMetadata___Celeste_PlayerAnimMetadata_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerAnimMetadata* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PlayerAnimMetadata___Celeste_PlayerAnimMetadata_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PlayerAnimMetadata___Celeste_PlayerAnimMetadata(Celeste_PlayerAnimMetadata* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_PlayerAnimMetadata** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PlayerAnimMetadata___Celeste_PlayerAnimMetadata_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Player+ChaserStateSound)(Celeste.Player.ChaserStateSound,Celeste.Player.ChaserStateSound)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Player_ChaserStateSound___Celeste_Player_ChaserStateSound_Celeste_Player_ChaserStateSound_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_Player_ChaserStateSound)* stack0_1__;
    il2c_boxedtype(Celeste_Player_ChaserStateSound)* stack0_2__;
    il2c_boxedtype(Celeste_Player_ChaserStateSound)* stack0_4__;
    il2c_boxedtype(Celeste_Player_ChaserStateSound)* stack0_6__;
    il2c_boxedtype(Celeste_Player_ChaserStateSound)* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Celeste_Player_ChaserStateSound* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Celeste_Player_ChaserStateSound* stack1_1___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Player_ChaserStateSound___Celeste_Player_ChaserStateSound_Celeste_Player_ChaserStateSound_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Player_ChaserStateSound___Celeste_Player_ChaserStateSound_Celeste_Player_ChaserStateSound(Celeste_Player_ChaserStateSound x, Celeste_Player_ChaserStateSound y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Player_ChaserStateSound stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    int32_t stack0_3__;
    Celeste_Player_ChaserStateSound* stack0_5__;
    bool stack0_7__;
    untyped_ptr stack1_0__;
    Celeste_Player_ChaserStateSound stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Player_ChaserStateSound___Celeste_Player_ChaserStateSound_Celeste_Player_ChaserStateSound_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Player_ChaserStateSound), NULL, il2c_typeof(Celeste_Player_ChaserStateSound), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Celeste_Player_ChaserStateSound);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, Celeste_Player_ChaserStateSound);
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, Celeste_Player_ChaserStateSound);
    if (frame__.stack0_4__ != NULL) goto IL_001c;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    stack0_5__ = &x;
    stack1_1__ = y;
    frame__.stack1_2__ = il2c_box(&stack1_1__, Celeste_Player_ChaserStateSound);
    frame__.stack0_6__ = il2c_box(stack0_5__, Celeste_Player_ChaserStateSound);
    stack0_7__ = System_ValueType_Equals__System_Object((System_ValueType*)frame__.stack0_6__, (System_Object*)frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Player+ChaserStateSound)(Celeste.Player.ChaserStateSound)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Player_ChaserStateSound___Celeste_Player_ChaserStateSound_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_Player_ChaserStateSound)* stack0_1__;
    il2c_boxedtype(Celeste_Player_ChaserStateSound)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Celeste_Player_ChaserStateSound* stack0_0___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Player_ChaserStateSound___Celeste_Player_ChaserStateSound_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Player_ChaserStateSound___Celeste_Player_ChaserStateSound(Celeste_Player_ChaserStateSound obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Player_ChaserStateSound stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    Celeste_Player_ChaserStateSound* stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Player_ChaserStateSound___Celeste_Player_ChaserStateSound_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Celeste_Player_ChaserStateSound), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Celeste_Player_ChaserStateSound);
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    stack0_2__ = &obj;
    frame__.stack0_3__ = il2c_box(stack0_2__, Celeste_Player_ChaserStateSound);
    stack0_4__ = System_ValueType_GetHashCode((System_ValueType*)frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0016:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(List(Player+ChaserState))(System.Collections.Generic.List(Player+ChaserState),System.Collections.Generic.List(Player+ChaserState))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_Player_ChaserState____System_Collections_Generic_List_Player_ChaserState__System_Collections_Generic_List_Player_ChaserState__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Collections_Generic_List_Player_ChaserState_* stack0_0__;
    System_Collections_Generic_List_Player_ChaserState_* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_Player_ChaserState____System_Collections_Generic_List_Player_ChaserState__System_Collections_Generic_List_Player_ChaserState__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_Player_ChaserState____System_Collections_Generic_List_Player_ChaserState__System_Collections_Generic_List_Player_ChaserState_(System_Collections_Generic_List_Player_ChaserState_* x, System_Collections_Generic_List_Player_ChaserState_* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Player_ChaserState_** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_Player_ChaserState____System_Collections_Generic_List_Player_ChaserState__System_Collections_Generic_List_Player_ChaserState__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(List(Player+ChaserState))(System.Collections.Generic.List(Player+ChaserState))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_Player_ChaserState____System_Collections_Generic_List_Player_ChaserState__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Player_ChaserState_* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_Player_ChaserState____System_Collections_Generic_List_Player_ChaserState__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_Player_ChaserState____System_Collections_Generic_List_Player_ChaserState_(System_Collections_Generic_List_Player_ChaserState_* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Player_ChaserState_** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_Player_ChaserState____System_Collections_Generic_List_Player_ChaserState__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Point)(Microsoft.Xna.Framework.Point,Microsoft.Xna.Framework.Point)

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Point___Microsoft_Xna_Framework_Point_Microsoft_Xna_Framework_Point(Microsoft_Xna_Framework_Point x, Microsoft_Xna_Framework_Point y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Point* stack0_0__;
    bool stack0_1__;
    Microsoft_Xna_Framework_Point stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &x;
    stack1_0__ = y;
    stack0_1__ = Microsoft_Xna_Framework_Point_Equals__Microsoft_Xna_Framework_Point(stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Point)(Microsoft.Xna.Framework.Point)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Point___Microsoft_Xna_Framework_Point(Microsoft_Xna_Framework_Point obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Point* stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &obj;
    stack0_1__ = Microsoft_Xna_Framework_Point_GetHashCode(stack0_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Compare(Point)(Microsoft.Xna.Framework.Point,Microsoft.Xna.Framework.Point)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Compare_Point___Microsoft_Xna_Framework_Point_Microsoft_Xna_Framework_Point_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Microsoft_Xna_Framework_Point)* stack0_1__;
    il2c_boxedtype(Microsoft_Xna_Framework_Point)* stack0_2__;
    il2c_boxedtype(Microsoft_Xna_Framework_Point)* stack0_4__;
    il2c_boxedtype(Microsoft_Xna_Framework_Point)* stack0_5__;
    System_IComparable_Point_* stack0_6__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Compare_Point___Microsoft_Xna_Framework_Point_Microsoft_Xna_Framework_Point_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_Compare_Point___Microsoft_Xna_Framework_Point_Microsoft_Xna_Framework_Point(Microsoft_Xna_Framework_Point x, Microsoft_Xna_Framework_Point y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Point stack0_0__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Point stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Compare_Point___Microsoft_Xna_Framework_Point_Microsoft_Xna_Framework_Point_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Point);
    if (frame__.stack0_1__ != NULL) goto IL_0014;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Point);
    if (frame__.stack0_2__ == NULL) goto IL_0012;
    stack0_3__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0012:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0014:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Point);
    if (frame__.stack0_4__ != NULL) goto IL_001e;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_001e:
    stack0_0__ = x;
    frame__.stack0_5__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Point);
    frame__.stack0_6__ = il2c_castclass(frame__.stack0_5__, System_IComparable_Point_);
    stack1_0__ = y;
    stack0_3__ = frame__.stack0_6__->vptr0__->CompareTo__Microsoft_Xna_Framework_Point(il2c_adjusted_reference(frame__.stack0_6__), stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Chooser(MTexture)+Choice)(Monocle.Chooser(MTexture)+Choice,Monocle.Chooser(MTexture)+Choice)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Chooser_MTexture__Choice___Monocle_Chooser_MTexture__Choice_Monocle_Chooser_MTexture__Choice_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_Chooser_MTexture__Choice* stack0_0__;
    Monocle_Chooser_MTexture__Choice* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Chooser_MTexture__Choice___Monocle_Chooser_MTexture__Choice_Monocle_Chooser_MTexture__Choice_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Chooser_MTexture__Choice___Monocle_Chooser_MTexture__Choice_Monocle_Chooser_MTexture__Choice(Monocle_Chooser_MTexture__Choice* x, Monocle_Chooser_MTexture__Choice* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_Chooser_MTexture__Choice** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Chooser_MTexture__Choice___Monocle_Chooser_MTexture__Choice_Monocle_Chooser_MTexture__Choice_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Chooser(MTexture)+Choice)(Monocle.Chooser(MTexture)+Choice)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Chooser_MTexture__Choice___Monocle_Chooser_MTexture__Choice_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Chooser_MTexture__Choice* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Chooser_MTexture__Choice___Monocle_Chooser_MTexture__Choice_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Chooser_MTexture__Choice___Monocle_Chooser_MTexture__Choice(Monocle_Chooser_MTexture__Choice* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Chooser_MTexture__Choice** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Chooser_MTexture__Choice___Monocle_Chooser_MTexture__Choice_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(ParticleType)(Monocle.ParticleType,Monocle.ParticleType)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ParticleType___Monocle_ParticleType_Monocle_ParticleType_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_ParticleType* stack0_0__;
    Monocle_ParticleType* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ParticleType___Monocle_ParticleType_Monocle_ParticleType_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ParticleType___Monocle_ParticleType_Monocle_ParticleType(Monocle_ParticleType* x, Monocle_ParticleType* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_ParticleType** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ParticleType___Monocle_ParticleType_Monocle_ParticleType_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(ParticleType)(Monocle.ParticleType)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ParticleType___Monocle_ParticleType_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ParticleType___Monocle_ParticleType_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ParticleType___Monocle_ParticleType(Monocle_ParticleType* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_ParticleType** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ParticleType___Monocle_ParticleType_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(ParticleSystem)(Monocle.ParticleSystem,Monocle.ParticleSystem)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ParticleSystem___Monocle_ParticleSystem_Monocle_ParticleSystem_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_ParticleSystem* stack0_0__;
    Monocle_ParticleSystem* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ParticleSystem___Monocle_ParticleSystem_Monocle_ParticleSystem_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ParticleSystem___Monocle_ParticleSystem_Monocle_ParticleSystem(Monocle_ParticleSystem* x, Monocle_ParticleSystem* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_ParticleSystem** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ParticleSystem___Monocle_ParticleSystem_Monocle_ParticleSystem_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(ParticleSystem)(Monocle.ParticleSystem)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ParticleSystem___Monocle_ParticleSystem_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleSystem* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ParticleSystem___Monocle_ParticleSystem_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ParticleSystem___Monocle_ParticleSystem(Monocle_ParticleSystem* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_ParticleSystem** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ParticleSystem___Monocle_ParticleSystem_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Oui)(Celeste.Oui,Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Oui___Celeste_Oui_Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Oui* stack0_0__;
    Celeste_Oui* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Oui___Celeste_Oui_Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Oui___Celeste_Oui_Celeste_Oui(Celeste_Oui* x, Celeste_Oui* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Oui** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Oui___Celeste_Oui_Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Oui)(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Oui___Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Oui* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Oui___Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Oui___Celeste_Oui(Celeste_Oui* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Oui** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Oui___Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Renderer)(Monocle.Renderer,Monocle.Renderer)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Renderer___Monocle_Renderer_Monocle_Renderer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_Renderer* stack0_0__;
    Monocle_Renderer* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Renderer___Monocle_Renderer_Monocle_Renderer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Renderer___Monocle_Renderer_Monocle_Renderer(Monocle_Renderer* x, Monocle_Renderer* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_Renderer** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Renderer___Monocle_Renderer_Monocle_Renderer_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Renderer)(Monocle.Renderer)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Renderer___Monocle_Renderer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Renderer* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Renderer___Monocle_Renderer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Renderer___Monocle_Renderer(Monocle_Renderer* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Renderer** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Renderer___Monocle_Renderer_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(MenuButton)(Celeste.MenuButton,Celeste.MenuButton)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MenuButton___Celeste_MenuButton_Celeste_MenuButton_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_MenuButton* stack0_0__;
    Celeste_MenuButton* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MenuButton___Celeste_MenuButton_Celeste_MenuButton_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MenuButton___Celeste_MenuButton_Celeste_MenuButton(Celeste_MenuButton* x, Celeste_MenuButton* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_MenuButton** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MenuButton___Celeste_MenuButton_Celeste_MenuButton_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(MenuButton)(Celeste.MenuButton)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MenuButton___Celeste_MenuButton_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuButton* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MenuButton___Celeste_MenuButton_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MenuButton___Celeste_MenuButton(Celeste_MenuButton* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_MenuButton** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MenuButton___Celeste_MenuButton_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(OuiJournalPoem+PoemLine)(Celeste.OuiJournalPoem.PoemLine,Celeste.OuiJournalPoem.PoemLine)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiJournalPoem_PoemLine___Celeste_OuiJournalPoem_PoemLine_Celeste_OuiJournalPoem_PoemLine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_OuiJournalPoem_PoemLine* stack0_0__;
    Celeste_OuiJournalPoem_PoemLine* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiJournalPoem_PoemLine___Celeste_OuiJournalPoem_PoemLine_Celeste_OuiJournalPoem_PoemLine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiJournalPoem_PoemLine___Celeste_OuiJournalPoem_PoemLine_Celeste_OuiJournalPoem_PoemLine(Celeste_OuiJournalPoem_PoemLine* x, Celeste_OuiJournalPoem_PoemLine* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_OuiJournalPoem_PoemLine** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiJournalPoem_PoemLine___Celeste_OuiJournalPoem_PoemLine_Celeste_OuiJournalPoem_PoemLine_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(OuiJournalPoem+PoemLine)(Celeste.OuiJournalPoem.PoemLine)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiJournalPoem_PoemLine___Celeste_OuiJournalPoem_PoemLine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPoem_PoemLine* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiJournalPoem_PoemLine___Celeste_OuiJournalPoem_PoemLine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiJournalPoem_PoemLine___Celeste_OuiJournalPoem_PoemLine(Celeste_OuiJournalPoem_PoemLine* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_OuiJournalPoem_PoemLine** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiJournalPoem_PoemLine___Celeste_OuiJournalPoem_PoemLine_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(OuiJournalPage+Cell)(Celeste.OuiJournalPage.Cell,Celeste.OuiJournalPage.Cell)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiJournalPage_Cell___Celeste_OuiJournalPage_Cell_Celeste_OuiJournalPage_Cell_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_OuiJournalPage_Cell* stack0_0__;
    Celeste_OuiJournalPage_Cell* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiJournalPage_Cell___Celeste_OuiJournalPage_Cell_Celeste_OuiJournalPage_Cell_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiJournalPage_Cell___Celeste_OuiJournalPage_Cell_Celeste_OuiJournalPage_Cell(Celeste_OuiJournalPage_Cell* x, Celeste_OuiJournalPage_Cell* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_OuiJournalPage_Cell** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiJournalPage_Cell___Celeste_OuiJournalPage_Cell_Celeste_OuiJournalPage_Cell_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(OuiJournalPage+Cell)(Celeste.OuiJournalPage.Cell)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiJournalPage_Cell___Celeste_OuiJournalPage_Cell_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_Cell* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiJournalPage_Cell___Celeste_OuiJournalPage_Cell_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiJournalPage_Cell___Celeste_OuiJournalPage_Cell(Celeste_OuiJournalPage_Cell* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_OuiJournalPage_Cell** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiJournalPage_Cell___Celeste_OuiJournalPage_Cell_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(OuiJournalPage+Row)(Celeste.OuiJournalPage.Row,Celeste.OuiJournalPage.Row)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiJournalPage_Row___Celeste_OuiJournalPage_Row_Celeste_OuiJournalPage_Row_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_OuiJournalPage_Row* stack0_0__;
    Celeste_OuiJournalPage_Row* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiJournalPage_Row___Celeste_OuiJournalPage_Row_Celeste_OuiJournalPage_Row_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiJournalPage_Row___Celeste_OuiJournalPage_Row_Celeste_OuiJournalPage_Row(Celeste_OuiJournalPage_Row* x, Celeste_OuiJournalPage_Row* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_OuiJournalPage_Row** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiJournalPage_Row___Celeste_OuiJournalPage_Row_Celeste_OuiJournalPage_Row_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(OuiJournalPage+Row)(Celeste.OuiJournalPage.Row)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiJournalPage_Row___Celeste_OuiJournalPage_Row_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_Row* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiJournalPage_Row___Celeste_OuiJournalPage_Row_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiJournalPage_Row___Celeste_OuiJournalPage_Row(Celeste_OuiJournalPage_Row* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_OuiJournalPage_Row** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiJournalPage_Row___Celeste_OuiJournalPage_Row_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(OuiJournalPage)(Celeste.OuiJournalPage,Celeste.OuiJournalPage)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiJournalPage___Celeste_OuiJournalPage_Celeste_OuiJournalPage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_OuiJournalPage* stack0_0__;
    Celeste_OuiJournalPage* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiJournalPage___Celeste_OuiJournalPage_Celeste_OuiJournalPage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiJournalPage___Celeste_OuiJournalPage_Celeste_OuiJournalPage(Celeste_OuiJournalPage* x, Celeste_OuiJournalPage* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_OuiJournalPage** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiJournalPage___Celeste_OuiJournalPage_Celeste_OuiJournalPage_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(OuiJournalPage)(Celeste.OuiJournalPage)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiJournalPage___Celeste_OuiJournalPage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiJournalPage___Celeste_OuiJournalPage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiJournalPage___Celeste_OuiJournalPage(Celeste_OuiJournalPage* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_OuiJournalPage** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiJournalPage___Celeste_OuiJournalPage_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Boolean[])(System.Array<System.Boolean>,System.Array<System.Boolean>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Boolean_____System_Array__System_Boolean_System_Array__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    il2c_arraytype(System_Boolean)* stack0_0__;
    il2c_arraytype(System_Boolean)* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Boolean_____System_Array__System_Boolean_System_Array__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Boolean_____System_Array__System_Boolean_System_Array__System_Boolean(il2c_arraytype(System_Boolean)* x, il2c_arraytype(System_Boolean)* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    il2c_arraytype(System_Boolean)** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Boolean_____System_Array__System_Boolean_System_Array__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)il2c_adjusted_reference(frame__.stack0_0__), frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Boolean[])(System.Array<System.Boolean>)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Boolean_____System_Array__System_Boolean(il2c_arraytype(System_Boolean)* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    il2c_arraytype(System_Boolean)** stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &obj;
    stack0_1__ = System_Boolean_GetHashCode((bool*)stack0_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(OuiFileSelectSlot+Button)(Celeste.OuiFileSelectSlot.Button,Celeste.OuiFileSelectSlot.Button)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiFileSelectSlot_Button___Celeste_OuiFileSelectSlot_Button_Celeste_OuiFileSelectSlot_Button_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_OuiFileSelectSlot_Button* stack0_0__;
    Celeste_OuiFileSelectSlot_Button* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiFileSelectSlot_Button___Celeste_OuiFileSelectSlot_Button_Celeste_OuiFileSelectSlot_Button_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiFileSelectSlot_Button___Celeste_OuiFileSelectSlot_Button_Celeste_OuiFileSelectSlot_Button(Celeste_OuiFileSelectSlot_Button* x, Celeste_OuiFileSelectSlot_Button* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_OuiFileSelectSlot_Button** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiFileSelectSlot_Button___Celeste_OuiFileSelectSlot_Button_Celeste_OuiFileSelectSlot_Button_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(OuiFileSelectSlot+Button)(Celeste.OuiFileSelectSlot.Button)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiFileSelectSlot_Button___Celeste_OuiFileSelectSlot_Button_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot_Button* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiFileSelectSlot_Button___Celeste_OuiFileSelectSlot_Button_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiFileSelectSlot_Button___Celeste_OuiFileSelectSlot_Button(Celeste_OuiFileSelectSlot_Button* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_OuiFileSelectSlot_Button** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiFileSelectSlot_Button___Celeste_OuiFileSelectSlot_Button_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(OuiChapterSelectIcon)(Celeste.OuiChapterSelectIcon,Celeste.OuiChapterSelectIcon)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiChapterSelectIcon___Celeste_OuiChapterSelectIcon_Celeste_OuiChapterSelectIcon_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_OuiChapterSelectIcon* stack0_0__;
    Celeste_OuiChapterSelectIcon* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiChapterSelectIcon___Celeste_OuiChapterSelectIcon_Celeste_OuiChapterSelectIcon_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiChapterSelectIcon___Celeste_OuiChapterSelectIcon_Celeste_OuiChapterSelectIcon(Celeste_OuiChapterSelectIcon* x, Celeste_OuiChapterSelectIcon* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_OuiChapterSelectIcon** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiChapterSelectIcon___Celeste_OuiChapterSelectIcon_Celeste_OuiChapterSelectIcon_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(OuiChapterSelectIcon)(Celeste.OuiChapterSelectIcon)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiChapterSelectIcon___Celeste_OuiChapterSelectIcon_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelectIcon* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiChapterSelectIcon___Celeste_OuiChapterSelectIcon_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiChapterSelectIcon___Celeste_OuiChapterSelectIcon(Celeste_OuiChapterSelectIcon* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_OuiChapterSelectIcon** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiChapterSelectIcon___Celeste_OuiChapterSelectIcon_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(OuiChapterPanel+Option)(Celeste.OuiChapterPanel.Option,Celeste.OuiChapterPanel.Option)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiChapterPanel_Option___Celeste_OuiChapterPanel_Option_Celeste_OuiChapterPanel_Option_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_OuiChapterPanel_Option* stack0_0__;
    Celeste_OuiChapterPanel_Option* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiChapterPanel_Option___Celeste_OuiChapterPanel_Option_Celeste_OuiChapterPanel_Option_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiChapterPanel_Option___Celeste_OuiChapterPanel_Option_Celeste_OuiChapterPanel_Option(Celeste_OuiChapterPanel_Option* x, Celeste_OuiChapterPanel_Option* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_OuiChapterPanel_Option** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiChapterPanel_Option___Celeste_OuiChapterPanel_Option_Celeste_OuiChapterPanel_Option_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(OuiChapterPanel+Option)(Celeste.OuiChapterPanel.Option)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiChapterPanel_Option___Celeste_OuiChapterPanel_Option_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel_Option* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiChapterPanel_Option___Celeste_OuiChapterPanel_Option_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiChapterPanel_Option___Celeste_OuiChapterPanel_Option(Celeste_OuiChapterPanel_Option* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_OuiChapterPanel_Option** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiChapterPanel_Option___Celeste_OuiChapterPanel_Option_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(OuiAssistMode+Page)(Celeste.OuiAssistMode.Page,Celeste.OuiAssistMode.Page)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiAssistMode_Page___Celeste_OuiAssistMode_Page_Celeste_OuiAssistMode_Page_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_OuiAssistMode_Page* stack0_0__;
    Celeste_OuiAssistMode_Page* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiAssistMode_Page___Celeste_OuiAssistMode_Page_Celeste_OuiAssistMode_Page_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiAssistMode_Page___Celeste_OuiAssistMode_Page_Celeste_OuiAssistMode_Page(Celeste_OuiAssistMode_Page* x, Celeste_OuiAssistMode_Page* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_OuiAssistMode_Page** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_OuiAssistMode_Page___Celeste_OuiAssistMode_Page_Celeste_OuiAssistMode_Page_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(OuiAssistMode+Page)(Celeste.OuiAssistMode.Page)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiAssistMode_Page___Celeste_OuiAssistMode_Page_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode_Page* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiAssistMode_Page___Celeste_OuiAssistMode_Page_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiAssistMode_Page___Celeste_OuiAssistMode_Page(Celeste_OuiAssistMode_Page* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_OuiAssistMode_Page** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_OuiAssistMode_Page___Celeste_OuiAssistMode_Page_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(ObjModel+Mesh)(Celeste.ObjModel.Mesh,Celeste.ObjModel.Mesh)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ObjModel_Mesh___Celeste_ObjModel_Mesh_Celeste_ObjModel_Mesh_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_ObjModel_Mesh* stack0_0__;
    Celeste_ObjModel_Mesh* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ObjModel_Mesh___Celeste_ObjModel_Mesh_Celeste_ObjModel_Mesh_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ObjModel_Mesh___Celeste_ObjModel_Mesh_Celeste_ObjModel_Mesh(Celeste_ObjModel_Mesh* x, Celeste_ObjModel_Mesh* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_ObjModel_Mesh** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ObjModel_Mesh___Celeste_ObjModel_Mesh_Celeste_ObjModel_Mesh_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(ObjModel+Mesh)(Celeste.ObjModel.Mesh)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ObjModel_Mesh___Celeste_ObjModel_Mesh_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ObjModel_Mesh* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ObjModel_Mesh___Celeste_ObjModel_Mesh_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ObjModel_Mesh___Celeste_ObjModel_Mesh(Celeste_ObjModel_Mesh* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_ObjModel_Mesh** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ObjModel_Mesh___Celeste_ObjModel_Mesh_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(VertexPositionTexture)(Microsoft.Xna.Framework.Graphics.VertexPositionTexture,Microsoft.Xna.Framework.Graphics.VertexPositionTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VertexPositionTexture___Microsoft_Xna_Framework_Graphics_VertexPositionTexture_Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_1__;
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_2__;
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_4__;
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_6__;
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack1_1___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VertexPositionTexture___Microsoft_Xna_Framework_Graphics_VertexPositionTexture_Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VertexPositionTexture___Microsoft_Xna_Framework_Graphics_VertexPositionTexture_Microsoft_Xna_Framework_Graphics_VertexPositionTexture(Microsoft_Xna_Framework_Graphics_VertexPositionTexture x, Microsoft_Xna_Framework_Graphics_VertexPositionTexture y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_VertexPositionTexture stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack0_5__;
    bool stack0_7__;
    untyped_ptr stack1_0__;
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VertexPositionTexture___Microsoft_Xna_Framework_Graphics_VertexPositionTexture_Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture);
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture);
    if (frame__.stack0_4__ != NULL) goto IL_001c;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    stack0_5__ = &x;
    stack1_1__ = y;
    frame__.stack1_2__ = il2c_box(&stack1_1__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture);
    frame__.stack0_6__ = il2c_box(stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture);
    stack0_7__ = System_ValueType_Equals__System_Object((System_ValueType*)frame__.stack0_6__, (System_Object*)frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(VertexPositionTexture)(Microsoft.Xna.Framework.Graphics.VertexPositionTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VertexPositionTexture___Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_1__;
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack0_0___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VertexPositionTexture___Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VertexPositionTexture___Microsoft_Xna_Framework_Graphics_VertexPositionTexture(Microsoft_Xna_Framework_Graphics_VertexPositionTexture obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_VertexPositionTexture stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VertexPositionTexture___Microsoft_Xna_Framework_Graphics_VertexPositionTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture);
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    stack0_2__ = &obj;
    frame__.stack0_3__ = il2c_box(stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture);
    stack0_4__ = System_ValueType_GetHashCode((System_ValueType*)frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0016:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Vector3)(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Vector3___Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 x, Microsoft_Xna_Framework_Vector3 y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    bool stack0_1__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &x;
    stack1_0__ = y;
    stack0_1__ = Microsoft_Xna_Framework_Vector3_Equals__Microsoft_Xna_Framework_Vector3(stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Vector3)(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Vector3___Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &obj;
    stack0_1__ = Microsoft_Xna_Framework_Vector3_GetHashCode(stack0_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(NorthernLights+Strand)(Celeste.NorthernLights.Strand,Celeste.NorthernLights.Strand)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_NorthernLights_Strand___Celeste_NorthernLights_Strand_Celeste_NorthernLights_Strand_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_NorthernLights_Strand* stack0_0__;
    Celeste_NorthernLights_Strand* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_NorthernLights_Strand___Celeste_NorthernLights_Strand_Celeste_NorthernLights_Strand_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_NorthernLights_Strand___Celeste_NorthernLights_Strand_Celeste_NorthernLights_Strand(Celeste_NorthernLights_Strand* x, Celeste_NorthernLights_Strand* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_NorthernLights_Strand** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_NorthernLights_Strand___Celeste_NorthernLights_Strand_Celeste_NorthernLights_Strand_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(NorthernLights+Strand)(Celeste.NorthernLights.Strand)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_NorthernLights_Strand___Celeste_NorthernLights_Strand_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NorthernLights_Strand* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_NorthernLights_Strand___Celeste_NorthernLights_Strand_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_NorthernLights_Strand___Celeste_NorthernLights_Strand(Celeste_NorthernLights_Strand* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_NorthernLights_Strand** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_NorthernLights_Strand___Celeste_NorthernLights_Strand_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(NorthernLights+Node)(Celeste.NorthernLights.Node,Celeste.NorthernLights.Node)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_NorthernLights_Node___Celeste_NorthernLights_Node_Celeste_NorthernLights_Node_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_NorthernLights_Node* stack0_0__;
    Celeste_NorthernLights_Node* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_NorthernLights_Node___Celeste_NorthernLights_Node_Celeste_NorthernLights_Node_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_NorthernLights_Node___Celeste_NorthernLights_Node_Celeste_NorthernLights_Node(Celeste_NorthernLights_Node* x, Celeste_NorthernLights_Node* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_NorthernLights_Node** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_NorthernLights_Node___Celeste_NorthernLights_Node_Celeste_NorthernLights_Node_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(NorthernLights+Node)(Celeste.NorthernLights.Node)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_NorthernLights_Node___Celeste_NorthernLights_Node_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NorthernLights_Node* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_NorthernLights_Node___Celeste_NorthernLights_Node_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_NorthernLights_Node___Celeste_NorthernLights_Node(Celeste_NorthernLights_Node* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_NorthernLights_Node** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_NorthernLights_Node___Celeste_NorthernLights_Node_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(NPC06_Badeline_Crying+Orb)(Celeste.NPC06_Badeline_Crying.Orb,Celeste.NPC06_Badeline_Crying.Orb)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_NPC06_Badeline_Crying_Orb___Celeste_NPC06_Badeline_Crying_Orb_Celeste_NPC06_Badeline_Crying_Orb_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_NPC06_Badeline_Crying_Orb* stack0_0__;
    Celeste_NPC06_Badeline_Crying_Orb* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_NPC06_Badeline_Crying_Orb___Celeste_NPC06_Badeline_Crying_Orb_Celeste_NPC06_Badeline_Crying_Orb_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_NPC06_Badeline_Crying_Orb___Celeste_NPC06_Badeline_Crying_Orb_Celeste_NPC06_Badeline_Crying_Orb(Celeste_NPC06_Badeline_Crying_Orb* x, Celeste_NPC06_Badeline_Crying_Orb* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_NPC06_Badeline_Crying_Orb** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_NPC06_Badeline_Crying_Orb___Celeste_NPC06_Badeline_Crying_Orb_Celeste_NPC06_Badeline_Crying_Orb_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(NPC06_Badeline_Crying+Orb)(Celeste.NPC06_Badeline_Crying.Orb)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_NPC06_Badeline_Crying_Orb___Celeste_NPC06_Badeline_Crying_Orb_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying_Orb* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_NPC06_Badeline_Crying_Orb___Celeste_NPC06_Badeline_Crying_Orb_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_NPC06_Badeline_Crying_Orb___Celeste_NPC06_Badeline_Crying_Orb(Celeste_NPC06_Badeline_Crying_Orb* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_NPC06_Badeline_Crying_Orb** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_NPC06_Badeline_Crying_Orb___Celeste_NPC06_Badeline_Crying_Orb_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(MoveBlock+Debris)(Celeste.MoveBlock.Debris,Celeste.MoveBlock.Debris)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MoveBlock_Debris___Celeste_MoveBlock_Debris_Celeste_MoveBlock_Debris_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_MoveBlock_Debris* stack0_0__;
    Celeste_MoveBlock_Debris* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MoveBlock_Debris___Celeste_MoveBlock_Debris_Celeste_MoveBlock_Debris_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MoveBlock_Debris___Celeste_MoveBlock_Debris_Celeste_MoveBlock_Debris(Celeste_MoveBlock_Debris* x, Celeste_MoveBlock_Debris* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_MoveBlock_Debris** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MoveBlock_Debris___Celeste_MoveBlock_Debris_Celeste_MoveBlock_Debris_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(MoveBlock+Debris)(Celeste.MoveBlock.Debris)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MoveBlock_Debris___Celeste_MoveBlock_Debris_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock_Debris* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MoveBlock_Debris___Celeste_MoveBlock_Debris_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MoveBlock_Debris___Celeste_MoveBlock_Debris(Celeste_MoveBlock_Debris* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_MoveBlock_Debris** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MoveBlock_Debris___Celeste_MoveBlock_Debris_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(VertexPositionColor)(Microsoft.Xna.Framework.Graphics.VertexPositionColor,Microsoft.Xna.Framework.Graphics.VertexPositionColor)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VertexPositionColor___Microsoft_Xna_Framework_Graphics_VertexPositionColor_Microsoft_Xna_Framework_Graphics_VertexPositionColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_1__;
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_2__;
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_4__;
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_6__;
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack1_1___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VertexPositionColor___Microsoft_Xna_Framework_Graphics_VertexPositionColor_Microsoft_Xna_Framework_Graphics_VertexPositionColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VertexPositionColor___Microsoft_Xna_Framework_Graphics_VertexPositionColor_Microsoft_Xna_Framework_Graphics_VertexPositionColor(Microsoft_Xna_Framework_Graphics_VertexPositionColor x, Microsoft_Xna_Framework_Graphics_VertexPositionColor y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_VertexPositionColor stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_5__;
    bool stack0_7__;
    untyped_ptr stack1_0__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VertexPositionColor___Microsoft_Xna_Framework_Graphics_VertexPositionColor_Microsoft_Xna_Framework_Graphics_VertexPositionColor_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionColor);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionColor);
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionColor);
    if (frame__.stack0_4__ != NULL) goto IL_001c;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    stack0_5__ = &x;
    stack1_1__ = y;
    frame__.stack1_2__ = il2c_box(&stack1_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor);
    frame__.stack0_6__ = il2c_box(stack0_5__, Microsoft_Xna_Framework_Graphics_VertexPositionColor);
    stack0_7__ = System_ValueType_Equals__System_Object((System_ValueType*)frame__.stack0_6__, (System_Object*)frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(VertexPositionColor)(Microsoft.Xna.Framework.Graphics.VertexPositionColor)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VertexPositionColor___Microsoft_Xna_Framework_Graphics_VertexPositionColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_1__;
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_0___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VertexPositionColor___Microsoft_Xna_Framework_Graphics_VertexPositionColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VertexPositionColor___Microsoft_Xna_Framework_Graphics_VertexPositionColor(Microsoft_Xna_Framework_Graphics_VertexPositionColor obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_VertexPositionColor stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VertexPositionColor___Microsoft_Xna_Framework_Graphics_VertexPositionColor_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionColor);
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    stack0_2__ = &obj;
    frame__.stack0_3__ = il2c_box(stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColor);
    stack0_4__ = System_ValueType_GetHashCode((System_ValueType*)frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0016:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(MoonParticle3D+Particle)(Celeste.MoonParticle3D.Particle,Celeste.MoonParticle3D.Particle)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MoonParticle3D_Particle___Celeste_MoonParticle3D_Particle_Celeste_MoonParticle3D_Particle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_MoonParticle3D_Particle* stack0_0__;
    Celeste_MoonParticle3D_Particle* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MoonParticle3D_Particle___Celeste_MoonParticle3D_Particle_Celeste_MoonParticle3D_Particle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MoonParticle3D_Particle___Celeste_MoonParticle3D_Particle_Celeste_MoonParticle3D_Particle(Celeste_MoonParticle3D_Particle* x, Celeste_MoonParticle3D_Particle* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_MoonParticle3D_Particle** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MoonParticle3D_Particle___Celeste_MoonParticle3D_Particle_Celeste_MoonParticle3D_Particle_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(MoonParticle3D+Particle)(Celeste.MoonParticle3D.Particle)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MoonParticle3D_Particle___Celeste_MoonParticle3D_Particle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonParticle3D_Particle* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MoonParticle3D_Particle___Celeste_MoonParticle3D_Particle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MoonParticle3D_Particle___Celeste_MoonParticle3D_Particle(Celeste_MoonParticle3D_Particle* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_MoonParticle3D_Particle** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MoonParticle3D_Particle___Celeste_MoonParticle3D_Particle_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(BinaryPacker+Element)(Celeste.BinaryPacker.Element,Celeste.BinaryPacker.Element)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_BinaryPacker_Element___Celeste_BinaryPacker_Element_Celeste_BinaryPacker_Element_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_BinaryPacker_Element* stack0_0__;
    Celeste_BinaryPacker_Element* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_BinaryPacker_Element___Celeste_BinaryPacker_Element_Celeste_BinaryPacker_Element_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_BinaryPacker_Element___Celeste_BinaryPacker_Element_Celeste_BinaryPacker_Element(Celeste_BinaryPacker_Element* x, Celeste_BinaryPacker_Element* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_BinaryPacker_Element** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_BinaryPacker_Element___Celeste_BinaryPacker_Element_Celeste_BinaryPacker_Element_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(BinaryPacker+Element)(Celeste.BinaryPacker.Element)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_BinaryPacker_Element___Celeste_BinaryPacker_Element_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BinaryPacker_Element* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_BinaryPacker_Element___Celeste_BinaryPacker_Element_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_BinaryPacker_Element___Celeste_BinaryPacker_Element(Celeste_BinaryPacker_Element* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_BinaryPacker_Element** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_BinaryPacker_Element___Celeste_BinaryPacker_Element_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Backdrop)(Celeste.Backdrop,Celeste.Backdrop)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Backdrop___Celeste_Backdrop_Celeste_Backdrop_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Backdrop* stack0_0__;
    Celeste_Backdrop* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Backdrop___Celeste_Backdrop_Celeste_Backdrop_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Backdrop___Celeste_Backdrop_Celeste_Backdrop(Celeste_Backdrop* x, Celeste_Backdrop* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Backdrop** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Backdrop___Celeste_Backdrop_Celeste_Backdrop_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Backdrop)(Celeste.Backdrop)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Backdrop___Celeste_Backdrop_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Backdrop* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Backdrop___Celeste_Backdrop_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Backdrop___Celeste_Backdrop(Celeste_Backdrop* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Backdrop** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Backdrop___Celeste_Backdrop_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(LightningStrike+Node)(Celeste.LightningStrike.Node,Celeste.LightningStrike.Node)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LightningStrike_Node___Celeste_LightningStrike_Node_Celeste_LightningStrike_Node_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_LightningStrike_Node* stack0_0__;
    Celeste_LightningStrike_Node* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LightningStrike_Node___Celeste_LightningStrike_Node_Celeste_LightningStrike_Node_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LightningStrike_Node___Celeste_LightningStrike_Node_Celeste_LightningStrike_Node(Celeste_LightningStrike_Node* x, Celeste_LightningStrike_Node* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_LightningStrike_Node** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LightningStrike_Node___Celeste_LightningStrike_Node_Celeste_LightningStrike_Node_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(LightningStrike+Node)(Celeste.LightningStrike.Node)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LightningStrike_Node___Celeste_LightningStrike_Node_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningStrike_Node* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LightningStrike_Node___Celeste_LightningStrike_Node_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LightningStrike_Node___Celeste_LightningStrike_Node(Celeste_LightningStrike_Node* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_LightningStrike_Node** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LightningStrike_Node___Celeste_LightningStrike_Node_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Lightning)(Celeste.Lightning,Celeste.Lightning)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Lightning___Celeste_Lightning_Celeste_Lightning_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Lightning* stack0_0__;
    Celeste_Lightning* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Lightning___Celeste_Lightning_Celeste_Lightning_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Lightning___Celeste_Lightning_Celeste_Lightning(Celeste_Lightning* x, Celeste_Lightning* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Lightning** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Lightning___Celeste_Lightning_Celeste_Lightning_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Lightning)(Celeste.Lightning)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Lightning___Celeste_Lightning_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Lightning___Celeste_Lightning_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Lightning___Celeste_Lightning(Celeste_Lightning* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Lightning** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Lightning___Celeste_Lightning_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(LightningRenderer+Edge)(Celeste.LightningRenderer.Edge,Celeste.LightningRenderer.Edge)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LightningRenderer_Edge___Celeste_LightningRenderer_Edge_Celeste_LightningRenderer_Edge_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_LightningRenderer_Edge* stack0_0__;
    Celeste_LightningRenderer_Edge* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LightningRenderer_Edge___Celeste_LightningRenderer_Edge_Celeste_LightningRenderer_Edge_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LightningRenderer_Edge___Celeste_LightningRenderer_Edge_Celeste_LightningRenderer_Edge(Celeste_LightningRenderer_Edge* x, Celeste_LightningRenderer_Edge* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_LightningRenderer_Edge** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LightningRenderer_Edge___Celeste_LightningRenderer_Edge_Celeste_LightningRenderer_Edge_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(LightningRenderer+Edge)(Celeste.LightningRenderer.Edge)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LightningRenderer_Edge___Celeste_LightningRenderer_Edge_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer_Edge* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LightningRenderer_Edge___Celeste_LightningRenderer_Edge_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LightningRenderer_Edge___Celeste_LightningRenderer_Edge(Celeste_LightningRenderer_Edge* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_LightningRenderer_Edge** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LightningRenderer_Edge___Celeste_LightningRenderer_Edge_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(LightningRenderer+Bolt)(Celeste.LightningRenderer.Bolt,Celeste.LightningRenderer.Bolt)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LightningRenderer_Bolt___Celeste_LightningRenderer_Bolt_Celeste_LightningRenderer_Bolt_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_LightningRenderer_Bolt* stack0_0__;
    Celeste_LightningRenderer_Bolt* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LightningRenderer_Bolt___Celeste_LightningRenderer_Bolt_Celeste_LightningRenderer_Bolt_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LightningRenderer_Bolt___Celeste_LightningRenderer_Bolt_Celeste_LightningRenderer_Bolt(Celeste_LightningRenderer_Bolt* x, Celeste_LightningRenderer_Bolt* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_LightningRenderer_Bolt** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LightningRenderer_Bolt___Celeste_LightningRenderer_Bolt_Celeste_LightningRenderer_Bolt_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(LightningRenderer+Bolt)(Celeste.LightningRenderer.Bolt)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LightningRenderer_Bolt___Celeste_LightningRenderer_Bolt_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer_Bolt* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LightningRenderer_Bolt___Celeste_LightningRenderer_Bolt_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LightningRenderer_Bolt___Celeste_LightningRenderer_Bolt(Celeste_LightningRenderer_Bolt* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_LightningRenderer_Bolt** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LightningRenderer_Bolt___Celeste_LightningRenderer_Bolt_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Solid)(Celeste.Solid,Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Solid___Celeste_Solid_Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Solid* stack0_0__;
    Celeste_Solid* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Solid___Celeste_Solid_Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Solid___Celeste_Solid_Celeste_Solid(Celeste_Solid* x, Celeste_Solid* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Solid** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Solid___Celeste_Solid_Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Solid)(Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Solid___Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Solid* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Solid___Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Solid___Celeste_Solid(Celeste_Solid* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Solid** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Solid___Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(DecalData)(Celeste.DecalData,Celeste.DecalData)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DecalData___Celeste_DecalData_Celeste_DecalData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_DecalData* stack0_0__;
    Celeste_DecalData* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DecalData___Celeste_DecalData_Celeste_DecalData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DecalData___Celeste_DecalData_Celeste_DecalData(Celeste_DecalData* x, Celeste_DecalData* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_DecalData** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DecalData___Celeste_DecalData_Celeste_DecalData_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(DecalData)(Celeste.DecalData)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DecalData___Celeste_DecalData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DecalData* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DecalData___Celeste_DecalData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DecalData___Celeste_DecalData(Celeste_DecalData* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_DecalData** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DecalData___Celeste_DecalData_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(EntityID)(Celeste.EntityID,Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_EntityID___Celeste_EntityID_Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_EntityID)* stack0_1__;
    il2c_boxedtype(Celeste_EntityID)* stack0_2__;
    il2c_boxedtype(Celeste_EntityID)* stack0_4__;
    il2c_boxedtype(Celeste_EntityID)* stack0_6__;
    il2c_boxedtype(Celeste_EntityID)* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Celeste_EntityID* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Celeste_EntityID* stack1_1___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_EntityID___Celeste_EntityID_Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

/* Port (PSP) fix: EntityID relies on ValueType.Equals (always false in IL2C), so every
 * HashSet<EntityID>.Contains returned false and collected strawberries were never recognized
 * (re-collectable infinitely, save lists grew). Compare fields directly. */
bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_EntityID___Celeste_EntityID_Celeste_EntityID(Celeste_EntityID x, Celeste_EntityID y)
{
    if (x.ID != y.ID) return false;
    if (x.Level == y.Level) return true;
    if (x.Level == NULL || y.Level == NULL) return false;
    return System_String_op_Equality__System_String_System_String(x.Level, y.Level);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(EntityID)(Celeste.EntityID)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_EntityID___Celeste_EntityID(Celeste_EntityID obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_EntityID* stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &obj;
    stack0_1__ = Celeste_EntityID_GetHashCode(stack0_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Strawberry)(Celeste.Strawberry,Celeste.Strawberry)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Strawberry___Celeste_Strawberry_Celeste_Strawberry_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Strawberry* stack0_0__;
    Celeste_Strawberry* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Strawberry___Celeste_Strawberry_Celeste_Strawberry_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Strawberry___Celeste_Strawberry_Celeste_Strawberry(Celeste_Strawberry* x, Celeste_Strawberry* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Strawberry** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Strawberry___Celeste_Strawberry_Celeste_Strawberry_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Strawberry)(Celeste.Strawberry)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Strawberry___Celeste_Strawberry_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Strawberry___Celeste_Strawberry_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Strawberry___Celeste_Strawberry(Celeste_Strawberry* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Strawberry** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Strawberry___Celeste_Strawberry_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Match)(System.Text.RegularExpressions.Match,System.Text.RegularExpressions.Match)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Match___System_Text_RegularExpressions_Match_System_Text_RegularExpressions_Match_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Text_RegularExpressions_Match* stack0_0__;
    System_Text_RegularExpressions_Match* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Match___System_Text_RegularExpressions_Match_System_Text_RegularExpressions_Match_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Match___System_Text_RegularExpressions_Match_System_Text_RegularExpressions_Match(System_Text_RegularExpressions_Match* x, System_Text_RegularExpressions_Match* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Text_RegularExpressions_Match** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Match___System_Text_RegularExpressions_Match_System_Text_RegularExpressions_Match_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Match)(System.Text.RegularExpressions.Match)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Match___System_Text_RegularExpressions_Match_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Match* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Match___System_Text_RegularExpressions_Match_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Match___System_Text_RegularExpressions_Match(System_Text_RegularExpressions_Match* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Text_RegularExpressions_Match** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Match___System_Text_RegularExpressions_Match_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Dictionary(String,String))(System.Collections.Generic.Dictionary(String,String),System.Collections.Generic.Dictionary(String,String))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Dictionary_String_String____System_Collections_Generic_Dictionary_String_String__System_Collections_Generic_Dictionary_String_String__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Collections_Generic_Dictionary_String_String_* stack0_0__;
    System_Collections_Generic_Dictionary_String_String_* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Dictionary_String_String____System_Collections_Generic_Dictionary_String_String__System_Collections_Generic_Dictionary_String_String__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Dictionary_String_String____System_Collections_Generic_Dictionary_String_String__System_Collections_Generic_Dictionary_String_String_(System_Collections_Generic_Dictionary_String_String_* x, System_Collections_Generic_Dictionary_String_String_* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_Dictionary_String_String_** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Dictionary_String_String____System_Collections_Generic_Dictionary_String_String__System_Collections_Generic_Dictionary_String_String__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Dictionary(String,String))(System.Collections.Generic.Dictionary(String,String))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Dictionary_String_String____System_Collections_Generic_Dictionary_String_String__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_String_* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Dictionary_String_String____System_Collections_Generic_Dictionary_String_String__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Dictionary_String_String____System_Collections_Generic_Dictionary_String_String_(System_Collections_Generic_Dictionary_String_String_* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_String_String_** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Dictionary_String_String____System_Collections_Generic_Dictionary_String_String__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(InvisibleBarrier)(Celeste.InvisibleBarrier,Celeste.InvisibleBarrier)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_InvisibleBarrier___Celeste_InvisibleBarrier_Celeste_InvisibleBarrier_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_InvisibleBarrier* stack0_0__;
    Celeste_InvisibleBarrier* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_InvisibleBarrier___Celeste_InvisibleBarrier_Celeste_InvisibleBarrier_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_InvisibleBarrier___Celeste_InvisibleBarrier_Celeste_InvisibleBarrier(Celeste_InvisibleBarrier* x, Celeste_InvisibleBarrier* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_InvisibleBarrier** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_InvisibleBarrier___Celeste_InvisibleBarrier_Celeste_InvisibleBarrier_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(InvisibleBarrier)(Celeste.InvisibleBarrier)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_InvisibleBarrier___Celeste_InvisibleBarrier_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_InvisibleBarrier* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_InvisibleBarrier___Celeste_InvisibleBarrier_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_InvisibleBarrier___Celeste_InvisibleBarrier(Celeste_InvisibleBarrier* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_InvisibleBarrier** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_InvisibleBarrier___Celeste_InvisibleBarrier_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(CameraOffsetTrigger)(Celeste.CameraOffsetTrigger,Celeste.CameraOffsetTrigger)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CameraOffsetTrigger___Celeste_CameraOffsetTrigger_Celeste_CameraOffsetTrigger_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_CameraOffsetTrigger* stack0_0__;
    Celeste_CameraOffsetTrigger* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CameraOffsetTrigger___Celeste_CameraOffsetTrigger_Celeste_CameraOffsetTrigger_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CameraOffsetTrigger___Celeste_CameraOffsetTrigger_Celeste_CameraOffsetTrigger(Celeste_CameraOffsetTrigger* x, Celeste_CameraOffsetTrigger* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_CameraOffsetTrigger** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CameraOffsetTrigger___Celeste_CameraOffsetTrigger_Celeste_CameraOffsetTrigger_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(CameraOffsetTrigger)(Celeste.CameraOffsetTrigger)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CameraOffsetTrigger___Celeste_CameraOffsetTrigger_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CameraOffsetTrigger* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CameraOffsetTrigger___Celeste_CameraOffsetTrigger_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CameraOffsetTrigger___Celeste_CameraOffsetTrigger(Celeste_CameraOffsetTrigger* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CameraOffsetTrigger** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CameraOffsetTrigger___Celeste_CameraOffsetTrigger_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(AbsorbOrb)(Celeste.AbsorbOrb,Celeste.AbsorbOrb)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AbsorbOrb___Celeste_AbsorbOrb_Celeste_AbsorbOrb_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_AbsorbOrb* stack0_0__;
    Celeste_AbsorbOrb* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AbsorbOrb___Celeste_AbsorbOrb_Celeste_AbsorbOrb_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AbsorbOrb___Celeste_AbsorbOrb_Celeste_AbsorbOrb(Celeste_AbsorbOrb* x, Celeste_AbsorbOrb* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_AbsorbOrb** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AbsorbOrb___Celeste_AbsorbOrb_Celeste_AbsorbOrb_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(AbsorbOrb)(Celeste.AbsorbOrb)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AbsorbOrb___Celeste_AbsorbOrb_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AbsorbOrb* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AbsorbOrb___Celeste_AbsorbOrb_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AbsorbOrb___Celeste_AbsorbOrb(Celeste_AbsorbOrb* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AbsorbOrb** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AbsorbOrb___Celeste_AbsorbOrb_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Hahaha+Ha)(Celeste.Hahaha.Ha,Celeste.Hahaha.Ha)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Hahaha_Ha___Celeste_Hahaha_Ha_Celeste_Hahaha_Ha_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Hahaha_Ha* stack0_0__;
    Celeste_Hahaha_Ha* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Hahaha_Ha___Celeste_Hahaha_Ha_Celeste_Hahaha_Ha_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Hahaha_Ha___Celeste_Hahaha_Ha_Celeste_Hahaha_Ha(Celeste_Hahaha_Ha* x, Celeste_Hahaha_Ha* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Hahaha_Ha** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Hahaha_Ha___Celeste_Hahaha_Ha_Celeste_Hahaha_Ha_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Hahaha+Ha)(Celeste.Hahaha.Ha)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Hahaha_Ha___Celeste_Hahaha_Ha_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Hahaha_Ha* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Hahaha_Ha___Celeste_Hahaha_Ha_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Hahaha_Ha___Celeste_Hahaha_Ha(Celeste_Hahaha_Ha* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Hahaha_Ha** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Hahaha_Ha___Celeste_Hahaha_Ha_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(GlassBlock+Line)(Celeste.GlassBlock.Line,Celeste.GlassBlock.Line)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_GlassBlock_Line___Celeste_GlassBlock_Line_Celeste_GlassBlock_Line_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_GlassBlock_Line)* stack0_1__;
    il2c_boxedtype(Celeste_GlassBlock_Line)* stack0_2__;
    il2c_boxedtype(Celeste_GlassBlock_Line)* stack0_4__;
    il2c_boxedtype(Celeste_GlassBlock_Line)* stack0_6__;
    il2c_boxedtype(Celeste_GlassBlock_Line)* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_GlassBlock_Line___Celeste_GlassBlock_Line_Celeste_GlassBlock_Line_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_GlassBlock_Line___Celeste_GlassBlock_Line_Celeste_GlassBlock_Line(Celeste_GlassBlock_Line x, Celeste_GlassBlock_Line y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_GlassBlock_Line stack0_0__;
    int32_t stack0_3__;
    Celeste_GlassBlock_Line* stack0_5__;
    bool stack0_7__;
    untyped_ptr stack1_0__;
    Celeste_GlassBlock_Line stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_GlassBlock_Line___Celeste_GlassBlock_Line_Celeste_GlassBlock_Line_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Celeste_GlassBlock_Line);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, Celeste_GlassBlock_Line);
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, Celeste_GlassBlock_Line);
    if (frame__.stack0_4__ != NULL) goto IL_001c;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    stack0_5__ = &x;
    stack1_1__ = y;
    frame__.stack1_2__ = il2c_box(&stack1_1__, Celeste_GlassBlock_Line);
    frame__.stack0_6__ = il2c_box(stack0_5__, Celeste_GlassBlock_Line);
    stack0_7__ = System_ValueType_Equals__System_Object((System_ValueType*)frame__.stack0_6__, (System_Object*)frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(GlassBlock+Line)(Celeste.GlassBlock.Line)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_GlassBlock_Line___Celeste_GlassBlock_Line_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_GlassBlock_Line)* stack0_1__;
    il2c_boxedtype(Celeste_GlassBlock_Line)* stack0_3__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_GlassBlock_Line___Celeste_GlassBlock_Line_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_GlassBlock_Line___Celeste_GlassBlock_Line(Celeste_GlassBlock_Line obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_GlassBlock_Line stack0_0__;
    Celeste_GlassBlock_Line* stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_GlassBlock_Line___Celeste_GlassBlock_Line_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Celeste_GlassBlock_Line);
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    stack0_2__ = &obj;
    frame__.stack0_3__ = il2c_box(stack0_2__, Celeste_GlassBlock_Line);
    stack0_4__ = System_ValueType_GetHashCode((System_ValueType*)frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0016:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(VirtualRenderTarget)(Monocle.VirtualRenderTarget,Monocle.VirtualRenderTarget)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VirtualRenderTarget___Monocle_VirtualRenderTarget_Monocle_VirtualRenderTarget_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_VirtualRenderTarget* stack0_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VirtualRenderTarget___Monocle_VirtualRenderTarget_Monocle_VirtualRenderTarget_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VirtualRenderTarget___Monocle_VirtualRenderTarget_Monocle_VirtualRenderTarget(Monocle_VirtualRenderTarget* x, Monocle_VirtualRenderTarget* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_VirtualRenderTarget** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VirtualRenderTarget___Monocle_VirtualRenderTarget_Monocle_VirtualRenderTarget_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(VirtualRenderTarget)(Monocle.VirtualRenderTarget)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VirtualRenderTarget___Monocle_VirtualRenderTarget_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualRenderTarget* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VirtualRenderTarget___Monocle_VirtualRenderTarget_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VirtualRenderTarget___Monocle_VirtualRenderTarget(Monocle_VirtualRenderTarget* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_VirtualRenderTarget** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VirtualRenderTarget___Monocle_VirtualRenderTarget_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(ForsakenCitySatellite+CodeBird)(Celeste.ForsakenCitySatellite.CodeBird,Celeste.ForsakenCitySatellite.CodeBird)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ForsakenCitySatellite_CodeBird___Celeste_ForsakenCitySatellite_CodeBird_Celeste_ForsakenCitySatellite_CodeBird_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_ForsakenCitySatellite_CodeBird* stack0_0__;
    Celeste_ForsakenCitySatellite_CodeBird* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ForsakenCitySatellite_CodeBird___Celeste_ForsakenCitySatellite_CodeBird_Celeste_ForsakenCitySatellite_CodeBird_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ForsakenCitySatellite_CodeBird___Celeste_ForsakenCitySatellite_CodeBird_Celeste_ForsakenCitySatellite_CodeBird(Celeste_ForsakenCitySatellite_CodeBird* x, Celeste_ForsakenCitySatellite_CodeBird* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_ForsakenCitySatellite_CodeBird** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ForsakenCitySatellite_CodeBird___Celeste_ForsakenCitySatellite_CodeBird_Celeste_ForsakenCitySatellite_CodeBird_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(ForsakenCitySatellite+CodeBird)(Celeste.ForsakenCitySatellite.CodeBird)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ForsakenCitySatellite_CodeBird___Celeste_ForsakenCitySatellite_CodeBird_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ForsakenCitySatellite_CodeBird___Celeste_ForsakenCitySatellite_CodeBird_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ForsakenCitySatellite_CodeBird___Celeste_ForsakenCitySatellite_CodeBird(Celeste_ForsakenCitySatellite_CodeBird* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_ForsakenCitySatellite_CodeBird** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ForsakenCitySatellite_CodeBird___Celeste_ForsakenCitySatellite_CodeBird_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(List(String))(System.Collections.Generic.List(String),System.Collections.Generic.List(String))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_String____System_Collections_Generic_List_String__System_Collections_Generic_List_String__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Collections_Generic_List_String_* stack0_0__;
    System_Collections_Generic_List_String_* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_String____System_Collections_Generic_List_String__System_Collections_Generic_List_String__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_String____System_Collections_Generic_List_String__System_Collections_Generic_List_String_(System_Collections_Generic_List_String_* x, System_Collections_Generic_List_String_* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_String_** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_String____System_Collections_Generic_List_String__System_Collections_Generic_List_String__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(List(String))(System.Collections.Generic.List(String))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_String____System_Collections_Generic_List_String__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_String____System_Collections_Generic_List_String__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_String____System_Collections_Generic_List_String_(System_Collections_Generic_List_String_* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_String_** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_String____System_Collections_Generic_List_String__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(PixelFont)(Monocle.PixelFont,Monocle.PixelFont)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PixelFont___Monocle_PixelFont_Monocle_PixelFont_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_PixelFont* stack0_0__;
    Monocle_PixelFont* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PixelFont___Monocle_PixelFont_Monocle_PixelFont_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PixelFont___Monocle_PixelFont_Monocle_PixelFont(Monocle_PixelFont* x, Monocle_PixelFont* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_PixelFont** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PixelFont___Monocle_PixelFont_Monocle_PixelFont_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(PixelFont)(Monocle.PixelFont)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PixelFont___Monocle_PixelFont_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PixelFont___Monocle_PixelFont_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PixelFont___Monocle_PixelFont(Monocle_PixelFont* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_PixelFont** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PixelFont___Monocle_PixelFont_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(FloatySpaceBlock)(Celeste.FloatySpaceBlock,Celeste.FloatySpaceBlock)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_FloatySpaceBlock___Celeste_FloatySpaceBlock_Celeste_FloatySpaceBlock_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_FloatySpaceBlock* stack0_0__;
    Celeste_FloatySpaceBlock* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_FloatySpaceBlock___Celeste_FloatySpaceBlock_Celeste_FloatySpaceBlock_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_FloatySpaceBlock___Celeste_FloatySpaceBlock_Celeste_FloatySpaceBlock(Celeste_FloatySpaceBlock* x, Celeste_FloatySpaceBlock* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_FloatySpaceBlock** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_FloatySpaceBlock___Celeste_FloatySpaceBlock_Celeste_FloatySpaceBlock_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(FloatySpaceBlock)(Celeste.FloatySpaceBlock)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_FloatySpaceBlock___Celeste_FloatySpaceBlock_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FloatySpaceBlock* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_FloatySpaceBlock___Celeste_FloatySpaceBlock_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_FloatySpaceBlock___Celeste_FloatySpaceBlock(Celeste_FloatySpaceBlock* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_FloatySpaceBlock** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_FloatySpaceBlock___Celeste_FloatySpaceBlock_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(JumpThru)(Celeste.JumpThru,Celeste.JumpThru)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_JumpThru___Celeste_JumpThru_Celeste_JumpThru_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_JumpThru* stack0_0__;
    Celeste_JumpThru* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_JumpThru___Celeste_JumpThru_Celeste_JumpThru_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_JumpThru___Celeste_JumpThru_Celeste_JumpThru(Celeste_JumpThru* x, Celeste_JumpThru* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_JumpThru** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_JumpThru___Celeste_JumpThru_Celeste_JumpThru_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(JumpThru)(Celeste.JumpThru)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_JumpThru___Celeste_JumpThru_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_JumpThru* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_JumpThru___Celeste_JumpThru_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_JumpThru___Celeste_JumpThru(Celeste_JumpThru* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_JumpThru** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_JumpThru___Celeste_JumpThru_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(FlingBird)(Celeste.FlingBird,Celeste.FlingBird)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_FlingBird___Celeste_FlingBird_Celeste_FlingBird_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_FlingBird* stack0_0__;
    Celeste_FlingBird* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_FlingBird___Celeste_FlingBird_Celeste_FlingBird_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_FlingBird___Celeste_FlingBird_Celeste_FlingBird(Celeste_FlingBird* x, Celeste_FlingBird* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_FlingBird** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_FlingBird___Celeste_FlingBird_Celeste_FlingBird_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(FlingBird)(Celeste.FlingBird)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_FlingBird___Celeste_FlingBird_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_FlingBird___Celeste_FlingBird_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_FlingBird___Celeste_FlingBird(Celeste_FlingBird* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_FlingBird** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_FlingBird___Celeste_FlingBird_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(DustGraphic+Node)(Celeste.DustGraphic.Node,Celeste.DustGraphic.Node)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DustGraphic_Node___Celeste_DustGraphic_Node_Celeste_DustGraphic_Node_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_DustGraphic_Node* stack0_0__;
    Celeste_DustGraphic_Node* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DustGraphic_Node___Celeste_DustGraphic_Node_Celeste_DustGraphic_Node_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DustGraphic_Node___Celeste_DustGraphic_Node_Celeste_DustGraphic_Node(Celeste_DustGraphic_Node* x, Celeste_DustGraphic_Node* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_DustGraphic_Node** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DustGraphic_Node___Celeste_DustGraphic_Node_Celeste_DustGraphic_Node_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(DustGraphic+Node)(Celeste.DustGraphic.Node)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DustGraphic_Node___Celeste_DustGraphic_Node_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic_Node* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DustGraphic_Node___Celeste_DustGraphic_Node_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DustGraphic_Node___Celeste_DustGraphic_Node(Celeste_DustGraphic_Node* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_DustGraphic_Node** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DustGraphic_Node___Celeste_DustGraphic_Node_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(DustStyles+DustStyle)(Celeste.DustStyles.DustStyle,Celeste.DustStyles.DustStyle)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DustStyles_DustStyle___Celeste_DustStyles_DustStyle_Celeste_DustStyles_DustStyle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_DustStyles_DustStyle)* stack0_1__;
    il2c_boxedtype(Celeste_DustStyles_DustStyle)* stack0_2__;
    il2c_boxedtype(Celeste_DustStyles_DustStyle)* stack0_4__;
    il2c_boxedtype(Celeste_DustStyles_DustStyle)* stack0_6__;
    il2c_boxedtype(Celeste_DustStyles_DustStyle)* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Celeste_DustStyles_DustStyle* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Celeste_DustStyles_DustStyle* stack1_1___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DustStyles_DustStyle___Celeste_DustStyles_DustStyle_Celeste_DustStyles_DustStyle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DustStyles_DustStyle___Celeste_DustStyles_DustStyle_Celeste_DustStyles_DustStyle(Celeste_DustStyles_DustStyle x, Celeste_DustStyles_DustStyle y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_DustStyles_DustStyle stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    int32_t stack0_3__;
    Celeste_DustStyles_DustStyle* stack0_5__;
    bool stack0_7__;
    untyped_ptr stack1_0__;
    Celeste_DustStyles_DustStyle stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DustStyles_DustStyle___Celeste_DustStyles_DustStyle_Celeste_DustStyles_DustStyle_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Celeste_DustStyles_DustStyle);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, Celeste_DustStyles_DustStyle);
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, Celeste_DustStyles_DustStyle);
    if (frame__.stack0_4__ != NULL) goto IL_001c;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    stack0_5__ = &x;
    stack1_1__ = y;
    frame__.stack1_2__ = il2c_box(&stack1_1__, Celeste_DustStyles_DustStyle);
    frame__.stack0_6__ = il2c_box(stack0_5__, Celeste_DustStyles_DustStyle);
    stack0_7__ = System_ValueType_Equals__System_Object((System_ValueType*)frame__.stack0_6__, (System_Object*)frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(DustStyles+DustStyle)(Celeste.DustStyles.DustStyle)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DustStyles_DustStyle___Celeste_DustStyles_DustStyle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_DustStyles_DustStyle)* stack0_1__;
    il2c_boxedtype(Celeste_DustStyles_DustStyle)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Celeste_DustStyles_DustStyle* stack0_0___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DustStyles_DustStyle___Celeste_DustStyles_DustStyle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DustStyles_DustStyle___Celeste_DustStyles_DustStyle(Celeste_DustStyles_DustStyle obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_DustStyles_DustStyle stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    Celeste_DustStyles_DustStyle* stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DustStyles_DustStyle___Celeste_DustStyles_DustStyle_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Celeste_DustStyles_DustStyle);
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    stack0_2__ = &obj;
    frame__.stack0_3__ = il2c_box(stack0_2__, Celeste_DustStyles_DustStyle);
    stack0_4__ = System_ValueType_GetHashCode((System_ValueType*)frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0016:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(DisplacementRenderer+Burst)(Celeste.DisplacementRenderer.Burst,Celeste.DisplacementRenderer.Burst)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DisplacementRenderer_Burst___Celeste_DisplacementRenderer_Burst_Celeste_DisplacementRenderer_Burst_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_DisplacementRenderer_Burst* stack0_0__;
    Celeste_DisplacementRenderer_Burst* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DisplacementRenderer_Burst___Celeste_DisplacementRenderer_Burst_Celeste_DisplacementRenderer_Burst_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DisplacementRenderer_Burst___Celeste_DisplacementRenderer_Burst_Celeste_DisplacementRenderer_Burst(Celeste_DisplacementRenderer_Burst* x, Celeste_DisplacementRenderer_Burst* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_DisplacementRenderer_Burst** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DisplacementRenderer_Burst___Celeste_DisplacementRenderer_Burst_Celeste_DisplacementRenderer_Burst_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(DisplacementRenderer+Burst)(Celeste.DisplacementRenderer.Burst)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DisplacementRenderer_Burst___Celeste_DisplacementRenderer_Burst_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DisplacementRenderer_Burst* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DisplacementRenderer_Burst___Celeste_DisplacementRenderer_Burst_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DisplacementRenderer_Burst___Celeste_DisplacementRenderer_Burst(Celeste_DisplacementRenderer_Burst* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_DisplacementRenderer_Burst** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DisplacementRenderer_Burst___Celeste_DisplacementRenderer_Burst_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(DisperseImage+Particle)(Celeste.DisperseImage.Particle,Celeste.DisperseImage.Particle)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DisperseImage_Particle___Celeste_DisperseImage_Particle_Celeste_DisperseImage_Particle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_DisperseImage_Particle* stack0_0__;
    Celeste_DisperseImage_Particle* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DisperseImage_Particle___Celeste_DisperseImage_Particle_Celeste_DisperseImage_Particle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DisperseImage_Particle___Celeste_DisperseImage_Particle_Celeste_DisperseImage_Particle(Celeste_DisperseImage_Particle* x, Celeste_DisperseImage_Particle* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_DisperseImage_Particle** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DisperseImage_Particle___Celeste_DisperseImage_Particle_Celeste_DisperseImage_Particle_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(DisperseImage+Particle)(Celeste.DisperseImage.Particle)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DisperseImage_Particle___Celeste_DisperseImage_Particle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DisperseImage_Particle* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DisperseImage_Particle___Celeste_DisperseImage_Particle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DisperseImage_Particle___Celeste_DisperseImage_Particle(Celeste_DisperseImage_Particle* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_DisperseImage_Particle** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DisperseImage_Particle___Celeste_DisperseImage_Particle_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(CrushBlock+MoveState)(Celeste.CrushBlock.MoveState,Celeste.CrushBlock.MoveState)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CrushBlock_MoveState___Celeste_CrushBlock_MoveState_Celeste_CrushBlock_MoveState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_CrushBlock_MoveState)* stack0_1__;
    il2c_boxedtype(Celeste_CrushBlock_MoveState)* stack0_2__;
    il2c_boxedtype(Celeste_CrushBlock_MoveState)* stack0_4__;
    il2c_boxedtype(Celeste_CrushBlock_MoveState)* stack0_6__;
    il2c_boxedtype(Celeste_CrushBlock_MoveState)* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CrushBlock_MoveState___Celeste_CrushBlock_MoveState_Celeste_CrushBlock_MoveState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CrushBlock_MoveState___Celeste_CrushBlock_MoveState_Celeste_CrushBlock_MoveState(Celeste_CrushBlock_MoveState x, Celeste_CrushBlock_MoveState y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CrushBlock_MoveState stack0_0__;
    int32_t stack0_3__;
    Celeste_CrushBlock_MoveState* stack0_5__;
    bool stack0_7__;
    untyped_ptr stack1_0__;
    Celeste_CrushBlock_MoveState stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CrushBlock_MoveState___Celeste_CrushBlock_MoveState_Celeste_CrushBlock_MoveState_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Celeste_CrushBlock_MoveState);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, Celeste_CrushBlock_MoveState);
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, Celeste_CrushBlock_MoveState);
    if (frame__.stack0_4__ != NULL) goto IL_001c;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    stack0_5__ = &x;
    stack1_1__ = y;
    frame__.stack1_2__ = il2c_box(&stack1_1__, Celeste_CrushBlock_MoveState);
    frame__.stack0_6__ = il2c_box(stack0_5__, Celeste_CrushBlock_MoveState);
    stack0_7__ = System_ValueType_Equals__System_Object((System_ValueType*)frame__.stack0_6__, (System_Object*)frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(CrushBlock+MoveState)(Celeste.CrushBlock.MoveState)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CrushBlock_MoveState___Celeste_CrushBlock_MoveState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_CrushBlock_MoveState)* stack0_1__;
    il2c_boxedtype(Celeste_CrushBlock_MoveState)* stack0_3__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CrushBlock_MoveState___Celeste_CrushBlock_MoveState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CrushBlock_MoveState___Celeste_CrushBlock_MoveState(Celeste_CrushBlock_MoveState obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CrushBlock_MoveState stack0_0__;
    Celeste_CrushBlock_MoveState* stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CrushBlock_MoveState___Celeste_CrushBlock_MoveState_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Celeste_CrushBlock_MoveState);
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    stack0_2__ = &obj;
    frame__.stack0_3__ = il2c_box(stack0_2__, Celeste_CrushBlock_MoveState);
    stack0_4__ = System_ValueType_GetHashCode((System_ValueType*)frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0016:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Credits+CreditNode)(Celeste.Credits.CreditNode,Celeste.Credits.CreditNode)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Credits_CreditNode___Celeste_Credits_CreditNode_Celeste_Credits_CreditNode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Credits_CreditNode* stack0_0__;
    Celeste_Credits_CreditNode* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Credits_CreditNode___Celeste_Credits_CreditNode_Celeste_Credits_CreditNode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Credits_CreditNode___Celeste_Credits_CreditNode_Celeste_Credits_CreditNode(Celeste_Credits_CreditNode* x, Celeste_Credits_CreditNode* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Credits_CreditNode** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Credits_CreditNode___Celeste_Credits_CreditNode_Celeste_Credits_CreditNode_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Credits+CreditNode)(Celeste.Credits.CreditNode)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Credits_CreditNode___Celeste_Credits_CreditNode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_CreditNode* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Credits_CreditNode___Celeste_Credits_CreditNode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Credits_CreditNode___Celeste_Credits_CreditNode(Celeste_Credits_CreditNode* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Credits_CreditNode** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Credits_CreditNode___Celeste_Credits_CreditNode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(CompleteRenderer+Layer)(Celeste.CompleteRenderer.Layer,Celeste.CompleteRenderer.Layer)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CompleteRenderer_Layer___Celeste_CompleteRenderer_Layer_Celeste_CompleteRenderer_Layer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_CompleteRenderer_Layer* stack0_0__;
    Celeste_CompleteRenderer_Layer* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CompleteRenderer_Layer___Celeste_CompleteRenderer_Layer_Celeste_CompleteRenderer_Layer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CompleteRenderer_Layer___Celeste_CompleteRenderer_Layer_Celeste_CompleteRenderer_Layer(Celeste_CompleteRenderer_Layer* x, Celeste_CompleteRenderer_Layer* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_CompleteRenderer_Layer** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CompleteRenderer_Layer___Celeste_CompleteRenderer_Layer_Celeste_CompleteRenderer_Layer_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(CompleteRenderer+Layer)(Celeste.CompleteRenderer.Layer)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CompleteRenderer_Layer___Celeste_CompleteRenderer_Layer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CompleteRenderer_Layer* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CompleteRenderer_Layer___Celeste_CompleteRenderer_Layer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CompleteRenderer_Layer___Celeste_CompleteRenderer_Layer(Celeste_CompleteRenderer_Layer* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CompleteRenderer_Layer** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CompleteRenderer_Layer___Celeste_CompleteRenderer_Layer_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(ClutterBlock)(Celeste.ClutterBlock,Celeste.ClutterBlock)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterBlock___Celeste_ClutterBlock_Celeste_ClutterBlock_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_ClutterBlock* stack0_0__;
    Celeste_ClutterBlock* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterBlock___Celeste_ClutterBlock_Celeste_ClutterBlock_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterBlock___Celeste_ClutterBlock_Celeste_ClutterBlock(Celeste_ClutterBlock* x, Celeste_ClutterBlock* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_ClutterBlock** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterBlock___Celeste_ClutterBlock_Celeste_ClutterBlock_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(ClutterBlock)(Celeste.ClutterBlock)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterBlock___Celeste_ClutterBlock_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterBlock* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterBlock___Celeste_ClutterBlock_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterBlock___Celeste_ClutterBlock(Celeste_ClutterBlock* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_ClutterBlock** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterBlock___Celeste_ClutterBlock_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(ClutterBlockBase)(Celeste.ClutterBlockBase,Celeste.ClutterBlockBase)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterBlockBase___Celeste_ClutterBlockBase_Celeste_ClutterBlockBase_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_ClutterBlockBase* stack0_0__;
    Celeste_ClutterBlockBase* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterBlockBase___Celeste_ClutterBlockBase_Celeste_ClutterBlockBase_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterBlockBase___Celeste_ClutterBlockBase_Celeste_ClutterBlockBase(Celeste_ClutterBlockBase* x, Celeste_ClutterBlockBase* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_ClutterBlockBase** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterBlockBase___Celeste_ClutterBlockBase_Celeste_ClutterBlockBase_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(ClutterBlockBase)(Celeste.ClutterBlockBase)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterBlockBase___Celeste_ClutterBlockBase_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterBlockBase* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterBlockBase___Celeste_ClutterBlockBase_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterBlockBase___Celeste_ClutterBlockBase(Celeste_ClutterBlockBase* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_ClutterBlockBase** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterBlockBase___Celeste_ClutterBlockBase_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(ClutterBlockGenerator+TextureSet)(Celeste.ClutterBlockGenerator.TextureSet,Celeste.ClutterBlockGenerator.TextureSet)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterBlockGenerator_TextureSet___Celeste_ClutterBlockGenerator_TextureSet_Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_ClutterBlockGenerator_TextureSet* stack0_0__;
    Celeste_ClutterBlockGenerator_TextureSet* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterBlockGenerator_TextureSet___Celeste_ClutterBlockGenerator_TextureSet_Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterBlockGenerator_TextureSet___Celeste_ClutterBlockGenerator_TextureSet_Celeste_ClutterBlockGenerator_TextureSet(Celeste_ClutterBlockGenerator_TextureSet* x, Celeste_ClutterBlockGenerator_TextureSet* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_ClutterBlockGenerator_TextureSet** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterBlockGenerator_TextureSet___Celeste_ClutterBlockGenerator_TextureSet_Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(ClutterBlockGenerator+TextureSet)(Celeste.ClutterBlockGenerator.TextureSet)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterBlockGenerator_TextureSet___Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterBlockGenerator_TextureSet* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterBlockGenerator_TextureSet___Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterBlockGenerator_TextureSet___Celeste_ClutterBlockGenerator_TextureSet(Celeste_ClutterBlockGenerator_TextureSet* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_ClutterBlockGenerator_TextureSet** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterBlockGenerator_TextureSet___Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(List(ClutterBlockGenerator+TextureSet))(System.Collections.Generic.List(ClutterBlockGenerator+TextureSet),System.Collections.Generic.List(ClutterBlockGenerator+TextureSet))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_ClutterBlockGenerator_TextureSet____System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_0__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_ClutterBlockGenerator_TextureSet____System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_ClutterBlockGenerator_TextureSet____System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* x, System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_ClutterBlockGenerator_TextureSet____System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(List(ClutterBlockGenerator+TextureSet))(System.Collections.Generic.List(ClutterBlockGenerator+TextureSet))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_ClutterBlockGenerator_TextureSet____System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_ClutterBlockGenerator_TextureSet____System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_ClutterBlockGenerator_TextureSet____System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_ClutterBlockGenerator_TextureSet____System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(ClutterCabinet)(Celeste.ClutterCabinet,Celeste.ClutterCabinet)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterCabinet___Celeste_ClutterCabinet_Celeste_ClutterCabinet_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_ClutterCabinet* stack0_0__;
    Celeste_ClutterCabinet* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterCabinet___Celeste_ClutterCabinet_Celeste_ClutterCabinet_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterCabinet___Celeste_ClutterCabinet_Celeste_ClutterCabinet(Celeste_ClutterCabinet* x, Celeste_ClutterCabinet* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_ClutterCabinet** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterCabinet___Celeste_ClutterCabinet_Celeste_ClutterCabinet_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(ClutterCabinet)(Celeste.ClutterCabinet)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterCabinet___Celeste_ClutterCabinet_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterCabinet* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterCabinet___Celeste_ClutterCabinet_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterCabinet___Celeste_ClutterCabinet(Celeste_ClutterCabinet* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_ClutterCabinet** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterCabinet___Celeste_ClutterCabinet_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(MEP)(Celeste.MEP,Celeste.MEP)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MEP___Celeste_MEP_Celeste_MEP_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_MEP* stack0_0__;
    Celeste_MEP* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MEP___Celeste_MEP_Celeste_MEP_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MEP___Celeste_MEP_Celeste_MEP(Celeste_MEP* x, Celeste_MEP* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_MEP** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MEP___Celeste_MEP_Celeste_MEP_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(MEP)(Celeste.MEP)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MEP___Celeste_MEP_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MEP* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MEP___Celeste_MEP_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MEP___Celeste_MEP(Celeste_MEP* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_MEP** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MEP___Celeste_MEP_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(CassetteBlock)(Celeste.CassetteBlock,Celeste.CassetteBlock)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CassetteBlock___Celeste_CassetteBlock_Celeste_CassetteBlock_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_CassetteBlock* stack0_0__;
    Celeste_CassetteBlock* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CassetteBlock___Celeste_CassetteBlock_Celeste_CassetteBlock_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CassetteBlock___Celeste_CassetteBlock_Celeste_CassetteBlock(Celeste_CassetteBlock* x, Celeste_CassetteBlock* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_CassetteBlock** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CassetteBlock___Celeste_CassetteBlock_Celeste_CassetteBlock_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(CassetteBlock)(Celeste.CassetteBlock)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CassetteBlock___Celeste_CassetteBlock_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CassetteBlock* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CassetteBlock___Celeste_CassetteBlock_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CassetteBlock___Celeste_CassetteBlock(Celeste_CassetteBlock* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CassetteBlock** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CassetteBlock___Celeste_CassetteBlock_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(LockBlock)(Celeste.LockBlock,Celeste.LockBlock)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LockBlock___Celeste_LockBlock_Celeste_LockBlock_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_LockBlock* stack0_0__;
    Celeste_LockBlock* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LockBlock___Celeste_LockBlock_Celeste_LockBlock_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LockBlock___Celeste_LockBlock_Celeste_LockBlock(Celeste_LockBlock* x, Celeste_LockBlock* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_LockBlock** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_LockBlock___Celeste_LockBlock_Celeste_LockBlock_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(LockBlock)(Celeste.LockBlock)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LockBlock___Celeste_LockBlock_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LockBlock* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LockBlock___Celeste_LockBlock_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LockBlock___Celeste_LockBlock(Celeste_LockBlock* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_LockBlock** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_LockBlock___Celeste_LockBlock_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(EventInstance)(FMOD.Studio.EventInstance,FMOD.Studio.EventInstance)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_EventInstance___FMOD_Studio_EventInstance_FMOD_Studio_EventInstance_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    FMOD_Studio_EventInstance* stack0_0__;
    FMOD_Studio_EventInstance* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_EventInstance___FMOD_Studio_EventInstance_FMOD_Studio_EventInstance_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_EventInstance___FMOD_Studio_EventInstance_FMOD_Studio_EventInstance(FMOD_Studio_EventInstance* x, FMOD_Studio_EventInstance* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    FMOD_Studio_EventInstance** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_EventInstance___FMOD_Studio_EventInstance_FMOD_Studio_EventInstance_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(EventInstance)(FMOD.Studio.EventInstance)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_EventInstance___FMOD_Studio_EventInstance_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_EventInstance___FMOD_Studio_EventInstance_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_EventInstance___FMOD_Studio_EventInstance(FMOD_Studio_EventInstance* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    FMOD_Studio_EventInstance** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_EventInstance___FMOD_Studio_EventInstance_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(CreditsTrigger)(Celeste.CreditsTrigger,Celeste.CreditsTrigger)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CreditsTrigger___Celeste_CreditsTrigger_Celeste_CreditsTrigger_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_CreditsTrigger* stack0_0__;
    Celeste_CreditsTrigger* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CreditsTrigger___Celeste_CreditsTrigger_Celeste_CreditsTrigger_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CreditsTrigger___Celeste_CreditsTrigger_Celeste_CreditsTrigger(Celeste_CreditsTrigger* x, Celeste_CreditsTrigger* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_CreditsTrigger** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CreditsTrigger___Celeste_CreditsTrigger_Celeste_CreditsTrigger_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(CreditsTrigger)(Celeste.CreditsTrigger)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CreditsTrigger___Celeste_CreditsTrigger_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CreditsTrigger* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CreditsTrigger___Celeste_CreditsTrigger_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CreditsTrigger___Celeste_CreditsTrigger(Celeste_CreditsTrigger* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CreditsTrigger** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CreditsTrigger___Celeste_CreditsTrigger_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(ReflectionTentacles)(Celeste.ReflectionTentacles,Celeste.ReflectionTentacles)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ReflectionTentacles___Celeste_ReflectionTentacles_Celeste_ReflectionTentacles_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_ReflectionTentacles* stack0_0__;
    Celeste_ReflectionTentacles* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ReflectionTentacles___Celeste_ReflectionTentacles_Celeste_ReflectionTentacles_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ReflectionTentacles___Celeste_ReflectionTentacles_Celeste_ReflectionTentacles(Celeste_ReflectionTentacles* x, Celeste_ReflectionTentacles* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_ReflectionTentacles** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ReflectionTentacles___Celeste_ReflectionTentacles_Celeste_ReflectionTentacles_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(ReflectionTentacles)(Celeste.ReflectionTentacles)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ReflectionTentacles___Celeste_ReflectionTentacles_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReflectionTentacles* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ReflectionTentacles___Celeste_ReflectionTentacles_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ReflectionTentacles___Celeste_ReflectionTentacles(Celeste_ReflectionTentacles* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_ReflectionTentacles** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ReflectionTentacles___Celeste_ReflectionTentacles_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(StarJumpBlock)(Celeste.StarJumpBlock,Celeste.StarJumpBlock)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_StarJumpBlock___Celeste_StarJumpBlock_Celeste_StarJumpBlock_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_StarJumpBlock* stack0_0__;
    Celeste_StarJumpBlock* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_StarJumpBlock___Celeste_StarJumpBlock_Celeste_StarJumpBlock_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_StarJumpBlock___Celeste_StarJumpBlock_Celeste_StarJumpBlock(Celeste_StarJumpBlock* x, Celeste_StarJumpBlock* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_StarJumpBlock** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_StarJumpBlock___Celeste_StarJumpBlock_Celeste_StarJumpBlock_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(StarJumpBlock)(Celeste.StarJumpBlock)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_StarJumpBlock___Celeste_StarJumpBlock_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StarJumpBlock* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_StarJumpBlock___Celeste_StarJumpBlock_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_StarJumpBlock___Celeste_StarJumpBlock(Celeste_StarJumpBlock* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_StarJumpBlock** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_StarJumpBlock___Celeste_StarJumpBlock_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(FlyFeather)(Celeste.FlyFeather,Celeste.FlyFeather)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_FlyFeather___Celeste_FlyFeather_Celeste_FlyFeather_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_FlyFeather* stack0_0__;
    Celeste_FlyFeather* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_FlyFeather___Celeste_FlyFeather_Celeste_FlyFeather_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_FlyFeather___Celeste_FlyFeather_Celeste_FlyFeather(Celeste_FlyFeather* x, Celeste_FlyFeather* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_FlyFeather** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_FlyFeather___Celeste_FlyFeather_Celeste_FlyFeather_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(FlyFeather)(Celeste.FlyFeather)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_FlyFeather___Celeste_FlyFeather_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlyFeather* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_FlyFeather___Celeste_FlyFeather_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_FlyFeather___Celeste_FlyFeather(Celeste_FlyFeather* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_FlyFeather** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_FlyFeather___Celeste_FlyFeather_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(CS06_Campfire+Option[])(System.Array<Celeste.CS06_Campfire.Option>,System.Array<Celeste.CS06_Campfire.Option>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CS06_Campfire_Option_____System_Array__Celeste_CS06_Campfire_Option_System_Array__Celeste_CS06_Campfire_Option_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    il2c_arraytype(Celeste_CS06_Campfire_Option)* stack0_0__;
    il2c_arraytype(Celeste_CS06_Campfire_Option)* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CS06_Campfire_Option_____System_Array__Celeste_CS06_Campfire_Option_System_Array__Celeste_CS06_Campfire_Option_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CS06_Campfire_Option_____System_Array__Celeste_CS06_Campfire_Option_System_Array__Celeste_CS06_Campfire_Option(il2c_arraytype(Celeste_CS06_Campfire_Option)* x, il2c_arraytype(Celeste_CS06_Campfire_Option)* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    il2c_arraytype(Celeste_CS06_Campfire_Option)** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CS06_Campfire_Option_____System_Array__Celeste_CS06_Campfire_Option_System_Array__Celeste_CS06_Campfire_Option_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)il2c_adjusted_reference(frame__.stack0_0__), frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(CS06_Campfire+Option[])(System.Array<Celeste.CS06_Campfire.Option>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CS06_Campfire_Option_____System_Array__Celeste_CS06_Campfire_Option_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_CS06_Campfire_Option)* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CS06_Campfire_Option_____System_Array__Celeste_CS06_Campfire_Option_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CS06_Campfire_Option_____System_Array__Celeste_CS06_Campfire_Option(il2c_arraytype(Celeste_CS06_Campfire_Option)* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    il2c_arraytype(Celeste_CS06_Campfire_Option)** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CS06_Campfire_Option_____System_Array__Celeste_CS06_Campfire_Option_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)il2c_adjusted_reference(frame__.stack0_0__));
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(CS06_Campfire+Option)(Celeste.CS06_Campfire.Option,Celeste.CS06_Campfire.Option)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CS06_Campfire_Option___Celeste_CS06_Campfire_Option_Celeste_CS06_Campfire_Option_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_CS06_Campfire_Option* stack0_0__;
    Celeste_CS06_Campfire_Option* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CS06_Campfire_Option___Celeste_CS06_Campfire_Option_Celeste_CS06_Campfire_Option_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CS06_Campfire_Option___Celeste_CS06_Campfire_Option_Celeste_CS06_Campfire_Option(Celeste_CS06_Campfire_Option* x, Celeste_CS06_Campfire_Option* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_CS06_Campfire_Option** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CS06_Campfire_Option___Celeste_CS06_Campfire_Option_Celeste_CS06_Campfire_Option_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(CS06_Campfire+Option)(Celeste.CS06_Campfire.Option)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CS06_Campfire_Option___Celeste_CS06_Campfire_Option_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire_Option* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CS06_Campfire_Option___Celeste_CS06_Campfire_Option_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CS06_Campfire_Option___Celeste_CS06_Campfire_Option(Celeste_CS06_Campfire_Option* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CS06_Campfire_Option** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CS06_Campfire_Option___Celeste_CS06_Campfire_Option_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(CS06_Campfire+Question)(Celeste.CS06_Campfire.Question,Celeste.CS06_Campfire.Question)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CS06_Campfire_Question___Celeste_CS06_Campfire_Question_Celeste_CS06_Campfire_Question_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_CS06_Campfire_Question* stack0_0__;
    Celeste_CS06_Campfire_Question* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CS06_Campfire_Question___Celeste_CS06_Campfire_Question_Celeste_CS06_Campfire_Question_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CS06_Campfire_Question___Celeste_CS06_Campfire_Question_Celeste_CS06_Campfire_Question(Celeste_CS06_Campfire_Question* x, Celeste_CS06_Campfire_Question* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_CS06_Campfire_Question** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CS06_Campfire_Question___Celeste_CS06_Campfire_Question_Celeste_CS06_Campfire_Question_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(CS06_Campfire+Question)(Celeste.CS06_Campfire.Question)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CS06_Campfire_Question___Celeste_CS06_Campfire_Question_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Campfire_Question* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CS06_Campfire_Question___Celeste_CS06_Campfire_Question_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CS06_Campfire_Question___Celeste_CS06_Campfire_Question(Celeste_CS06_Campfire_Question* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CS06_Campfire_Question** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CS06_Campfire_Question___Celeste_CS06_Campfire_Question_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(MrOshiroDoor)(Celeste.MrOshiroDoor,Celeste.MrOshiroDoor)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MrOshiroDoor___Celeste_MrOshiroDoor_Celeste_MrOshiroDoor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_MrOshiroDoor* stack0_0__;
    Celeste_MrOshiroDoor* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MrOshiroDoor___Celeste_MrOshiroDoor_Celeste_MrOshiroDoor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MrOshiroDoor___Celeste_MrOshiroDoor_Celeste_MrOshiroDoor(Celeste_MrOshiroDoor* x, Celeste_MrOshiroDoor* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_MrOshiroDoor** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_MrOshiroDoor___Celeste_MrOshiroDoor_Celeste_MrOshiroDoor_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(MrOshiroDoor)(Celeste.MrOshiroDoor)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MrOshiroDoor___Celeste_MrOshiroDoor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MrOshiroDoor* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MrOshiroDoor___Celeste_MrOshiroDoor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MrOshiroDoor___Celeste_MrOshiroDoor(Celeste_MrOshiroDoor* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_MrOshiroDoor** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_MrOshiroDoor___Celeste_MrOshiroDoor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(ClutterDoor)(Celeste.ClutterDoor,Celeste.ClutterDoor)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterDoor___Celeste_ClutterDoor_Celeste_ClutterDoor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_ClutterDoor* stack0_0__;
    Celeste_ClutterDoor* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterDoor___Celeste_ClutterDoor_Celeste_ClutterDoor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterDoor___Celeste_ClutterDoor_Celeste_ClutterDoor(Celeste_ClutterDoor* x, Celeste_ClutterDoor* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_ClutterDoor** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ClutterDoor___Celeste_ClutterDoor_Celeste_ClutterDoor_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(ClutterDoor)(Celeste.ClutterDoor)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterDoor___Celeste_ClutterDoor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterDoor* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterDoor___Celeste_ClutterDoor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterDoor___Celeste_ClutterDoor(Celeste_ClutterDoor* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_ClutterDoor** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ClutterDoor___Celeste_ClutterDoor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(DustStaticSpinner)(Celeste.DustStaticSpinner,Celeste.DustStaticSpinner)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DustStaticSpinner___Celeste_DustStaticSpinner_Celeste_DustStaticSpinner_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_DustStaticSpinner* stack0_0__;
    Celeste_DustStaticSpinner* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DustStaticSpinner___Celeste_DustStaticSpinner_Celeste_DustStaticSpinner_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DustStaticSpinner___Celeste_DustStaticSpinner_Celeste_DustStaticSpinner(Celeste_DustStaticSpinner* x, Celeste_DustStaticSpinner* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_DustStaticSpinner** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DustStaticSpinner___Celeste_DustStaticSpinner_Celeste_DustStaticSpinner_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(DustStaticSpinner)(Celeste.DustStaticSpinner)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DustStaticSpinner___Celeste_DustStaticSpinner_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustStaticSpinner* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DustStaticSpinner___Celeste_DustStaticSpinner_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DustStaticSpinner___Celeste_DustStaticSpinner(Celeste_DustStaticSpinner* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_DustStaticSpinner** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DustStaticSpinner___Celeste_DustStaticSpinner_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(BridgeTile)(Celeste.BridgeTile,Celeste.BridgeTile)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_BridgeTile___Celeste_BridgeTile_Celeste_BridgeTile_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_BridgeTile* stack0_0__;
    Celeste_BridgeTile* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_BridgeTile___Celeste_BridgeTile_Celeste_BridgeTile_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_BridgeTile___Celeste_BridgeTile_Celeste_BridgeTile(Celeste_BridgeTile* x, Celeste_BridgeTile* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_BridgeTile** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_BridgeTile___Celeste_BridgeTile_Celeste_BridgeTile_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(BridgeTile)(Celeste.BridgeTile)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_BridgeTile___Celeste_BridgeTile_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BridgeTile* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_BridgeTile___Celeste_BridgeTile_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_BridgeTile___Celeste_BridgeTile(Celeste_BridgeTile* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_BridgeTile** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_BridgeTile___Celeste_BridgeTile_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(VirtualTexture)(Monocle.VirtualTexture,Monocle.VirtualTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VirtualTexture___Monocle_VirtualTexture_Monocle_VirtualTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_VirtualTexture* stack0_0__;
    Monocle_VirtualTexture* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VirtualTexture___Monocle_VirtualTexture_Monocle_VirtualTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VirtualTexture___Monocle_VirtualTexture_Monocle_VirtualTexture(Monocle_VirtualTexture* x, Monocle_VirtualTexture* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_VirtualTexture** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VirtualTexture___Monocle_VirtualTexture_Monocle_VirtualTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(VirtualTexture)(Monocle.VirtualTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VirtualTexture___Monocle_VirtualTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualTexture* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VirtualTexture___Monocle_VirtualTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VirtualTexture___Monocle_VirtualTexture(Monocle_VirtualTexture* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_VirtualTexture** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VirtualTexture___Monocle_VirtualTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Int16)(System.Int16,System.Int16)

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Int16___System_Int16_System_Int16(int16_t x, int16_t y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int16_t stack0_0__;
    int32_t stack0_1__;
    int16_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = y;
    stack0_1__ = (int32_t)stack0_0__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Int16)(System.Int16)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Int16___System_Int16(int16_t obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int16_t stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    stack0_1__ = (int32_t)stack0_0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Backdrop+Fader+Segment)(Celeste.Backdrop.Fader.Segment,Celeste.Backdrop.Fader.Segment)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Backdrop_Fader_Segment___Celeste_Backdrop_Fader_Segment_Celeste_Backdrop_Fader_Segment_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_Backdrop_Fader_Segment)* stack0_1__;
    il2c_boxedtype(Celeste_Backdrop_Fader_Segment)* stack0_2__;
    il2c_boxedtype(Celeste_Backdrop_Fader_Segment)* stack0_4__;
    il2c_boxedtype(Celeste_Backdrop_Fader_Segment)* stack0_6__;
    il2c_boxedtype(Celeste_Backdrop_Fader_Segment)* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Backdrop_Fader_Segment___Celeste_Backdrop_Fader_Segment_Celeste_Backdrop_Fader_Segment_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Backdrop_Fader_Segment___Celeste_Backdrop_Fader_Segment_Celeste_Backdrop_Fader_Segment(Celeste_Backdrop_Fader_Segment x, Celeste_Backdrop_Fader_Segment y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Backdrop_Fader_Segment stack0_0__;
    int32_t stack0_3__;
    Celeste_Backdrop_Fader_Segment* stack0_5__;
    bool stack0_7__;
    untyped_ptr stack1_0__;
    Celeste_Backdrop_Fader_Segment stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Backdrop_Fader_Segment___Celeste_Backdrop_Fader_Segment_Celeste_Backdrop_Fader_Segment_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Celeste_Backdrop_Fader_Segment);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, Celeste_Backdrop_Fader_Segment);
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, Celeste_Backdrop_Fader_Segment);
    if (frame__.stack0_4__ != NULL) goto IL_001c;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    stack0_5__ = &x;
    stack1_1__ = y;
    frame__.stack1_2__ = il2c_box(&stack1_1__, Celeste_Backdrop_Fader_Segment);
    frame__.stack0_6__ = il2c_box(stack0_5__, Celeste_Backdrop_Fader_Segment);
    stack0_7__ = System_ValueType_Equals__System_Object((System_ValueType*)frame__.stack0_6__, (System_Object*)frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Backdrop+Fader+Segment)(Celeste.Backdrop.Fader.Segment)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Backdrop_Fader_Segment___Celeste_Backdrop_Fader_Segment_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_Backdrop_Fader_Segment)* stack0_1__;
    il2c_boxedtype(Celeste_Backdrop_Fader_Segment)* stack0_3__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Backdrop_Fader_Segment___Celeste_Backdrop_Fader_Segment_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Backdrop_Fader_Segment___Celeste_Backdrop_Fader_Segment(Celeste_Backdrop_Fader_Segment obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Backdrop_Fader_Segment stack0_0__;
    Celeste_Backdrop_Fader_Segment* stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Backdrop_Fader_Segment___Celeste_Backdrop_Fader_Segment_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Celeste_Backdrop_Fader_Segment);
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    stack0_2__ = &obj;
    frame__.stack0_3__ = il2c_box(stack0_2__, Celeste_Backdrop_Fader_Segment);
    stack0_4__ = System_ValueType_GetHashCode((System_ValueType*)frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0016:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Autotiler+TerrainType)(Celeste.Autotiler.TerrainType,Celeste.Autotiler.TerrainType)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Autotiler_TerrainType___Celeste_Autotiler_TerrainType_Celeste_Autotiler_TerrainType_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Autotiler_TerrainType* stack0_0__;
    Celeste_Autotiler_TerrainType* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Autotiler_TerrainType___Celeste_Autotiler_TerrainType_Celeste_Autotiler_TerrainType_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Autotiler_TerrainType___Celeste_Autotiler_TerrainType_Celeste_Autotiler_TerrainType(Celeste_Autotiler_TerrainType* x, Celeste_Autotiler_TerrainType* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Autotiler_TerrainType** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Autotiler_TerrainType___Celeste_Autotiler_TerrainType_Celeste_Autotiler_TerrainType_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Autotiler+TerrainType)(Celeste.Autotiler.TerrainType)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Autotiler_TerrainType___Celeste_Autotiler_TerrainType_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Autotiler_TerrainType* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Autotiler_TerrainType___Celeste_Autotiler_TerrainType_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Autotiler_TerrainType___Celeste_Autotiler_TerrainType(Celeste_Autotiler_TerrainType* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Autotiler_TerrainType** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Autotiler_TerrainType___Celeste_Autotiler_TerrainType_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Autotiler+Masked)(Celeste.Autotiler.Masked,Celeste.Autotiler.Masked)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Autotiler_Masked___Celeste_Autotiler_Masked_Celeste_Autotiler_Masked_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Autotiler_Masked* stack0_0__;
    Celeste_Autotiler_Masked* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Autotiler_Masked___Celeste_Autotiler_Masked_Celeste_Autotiler_Masked_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Autotiler_Masked___Celeste_Autotiler_Masked_Celeste_Autotiler_Masked(Celeste_Autotiler_Masked* x, Celeste_Autotiler_Masked* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Autotiler_Masked** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Autotiler_Masked___Celeste_Autotiler_Masked_Celeste_Autotiler_Masked_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Autotiler+Masked)(Celeste.Autotiler.Masked)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Autotiler_Masked___Celeste_Autotiler_Masked_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Autotiler_Masked* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Autotiler_Masked___Celeste_Autotiler_Masked_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Autotiler_Masked___Celeste_Autotiler_Masked(Celeste_Autotiler_Masked* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Autotiler_Masked** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Autotiler_Masked___Celeste_Autotiler_Masked_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Int32[])(System.Array<System.Int32>,System.Array<System.Int32>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Int32_____System_Array__System_Int32_System_Array__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    il2c_arraytype(System_Int32)* stack0_0__;
    il2c_arraytype(System_Int32)* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Int32_____System_Array__System_Int32_System_Array__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Int32_____System_Array__System_Int32_System_Array__System_Int32(il2c_arraytype(System_Int32)* x, il2c_arraytype(System_Int32)* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    il2c_arraytype(System_Int32)** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Int32_____System_Array__System_Int32_System_Array__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)il2c_adjusted_reference(frame__.stack0_0__), frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Int32[])(System.Array<System.Int32>)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Int32_____System_Array__System_Int32(il2c_arraytype(System_Int32)* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    il2c_arraytype(System_Int32)** stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &obj;
    stack0_1__ = System_Int32_GetHashCode((int32_t*)stack0_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(EventDescription)(FMOD.Studio.EventDescription,FMOD.Studio.EventDescription)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_EventDescription___FMOD_Studio_EventDescription_FMOD_Studio_EventDescription_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    FMOD_Studio_EventDescription* stack0_0__;
    FMOD_Studio_EventDescription* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_EventDescription___FMOD_Studio_EventDescription_FMOD_Studio_EventDescription_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_EventDescription___FMOD_Studio_EventDescription_FMOD_Studio_EventDescription(FMOD_Studio_EventDescription* x, FMOD_Studio_EventDescription* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    FMOD_Studio_EventDescription** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_EventDescription___FMOD_Studio_EventDescription_FMOD_Studio_EventDescription_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(EventDescription)(FMOD.Studio.EventDescription)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_EventDescription___FMOD_Studio_EventDescription_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventDescription* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_EventDescription___FMOD_Studio_EventDescription_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_EventDescription___FMOD_Studio_EventDescription(FMOD_Studio_EventDescription* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    FMOD_Studio_EventDescription** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_EventDescription___FMOD_Studio_EventDescription_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(AreaCompleteTitle+Letter)(Celeste.AreaCompleteTitle.Letter,Celeste.AreaCompleteTitle.Letter)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AreaCompleteTitle_Letter___Celeste_AreaCompleteTitle_Letter_Celeste_AreaCompleteTitle_Letter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_AreaCompleteTitle_Letter* stack0_0__;
    Celeste_AreaCompleteTitle_Letter* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AreaCompleteTitle_Letter___Celeste_AreaCompleteTitle_Letter_Celeste_AreaCompleteTitle_Letter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AreaCompleteTitle_Letter___Celeste_AreaCompleteTitle_Letter_Celeste_AreaCompleteTitle_Letter(Celeste_AreaCompleteTitle_Letter* x, Celeste_AreaCompleteTitle_Letter* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_AreaCompleteTitle_Letter** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AreaCompleteTitle_Letter___Celeste_AreaCompleteTitle_Letter_Celeste_AreaCompleteTitle_Letter_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(AreaCompleteTitle+Letter)(Celeste.AreaCompleteTitle.Letter)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AreaCompleteTitle_Letter___Celeste_AreaCompleteTitle_Letter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaCompleteTitle_Letter* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AreaCompleteTitle_Letter___Celeste_AreaCompleteTitle_Letter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AreaCompleteTitle_Letter___Celeste_AreaCompleteTitle_Letter(Celeste_AreaCompleteTitle_Letter* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaCompleteTitle_Letter** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AreaCompleteTitle_Letter___Celeste_AreaCompleteTitle_Letter_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(AnimatedTilesBank+Animation)(Celeste.AnimatedTilesBank.Animation,Celeste.AnimatedTilesBank.Animation)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AnimatedTilesBank_Animation___Celeste_AnimatedTilesBank_Animation_Celeste_AnimatedTilesBank_Animation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_AnimatedTilesBank_Animation)* stack0_1__;
    il2c_boxedtype(Celeste_AnimatedTilesBank_Animation)* stack0_2__;
    il2c_boxedtype(Celeste_AnimatedTilesBank_Animation)* stack0_4__;
    il2c_boxedtype(Celeste_AnimatedTilesBank_Animation)* stack0_6__;
    il2c_boxedtype(Celeste_AnimatedTilesBank_Animation)* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Celeste_AnimatedTilesBank_Animation* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Celeste_AnimatedTilesBank_Animation* stack1_1___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AnimatedTilesBank_Animation___Celeste_AnimatedTilesBank_Animation_Celeste_AnimatedTilesBank_Animation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AnimatedTilesBank_Animation___Celeste_AnimatedTilesBank_Animation_Celeste_AnimatedTilesBank_Animation(Celeste_AnimatedTilesBank_Animation x, Celeste_AnimatedTilesBank_Animation y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AnimatedTilesBank_Animation stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    int32_t stack0_3__;
    Celeste_AnimatedTilesBank_Animation* stack0_5__;
    bool stack0_7__;
    untyped_ptr stack1_0__;
    Celeste_AnimatedTilesBank_Animation stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AnimatedTilesBank_Animation___Celeste_AnimatedTilesBank_Animation_Celeste_AnimatedTilesBank_Animation_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Celeste_AnimatedTilesBank_Animation);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, Celeste_AnimatedTilesBank_Animation);
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, Celeste_AnimatedTilesBank_Animation);
    if (frame__.stack0_4__ != NULL) goto IL_001c;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    stack0_5__ = &x;
    stack1_1__ = y;
    frame__.stack1_2__ = il2c_box(&stack1_1__, Celeste_AnimatedTilesBank_Animation);
    frame__.stack0_6__ = il2c_box(stack0_5__, Celeste_AnimatedTilesBank_Animation);
    stack0_7__ = System_ValueType_Equals__System_Object((System_ValueType*)frame__.stack0_6__, (System_Object*)frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(AnimatedTilesBank+Animation)(Celeste.AnimatedTilesBank.Animation)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AnimatedTilesBank_Animation___Celeste_AnimatedTilesBank_Animation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_AnimatedTilesBank_Animation)* stack0_1__;
    il2c_boxedtype(Celeste_AnimatedTilesBank_Animation)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Celeste_AnimatedTilesBank_Animation* stack0_0___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AnimatedTilesBank_Animation___Celeste_AnimatedTilesBank_Animation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AnimatedTilesBank_Animation___Celeste_AnimatedTilesBank_Animation(Celeste_AnimatedTilesBank_Animation obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AnimatedTilesBank_Animation stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    Celeste_AnimatedTilesBank_Animation* stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AnimatedTilesBank_Animation___Celeste_AnimatedTilesBank_Animation_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Celeste_AnimatedTilesBank_Animation);
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    stack0_2__ = &obj;
    frame__.stack0_3__ = il2c_box(stack0_2__, Celeste_AnimatedTilesBank_Animation);
    stack0_4__ = System_ValueType_GetHashCode((System_ValueType*)frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0016:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(AnimatedTiles+Tile)(Celeste.AnimatedTiles.Tile,Celeste.AnimatedTiles.Tile)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AnimatedTiles_Tile___Celeste_AnimatedTiles_Tile_Celeste_AnimatedTiles_Tile_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_AnimatedTiles_Tile* stack0_0__;
    Celeste_AnimatedTiles_Tile* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AnimatedTiles_Tile___Celeste_AnimatedTiles_Tile_Celeste_AnimatedTiles_Tile_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AnimatedTiles_Tile___Celeste_AnimatedTiles_Tile_Celeste_AnimatedTiles_Tile(Celeste_AnimatedTiles_Tile* x, Celeste_AnimatedTiles_Tile* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_AnimatedTiles_Tile** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AnimatedTiles_Tile___Celeste_AnimatedTiles_Tile_Celeste_AnimatedTiles_Tile_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(AnimatedTiles+Tile)(Celeste.AnimatedTiles.Tile)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AnimatedTiles_Tile___Celeste_AnimatedTiles_Tile_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AnimatedTiles_Tile* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AnimatedTiles_Tile___Celeste_AnimatedTiles_Tile_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AnimatedTiles_Tile___Celeste_AnimatedTiles_Tile(Celeste_AnimatedTiles_Tile* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AnimatedTiles_Tile** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AnimatedTiles_Tile___Celeste_AnimatedTiles_Tile_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(AnimatedTiles+ActiveTile)(Celeste.AnimatedTiles.ActiveTile,Celeste.AnimatedTiles.ActiveTile)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AnimatedTiles_ActiveTile___Celeste_AnimatedTiles_ActiveTile_Celeste_AnimatedTiles_ActiveTile_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_AnimatedTiles_ActiveTile)* stack0_1__;
    il2c_boxedtype(Celeste_AnimatedTiles_ActiveTile)* stack0_2__;
    il2c_boxedtype(Celeste_AnimatedTiles_ActiveTile)* stack0_4__;
    il2c_boxedtype(Celeste_AnimatedTiles_ActiveTile)* stack0_6__;
    il2c_boxedtype(Celeste_AnimatedTiles_ActiveTile)* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Celeste_AnimatedTiles_ActiveTile* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Celeste_AnimatedTiles_ActiveTile* stack1_1___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AnimatedTiles_ActiveTile___Celeste_AnimatedTiles_ActiveTile_Celeste_AnimatedTiles_ActiveTile_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AnimatedTiles_ActiveTile___Celeste_AnimatedTiles_ActiveTile_Celeste_AnimatedTiles_ActiveTile(Celeste_AnimatedTiles_ActiveTile x, Celeste_AnimatedTiles_ActiveTile y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AnimatedTiles_ActiveTile stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    int32_t stack0_3__;
    Celeste_AnimatedTiles_ActiveTile* stack0_5__;
    bool stack0_7__;
    untyped_ptr stack1_0__;
    Celeste_AnimatedTiles_ActiveTile stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_AnimatedTiles_ActiveTile___Celeste_AnimatedTiles_ActiveTile_Celeste_AnimatedTiles_ActiveTile_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_AnimatedTiles_ActiveTile), NULL, il2c_typeof(Celeste_AnimatedTiles_ActiveTile), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Celeste_AnimatedTiles_ActiveTile);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, Celeste_AnimatedTiles_ActiveTile);
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, Celeste_AnimatedTiles_ActiveTile);
    if (frame__.stack0_4__ != NULL) goto IL_001c;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    stack0_5__ = &x;
    stack1_1__ = y;
    frame__.stack1_2__ = il2c_box(&stack1_1__, Celeste_AnimatedTiles_ActiveTile);
    frame__.stack0_6__ = il2c_box(stack0_5__, Celeste_AnimatedTiles_ActiveTile);
    stack0_7__ = System_ValueType_Equals__System_Object((System_ValueType*)frame__.stack0_6__, (System_Object*)frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(AnimatedTiles+ActiveTile)(Celeste.AnimatedTiles.ActiveTile)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AnimatedTiles_ActiveTile___Celeste_AnimatedTiles_ActiveTile_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_AnimatedTiles_ActiveTile)* stack0_1__;
    il2c_boxedtype(Celeste_AnimatedTiles_ActiveTile)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Celeste_AnimatedTiles_ActiveTile* stack0_0___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AnimatedTiles_ActiveTile___Celeste_AnimatedTiles_ActiveTile_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AnimatedTiles_ActiveTile___Celeste_AnimatedTiles_ActiveTile(Celeste_AnimatedTiles_ActiveTile obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AnimatedTiles_ActiveTile stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    Celeste_AnimatedTiles_ActiveTile* stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_AnimatedTiles_ActiveTile___Celeste_AnimatedTiles_ActiveTile_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Celeste_AnimatedTiles_ActiveTile), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Celeste_AnimatedTiles_ActiveTile);
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    stack0_2__ = &obj;
    frame__.stack0_3__ = il2c_box(stack0_2__, Celeste_AnimatedTiles_ActiveTile);
    stack0_4__ = System_ValueType_GetHashCode((System_ValueType*)frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0016:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(VirtualInput)(Monocle.VirtualInput,Monocle.VirtualInput)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VirtualInput___Monocle_VirtualInput_Monocle_VirtualInput_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_VirtualInput* stack0_0__;
    Monocle_VirtualInput* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VirtualInput___Monocle_VirtualInput_Monocle_VirtualInput_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VirtualInput___Monocle_VirtualInput_Monocle_VirtualInput(Monocle_VirtualInput* x, Monocle_VirtualInput* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_VirtualInput** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VirtualInput___Monocle_VirtualInput_Monocle_VirtualInput_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(VirtualInput)(Monocle.VirtualInput)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VirtualInput___Monocle_VirtualInput_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualInput* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VirtualInput___Monocle_VirtualInput_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VirtualInput___Monocle_VirtualInput(Monocle_VirtualInput* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_VirtualInput** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VirtualInput___Monocle_VirtualInput_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(VirtualAsset)(Monocle.VirtualAsset,Monocle.VirtualAsset)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VirtualAsset___Monocle_VirtualAsset_Monocle_VirtualAsset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_VirtualAsset* stack0_0__;
    Monocle_VirtualAsset* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VirtualAsset___Monocle_VirtualAsset_Monocle_VirtualAsset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VirtualAsset___Monocle_VirtualAsset_Monocle_VirtualAsset(Monocle_VirtualAsset* x, Monocle_VirtualAsset* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_VirtualAsset** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_VirtualAsset___Monocle_VirtualAsset_Monocle_VirtualAsset_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(VirtualAsset)(Monocle.VirtualAsset)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VirtualAsset___Monocle_VirtualAsset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualAsset* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VirtualAsset___Monocle_VirtualAsset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VirtualAsset___Monocle_VirtualAsset(Monocle_VirtualAsset* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_VirtualAsset** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_VirtualAsset___Monocle_VirtualAsset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Tween)(Monocle.Tween,Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tween___Monocle_Tween_Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_Tween* stack0_0__;
    Monocle_Tween* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tween___Monocle_Tween_Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tween___Monocle_Tween_Monocle_Tween(Monocle_Tween* x, Monocle_Tween* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_Tween** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tween___Monocle_Tween_Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Tween)(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tween___Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tween___Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tween___Monocle_Tween(Monocle_Tween* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Tween** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tween___Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Type)(System.Type,System.Type)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Type___System_Type_System_Type_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Type* stack0_0__;
    System_Type* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Type___System_Type_System_Type_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Type___System_Type_System_Type(System_Type* x, System_Type* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Type** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Type___System_Type_System_Type_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Type)(System.Type)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Type___System_Type_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Type___System_Type_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Type___System_Type(System_Type* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Type** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Type___System_Type_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(List(Type))(System.Collections.Generic.List(Type),System.Collections.Generic.List(Type))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_Type____System_Collections_Generic_List_Type__System_Collections_Generic_List_Type__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Collections_Generic_List_Type_* stack0_0__;
    System_Collections_Generic_List_Type_* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_Type____System_Collections_Generic_List_Type__System_Collections_Generic_List_Type__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_Type____System_Collections_Generic_List_Type__System_Collections_Generic_List_Type_(System_Collections_Generic_List_Type_* x, System_Collections_Generic_List_Type_* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Type_** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_Type____System_Collections_Generic_List_Type__System_Collections_Generic_List_Type__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(List(Type))(System.Collections.Generic.List(Type))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_Type____System_Collections_Generic_List_Type__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Type_* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_Type____System_Collections_Generic_List_Type__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_Type____System_Collections_Generic_List_Type_(System_Collections_Generic_List_Type_* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Type_** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_Type____System_Collections_Generic_List_Type__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(List(Entity))(System.Collections.Generic.List(Entity),System.Collections.Generic.List(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_Entity____System_Collections_Generic_List_Entity__System_Collections_Generic_List_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Collections_Generic_List_Entity_* stack0_0__;
    System_Collections_Generic_List_Entity_* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_Entity____System_Collections_Generic_List_Entity__System_Collections_Generic_List_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_Entity____System_Collections_Generic_List_Entity__System_Collections_Generic_List_Entity_(System_Collections_Generic_List_Entity_* x, System_Collections_Generic_List_Entity_* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Entity_** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_Entity____System_Collections_Generic_List_Entity__System_Collections_Generic_List_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(List(Entity))(System.Collections.Generic.List(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_Entity____System_Collections_Generic_List_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_Entity____System_Collections_Generic_List_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_Entity____System_Collections_Generic_List_Entity_(System_Collections_Generic_List_Entity_* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity_** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_Entity____System_Collections_Generic_List_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(List(Component))(System.Collections.Generic.List(Component),System.Collections.Generic.List(Component))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_Component____System_Collections_Generic_List_Component__System_Collections_Generic_List_Component__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Collections_Generic_List_Component_* stack0_0__;
    System_Collections_Generic_List_Component_* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_Component____System_Collections_Generic_List_Component__System_Collections_Generic_List_Component__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_Component____System_Collections_Generic_List_Component__System_Collections_Generic_List_Component_(System_Collections_Generic_List_Component_* x, System_Collections_Generic_List_Component_* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Component_** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_List_Component____System_Collections_Generic_List_Component__System_Collections_Generic_List_Component__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(List(Component))(System.Collections.Generic.List(Component))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_Component____System_Collections_Generic_List_Component__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Component_* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_Component____System_Collections_Generic_List_Component__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_Component____System_Collections_Generic_List_Component_(System_Collections_Generic_List_Component_* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Component_** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_List_Component____System_Collections_Generic_List_Component__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(SpriteFont+Glyph)(Microsoft.Xna.Framework.Graphics.SpriteFont+Glyph,Microsoft.Xna.Framework.Graphics.SpriteFont+Glyph)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SpriteFont_Glyph___Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph)* stack0_1__;
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph)* stack0_2__;
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph)* stack0_4__;
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph)* stack0_6__;
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph)* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SpriteFont_Glyph___Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SpriteFont_Glyph___Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph(Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph x, Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph stack0_0__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph* stack0_5__;
    bool stack0_7__;
    untyped_ptr stack1_0__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_SpriteFont_Glyph___Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph);
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph);
    if (frame__.stack0_4__ != NULL) goto IL_001c;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    stack0_5__ = &x;
    stack1_1__ = y;
    frame__.stack1_2__ = il2c_box(&stack1_1__, Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph);
    frame__.stack0_6__ = il2c_box(stack0_5__, Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph);
    stack0_7__ = System_ValueType_Equals__System_Object((System_ValueType*)frame__.stack0_6__, (System_Object*)frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(SpriteFont+Glyph)(Microsoft.Xna.Framework.Graphics.SpriteFont+Glyph)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SpriteFont_Glyph___Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph)* stack0_1__;
    il2c_boxedtype(Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph)* stack0_3__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SpriteFont_Glyph___Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SpriteFont_Glyph___Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph(Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph* stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_SpriteFont_Glyph___Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph);
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    stack0_2__ = &obj;
    frame__.stack0_3__ = il2c_box(stack0_2__, Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph);
    stack0_4__ = System_ValueType_GetHashCode((System_ValueType*)frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0016:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Sprite+Animation)(Monocle.Sprite.Animation,Monocle.Sprite.Animation)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Sprite_Animation___Monocle_Sprite_Animation_Monocle_Sprite_Animation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_Sprite_Animation* stack0_0__;
    Monocle_Sprite_Animation* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Sprite_Animation___Monocle_Sprite_Animation_Monocle_Sprite_Animation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Sprite_Animation___Monocle_Sprite_Animation_Monocle_Sprite_Animation(Monocle_Sprite_Animation* x, Monocle_Sprite_Animation* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_Sprite_Animation** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Sprite_Animation___Monocle_Sprite_Animation_Monocle_Sprite_Animation_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Sprite+Animation)(Monocle.Sprite.Animation)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Sprite_Animation___Monocle_Sprite_Animation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite_Animation* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Sprite_Animation___Monocle_Sprite_Animation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Sprite_Animation___Monocle_Sprite_Animation(Monocle_Sprite_Animation* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Sprite_Animation** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Sprite_Animation___Monocle_Sprite_Animation_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Double)(System.Double,System.Double)

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Double___System_Double_System_Double(double x, double y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    double stack0_0__;
    int32_t stack0_1__;
    double stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = y;
    stack0_1__ = ((double)stack0_0__ == (double)stack1_0__);
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Double)(System.Double)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Double___System_Double_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(System_Double)* stack0_1__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Double___System_Double_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Double___System_Double(double obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    double stack0_0__;
    double* stack0_2__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Double___System_Double_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    frame__.stack0_1__ = il2c_box(&stack0_0__, System_Double);
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    stack0_2__ = &obj;
    stack0_3__ = System_Double_GetHashCode(stack0_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0016:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Queue(Entity))(System.Collections.Generic.Queue(Entity),System.Collections.Generic.Queue(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Queue_Entity____System_Collections_Generic_Queue_Entity__System_Collections_Generic_Queue_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Collections_Generic_Queue_Entity_* stack0_0__;
    System_Collections_Generic_Queue_Entity_* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Queue_Entity____System_Collections_Generic_Queue_Entity__System_Collections_Generic_Queue_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Queue_Entity____System_Collections_Generic_Queue_Entity__System_Collections_Generic_Queue_Entity_(System_Collections_Generic_Queue_Entity_* x, System_Collections_Generic_Queue_Entity_* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_Queue_Entity_** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Queue_Entity____System_Collections_Generic_Queue_Entity__System_Collections_Generic_Queue_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Queue(Entity))(System.Collections.Generic.Queue(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Queue_Entity____System_Collections_Generic_Queue_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Queue_Entity_* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Queue_Entity____System_Collections_Generic_Queue_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Queue_Entity____System_Collections_Generic_Queue_Entity_(System_Collections_Generic_Queue_Entity_* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Queue_Entity_** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Queue_Entity____System_Collections_Generic_Queue_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(PixelText+Char)(Monocle.PixelText.Char,Monocle.PixelText.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PixelText_Char___Monocle_PixelText_Char_Monocle_PixelText_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Monocle_PixelText_Char)* stack0_1__;
    il2c_boxedtype(Monocle_PixelText_Char)* stack0_2__;
    il2c_boxedtype(Monocle_PixelText_Char)* stack0_4__;
    il2c_boxedtype(Monocle_PixelText_Char)* stack0_6__;
    il2c_boxedtype(Monocle_PixelText_Char)* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Monocle_PixelText_Char* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Monocle_PixelText_Char* stack1_1___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PixelText_Char___Monocle_PixelText_Char_Monocle_PixelText_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PixelText_Char___Monocle_PixelText_Char_Monocle_PixelText_Char(Monocle_PixelText_Char x, Monocle_PixelText_Char y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_PixelText_Char stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    int32_t stack0_3__;
    Monocle_PixelText_Char* stack0_5__;
    bool stack0_7__;
    untyped_ptr stack1_0__;
    Monocle_PixelText_Char stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PixelText_Char___Monocle_PixelText_Char_Monocle_PixelText_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_PixelText_Char), NULL, il2c_typeof(Monocle_PixelText_Char), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Monocle_PixelText_Char);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, Monocle_PixelText_Char);
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, Monocle_PixelText_Char);
    if (frame__.stack0_4__ != NULL) goto IL_001c;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    stack0_5__ = &x;
    stack1_1__ = y;
    frame__.stack1_2__ = il2c_box(&stack1_1__, Monocle_PixelText_Char);
    frame__.stack0_6__ = il2c_box(stack0_5__, Monocle_PixelText_Char);
    stack0_7__ = System_ValueType_Equals__System_Object((System_ValueType*)frame__.stack0_6__, (System_Object*)frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(PixelText+Char)(Monocle.PixelText.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PixelText_Char___Monocle_PixelText_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Monocle_PixelText_Char)* stack0_1__;
    il2c_boxedtype(Monocle_PixelText_Char)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Monocle_PixelText_Char* stack0_0___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PixelText_Char___Monocle_PixelText_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PixelText_Char___Monocle_PixelText_Char(Monocle_PixelText_Char obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_PixelText_Char stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    Monocle_PixelText_Char* stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PixelText_Char___Monocle_PixelText_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Monocle_PixelText_Char), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Monocle_PixelText_Char);
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    stack0_2__ = &obj;
    frame__.stack0_3__ = il2c_box(stack0_2__, Monocle_PixelText_Char);
    stack0_4__ = System_ValueType_GetHashCode((System_ValueType*)frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0016:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(PixelFontCharacter)(Monocle.PixelFontCharacter,Monocle.PixelFontCharacter)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PixelFontCharacter___Monocle_PixelFontCharacter_Monocle_PixelFontCharacter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_PixelFontCharacter* stack0_0__;
    Monocle_PixelFontCharacter* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PixelFontCharacter___Monocle_PixelFontCharacter_Monocle_PixelFontCharacter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PixelFontCharacter___Monocle_PixelFontCharacter_Monocle_PixelFontCharacter(Monocle_PixelFontCharacter* x, Monocle_PixelFontCharacter* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_PixelFontCharacter** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_PixelFontCharacter___Monocle_PixelFontCharacter_Monocle_PixelFontCharacter_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(PixelFontCharacter)(Monocle.PixelFontCharacter)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PixelFontCharacter___Monocle_PixelFontCharacter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontCharacter* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PixelFontCharacter___Monocle_PixelFontCharacter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PixelFontCharacter___Monocle_PixelFontCharacter(Monocle_PixelFontCharacter* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_PixelFontCharacter** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_PixelFontCharacter___Monocle_PixelFontCharacter_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(CoroutineHolder+CoroutineData)(Monocle.CoroutineHolder.CoroutineData,Monocle.CoroutineHolder.CoroutineData)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CoroutineHolder_CoroutineData___Monocle_CoroutineHolder_CoroutineData_Monocle_CoroutineHolder_CoroutineData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_CoroutineHolder_CoroutineData* stack0_0__;
    Monocle_CoroutineHolder_CoroutineData* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CoroutineHolder_CoroutineData___Monocle_CoroutineHolder_CoroutineData_Monocle_CoroutineHolder_CoroutineData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CoroutineHolder_CoroutineData___Monocle_CoroutineHolder_CoroutineData_Monocle_CoroutineHolder_CoroutineData(Monocle_CoroutineHolder_CoroutineData* x, Monocle_CoroutineHolder_CoroutineData* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_CoroutineHolder_CoroutineData** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CoroutineHolder_CoroutineData___Monocle_CoroutineHolder_CoroutineData_Monocle_CoroutineHolder_CoroutineData_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(CoroutineHolder+CoroutineData)(Monocle.CoroutineHolder.CoroutineData)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CoroutineHolder_CoroutineData___Monocle_CoroutineHolder_CoroutineData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_CoroutineHolder_CoroutineData* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CoroutineHolder_CoroutineData___Monocle_CoroutineHolder_CoroutineData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CoroutineHolder_CoroutineData___Monocle_CoroutineHolder_CoroutineData(Monocle_CoroutineHolder_CoroutineData* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_CoroutineHolder_CoroutineData** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CoroutineHolder_CoroutineData___Monocle_CoroutineHolder_CoroutineData_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Commands+CommandInfo)(Monocle.Commands.CommandInfo,Monocle.Commands.CommandInfo)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Commands_CommandInfo___Monocle_Commands_CommandInfo_Monocle_Commands_CommandInfo_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Monocle_Commands_CommandInfo)* stack0_1__;
    il2c_boxedtype(Monocle_Commands_CommandInfo)* stack0_2__;
    il2c_boxedtype(Monocle_Commands_CommandInfo)* stack0_4__;
    il2c_boxedtype(Monocle_Commands_CommandInfo)* stack0_6__;
    il2c_boxedtype(Monocle_Commands_CommandInfo)* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Monocle_Commands_CommandInfo* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Monocle_Commands_CommandInfo* stack1_1___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Commands_CommandInfo___Monocle_Commands_CommandInfo_Monocle_Commands_CommandInfo_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Commands_CommandInfo___Monocle_Commands_CommandInfo_Monocle_Commands_CommandInfo(Monocle_Commands_CommandInfo x, Monocle_Commands_CommandInfo y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Commands_CommandInfo stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    int32_t stack0_3__;
    Monocle_Commands_CommandInfo* stack0_5__;
    bool stack0_7__;
    untyped_ptr stack1_0__;
    Monocle_Commands_CommandInfo stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Commands_CommandInfo___Monocle_Commands_CommandInfo_Monocle_Commands_CommandInfo_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_Commands_CommandInfo), NULL, il2c_typeof(Monocle_Commands_CommandInfo), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Monocle_Commands_CommandInfo);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, Monocle_Commands_CommandInfo);
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, Monocle_Commands_CommandInfo);
    if (frame__.stack0_4__ != NULL) goto IL_001c;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    stack0_5__ = &x;
    stack1_1__ = y;
    frame__.stack1_2__ = il2c_box(&stack1_1__, Monocle_Commands_CommandInfo);
    frame__.stack0_6__ = il2c_box(stack0_5__, Monocle_Commands_CommandInfo);
    stack0_7__ = System_ValueType_Equals__System_Object((System_ValueType*)frame__.stack0_6__, (System_Object*)frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Commands+CommandInfo)(Monocle.Commands.CommandInfo)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Commands_CommandInfo___Monocle_Commands_CommandInfo_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Monocle_Commands_CommandInfo)* stack0_1__;
    il2c_boxedtype(Monocle_Commands_CommandInfo)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Monocle_Commands_CommandInfo* stack0_0___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Commands_CommandInfo___Monocle_Commands_CommandInfo_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Commands_CommandInfo___Monocle_Commands_CommandInfo(Monocle_Commands_CommandInfo obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Commands_CommandInfo stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    Monocle_Commands_CommandInfo* stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Commands_CommandInfo___Monocle_Commands_CommandInfo_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Monocle_Commands_CommandInfo), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Monocle_Commands_CommandInfo);
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    stack0_2__ = &obj;
    frame__.stack0_3__ = il2c_box(stack0_2__, Monocle_Commands_CommandInfo);
    stack0_4__ = System_ValueType_GetHashCode((System_ValueType*)frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0016:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Commands+Line)(Monocle.Commands.Line,Monocle.Commands.Line)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Commands_Line___Monocle_Commands_Line_Monocle_Commands_Line_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Monocle_Commands_Line)* stack0_1__;
    il2c_boxedtype(Monocle_Commands_Line)* stack0_2__;
    il2c_boxedtype(Monocle_Commands_Line)* stack0_4__;
    il2c_boxedtype(Monocle_Commands_Line)* stack0_6__;
    il2c_boxedtype(Monocle_Commands_Line)* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Monocle_Commands_Line* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Monocle_Commands_Line* stack1_1___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Commands_Line___Monocle_Commands_Line_Monocle_Commands_Line_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Commands_Line___Monocle_Commands_Line_Monocle_Commands_Line(Monocle_Commands_Line x, Monocle_Commands_Line y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Commands_Line stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    int32_t stack0_3__;
    Monocle_Commands_Line* stack0_5__;
    bool stack0_7__;
    untyped_ptr stack1_0__;
    Monocle_Commands_Line stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Commands_Line___Monocle_Commands_Line_Monocle_Commands_Line_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_Commands_Line), NULL, il2c_typeof(Monocle_Commands_Line), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Monocle_Commands_Line);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, Monocle_Commands_Line);
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, Monocle_Commands_Line);
    if (frame__.stack0_4__ != NULL) goto IL_001c;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    stack0_5__ = &x;
    stack1_1__ = y;
    frame__.stack1_2__ = il2c_box(&stack1_1__, Monocle_Commands_Line);
    frame__.stack0_6__ = il2c_box(stack0_5__, Monocle_Commands_Line);
    stack0_7__ = System_ValueType_Equals__System_Object((System_ValueType*)frame__.stack0_6__, (System_Object*)frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Commands+Line)(Monocle.Commands.Line)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Commands_Line___Monocle_Commands_Line_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Monocle_Commands_Line)* stack0_1__;
    il2c_boxedtype(Monocle_Commands_Line)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Monocle_Commands_Line* stack0_0___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Commands_Line___Monocle_Commands_Line_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Commands_Line___Monocle_Commands_Line(Monocle_Commands_Line obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Commands_Line stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    Monocle_Commands_Line* stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Commands_Line___Monocle_Commands_Line_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Monocle_Commands_Line), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Monocle_Commands_Line);
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    stack0_2__ = &obj;
    frame__.stack0_3__ = il2c_box(stack0_2__, Monocle_Commands_Line);
    stack0_4__ = System_ValueType_GetHashCode((System_ValueType*)frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0016:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Compare(String)(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Compare_String___System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Compare_String___System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_Compare_String___System_String_System_String(System_String* x, System_String* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Compare_String___System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    frame__.stack1_0__ = y;
    stack0_1__ = System_String_Compare__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Char)(System.Char,System.Char)

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Char___System_Char_System_Char(wchar_t x, wchar_t y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_0__;
    int32_t stack0_1__;
    wchar_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = y;
    stack0_1__ = (int32_t)stack0_0__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Char)(System.Char)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Char___System_Char(wchar_t obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    stack0_1__ = (int32_t)stack0_0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Func(Boolean))(System.Func(Boolean),System.Func(Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Func_Boolean____System_Func_Boolean__System_Func_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Func_Boolean_* stack0_0__;
    System_Func_Boolean_* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Func_Boolean____System_Func_Boolean__System_Func_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Func_Boolean____System_Func_Boolean__System_Func_Boolean_(System_Func_Boolean_* x, System_Func_Boolean_* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Func_Boolean_** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Func_Boolean____System_Func_Boolean__System_Func_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Func(Boolean))(System.Func(Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Func_Boolean____System_Func_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Func_Boolean_* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Func_Boolean____System_Func_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Func_Boolean____System_Func_Boolean_(System_Func_Boolean_* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Func_Boolean_** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Func_Boolean____System_Func_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Tuple(Char,Func(Boolean)))(System.Tuple(Char,Func(Boolean)),System.Tuple(Char,Func(Boolean)))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tuple_Char_Func_Boolean_____System_Tuple_Char_Func_Boolean___System_Tuple_Char_Func_Boolean___EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Tuple_Char_Func_Boolean__* stack0_0__;
    System_Tuple_Char_Func_Boolean__* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tuple_Char_Func_Boolean_____System_Tuple_Char_Func_Boolean___System_Tuple_Char_Func_Boolean___EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tuple_Char_Func_Boolean_____System_Tuple_Char_Func_Boolean___System_Tuple_Char_Func_Boolean__(System_Tuple_Char_Func_Boolean__* x, System_Tuple_Char_Func_Boolean__* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Tuple_Char_Func_Boolean__** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tuple_Char_Func_Boolean_____System_Tuple_Char_Func_Boolean___System_Tuple_Char_Func_Boolean___EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Tuple(Char,Func(Boolean)))(System.Tuple(Char,Func(Boolean)))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tuple_Char_Func_Boolean_____System_Tuple_Char_Func_Boolean___EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_Char_Func_Boolean__* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tuple_Char_Func_Boolean_____System_Tuple_Char_Func_Boolean___EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tuple_Char_Func_Boolean_____System_Tuple_Char_Func_Boolean__(System_Tuple_Char_Func_Boolean__* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Tuple_Char_Func_Boolean__** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tuple_Char_Func_Boolean_____System_Tuple_Char_Func_Boolean___EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Action)(System.Action,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Action___System_Action_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Action* stack0_0__;
    System_Action* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Action___System_Action_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Action___System_Action_System_Action(System_Action* x, System_Action* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Action** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Action___System_Action_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Action)(System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Action___System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Action* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Action___System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Action___System_Action(System_Action* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Action** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Action___System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Tuple(String,Action))(System.Tuple(String,Action),System.Tuple(String,Action))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tuple_String_Action____System_Tuple_String_Action__System_Tuple_String_Action__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Tuple_String_Action_* stack0_0__;
    System_Tuple_String_Action_* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tuple_String_Action____System_Tuple_String_Action__System_Tuple_String_Action__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tuple_String_Action____System_Tuple_String_Action__System_Tuple_String_Action_(System_Tuple_String_Action_* x, System_Tuple_String_Action_* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Tuple_String_Action_** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Tuple_String_Action____System_Tuple_String_Action__System_Tuple_String_Action__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Tuple(String,Action))(System.Tuple(String,Action))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tuple_String_Action____System_Tuple_String_Action__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_String_Action_* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tuple_String_Action____System_Tuple_String_Action__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tuple_String_Action____System_Tuple_String_Action_(System_Tuple_String_Action_* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Tuple_String_Action_** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Tuple_String_Action____System_Tuple_String_Action__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Stack(Entity))(System.Collections.Generic.Stack(Entity),System.Collections.Generic.Stack(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Stack_Entity____System_Collections_Generic_Stack_Entity__System_Collections_Generic_Stack_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Collections_Generic_Stack_Entity_* stack0_0__;
    System_Collections_Generic_Stack_Entity_* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Stack_Entity____System_Collections_Generic_Stack_Entity__System_Collections_Generic_Stack_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Stack_Entity____System_Collections_Generic_Stack_Entity__System_Collections_Generic_Stack_Entity_(System_Collections_Generic_Stack_Entity_* x, System_Collections_Generic_Stack_Entity_* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_Stack_Entity_** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Stack_Entity____System_Collections_Generic_Stack_Entity__System_Collections_Generic_Stack_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Stack(Entity))(System.Collections.Generic.Stack(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Stack_Entity____System_Collections_Generic_Stack_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_Entity_* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Stack_Entity____System_Collections_Generic_Stack_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Stack_Entity____System_Collections_Generic_Stack_Entity_(System_Collections_Generic_Stack_Entity_* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Stack_Entity_** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Stack_Entity____System_Collections_Generic_Stack_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(BitTag)(Monocle.BitTag,Monocle.BitTag)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_BitTag___Monocle_BitTag_Monocle_BitTag_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_BitTag* stack0_0__;
    Monocle_BitTag* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_BitTag___Monocle_BitTag_Monocle_BitTag_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_BitTag___Monocle_BitTag_Monocle_BitTag(Monocle_BitTag* x, Monocle_BitTag* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_BitTag** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_BitTag___Monocle_BitTag_Monocle_BitTag_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(BitTag)(Monocle.BitTag)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_BitTag___Monocle_BitTag_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_BitTag* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_BitTag___Monocle_BitTag_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_BitTag___Monocle_BitTag(Monocle_BitTag* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_BitTag** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_BitTag___Monocle_BitTag_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Binding)(Monocle.Binding,Monocle.Binding)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Binding___Monocle_Binding_Monocle_Binding_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Monocle_Binding* stack0_0__;
    Monocle_Binding* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Binding___Monocle_Binding_Monocle_Binding_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Binding___Monocle_Binding_Monocle_Binding(Monocle_Binding* x, Monocle_Binding* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Monocle_Binding** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Binding___Monocle_Binding_Monocle_Binding_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Binding)(Monocle.Binding)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Binding___Monocle_Binding_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Binding* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Binding___Monocle_Binding_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Binding___Monocle_Binding(Monocle_Binding* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Binding** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Binding___Monocle_Binding_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Atlas+Entry)(Monocle.Atlas.Entry,Monocle.Atlas.Entry)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Atlas_Entry___Monocle_Atlas_Entry_Monocle_Atlas_Entry_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Monocle_Atlas_Entry)* stack0_1__;
    il2c_boxedtype(Monocle_Atlas_Entry)* stack0_2__;
    il2c_boxedtype(Monocle_Atlas_Entry)* stack0_4__;
    il2c_boxedtype(Monocle_Atlas_Entry)* stack0_6__;
    il2c_boxedtype(Monocle_Atlas_Entry)* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Atlas_Entry___Monocle_Atlas_Entry_Monocle_Atlas_Entry_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Atlas_Entry___Monocle_Atlas_Entry_Monocle_Atlas_Entry(Monocle_Atlas_Entry x, Monocle_Atlas_Entry y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Atlas_Entry stack0_0__;
    int32_t stack0_3__;
    Monocle_Atlas_Entry* stack0_5__;
    bool stack0_7__;
    untyped_ptr stack1_0__;
    Monocle_Atlas_Entry stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Atlas_Entry___Monocle_Atlas_Entry_Monocle_Atlas_Entry_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Monocle_Atlas_Entry);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, Monocle_Atlas_Entry);
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, Monocle_Atlas_Entry);
    if (frame__.stack0_4__ != NULL) goto IL_001c;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    stack0_5__ = &x;
    stack1_1__ = y;
    frame__.stack1_2__ = il2c_box(&stack1_1__, Monocle_Atlas_Entry);
    frame__.stack0_6__ = il2c_box(stack0_5__, Monocle_Atlas_Entry);
    stack0_7__ = System_ValueType_Equals__System_Object((System_ValueType*)frame__.stack0_6__, (System_Object*)frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Atlas+Entry)(Monocle.Atlas.Entry)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Atlas_Entry___Monocle_Atlas_Entry_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Monocle_Atlas_Entry)* stack0_1__;
    il2c_boxedtype(Monocle_Atlas_Entry)* stack0_3__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Atlas_Entry___Monocle_Atlas_Entry_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Atlas_Entry___Monocle_Atlas_Entry(Monocle_Atlas_Entry obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Atlas_Entry stack0_0__;
    Monocle_Atlas_Entry* stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Atlas_Entry___Monocle_Atlas_Entry_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Monocle_Atlas_Entry);
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    stack0_2__ = &obj;
    frame__.stack0_3__ = il2c_box(stack0_2__, Monocle_Atlas_Entry);
    stack0_4__ = System_ValueType_GetHashCode((System_ValueType*)frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0016:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Atlas+SingleEntry)(Monocle.Atlas.SingleEntry,Monocle.Atlas.SingleEntry)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Atlas_SingleEntry___Monocle_Atlas_SingleEntry_Monocle_Atlas_SingleEntry_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Monocle_Atlas_SingleEntry)* stack0_1__;
    il2c_boxedtype(Monocle_Atlas_SingleEntry)* stack0_2__;
    il2c_boxedtype(Monocle_Atlas_SingleEntry)* stack0_4__;
    il2c_boxedtype(Monocle_Atlas_SingleEntry)* stack0_6__;
    il2c_boxedtype(Monocle_Atlas_SingleEntry)* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Monocle_Atlas_SingleEntry* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Monocle_Atlas_SingleEntry* stack1_1___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Atlas_SingleEntry___Monocle_Atlas_SingleEntry_Monocle_Atlas_SingleEntry_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Atlas_SingleEntry___Monocle_Atlas_SingleEntry_Monocle_Atlas_SingleEntry(Monocle_Atlas_SingleEntry x, Monocle_Atlas_SingleEntry y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Atlas_SingleEntry stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    int32_t stack0_3__;
    Monocle_Atlas_SingleEntry* stack0_5__;
    bool stack0_7__;
    untyped_ptr stack1_0__;
    Monocle_Atlas_SingleEntry stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Atlas_SingleEntry___Monocle_Atlas_SingleEntry_Monocle_Atlas_SingleEntry_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_Atlas_SingleEntry), NULL, il2c_typeof(Monocle_Atlas_SingleEntry), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Monocle_Atlas_SingleEntry);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, Monocle_Atlas_SingleEntry);
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, Monocle_Atlas_SingleEntry);
    if (frame__.stack0_4__ != NULL) goto IL_001c;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    stack0_5__ = &x;
    stack1_1__ = y;
    frame__.stack1_2__ = il2c_box(&stack1_1__, Monocle_Atlas_SingleEntry);
    frame__.stack0_6__ = il2c_box(stack0_5__, Monocle_Atlas_SingleEntry);
    stack0_7__ = System_ValueType_Equals__System_Object((System_ValueType*)frame__.stack0_6__, (System_Object*)frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Atlas+SingleEntry)(Monocle.Atlas.SingleEntry)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Atlas_SingleEntry___Monocle_Atlas_SingleEntry_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Monocle_Atlas_SingleEntry)* stack0_1__;
    il2c_boxedtype(Monocle_Atlas_SingleEntry)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Monocle_Atlas_SingleEntry* stack0_0___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Atlas_SingleEntry___Monocle_Atlas_SingleEntry_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Atlas_SingleEntry___Monocle_Atlas_SingleEntry(Monocle_Atlas_SingleEntry obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Atlas_SingleEntry stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    Monocle_Atlas_SingleEntry* stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Atlas_SingleEntry___Monocle_Atlas_SingleEntry_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Monocle_Atlas_SingleEntry), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    frame__.stack0_1__ = il2c_box(&stack0_0__, Monocle_Atlas_SingleEntry);
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    stack0_2__ = &obj;
    frame__.stack0_3__ = il2c_box(stack0_2__, Monocle_Atlas_SingleEntry);
    stack0_4__ = System_ValueType_GetHashCode((System_ValueType*)frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0016:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Compare(Int32)(System.Int32,System.Int32)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_Compare_Int32___System_Int32_System_Int32(int32_t x, int32_t y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = y;
    if (stack0_0__ >= stack1_0__) goto IL_0006;
    stack0_0__ = -1;
    il2c_return_with_value(stack0_0__);
IL_0006:
    stack0_0__ = x;
    stack1_0__ = y;
    stack0_0__ = (int32_t)stack0_0__ > (int32_t)stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(WaterInteraction)(Celeste.WaterInteraction,Celeste.WaterInteraction)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_WaterInteraction___Celeste_WaterInteraction_Celeste_WaterInteraction_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_WaterInteraction* stack0_0__;
    Celeste_WaterInteraction* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_WaterInteraction___Celeste_WaterInteraction_Celeste_WaterInteraction_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_WaterInteraction___Celeste_WaterInteraction_Celeste_WaterInteraction(Celeste_WaterInteraction* x, Celeste_WaterInteraction* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_WaterInteraction** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_WaterInteraction___Celeste_WaterInteraction_Celeste_WaterInteraction_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(WaterInteraction)(Celeste.WaterInteraction)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_WaterInteraction___Celeste_WaterInteraction_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaterInteraction* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_WaterInteraction___Celeste_WaterInteraction_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_WaterInteraction___Celeste_WaterInteraction(Celeste_WaterInteraction* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_WaterInteraction** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_WaterInteraction___Celeste_WaterInteraction_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(StadiaStat)(Celeste.StadiaStat,Celeste.StadiaStat)

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_StadiaStat___Celeste_StadiaStat_Celeste_StadiaStat(Celeste_StadiaStat x, Celeste_StadiaStat y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_StadiaStat stack0_0__;
    int32_t stack0_1__;
    Celeste_StadiaStat stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = y;
    stack0_1__ = (int32_t)stack0_0__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(StadiaStat)(Celeste.StadiaStat)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_StadiaStat___Celeste_StadiaStat(Celeste_StadiaStat obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_StadiaStat stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    stack0_1__ = (int32_t)stack0_0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Stat)(Celeste.Stat,Celeste.Stat)

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Stat___Celeste_Stat_Celeste_Stat(Celeste_Stat x, Celeste_Stat y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Stat stack0_0__;
    int32_t stack0_1__;
    Celeste_Stat stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = y;
    stack0_1__ = (int32_t)stack0_0__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Stat)(Celeste.Stat)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Stat___Celeste_Stat(Celeste_Stat obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Stat stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    stack0_1__ = (int32_t)stack0_0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Actor)(Celeste.Actor,Celeste.Actor)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Actor___Celeste_Actor_Celeste_Actor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Actor* stack0_0__;
    Celeste_Actor* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Actor___Celeste_Actor_Celeste_Actor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Actor___Celeste_Actor_Celeste_Actor(Celeste_Actor* x, Celeste_Actor* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Actor** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Actor___Celeste_Actor_Celeste_Actor_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Actor)(Celeste.Actor)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Actor___Celeste_Actor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Actor___Celeste_Actor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Actor___Celeste_Actor(Celeste_Actor* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Actor** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Actor___Celeste_Actor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Trigger)(Celeste.Trigger,Celeste.Trigger)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Trigger___Celeste_Trigger_Celeste_Trigger_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Trigger* stack0_0__;
    Celeste_Trigger* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Trigger___Celeste_Trigger_Celeste_Trigger_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Trigger___Celeste_Trigger_Celeste_Trigger(Celeste_Trigger* x, Celeste_Trigger* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Trigger** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Trigger___Celeste_Trigger_Celeste_Trigger_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Trigger)(Celeste.Trigger)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Trigger___Celeste_Trigger_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Trigger* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Trigger___Celeste_Trigger_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Trigger___Celeste_Trigger(Celeste_Trigger* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Trigger** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Trigger___Celeste_Trigger_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Group)(System.Text.RegularExpressions.Group,System.Text.RegularExpressions.Group)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Group___System_Text_RegularExpressions_Group_System_Text_RegularExpressions_Group_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Text_RegularExpressions_Group* stack0_0__;
    System_Text_RegularExpressions_Group* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Group___System_Text_RegularExpressions_Group_System_Text_RegularExpressions_Group_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Group___System_Text_RegularExpressions_Group_System_Text_RegularExpressions_Group(System_Text_RegularExpressions_Group* x, System_Text_RegularExpressions_Group* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Text_RegularExpressions_Group** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Group___System_Text_RegularExpressions_Group_System_Text_RegularExpressions_Group_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Group)(System.Text.RegularExpressions.Group)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Group___System_Text_RegularExpressions_Group_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Group* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Group___System_Text_RegularExpressions_Group_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Group___System_Text_RegularExpressions_Group(System_Text_RegularExpressions_Group* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Text_RegularExpressions_Group** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Group___System_Text_RegularExpressions_Group_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(GroupNode)(System.Text.RegularExpressions.GroupNode,System.Text.RegularExpressions.GroupNode)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_GroupNode___System_Text_RegularExpressions_GroupNode_System_Text_RegularExpressions_GroupNode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Text_RegularExpressions_GroupNode* stack0_0__;
    System_Text_RegularExpressions_GroupNode* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_GroupNode___System_Text_RegularExpressions_GroupNode_System_Text_RegularExpressions_GroupNode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_GroupNode___System_Text_RegularExpressions_GroupNode_System_Text_RegularExpressions_GroupNode(System_Text_RegularExpressions_GroupNode* x, System_Text_RegularExpressions_GroupNode* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Text_RegularExpressions_GroupNode** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_GroupNode___System_Text_RegularExpressions_GroupNode_System_Text_RegularExpressions_GroupNode_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(GroupNode)(System.Text.RegularExpressions.GroupNode)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_GroupNode___System_Text_RegularExpressions_GroupNode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_GroupNode* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_GroupNode___System_Text_RegularExpressions_GroupNode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_GroupNode___System_Text_RegularExpressions_GroupNode(System_Text_RegularExpressions_GroupNode* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Text_RegularExpressions_GroupNode** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_GroupNode___System_Text_RegularExpressions_GroupNode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(KeyValuePair(String,GroupNode))(System.Collections.Generic.KeyValuePair(String,GroupNode),System.Collections.Generic.KeyValuePair(String,GroupNode))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_KeyValuePair_String_GroupNode____System_Collections_Generic_KeyValuePair_String_GroupNode__System_Collections_Generic_KeyValuePair_String_GroupNode__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(System_Collections_Generic_KeyValuePair_String_GroupNode_)* stack0_1__;
    il2c_boxedtype(System_Collections_Generic_KeyValuePair_String_GroupNode_)* stack0_2__;
    il2c_boxedtype(System_Collections_Generic_KeyValuePair_String_GroupNode_)* stack0_4__;
    il2c_boxedtype(System_Collections_Generic_KeyValuePair_String_GroupNode_)* stack0_6__;
    il2c_boxedtype(System_Collections_Generic_KeyValuePair_String_GroupNode_)* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const System_Collections_Generic_KeyValuePair_String_GroupNode_* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const System_Collections_Generic_KeyValuePair_String_GroupNode_* stack1_1___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_KeyValuePair_String_GroupNode____System_Collections_Generic_KeyValuePair_String_GroupNode__System_Collections_Generic_KeyValuePair_String_GroupNode__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_KeyValuePair_String_GroupNode____System_Collections_Generic_KeyValuePair_String_GroupNode__System_Collections_Generic_KeyValuePair_String_GroupNode_(System_Collections_Generic_KeyValuePair_String_GroupNode_ x, System_Collections_Generic_KeyValuePair_String_GroupNode_ y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_KeyValuePair_String_GroupNode_ stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    int32_t stack0_3__;
    System_Collections_Generic_KeyValuePair_String_GroupNode_* stack0_5__;
    bool stack0_7__;
    untyped_ptr stack1_0__;
    System_Collections_Generic_KeyValuePair_String_GroupNode_ stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_KeyValuePair_String_GroupNode____System_Collections_Generic_KeyValuePair_String_GroupNode__System_Collections_Generic_KeyValuePair_String_GroupNode__EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_GroupNode_), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_GroupNode_), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    frame__.stack0_1__ = il2c_box(&stack0_0__, System_Collections_Generic_KeyValuePair_String_GroupNode_);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    stack0_0__ = y;
    frame__.stack0_2__ = il2c_box(&stack0_0__, System_Collections_Generic_KeyValuePair_String_GroupNode_);
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = y;
    frame__.stack0_4__ = il2c_box(&stack0_0__, System_Collections_Generic_KeyValuePair_String_GroupNode_);
    if (frame__.stack0_4__ != NULL) goto IL_001c;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001c:
    stack0_5__ = &x;
    stack1_1__ = y;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Collections_Generic_KeyValuePair_String_GroupNode_);
    frame__.stack0_6__ = il2c_box(stack0_5__, System_Collections_Generic_KeyValuePair_String_GroupNode_);
    stack0_7__ = System_ValueType_Equals__System_Object((System_ValueType*)frame__.stack0_6__, (System_Object*)frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(KeyValuePair(String,GroupNode))(System.Collections.Generic.KeyValuePair(String,GroupNode))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_KeyValuePair_String_GroupNode____System_Collections_Generic_KeyValuePair_String_GroupNode__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(System_Collections_Generic_KeyValuePair_String_GroupNode_)* stack0_1__;
    il2c_boxedtype(System_Collections_Generic_KeyValuePair_String_GroupNode_)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const System_Collections_Generic_KeyValuePair_String_GroupNode_* stack0_0___value_ptr__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_KeyValuePair_String_GroupNode____System_Collections_Generic_KeyValuePair_String_GroupNode__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_KeyValuePair_String_GroupNode____System_Collections_Generic_KeyValuePair_String_GroupNode_(System_Collections_Generic_KeyValuePair_String_GroupNode_ obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_KeyValuePair_String_GroupNode_ stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    System_Collections_Generic_KeyValuePair_String_GroupNode_* stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_KeyValuePair_String_GroupNode____System_Collections_Generic_KeyValuePair_String_GroupNode__EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_GroupNode_), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    frame__.stack0_1__ = il2c_box(&stack0_0__, System_Collections_Generic_KeyValuePair_String_GroupNode_);
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    stack0_2__ = &obj;
    frame__.stack0_3__ = il2c_box(stack0_2__, System_Collections_Generic_KeyValuePair_String_GroupNode_);
    stack0_4__ = System_ValueType_GetHashCode((System_ValueType*)frame__.stack0_3__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0016:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(BackrefNode)(System.Text.RegularExpressions.BackrefNode,System.Text.RegularExpressions.BackrefNode)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_BackrefNode___System_Text_RegularExpressions_BackrefNode_System_Text_RegularExpressions_BackrefNode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Text_RegularExpressions_BackrefNode* stack0_0__;
    System_Text_RegularExpressions_BackrefNode* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_BackrefNode___System_Text_RegularExpressions_BackrefNode_System_Text_RegularExpressions_BackrefNode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_BackrefNode___System_Text_RegularExpressions_BackrefNode_System_Text_RegularExpressions_BackrefNode(System_Text_RegularExpressions_BackrefNode* x, System_Text_RegularExpressions_BackrefNode* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Text_RegularExpressions_BackrefNode** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_BackrefNode___System_Text_RegularExpressions_BackrefNode_System_Text_RegularExpressions_BackrefNode_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(BackrefNode)(System.Text.RegularExpressions.BackrefNode)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_BackrefNode___System_Text_RegularExpressions_BackrefNode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_BackrefNode* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_BackrefNode___System_Text_RegularExpressions_BackrefNode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_BackrefNode___System_Text_RegularExpressions_BackrefNode(System_Text_RegularExpressions_BackrefNode* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Text_RegularExpressions_BackrefNode** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_BackrefNode___System_Text_RegularExpressions_BackrefNode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Platform)(Celeste.Platform,Celeste.Platform)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Platform___Celeste_Platform_Celeste_Platform_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Celeste_Platform* stack0_0__;
    Celeste_Platform* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Platform___Celeste_Platform_Celeste_Platform_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Platform___Celeste_Platform_Celeste_Platform(Celeste_Platform* x, Celeste_Platform* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Platform** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Platform___Celeste_Platform_Celeste_Platform_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Platform)(Celeste.Platform)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Platform___Celeste_Platform_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Platform___Celeste_Platform_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Platform___Celeste_Platform(Celeste_Platform* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Platform** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Platform___Celeste_Platform_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(CrystalColor)(Celeste.CrystalColor,Celeste.CrystalColor)

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CrystalColor___Celeste_CrystalColor_Celeste_CrystalColor(Celeste_CrystalColor x, Celeste_CrystalColor y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CrystalColor stack0_0__;
    int32_t stack0_1__;
    Celeste_CrystalColor stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = y;
    stack0_1__ = (int32_t)stack0_0__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(CrystalColor)(Celeste.CrystalColor)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CrystalColor___Celeste_CrystalColor(Celeste_CrystalColor obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CrystalColor stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    stack0_1__ = (int32_t)stack0_0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Byte)(System.Byte,System.Byte)

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Byte___System_Byte_System_Byte(uint8_t x, uint8_t y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint8_t stack0_0__;
    int32_t stack0_1__;
    uint8_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = y;
    stack0_1__ = (int32_t)stack0_0__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Byte)(System.Byte)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Byte___System_Byte(uint8_t obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint8_t stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    stack0_1__ = (int32_t)stack0_0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(ModelBone)(Microsoft.Xna.Framework.Graphics.ModelBone,Microsoft.Xna.Framework.Graphics.ModelBone)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ModelBone___Microsoft_Xna_Framework_Graphics_ModelBone_Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Microsoft_Xna_Framework_Graphics_ModelBone* stack0_0__;
    Microsoft_Xna_Framework_Graphics_ModelBone* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ModelBone___Microsoft_Xna_Framework_Graphics_ModelBone_Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ModelBone___Microsoft_Xna_Framework_Graphics_ModelBone_Microsoft_Xna_Framework_Graphics_ModelBone(Microsoft_Xna_Framework_Graphics_ModelBone* x, Microsoft_Xna_Framework_Graphics_ModelBone* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Graphics_ModelBone** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ModelBone___Microsoft_Xna_Framework_Graphics_ModelBone_Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(ModelBone)(Microsoft.Xna.Framework.Graphics.ModelBone)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ModelBone___Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelBone* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ModelBone___Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ModelBone___Microsoft_Xna_Framework_Graphics_ModelBone(Microsoft_Xna_Framework_Graphics_ModelBone* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_ModelBone** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ModelBone___Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Effect)(Microsoft.Xna.Framework.Graphics.Effect,Microsoft.Xna.Framework.Graphics.Effect)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Effect___Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Microsoft_Xna_Framework_Graphics_Effect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Effect* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Effect___Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Effect___Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_Effect(Microsoft_Xna_Framework_Graphics_Effect* x, Microsoft_Xna_Framework_Graphics_Effect* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Graphics_Effect** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Effect___Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Effect)(Microsoft.Xna.Framework.Graphics.Effect)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Effect___Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Effect* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Effect___Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Effect___Microsoft_Xna_Framework_Graphics_Effect(Microsoft_Xna_Framework_Graphics_Effect* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_Effect** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Effect___Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(ModelMesh)(Microsoft.Xna.Framework.Graphics.ModelMesh,Microsoft.Xna.Framework.Graphics.ModelMesh)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ModelMesh___Microsoft_Xna_Framework_Graphics_ModelMesh_Microsoft_Xna_Framework_Graphics_ModelMesh_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Microsoft_Xna_Framework_Graphics_ModelMesh* stack0_0__;
    Microsoft_Xna_Framework_Graphics_ModelMesh* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ModelMesh___Microsoft_Xna_Framework_Graphics_ModelMesh_Microsoft_Xna_Framework_Graphics_ModelMesh_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ModelMesh___Microsoft_Xna_Framework_Graphics_ModelMesh_Microsoft_Xna_Framework_Graphics_ModelMesh(Microsoft_Xna_Framework_Graphics_ModelMesh* x, Microsoft_Xna_Framework_Graphics_ModelMesh* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Graphics_ModelMesh** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ModelMesh___Microsoft_Xna_Framework_Graphics_ModelMesh_Microsoft_Xna_Framework_Graphics_ModelMesh_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(ModelMesh)(Microsoft.Xna.Framework.Graphics.ModelMesh)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ModelMesh___Microsoft_Xna_Framework_Graphics_ModelMesh_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelMesh* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ModelMesh___Microsoft_Xna_Framework_Graphics_ModelMesh_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ModelMesh___Microsoft_Xna_Framework_Graphics_ModelMesh(Microsoft_Xna_Framework_Graphics_ModelMesh* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_ModelMesh** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ModelMesh___Microsoft_Xna_Framework_Graphics_ModelMesh_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Action(Object))(System.Action(Object),System.Action(Object))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Action_Object____System_Action_Object__System_Action_Object__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Action_Object_* stack0_0__;
    System_Action_Object_* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Action_Object____System_Action_Object__System_Action_Object__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Action_Object____System_Action_Object__System_Action_Object_(System_Action_Object_* x, System_Action_Object_* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Action_Object_** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Action_Object____System_Action_Object__System_Action_Object__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Action(Object))(System.Action(Object))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Action_Object____System_Action_Object__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Action_Object_* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Action_Object____System_Action_Object__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Action_Object____System_Action_Object_(System_Action_Object_* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Action_Object_** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Action_Object____System_Action_Object__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(XmlElement)(System.Xml.XmlElement,System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_XmlElement___System_Xml_XmlElement_System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Xml_XmlElement* stack0_0__;
    System_Xml_XmlElement* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_XmlElement___System_Xml_XmlElement_System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_XmlElement___System_Xml_XmlElement_System_Xml_XmlElement(System_Xml_XmlElement* x, System_Xml_XmlElement* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Xml_XmlElement** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_XmlElement___System_Xml_XmlElement_System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(XmlElement)(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_XmlElement___System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlElement* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_XmlElement___System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_XmlElement___System_Xml_XmlElement(System_Xml_XmlElement* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Xml_XmlElement** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_XmlElement___System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(RegexNode)(System.Text.RegularExpressions.RegexNode,System.Text.RegularExpressions.RegexNode)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_RegexNode___System_Text_RegularExpressions_RegexNode_System_Text_RegularExpressions_RegexNode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Text_RegularExpressions_RegexNode* stack0_0__;
    System_Text_RegularExpressions_RegexNode* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_RegexNode___System_Text_RegularExpressions_RegexNode_System_Text_RegularExpressions_RegexNode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_RegexNode___System_Text_RegularExpressions_RegexNode_System_Text_RegularExpressions_RegexNode(System_Text_RegularExpressions_RegexNode* x, System_Text_RegularExpressions_RegexNode* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Text_RegularExpressions_RegexNode** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_RegexNode___System_Text_RegularExpressions_RegexNode_System_Text_RegularExpressions_RegexNode_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(RegexNode)(System.Text.RegularExpressions.RegexNode)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_RegexNode___System_Text_RegularExpressions_RegexNode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexNode* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_RegexNode___System_Text_RegularExpressions_RegexNode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_RegexNode___System_Text_RegularExpressions_RegexNode(System_Text_RegularExpressions_RegexNode* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Text_RegularExpressions_RegexNode** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_RegexNode___System_Text_RegularExpressions_RegexNode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(Song)(Microsoft.Xna.Framework.Media.Song,Microsoft.Xna.Framework.Media.Song)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Song___Microsoft_Xna_Framework_Media_Song_Microsoft_Xna_Framework_Media_Song_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Microsoft_Xna_Framework_Media_Song* stack0_0__;
    Microsoft_Xna_Framework_Media_Song* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Song___Microsoft_Xna_Framework_Media_Song_Microsoft_Xna_Framework_Media_Song_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Song___Microsoft_Xna_Framework_Media_Song_Microsoft_Xna_Framework_Media_Song(Microsoft_Xna_Framework_Media_Song* x, Microsoft_Xna_Framework_Media_Song* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Media_Song** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Song___Microsoft_Xna_Framework_Media_Song_Microsoft_Xna_Framework_Media_Song_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(Song)(Microsoft.Xna.Framework.Media.Song)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Song___Microsoft_Xna_Framework_Media_Song_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_Song* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Song___Microsoft_Xna_Framework_Media_Song_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Song___Microsoft_Xna_Framework_Media_Song(Microsoft_Xna_Framework_Media_Song* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Media_Song** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Song___Microsoft_Xna_Framework_Media_Song_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(ModelMeshPart)(Microsoft.Xna.Framework.Graphics.ModelMeshPart,Microsoft.Xna.Framework.Graphics.ModelMeshPart)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ModelMeshPart___Microsoft_Xna_Framework_Graphics_ModelMeshPart_Microsoft_Xna_Framework_Graphics_ModelMeshPart_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* stack0_0__;
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ModelMeshPart___Microsoft_Xna_Framework_Graphics_ModelMeshPart_Microsoft_Xna_Framework_Graphics_ModelMeshPart_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ModelMeshPart___Microsoft_Xna_Framework_Graphics_ModelMeshPart_Microsoft_Xna_Framework_Graphics_ModelMeshPart(Microsoft_Xna_Framework_Graphics_ModelMeshPart* x, Microsoft_Xna_Framework_Graphics_ModelMeshPart* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Graphics_ModelMeshPart** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_ModelMeshPart___Microsoft_Xna_Framework_Graphics_ModelMeshPart_Microsoft_Xna_Framework_Graphics_ModelMeshPart_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(ModelMeshPart)(Microsoft.Xna.Framework.Graphics.ModelMeshPart)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ModelMeshPart___Microsoft_Xna_Framework_Graphics_ModelMeshPart_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ModelMeshPart___Microsoft_Xna_Framework_Graphics_ModelMeshPart_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ModelMeshPart___Microsoft_Xna_Framework_Graphics_ModelMeshPart(Microsoft_Xna_Framework_Graphics_ModelMeshPart* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_ModelMeshPart** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_ModelMeshPart___Microsoft_Xna_Framework_Graphics_ModelMeshPart_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(IGameComponent)(Microsoft.Xna.Framework.IGameComponent,Microsoft.Xna.Framework.IGameComponent)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_IGameComponent___Microsoft_Xna_Framework_IGameComponent_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Microsoft_Xna_Framework_IGameComponent* stack0_0__;
    Microsoft_Xna_Framework_IGameComponent* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_IGameComponent___Microsoft_Xna_Framework_IGameComponent_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_IGameComponent___Microsoft_Xna_Framework_IGameComponent_Microsoft_Xna_Framework_IGameComponent(Microsoft_Xna_Framework_IGameComponent* x, Microsoft_Xna_Framework_IGameComponent* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_IGameComponent** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_IGameComponent___Microsoft_Xna_Framework_IGameComponent_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = il2c_adjusted_reference(frame__.stack1_1__);
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = ((System_Object*)il2c_adjusted_reference(frame__.stack0_0__))->vptr0__->Equals__System_Object(il2c_adjusted_reference(il2c_adjusted_reference(frame__.stack0_0__)), frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(IGameComponent)(Microsoft.Xna.Framework.IGameComponent)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_IGameComponent___Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IGameComponent* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_IGameComponent___Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_IGameComponent___Microsoft_Xna_Framework_IGameComponent(Microsoft_Xna_Framework_IGameComponent* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_IGameComponent** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_IGameComponent___Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = ((System_Object*)il2c_adjusted_reference(frame__.stack0_0__))->vptr0__->GetHashCode(il2c_adjusted_reference(il2c_adjusted_reference(frame__.stack0_0__)));
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.Equals(DynamicSoundEffectInstance)(Microsoft.Xna.Framework.Audio.DynamicSoundEffectInstance,Microsoft.Xna.Framework.Audio.DynamicSoundEffectInstance)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DynamicSoundEffectInstance___Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* stack0_0__;
    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* stack1_1__;
    System_Object* stack1_2__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DynamicSoundEffectInstance___Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DynamicSoundEffectInstance___Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance(Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* x, Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* y)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance** stack0_2__;
    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_DynamicSoundEffectInstance___Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000a;
    frame__.stack0_0__ = y;
    stack1_0__ = NULL;
    stack0_1__ = (intptr_t)frame__.stack0_0__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000a:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_2__ = &x;
    frame__.stack1_1__ = y;
    frame__.local0__ = (System_Object*)frame__.stack1_1__;
    frame__.stack0_0__ = *stack0_2__;
    frame__.stack1_2__ = frame__.local0__;
    stack0_3__ = frame__.stack0_0__->vptr0__->Equals__System_Object((System_Object*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.RuntimeIntrinsics.GetHashCode(DynamicSoundEffectInstance)(Microsoft.Xna.Framework.Audio.DynamicSoundEffectInstance)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DynamicSoundEffectInstance___Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* stack0_0__;
} System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DynamicSoundEffectInstance___Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DynamicSoundEffectInstance___Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance(Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* obj)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance** stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_DynamicSoundEffectInstance___Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ == NULL) goto IL_000d;
    stack0_1__ = &obj;
    frame__.stack0_0__ = *stack0_1__;
    stack0_2__ = frame__.stack0_0__->vptr0__->GetHashCode((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Runtime_CompilerServices_RuntimeIntrinsics, "System.Runtime.CompilerServices.RuntimeIntrinsics", IL2C_TYPE_REFERENCE, sizeof(System_Runtime_CompilerServices_RuntimeIntrinsics), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
