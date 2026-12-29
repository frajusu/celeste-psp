// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Skybox

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Skybox

extern int32_t* Celeste_Skybox_FaceSize_HANDLER__(void);
/* private const */ #define Celeste_Skybox_FaceSize_REF__ (Celeste_Skybox_FaceSize_HANDLER__())

extern il2c_arraytype(System_Int32)** Celeste_Skybox_FacePanel_HANDLER__(void);
/* private static readonly */ #define Celeste_Skybox_FacePanel_REF__ (Celeste_Skybox_FacePanel_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Skybox

extern /* private */ void Celeste_Skybox_AddFace__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Monocle_VirtualTexture_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Celeste_Skybox* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* verts, int32_t face, Monocle_VirtualTexture* tex, Microsoft_Xna_Framework_Vector3 a, Microsoft_Xna_Framework_Vector3 b, Microsoft_Xna_Framework_Vector3 c, Microsoft_Xna_Framework_Vector3 d);
static void Celeste_Skybox__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Skybox_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Skybox_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* FacePanel;
} Celeste_Skybox_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_Skybox_FaceSize = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Skybox__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Skybox_TYPE_INITIALIZER_INFORMATION__, &Celeste_Skybox_STATIC_FIELDS__, Celeste_Skybox__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_Skybox_FaceSize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Skybox_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Skybox__TryIntialize__();
    }
    return &Celeste_Skybox_FaceSize;
}

il2c_arraytype(System_Int32)** Celeste_Skybox_FacePanel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Skybox_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Skybox__TryIntialize__();
    }
    return &Celeste_Skybox_STATIC_FIELDS__.FacePanel;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Skybox

///////////////////////////////////////
// [3] Celeste.Skybox..ctor(System.Array<Monocle.VirtualTexture>,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Skybox__ctor__System_Array__Monocle_VirtualTexture_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Skybox* stack0_0__;
    il2c_arraytype(Monocle_VirtualTexture)* stack0_3__;
    il2c_arraytype(Monocle_VirtualTexture)* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack1_2__;
    Celeste_Skybox* stack1_4__;
    il2c_arraytype(Monocle_VirtualTexture)* stack2_2__;
    Monocle_VirtualTexture* stack2_3__;
    Celeste_Skybox* stack3_1__;
    il2c_arraytype(Monocle_VirtualTexture)* stack3_2__;
    Monocle_VirtualTexture* stack3_3__;
    il2c_arraytype(System_Int32)* stack3_4__;
} Celeste_Skybox__ctor__System_Array__Monocle_VirtualTexture_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Skybox__ctor__System_Array__Monocle_VirtualTexture_System_Single(Celeste_Skybox* this__, il2c_arraytype(Monocle_VirtualTexture)* faceTextures, float size)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector3 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector3 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector3 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector3 val4;
    memset(&val4, 0x00, sizeof val4);
    Microsoft_Xna_Framework_Vector3 val5;
    memset(&val5, 0x00, sizeof val5);
    Microsoft_Xna_Framework_Vector3 val6;
    memset(&val6, 0x00, sizeof val6);
    Microsoft_Xna_Framework_Vector3 val7;
    memset(&val7, 0x00, sizeof val7);
    Microsoft_Xna_Framework_Vector3 val8;
    memset(&val8, 0x00, sizeof val8);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector3* stack0_2__;
    int32_t stack1_0__;
    float stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    int32_t stack3_5__;
    float stack4_0__;
    int32_t stack4_1__;
    Microsoft_Xna_Framework_Vector3 stack4_2__;
    Microsoft_Xna_Framework_Vector3 stack5_0__;
    Microsoft_Xna_Framework_Vector3 stack6_0__;
    Microsoft_Xna_Framework_Vector3 stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Skybox__ctor__System_Array__Monocle_VirtualTexture_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack1_1__ = il2c_new_array(Monocle_VirtualTexture, stack1_0__);
    frame__.stack0_0__->FaceTextures = frame__.stack1_1__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0030;
IL_0017:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->FaceTextures;
    stack1_0__ = i;
    frame__.stack2_2__ = faceTextures;
    frame__.stack3_4__ = *Celeste_Skybox_FacePanel_REF__;
    stack4_1__ = i;
    stack3_5__ = il2c_array_item(frame__.stack3_4__, int32_t, stack4_1__);
    frame__.stack2_3__ = il2c_array_item(frame__.stack2_2__, Monocle_VirtualTexture*, stack3_5__);
    il2c_array_item(frame__.stack0_3__, Monocle_VirtualTexture*, stack1_0__) = frame__.stack2_3__;
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0030:
    stack0_1__ = i;
    stack1_0__ = 5;
    if (stack0_1__ < stack1_0__) goto IL_0017;
    frame__.stack0_0__ = this__;
    stack1_0__ = 30;
    frame__.stack1_2__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    frame__.stack1_2__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)*)frame__.stack1_2__;
    frame__.stack0_0__->Verts = frame__.stack1_2__;
    stack0_2__ = &val;
    stack1_3__ = 0.0f;
    stack2_0__ = size;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack2_0__ = size;
    stack3_0__ = 0.0f;
    stack4_0__ = size;
    stack3_0__ = stack3_0__ - stack4_0__;
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(stack0_2__, stack1_3__, stack2_0__, stack3_0__);
    stack0_2__ = &val2;
    stack1_3__ = size;
    stack2_0__ = size;
    stack3_0__ = 0.0f;
    stack4_0__ = size;
    stack3_0__ = stack3_0__ - stack4_0__;
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(stack0_2__, stack1_3__, stack2_0__, stack3_0__);
    stack0_2__ = &val3;
    stack1_3__ = size;
    stack2_0__ = size;
    stack3_0__ = size;
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(stack0_2__, stack1_3__, stack2_0__, stack3_0__);
    stack0_2__ = &val4;
    stack1_3__ = 0.0f;
    stack2_0__ = size;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack2_0__ = size;
    stack3_0__ = size;
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(stack0_2__, stack1_3__, stack2_0__, stack3_0__);
    stack0_2__ = &val5;
    stack1_3__ = 0.0f;
    stack2_0__ = size;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack2_0__ = 0.0f;
    stack3_0__ = size;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 0.0f;
    stack4_0__ = size;
    stack3_0__ = stack3_0__ - stack4_0__;
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(stack0_2__, stack1_3__, stack2_0__, stack3_0__);
    stack0_2__ = &val6;
    stack1_3__ = size;
    stack2_0__ = 0.0f;
    stack3_0__ = size;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 0.0f;
    stack4_0__ = size;
    stack3_0__ = stack3_0__ - stack4_0__;
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(stack0_2__, stack1_3__, stack2_0__, stack3_0__);
    stack0_2__ = &val7;
    stack1_3__ = size;
    stack2_0__ = 0.0f;
    stack3_0__ = size;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = size;
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(stack0_2__, stack1_3__, stack2_0__, stack3_0__);
    stack0_2__ = &val8;
    stack1_3__ = 0.0f;
    stack2_0__ = size;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack2_0__ = 0.0f;
    stack3_0__ = size;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = size;
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(stack0_2__, stack1_3__, stack2_0__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_2__ = frame__.stack1_4__->Verts;
    stack2_1__ = 0;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->FaceTextures;
    stack4_1__ = 0;
    frame__.stack3_3__ = il2c_array_item(frame__.stack3_2__, Monocle_VirtualTexture*, stack4_1__);
    stack4_2__ = val;
    stack5_0__ = val2;
    stack6_0__ = val3;
    stack7_0__ = val4;
    Celeste_Skybox_AddFace__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Monocle_VirtualTexture_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(frame__.stack0_0__, frame__.stack1_2__, stack2_1__, frame__.stack3_3__, stack4_2__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_2__ = frame__.stack1_4__->Verts;
    stack2_1__ = 1;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->FaceTextures;
    stack4_1__ = 1;
    frame__.stack3_3__ = il2c_array_item(frame__.stack3_2__, Monocle_VirtualTexture*, stack4_1__);
    stack4_2__ = val2;
    stack5_0__ = val;
    stack6_0__ = val5;
    stack7_0__ = val6;
    Celeste_Skybox_AddFace__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Monocle_VirtualTexture_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(frame__.stack0_0__, frame__.stack1_2__, stack2_1__, frame__.stack3_3__, stack4_2__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_2__ = frame__.stack1_4__->Verts;
    stack2_1__ = 2;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->FaceTextures;
    stack4_1__ = 2;
    frame__.stack3_3__ = il2c_array_item(frame__.stack3_2__, Monocle_VirtualTexture*, stack4_1__);
    stack4_2__ = val4;
    stack5_0__ = val3;
    stack6_0__ = val7;
    stack7_0__ = val8;
    Celeste_Skybox_AddFace__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Monocle_VirtualTexture_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(frame__.stack0_0__, frame__.stack1_2__, stack2_1__, frame__.stack3_3__, stack4_2__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_2__ = frame__.stack1_4__->Verts;
    stack2_1__ = 3;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->FaceTextures;
    stack4_1__ = 3;
    frame__.stack3_3__ = il2c_array_item(frame__.stack3_2__, Monocle_VirtualTexture*, stack4_1__);
    stack4_2__ = val3;
    stack5_0__ = val2;
    stack6_0__ = val6;
    stack7_0__ = val7;
    Celeste_Skybox_AddFace__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Monocle_VirtualTexture_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(frame__.stack0_0__, frame__.stack1_2__, stack2_1__, frame__.stack3_3__, stack4_2__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_2__ = frame__.stack1_4__->Verts;
    stack2_1__ = 4;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->FaceTextures;
    stack4_1__ = 4;
    frame__.stack3_3__ = il2c_array_item(frame__.stack3_2__, Monocle_VirtualTexture*, stack4_1__);
    stack4_2__ = val;
    stack5_0__ = val4;
    stack6_0__ = val8;
    stack7_0__ = val5;
    Celeste_Skybox_AddFace__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Monocle_VirtualTexture_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(frame__.stack0_0__, frame__.stack1_2__, stack2_1__, frame__.stack3_3__, stack4_2__, stack5_0__, stack6_0__, stack7_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Skybox.AddFace(System.Array<Microsoft.Xna.Framework.Graphics.VertexPositionColorTexture>,System.Int32,Monocle.VirtualTexture,Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Skybox_AddFace__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Monocle_VirtualTexture_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_2___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture* stack2_2___value_ptr__;
} Celeste_Skybox_AddFace__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Monocle_VirtualTexture_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Skybox_AddFace__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Monocle_VirtualTexture_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Celeste_Skybox* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* verts, int32_t face, Monocle_VirtualTexture* tex, Microsoft_Xna_Framework_Vector3 a, Microsoft_Xna_Framework_Vector3 b, Microsoft_Xna_Framework_Vector3 c, Microsoft_Xna_Framework_Vector3 d)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;
    float num4 = 0.0f;
    int32_t num5 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector3 stack2_1__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture stack2_2__;
    memset(&stack2_2__, 0, sizeof stack2_2__);
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Color stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Skybox_AddFace__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Monocle_VirtualTexture_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture), NULL };
    frame__.stack2_2___value_ptr__ = &stack2_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.001953125f;
    num = stack0_0__;
    stack0_0__ = 0.001953125f;
    num2 = stack0_0__;
    stack0_0__ = 0.9980469f;
    num3 = stack0_0__;
    stack0_0__ = 0.9980469f;
    num4 = stack0_0__;
    stack0_1__ = face;
    stack1_0__ = 6;
    stack0_1__ = stack0_1__ * stack1_0__;
    num5 = stack0_1__;
    frame__.stack0_2__ = verts;
    stack1_0__ = num5;
    stack2_0__ = stack1_0__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    num5 = stack2_0__;
    stack2_1__ = a;
    stack3_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = num;
    stack5_0__ = num2;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture));
    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(&stack2_2__, stack2_1__, stack3_1__, stack4_1__);
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__) = stack2_2__;
    frame__.stack0_2__ = verts;
    stack1_0__ = num5;
    stack2_0__ = stack1_0__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    num5 = stack2_0__;
    stack2_1__ = b;
    stack3_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = num3;
    stack5_0__ = num2;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture));
    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(&stack2_2__, stack2_1__, stack3_1__, stack4_1__);
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__) = stack2_2__;
    frame__.stack0_2__ = verts;
    stack1_0__ = num5;
    stack2_0__ = stack1_0__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    num5 = stack2_0__;
    stack2_1__ = c;
    stack3_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = num3;
    stack5_0__ = num4;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture));
    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(&stack2_2__, stack2_1__, stack3_1__, stack4_1__);
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__) = stack2_2__;
    frame__.stack0_2__ = verts;
    stack1_0__ = num5;
    stack2_0__ = stack1_0__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    num5 = stack2_0__;
    stack2_1__ = a;
    stack3_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = num;
    stack5_0__ = num2;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture));
    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(&stack2_2__, stack2_1__, stack3_1__, stack4_1__);
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__) = stack2_2__;
    frame__.stack0_2__ = verts;
    stack1_0__ = num5;
    stack2_0__ = stack1_0__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    num5 = stack2_0__;
    stack2_1__ = c;
    stack3_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = num3;
    stack5_0__ = num4;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture));
    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(&stack2_2__, stack2_1__, stack3_1__, stack4_1__);
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__) = stack2_2__;
    frame__.stack0_2__ = verts;
    stack1_0__ = num5;
    stack2_0__ = stack1_0__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    num5 = stack2_0__;
    stack2_1__ = d;
    stack3_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = num;
    stack5_0__ = num4;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture));
    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(&stack2_2__, stack2_1__, stack3_1__, stack4_1__);
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__) = stack2_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Skybox.Draw(Microsoft.Xna.Framework.Matrix,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Skybox_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* gd;
    Microsoft_Xna_Framework_Graphics_EffectPass* pass;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection* stack0_2__;
    Microsoft_Xna_Framework_Graphics_Effect* stack0_4__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack0_5__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_6__;
    Celeste_Skybox* stack0_7__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack0_8__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack0_10__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection* stack0_11__;
    Microsoft_Xna_Framework_Graphics_EffectPass* stack0_15__;
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack0_16__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack1_0__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_2__;
    Celeste_Skybox* stack1_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack1_4__;
    System_String* stack1_6__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack1_7__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack2_0__;
    Celeste_Skybox* stack2_1__;
    il2c_arraytype(Monocle_VirtualTexture)* stack2_2__;
    Monocle_VirtualTexture* stack2_3__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack2_4__;
    Microsoft_Xna_Framework_Graphics_Texture* stack2_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack2_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_12___type__;
    const Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_12___value_ptr__;
} Celeste_Skybox_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Skybox_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Color(Celeste_Skybox* this__, Microsoft_Xna_Framework_Matrix matrix, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator local2__;
    memset(&local2__, 0x00, sizeof local2__);
    int32_t face = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture* stack0_9__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator stack0_12__;
    memset(&stack0_12__, 0, sizeof stack0_12__);
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_13__;
    bool stack0_14__;
    int32_t stack1_1__;
    uintptr_t stack1_5__;
    Microsoft_Xna_Framework_Color stack1_8__;
    Microsoft_Xna_Framework_Matrix stack1_9__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Skybox_Draw__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 27, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_12___value_ptr__ = &stack0_12__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Graphics();
    frame__.stack0_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_0__);
    frame__.gd = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.gd;
    frame__.stack1_0__ = *Celeste_MountainModel_CullNoneRasterizer_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_RasterizerState__Microsoft_Xna_Framework_Graphics_RasterizerState(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_1__ = frame__.gd;
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_SamplerStates(frame__.stack0_1__);
    stack1_1__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_SamplerState(frame__.stack0_2__, stack1_1__, frame__.stack2_0__);
    frame__.stack0_1__ = frame__.gd;
    frame__.stack1_2__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_BlendState__Microsoft_Xna_Framework_Graphics_BlendState(frame__.stack0_1__, frame__.stack1_2__);
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_004c;
IL_0036:
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->Verts;
    stack1_1__ = i;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_1__);
    stack1_8__ = color;
    stack0_9__->Color = stack1_8__;
    stack0_3__ = i;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    i = stack0_3__;
IL_004c:
    stack0_3__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->Verts;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_1__ = (int32_t)stack1_5__;
    if (stack0_3__ < stack1_1__) goto IL_0036;
    frame__.stack0_4__ = *Celeste_GFX_FxTexture_REF__;
    frame__.stack0_5__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_4__);
    frame__.stack1_6__ = Scan_string2831__;
    frame__.stack0_6__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_5__, frame__.stack1_6__);
    frame__.stack1_7__ = frame__.stack0_6__;
    if (frame__.stack1_7__ != NULL) goto IL_0071;
    goto IL_0077;
IL_0071:
    stack1_9__ = matrix;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Matrix(frame__.stack0_6__, stack1_9__);
IL_0077:
    frame__.stack0_4__ = *Celeste_GFX_FxTexture_REF__;
    frame__.stack0_10__ = Microsoft_Xna_Framework_Graphics_Effect_get_CurrentTechnique(frame__.stack0_4__);
    frame__.stack0_11__ = Microsoft_Xna_Framework_Graphics_EffectTechnique_get_Passes(frame__.stack0_10__);
    stack0_12__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_GetEnumerator(frame__.stack0_11__);
    local2__ = stack0_12__;
    goto IL_00dd;
IL_008e:
    stack0_13__ = &local2__;
    frame__.stack0_15__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_get_Current(stack0_13__);
    frame__.pass = frame__.stack0_15__;
    stack0_3__ = 0;
    face = stack0_3__;
    goto IL_00d8;
IL_009b:
    frame__.stack0_1__ = frame__.gd;
    frame__.stack0_16__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_1__);
    stack1_1__ = 0;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->FaceTextures;
    stack3_0__ = face;
    frame__.stack2_3__ = il2c_array_item(frame__.stack2_2__, Monocle_VirtualTexture*, stack3_0__);
    frame__.stack2_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_3__);
    frame__.stack2_5__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_4__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_16__, stack1_1__, frame__.stack2_5__);
    frame__.stack0_15__ = frame__.pass;
    Microsoft_Xna_Framework_Graphics_EffectPass_Apply(frame__.stack0_15__);
    frame__.stack0_1__ = frame__.gd;
    stack1_1__ = 0;
    frame__.stack2_1__ = this__;
    frame__.stack2_6__ = frame__.stack2_1__->Verts;
    stack3_0__ = face;
    stack4_0__ = 6;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack4_0__ = 2;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColorTexture___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32(frame__.stack0_1__, (Microsoft_Xna_Framework_Graphics_PrimitiveType)stack1_1__, frame__.stack2_6__, stack3_0__, stack4_0__);
    stack0_3__ = face;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    face = stack0_3__;
IL_00d8:
    stack0_3__ = face;
    stack1_1__ = 5;
    if (stack0_3__ < stack1_1__) goto IL_009b;
IL_00dd:
    stack0_13__ = &local2__;
    stack0_14__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_MoveNext(stack0_13__);
    if (stack0_14__ != false) goto IL_008e;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Skybox..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Skybox__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* stack0_1__;
    il2c_arraytype(System_Int32)* stack1_0__;
} Celeste_Skybox__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Skybox__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    System_RuntimeFieldHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Skybox__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 5;
    frame__.stack0_1__ = il2c_new_array(System_Int32, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__.size__ = sizeof(Scan_declaredValue13__);
    stack2_0__.field__ = Scan_declaredValue13__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack1_0__, stack2_0__);
    Celeste_Skybox_STATIC_FIELDS__.FacePanel = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Skybox, "Celeste.Skybox", IL2C_TYPE_REFERENCE, sizeof(Celeste_Skybox), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Skybox, Verts)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Skybox, FaceTextures)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
