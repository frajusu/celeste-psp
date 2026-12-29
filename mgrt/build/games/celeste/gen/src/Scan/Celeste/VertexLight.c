// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.VertexLight

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.VertexLight

///////////////////////////////////////
// [3] Celeste.VertexLight.get_Center()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight_get_Center_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* stack0_0__;
    Monocle_Entity* stack0_1__;
    Celeste_VertexLight* stack1_0__;
} Celeste_VertexLight_get_Center_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_VertexLight_get_Center(Celeste_VertexLight* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight_get_Center_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->Position;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->position;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.VertexLight.get_X()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight_get_X_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_VertexLight_get_X_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_VertexLight_get_X(Celeste_VertexLight* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight_get_X_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5587__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.VertexLight.set_X(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight_set_X__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_VertexLight_set_X__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_VertexLight_set_X__System_Single(Celeste_VertexLight* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight_set_X__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5588__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.VertexLight.get_Y()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight_get_Y_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_VertexLight_get_Y_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_VertexLight_get_Y(Celeste_VertexLight* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight_get_Y_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5589__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.VertexLight.set_Y(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight_set_Y__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* stack0_0__;
    Celeste_VertexLight* stack1_0__;
} Celeste_VertexLight_set_Y__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_VertexLight_set_Y__System_Single(Celeste_VertexLight* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight_set_Y__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->position;
    stack1_2__ = stack1_1__->X;
    stack2_0__ = value;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    Celeste_VertexLight_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.VertexLight.get_Position()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight_get_Position_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* stack0_0__;
} Celeste_VertexLight_get_Position_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_VertexLight_get_Position(Celeste_VertexLight* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight_get_Position_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->position;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.VertexLight.set_Position(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight_set_Position__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* stack0_0__;
} Celeste_VertexLight_set_Position__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_VertexLight_set_Position__Microsoft_Xna_Framework_Vector2(Celeste_VertexLight* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight_set_Position__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->position;
    stack1_0__ = value;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    if (stack0_2__ == false) goto IL_001c;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Dirty = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->position = stack1_0__;
IL_001c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.VertexLight.get_StartRadius()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight_get_StartRadius_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* stack0_0__;
} Celeste_VertexLight_get_StartRadius_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_VertexLight_get_StartRadius(Celeste_VertexLight* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight_get_StartRadius_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->startRadius;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.VertexLight.set_StartRadius(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight_set_StartRadius__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* stack0_0__;
} Celeste_VertexLight_set_StartRadius__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_VertexLight_set_StartRadius__System_Single(Celeste_VertexLight* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight_set_StartRadius__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->startRadius;
    stack1_0__ = value;
    if (stack0_1__ == stack1_0__) goto IL_0017;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Dirty = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->startRadius = stack1_0__;
IL_0017:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.VertexLight.get_EndRadius()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight_get_EndRadius_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* stack0_0__;
} Celeste_VertexLight_get_EndRadius_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_VertexLight_get_EndRadius(Celeste_VertexLight* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight_get_EndRadius_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->endRadius;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.VertexLight.set_EndRadius(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight_set_EndRadius__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* stack0_0__;
} Celeste_VertexLight_set_EndRadius__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_VertexLight_set_EndRadius__System_Single(Celeste_VertexLight* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight_set_EndRadius__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->endRadius;
    stack1_0__ = value;
    if (stack0_1__ == stack1_0__) goto IL_0017;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Dirty = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->endRadius = stack1_0__;
IL_0017:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.VertexLight..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* stack0_0__;
} Celeste_VertexLight__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_VertexLight__ctor(Celeste_VertexLight* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->Index = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Dirty = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->InSolidAlphaMultiplier = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->Color = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->Alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 16.0f;
    frame__.stack0_0__->startRadius = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 32.0f;
    frame__.stack0_0__->endRadius = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.VertexLight..ctor(Microsoft.Xna.Framework.Color,System.Single,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* stack0_0__;
} Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(Celeste_VertexLight* this__, Microsoft_Xna_Framework_Color color, float alpha, int32_t startFade, int32_t endFade)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Color stack2_0__;
    float stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack2_0__ = color;
    stack3_0__ = alpha;
    stack4_0__ = startFade;
    stack5_0__ = endFade;
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.VertexLight..ctor(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* stack0_0__;
} Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(Celeste_VertexLight* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float alpha, int32_t startFade, int32_t endFade)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->Index = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Dirty = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->InSolidAlphaMultiplier = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->Color = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->Alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 16.0f;
    frame__.stack0_0__->startRadius = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 32.0f;
    frame__.stack0_0__->endRadius = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = position;
    Celeste_VertexLight_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_2__ = color;
    frame__.stack0_0__->Color = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = alpha;
    frame__.stack0_0__->Alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = startFade;
    stack1_1__ = (float)stack1_0__;
    Celeste_VertexLight_set_StartRadius__System_Single(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = endFade;
    stack1_1__ = (float)stack1_0__;
    Celeste_VertexLight_set_EndRadius__System_Single(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.VertexLight.Added(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight_Added__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* stack0_0__;
    Monocle_Entity* stack1_0__;
    Celeste_VertexLight* stack1_1__;
} Celeste_VertexLight_Added__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_VertexLight_Added__Monocle_Entity(Celeste_VertexLight* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight_Added__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    Monocle_Component_Added__Monocle_Entity((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_VertexLight_get_Center(frame__.stack1_1__);
    frame__.stack0_0__->LastNonSolidPosition = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_0__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_1__);
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->LastEntityPosition = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_VertexLight_get_Position(frame__.stack1_1__);
    frame__.stack0_0__->LastPosition = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.VertexLight.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* stack0_0__;
    Celeste_VertexLight* stack1_0__;
    Celeste_VertexLight* stack2_0__;
} Celeste_VertexLight_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_VertexLight_Update(Celeste_VertexLight* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    bool stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->InSolidAlphaMultiplier;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->InSolid;
    stack3_0__ = 0;
    stack2_2__ = (int32_t)stack2_1__ == (int32_t)stack3_0__;
    stack2_3__ = (float)stack2_2__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_3__, stack3_1__);
    frame__.stack0_0__->InSolidAlphaMultiplier = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Component_Update((Monocle_Component*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.VertexLight.HandleGraphicsReset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight_HandleGraphicsReset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* stack0_0__;
} Celeste_VertexLight_HandleGraphicsReset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_VertexLight_HandleGraphicsReset(Celeste_VertexLight* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight_HandleGraphicsReset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Dirty = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Component_HandleGraphicsReset((Monocle_Component*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.VertexLight.CreatePulseTween()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight_CreatePulseTween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight___c__DisplayClass39_0* CS___8__locals0;
    Celeste_VertexLight___c__DisplayClass39_0* stack0_0__;
    Monocle_Tween* stack0_2__;
    Celeste_VertexLight* stack1_0__;
    Celeste_VertexLight___c__DisplayClass39_0* stack1_2__;
    Monocle_Tween* stack1_4__;
    Celeste_VertexLight___c__DisplayClass39_0* stack2_1__;
    System_Action_Tween_* stack2_2__;
} Celeste_VertexLight_CreatePulseTween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Tween* Celeste_VertexLight_CreatePulseTween(Celeste_VertexLight* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack1_1__;
    untyped_ptr stack1_3__;
    float stack2_0__;
    int32_t stack3_0__;
    intptr_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight_CreatePulseTween_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_VertexLight___c__DisplayClass39_0);
    Celeste_VertexLight___c__DisplayClass39_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_VertexLight_get_StartRadius(frame__.stack1_0__);
    frame__.stack0_0__->startA = stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_2__ = frame__.CS___8__locals0;
    stack1_1__ = frame__.stack1_2__->startA;
    stack2_0__ = 6.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->startB = stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_VertexLight_get_EndRadius(frame__.stack1_0__);
    frame__.stack0_0__->endA = stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_2__ = frame__.CS___8__locals0;
    stack1_1__ = frame__.stack1_2__->endA;
    stack2_0__ = 12.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->endB = stack1_1__;
    stack0_1__ = 0;
    stack1_3__ = NULL;
    stack2_0__ = 0.5f;
    stack3_0__ = 0;
    frame__.stack0_2__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, (Monocle_Ease_Easer*)stack1_3__, stack2_0__, (bool)stack3_0__);
    frame__.stack1_4__ = frame__.stack0_2__;
    frame__.stack2_1__ = frame__.CS___8__locals0;
    stack3_1__ = (intptr_t)Celeste_VertexLight___c__DisplayClass39_0__CreatePulseTween_b__0__Monocle_Tween;
    frame__.stack2_2__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack2_1__, stack3_1__);
    frame__.stack1_4__->OnUpdate = frame__.stack2_2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.VertexLight.CreateFadeInTween(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight_CreateFadeInTween__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_VertexLight_CreateFadeInTween__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Tween* Celeste_VertexLight_CreateFadeInTween__System_Single(Celeste_VertexLight* this__, float time)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight_CreateFadeInTween__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5590__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.VertexLight.CreateBurstTween(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight_CreateBurstTween__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_VertexLight_CreateBurstTween__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Tween* Celeste_VertexLight_CreateBurstTween__System_Single(Celeste_VertexLight* this__, float time)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight_CreateBurstTween__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5591__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_VertexLight_VTABLE_DECL__ Celeste_VertexLight_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Celeste_VertexLight_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Celeste_VertexLight_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_VertexLight_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_VertexLight, "Celeste.VertexLight", IL2C_TYPE_REFERENCE, sizeof(Celeste_VertexLight), Monocle_Component, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_VertexLight, Microsoft_Xna_Framework_Vector2, LastNonSolidPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_VertexLight, Microsoft_Xna_Framework_Vector2, LastEntityPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_VertexLight, Microsoft_Xna_Framework_Vector2, LastPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_VertexLight, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_VertexLight, Microsoft_Xna_Framework_Vector2, position)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.VertexLight

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.VertexLight.<>c__DisplayClass39_0

extern /* public sealed */ void Celeste_VertexLight___c__DisplayClass39_0__ctor(Celeste_VertexLight___c__DisplayClass39_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.VertexLight.<>c__DisplayClass39_0

///////////////////////////////////////
// [3] Celeste.VertexLight.<>c__DisplayClass39_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight___c__DisplayClass39_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight___c__DisplayClass39_0* stack0_0__;
} Celeste_VertexLight___c__DisplayClass39_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_VertexLight___c__DisplayClass39_0__ctor(Celeste_VertexLight___c__DisplayClass39_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight___c__DisplayClass39_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.VertexLight.<>c__DisplayClass39_0.<CreatePulseTween>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight___c__DisplayClass39_0__CreatePulseTween_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight___c__DisplayClass39_0* stack0_0__;
    Celeste_VertexLight* stack0_1__;
    Celeste_VertexLight___c__DisplayClass39_0* stack1_0__;
    Celeste_VertexLight___c__DisplayClass39_0* stack2_0__;
    Monocle_Tween* stack3_0__;
} Celeste_VertexLight___c__DisplayClass39_0__CreatePulseTween_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_VertexLight___c__DisplayClass39_0__CreatePulseTween_b__0__Monocle_Tween(Celeste_VertexLight___c__DisplayClass39_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    int32_t stack1_2__;
    float stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight___c__DisplayClass39_0__CreatePulseTween_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->startB;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->startA;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_1__);
    stack1_2__ = (int32_t)stack1_1__;
    stack1_1__ = (float)stack1_2__;
    Celeste_VertexLight_set_StartRadius__System_Single(frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->endB;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->endA;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_1__);
    stack1_2__ = (int32_t)stack1_1__;
    stack1_1__ = (float)stack1_2__;
    Celeste_VertexLight_set_EndRadius__System_Single(frame__.stack0_1__, stack1_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_VertexLight___c__DisplayClass39_0, "Celeste.VertexLight+<>c__DisplayClass39_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_VertexLight___c__DisplayClass39_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_VertexLight___c__DisplayClass39_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.VertexLight

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.VertexLight.<>c__DisplayClass40_0

extern /* public sealed */ void Celeste_VertexLight___c__DisplayClass40_0__ctor(Celeste_VertexLight___c__DisplayClass40_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.VertexLight.<>c__DisplayClass40_0

///////////////////////////////////////
// [3] Celeste.VertexLight.<>c__DisplayClass40_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight___c__DisplayClass40_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight___c__DisplayClass40_0* stack0_0__;
} Celeste_VertexLight___c__DisplayClass40_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_VertexLight___c__DisplayClass40_0__ctor(Celeste_VertexLight___c__DisplayClass40_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight___c__DisplayClass40_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.VertexLight.<>c__DisplayClass40_0.<CreateFadeInTween>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight___c__DisplayClass40_0__CreateFadeInTween_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight___c__DisplayClass40_0* stack0_0__;
    Celeste_VertexLight* stack0_1__;
    Celeste_VertexLight___c__DisplayClass40_0* stack1_0__;
    Celeste_VertexLight___c__DisplayClass40_0* stack2_0__;
    Monocle_Tween* stack3_0__;
} Celeste_VertexLight___c__DisplayClass40_0__CreateFadeInTween_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_VertexLight___c__DisplayClass40_0__CreateFadeInTween_b__0__Monocle_Tween(Celeste_VertexLight___c__DisplayClass40_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight___c__DisplayClass40_0__CreateFadeInTween_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->to;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_1__);
    frame__.stack0_1__->Alpha = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_VertexLight___c__DisplayClass40_0, "Celeste.VertexLight+<>c__DisplayClass40_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_VertexLight___c__DisplayClass40_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_VertexLight___c__DisplayClass40_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.VertexLight

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.VertexLight.<>c__DisplayClass41_0

extern /* public sealed */ void Celeste_VertexLight___c__DisplayClass41_0__ctor(Celeste_VertexLight___c__DisplayClass41_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.VertexLight.<>c__DisplayClass41_0

///////////////////////////////////////
// [3] Celeste.VertexLight.<>c__DisplayClass41_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight___c__DisplayClass41_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight___c__DisplayClass41_0* stack0_0__;
} Celeste_VertexLight___c__DisplayClass41_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_VertexLight___c__DisplayClass41_0__ctor(Celeste_VertexLight___c__DisplayClass41_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight___c__DisplayClass41_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.VertexLight.<>c__DisplayClass41_0.<CreateBurstTween>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_VertexLight___c__DisplayClass41_0__CreateBurstTween_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* stack0_0__;
    Monocle_Ease_Easer* stack0_2__;
    Celeste_VertexLight___c__DisplayClass41_0* stack0_3__;
    Celeste_VertexLight* stack0_4__;
    Celeste_VertexLight___c__DisplayClass41_0* stack1_0__;
    Celeste_VertexLight___c__DisplayClass41_0* stack2_0__;
} Celeste_VertexLight___c__DisplayClass41_0__CreateBurstTween_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_VertexLight___c__DisplayClass41_0__CreateBurstTween_b__0__Monocle_Tween(Celeste_VertexLight___c__DisplayClass41_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_VertexLight___c__DisplayClass41_0__CreateBurstTween_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = t;
    stack0_1__ = Monocle_Tween_get_Percent(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->delay;
    if (!(stack0_1__ >= stack1_1__)) goto IL_0048;
    frame__.stack0_0__ = t;
    stack0_1__ = Monocle_Tween_get_Percent(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->delay;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_1__ = 1.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->delay;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack0_1__ = stack0_1__ / stack1_1__;
    num = stack0_1__;
    stack0_1__ = num;
    stack1_1__ = 0.0f;
    stack2_1__ = 1.0f;
    stack0_1__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(stack0_1__, stack1_1__, stack2_1__);
    num = stack0_1__;
    frame__.stack0_2__ = *Monocle_Ease_CubeIn_REF__;
    stack1_1__ = num;
    stack0_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_2__, stack1_1__);
    num = stack0_1__;
    goto IL_004e;
IL_0048:
    stack0_1__ = 0.0f;
    num = stack0_1__;
IL_004e:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->startB;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->startA;
    stack3_0__ = num;
    stack1_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_0__);
    stack1_2__ = (int32_t)stack1_1__;
    stack1_1__ = (float)stack1_2__;
    Celeste_VertexLight_set_StartRadius__System_Single(frame__.stack0_4__, stack1_1__);
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->endB;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->endA;
    stack3_0__ = num;
    stack1_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_0__);
    stack1_2__ = (int32_t)stack1_1__;
    stack1_1__ = (float)stack1_2__;
    Celeste_VertexLight_set_EndRadius__System_Single(frame__.stack0_4__, stack1_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_VertexLight___c__DisplayClass41_0, "Celeste.VertexLight+<>c__DisplayClass41_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_VertexLight___c__DisplayClass41_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_VertexLight___c__DisplayClass41_0, __4__this)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
