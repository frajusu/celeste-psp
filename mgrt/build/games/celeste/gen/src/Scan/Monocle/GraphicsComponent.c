// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.GraphicsComponent

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.GraphicsComponent

///////////////////////////////////////
// [3] Monocle.GraphicsComponent.get_X()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_GraphicsComponent_get_X_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_GraphicsComponent* stack0_0__;
} Monocle_GraphicsComponent_get_X_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_GraphicsComponent_get_X(Monocle_GraphicsComponent* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_GraphicsComponent_get_X_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack0_2__ = stack0_1__->X;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.GraphicsComponent.set_X(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_GraphicsComponent_set_X__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_GraphicsComponent* stack0_0__;
} Monocle_GraphicsComponent_set_X__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_GraphicsComponent_set_X__System_Single(Monocle_GraphicsComponent* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_GraphicsComponent_set_X__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    stack0_1__->X = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.GraphicsComponent.get_Y()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_GraphicsComponent_get_Y_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_GraphicsComponent* stack0_0__;
} Monocle_GraphicsComponent_get_Y_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_GraphicsComponent_get_Y(Monocle_GraphicsComponent* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_GraphicsComponent_get_Y_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack0_2__ = stack0_1__->Y;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.GraphicsComponent.set_Y(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_GraphicsComponent_set_Y__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_GraphicsComponent* stack0_0__;
} Monocle_GraphicsComponent_set_Y__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_GraphicsComponent_set_Y__System_Single(Monocle_GraphicsComponent* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_GraphicsComponent_set_Y__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    stack0_1__->Y = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.GraphicsComponent.get_FlipX()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_GraphicsComponent_get_FlipX_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_GraphicsComponent_get_FlipX_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_GraphicsComponent_get_FlipX(Monocle_GraphicsComponent* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_GraphicsComponent_get_FlipX_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string399__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.GraphicsComponent.set_FlipX(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_GraphicsComponent_set_FlipX__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_GraphicsComponent* stack0_0__;
    Monocle_GraphicsComponent* stack1_1__;
} Monocle_GraphicsComponent_set_FlipX__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_GraphicsComponent_set_FlipX__System_Boolean(Monocle_GraphicsComponent* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;
    Microsoft_Xna_Framework_Graphics_SpriteEffects stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_GraphicsComponent_set_FlipX__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    if (stack1_0__ != false) goto IL_000f;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Effects;
    stack2_0__ = -2;
    stack1_3__ = stack1_2__ & stack2_0__;
    goto IL_0017;
IL_000f:
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Effects;
    stack2_0__ = 1;
    stack1_3__ = stack1_2__ | stack2_0__;
IL_0017:
    frame__.stack0_0__->Effects = (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.GraphicsComponent.get_FlipY()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_GraphicsComponent_get_FlipY_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_GraphicsComponent_get_FlipY_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_GraphicsComponent_get_FlipY(Monocle_GraphicsComponent* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_GraphicsComponent_get_FlipY_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string400__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.GraphicsComponent.set_FlipY(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_GraphicsComponent_set_FlipY__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_GraphicsComponent* stack0_0__;
    Monocle_GraphicsComponent* stack1_1__;
} Monocle_GraphicsComponent_set_FlipY__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_GraphicsComponent_set_FlipY__System_Boolean(Monocle_GraphicsComponent* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;
    Microsoft_Xna_Framework_Graphics_SpriteEffects stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_GraphicsComponent_set_FlipY__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    if (stack1_0__ != false) goto IL_000f;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Effects;
    stack2_0__ = -3;
    stack1_3__ = stack1_2__ & stack2_0__;
    goto IL_0017;
IL_000f:
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Effects;
    stack2_0__ = 2;
    stack1_3__ = stack1_2__ | stack2_0__;
IL_0017:
    frame__.stack0_0__->Effects = (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.GraphicsComponent.get_RenderPosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_GraphicsComponent_get_RenderPosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_GraphicsComponent* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_GraphicsComponent* stack1_0__;
} Monocle_GraphicsComponent_get_RenderPosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_GraphicsComponent_get_RenderPosition(Monocle_GraphicsComponent* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_GraphicsComponent_get_RenderPosition_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->Position;
    goto IL_001a;
IL_0015:
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
IL_001a:
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.GraphicsComponent.set_RenderPosition(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_GraphicsComponent* stack0_0__;
    Monocle_GraphicsComponent* stack2_0__;
    Monocle_Entity* stack2_1__;
} Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2(Monocle_GraphicsComponent* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_0__);
    if (frame__.stack2_1__ == NULL) goto IL_0017;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_0__);
    stack2_2__ = frame__.stack2_1__->Position;
    goto IL_001c;
IL_0017:
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
IL_001c:
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_2__);
    frame__.stack0_0__->Position = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.GraphicsComponent..ctor(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_GraphicsComponent__ctor__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_GraphicsComponent* stack0_0__;
} Monocle_GraphicsComponent__ctor__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_GraphicsComponent__ctor__System_Boolean(Monocle_GraphicsComponent* this__, bool active)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Color stack1_1__;
    bool stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_GraphicsComponent__ctor__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_0__->Scale = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->Color = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = active;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, stack1_2__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.GraphicsComponent.DrawOutline(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_GraphicsComponent_DrawOutline__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_GraphicsComponent* stack0_0__;
} Monocle_GraphicsComponent_DrawOutline__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_GraphicsComponent_DrawOutline__System_Int32(Monocle_GraphicsComponent* this__, int32_t offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_GraphicsComponent_DrawOutline__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack2_0__ = offset;
    Monocle_GraphicsComponent_DrawOutline__Microsoft_Xna_Framework_Color_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.GraphicsComponent.DrawOutline(Microsoft.Xna.Framework.Color,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_GraphicsComponent_DrawOutline__Microsoft_Xna_Framework_Color_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* img;
    Monocle_GraphicsComponent* stack0_0__;
    System_Type* stack0_1__;
    Monocle_Image* stack0_3__;
    Monocle_MTexture* stack0_4__;
    System_Type* stack1_1__;
    Monocle_GraphicsComponent* stack1_2__;
    Monocle_GraphicsComponent* stack2_0__;
    Monocle_GraphicsComponent* stack4_0__;
    Monocle_GraphicsComponent* stack5_0__;
    Monocle_GraphicsComponent* stack6_0__;
} Monocle_GraphicsComponent_DrawOutline__Microsoft_Xna_Framework_Color_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_GraphicsComponent_DrawOutline__Microsoft_Xna_Framework_Color_System_Int32(Monocle_GraphicsComponent* this__, Microsoft_Xna_Framework_Color color, int32_t offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Color color2;
    memset(&color2, 0x00, sizeof color2);
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    Microsoft_Xna_Framework_Color stack0_6__;
    int32_t stack0_7__;
    System_RuntimeTypeHandle stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Color stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Color stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    int32_t stack4_2__;
    float stack5_1__;
    Microsoft_Xna_Framework_Graphics_SpriteEffects stack6_1__;
    int32_t stack7_0__;
    float stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_GraphicsComponent_DrawOutline__Microsoft_Xna_Framework_Color_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = System_Object_GetType((System_Object*)frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Monocle_Image);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0053;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = il2c_castclass(frame__.stack0_0__, Monocle_Image);
    frame__.img = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.img;
    frame__.stack0_4__ = frame__.stack0_3__->Texture;
    if (frame__.stack0_4__ == NULL) goto IL_0053;
    frame__.stack0_3__ = frame__.img;
    frame__.stack0_4__ = frame__.stack0_3__->Texture;
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_GraphicsComponent_get_RenderPosition(frame__.stack1_2__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Origin;
    stack3_0__ = color;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Scale;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->Rotation;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->Effects;
    stack7_0__ = offset;
    stack7_1__ = (float)stack7_0__;
    Monocle_MTexture_DrawOutline8__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_4__, stack1_3__, stack2_1__, stack3_0__, stack4_1__, stack5_1__, stack6_1__, stack7_1__);
    il2c_return_unlink(&frame__);
IL_0053:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->Position;
    position = stack0_5__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Color;
    color2 = stack0_6__;
    frame__.stack0_0__ = this__;
    stack1_4__ = color;
    frame__.stack0_0__->Color = stack1_4__;
    stack0_7__ = -1;
    i = stack0_7__;
    goto IL_00a7;
IL_006c:
    stack0_7__ = -1;
    j = stack0_7__;
    goto IL_009e;
IL_0071:
    stack0_7__ = i;
    if (stack0_7__ != 0) goto IL_0078;
    stack0_7__ = j;
    if (stack0_7__ == 0) goto IL_0098;
IL_0078:
    frame__.stack0_0__ = this__;
    stack1_3__ = position;
    stack2_2__ = i;
    stack3_1__ = offset;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack2_3__ = (float)stack2_2__;
    stack3_1__ = j;
    stack4_2__ = offset;
    stack3_1__ = stack3_1__ * stack4_2__;
    stack3_2__ = (float)stack3_1__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_3__, stack3_2__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack0_0__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Render((Monocle_Component*)frame__.stack0_0__);
IL_0098:
    stack0_7__ = j;
    stack1_5__ = 1;
    stack0_7__ = stack0_7__ + stack1_5__;
    j = stack0_7__;
IL_009e:
    stack0_7__ = j;
    stack1_5__ = 2;
    if (stack0_7__ < stack1_5__) goto IL_0071;
    stack0_7__ = i;
    stack1_5__ = 1;
    stack0_7__ = stack0_7__ + stack1_5__;
    i = stack0_7__;
IL_00a7:
    stack0_7__ = i;
    stack1_5__ = 2;
    if (stack0_7__ < stack1_5__) goto IL_006c;
    frame__.stack0_0__ = this__;
    stack1_3__ = position;
    frame__.stack0_0__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = color2;
    frame__.stack0_0__->Color = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.GraphicsComponent.DrawSimpleOutline()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_GraphicsComponent_DrawSimpleOutline_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_GraphicsComponent* stack0_0__;
} Monocle_GraphicsComponent_DrawSimpleOutline_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_GraphicsComponent_DrawSimpleOutline(Monocle_GraphicsComponent* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Color stack0_2__;
    Microsoft_Xna_Framework_Color stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_GraphicsComponent_DrawSimpleOutline_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    position = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Color;
    color = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack0_0__->Color = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    stack2_0__ = -1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Render((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    stack2_0__ = 0.0f;
    stack3_0__ = -1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Render((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    stack2_0__ = 1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Render((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Render((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = color;
    frame__.stack0_0__->Color = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Component)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_GraphicsComponent, "Monocle.GraphicsComponent", IL2C_TYPE_REFERENCE, sizeof(Monocle_GraphicsComponent), Monocle_Component, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_GraphicsComponent, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_GraphicsComponent, Microsoft_Xna_Framework_Vector2, Origin)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_GraphicsComponent, Microsoft_Xna_Framework_Vector2, Scale)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_GraphicsComponent, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_GraphicsComponent, Microsoft_Xna_Framework_Graphics_SpriteEffects, Effects)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
