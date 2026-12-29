// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Postcard

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Postcard

extern float* Celeste_Postcard_TextScale_HANDLER__(void);
/* private const */ #define Celeste_Postcard_TextScale_REF__ (Celeste_Postcard_TextScale_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Postcard

extern /* private */ System_Collections_IEnumerator* Celeste_Postcard_EaseButtinIn(Celeste_Postcard* this__);
extern /* private */ void Celeste_Postcard_Dispose(Celeste_Postcard* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Postcard_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_Postcard_TextScale = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Postcard__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Postcard_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_Postcard_TextScale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Postcard_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Postcard__TryIntialize__();
    }
    return &Celeste_Postcard_TextScale;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Postcard

///////////////////////////////////////
// [3] Celeste.Postcard..ctor(System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__ctor__System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard* stack0_0__;
    System_String* stack1_0__;
    System_String* stack2_0__;
    System_String* stack3_1__;
    System_String* stack4_0__;
    System_String* stack5_0__;
} Celeste_Postcard__ctor__System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Postcard__ctor__System_String_System_Int32(Celeste_Postcard* this__, System_String* msg, int32_t area)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t* stack3_0__;
    int32_t* stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__ctor__System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = msg;
    frame__.stack2_0__ = Scan_string4283__;
    stack3_0__ = &area;
    frame__.stack3_1__ = System_Int32_ToString(stack3_0__);
    frame__.stack4_0__ = Scan_string4284__;
    frame__.stack2_0__ = System_String_Concat__System_String_System_String_System_String(frame__.stack2_0__, frame__.stack3_1__, frame__.stack4_0__);
    frame__.stack3_1__ = Scan_string4283__;
    stack4_1__ = &area;
    frame__.stack4_0__ = System_Int32_ToString(stack4_1__);
    frame__.stack5_0__ = Scan_string4285__;
    frame__.stack3_1__ = System_String_Concat__System_String_System_String_System_String(frame__.stack3_1__, frame__.stack4_0__, frame__.stack5_0__);
    Celeste_Postcard__ctor__System_String_System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__, frame__.stack3_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Postcard..ctor(System.String,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__ctor__System_String_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard* stack0_0__;
    Monocle_BitTag* stack1_2__;
    System_String* stack1_3__;
    Monocle_Atlas* stack1_4__;
    Monocle_MTexture* stack1_5__;
    Celeste_FancyText_Text* stack1_6__;
    System_String* stack2_0__;
    Celeste_Postcard* stack2_1__;
    Monocle_MTexture* stack2_2__;
} Celeste_Postcard__ctor__System_String_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Postcard__ctor__System_String_System_String_System_String(Celeste_Postcard* this__, System_String* msg, System_String* sfxEventIn, System_String* sfxEventOut)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_3__;
    float stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack5_0__;
    System_Nullable_Color_ stack5_1__;
    float stack6_0__;
    untyped_ptr stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__ctor__System_String_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->scale = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_HUD_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = sfxEventIn;
    frame__.stack0_0__->sfxEventIn = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = sfxEventOut;
    frame__.stack0_0__->sfxEventOut = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_0__ = Scan_string4286__;
    frame__.stack1_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_4__, frame__.stack2_0__);
    frame__.stack0_0__->postcard = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = msg;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->postcard;
    stack2_3__ = Monocle_MTexture_get_Width(frame__.stack2_2__);
    stack3_0__ = 120;
    stack2_3__ = stack2_3__ - stack3_0__;
    stack2_4__ = (float)stack2_3__;
    stack3_1__ = 0.7f;
    stack2_4__ = stack2_4__ / stack3_1__;
    stack2_3__ = (int32_t)stack2_4__;
    stack3_0__ = -1;
    stack4_0__ = 1.0f;
    stack5_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack6_0__ = 0.6f;
    stack5_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack5_0__, stack6_0__);
    memset(&stack5_1__, 0x00, sizeof(System_Nullable_Color_));
    System_Nullable_Color___ctor__Microsoft_Xna_Framework_Color(&stack5_1__, stack5_0__);
    stack6_1__ = NULL;
    frame__.stack1_6__ = Celeste_FancyText_Parse__System_String_System_Int32_System_Int32_System_Single_System_Nullable_Color__Celeste_Language(frame__.stack1_3__, stack2_3__, stack3_0__, stack4_0__, stack5_1__, (Celeste_Language*)stack6_1__);
    frame__.stack0_0__->text = frame__.stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Postcard.DisplayRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard_DisplayRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard__DisplayRoutine_d__13* stack0_1__;
    Celeste_Postcard__DisplayRoutine_d__13* stack1_0__;
    Celeste_Postcard* stack2_0__;
} Celeste_Postcard_DisplayRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Postcard_DisplayRoutine(Celeste_Postcard* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard_DisplayRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Postcard__DisplayRoutine_d__13);
    Celeste_Postcard__DisplayRoutine_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Postcard__DisplayRoutine_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Postcard.EaseIn()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard_EaseIn_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard__EaseIn_d__14* stack0_1__;
    Celeste_Postcard__EaseIn_d__14* stack1_0__;
    Celeste_Postcard* stack2_0__;
} Celeste_Postcard_EaseIn_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Postcard_EaseIn(Celeste_Postcard* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard_EaseIn_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Postcard__EaseIn_d__14);
    Celeste_Postcard__EaseIn_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Postcard__EaseIn_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Postcard.EaseButtinIn()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard_EaseButtinIn_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard__EaseButtinIn_d__15* stack0_1__;
    Celeste_Postcard__EaseButtinIn_d__15* stack1_0__;
    Celeste_Postcard* stack2_0__;
} Celeste_Postcard_EaseButtinIn_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Postcard_EaseButtinIn(Celeste_Postcard* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard_EaseButtinIn_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Postcard__EaseButtinIn_d__15);
    Celeste_Postcard__EaseButtinIn_d__15__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Postcard__EaseButtinIn_d__15, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Postcard.EaseOut()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard_EaseOut_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard__EaseOut_d__16* stack0_1__;
    Celeste_Postcard__EaseOut_d__16* stack1_0__;
    Celeste_Postcard* stack2_0__;
} Celeste_Postcard_EaseOut_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Postcard_EaseOut(Celeste_Postcard* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard_EaseOut_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Postcard__EaseOut_d__16);
    Celeste_Postcard__EaseOut_d__16__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Postcard__EaseOut_d__16, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Postcard.BeforeRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    Celeste_Postcard* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_2__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_3__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_4__;
    System_String* stack0_5__;
    Celeste_SaveData* stack0_6__;
    Celeste_Language* stack0_7__;
    Monocle_MTexture* stack0_9__;
    Celeste_FancyText_Text* stack0_10__;
    System_String* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Celeste_Postcard* stack1_2__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_3__;
    Celeste_SaveData* stack1_7__;
    Monocle_MTexture* stack1_10__;
    Celeste_Postcard* stack2_0__;
    Monocle_MTexture* stack2_1__;
    Celeste_Postcard* stack3_0__;
    Monocle_MTexture* stack3_1__;
} Celeste_Postcard_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Postcard_BeforeRender(Celeste_Postcard* this__)
{
    il2c_assert(this__ != NULL);
    /* Port (PSP) fix: EaseOut sets alpha=0 and RemoveSelf() disposes target; BeforeRender on the
     * same frame used to create a second target that was never disposed, leaking 256 KB VRAM
     * and forcing the gameplay 320x180 target down to 256x144. */
    if (!this__->Visible || this__->alpha <= 0.0f) return; /* cel_postcard_guard */

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Matrix_ local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_8__;
    Microsoft_Xna_Framework_Color stack1_4__;
    int32_t stack1_5__;
    untyped_ptr stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    float stack1_9__;
    int32_t stack2_2__;
    untyped_ptr stack2_3__;
    float stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack3_2__;
    untyped_ptr stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    float stack3_5__;
    int32_t stack4_0__;
    untyped_ptr stack4_1__;
    float stack4_2__;
    Microsoft_Xna_Framework_Color stack4_3__;
    int32_t stack5_0__;
    untyped_ptr stack5_1__;
    float stack5_2__;
    int32_t stack6_0__;
    untyped_ptr stack6_1__;
    System_Nullable_Matrix_* stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard_BeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->target;
    if (frame__.stack0_1__ != NULL) goto IL_0031;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string4286__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->postcard;
    stack2_2__ = Monocle_MTexture_get_Width(frame__.stack2_1__);
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->postcard;
    stack3_2__ = Monocle_MTexture_get_Height(frame__.stack3_1__);
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_1__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_0__, stack2_2__, stack3_2__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->target = frame__.stack1_1__;
IL_0031:
    frame__.stack0_2__ = Monocle_Engine_get_Graphics();
    frame__.stack0_3__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_2__);
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->target;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_3__, frame__.stack1_3__);
    frame__.stack0_2__ = Monocle_Engine_get_Graphics();
    frame__.stack0_3__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_2__);
    stack1_4__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_4__);
    frame__.stack0_4__ = Monocle_Draw_get_SpriteBatch();
    stack1_5__ = 0;
    stack2_3__ = NULL;
    stack3_3__ = NULL;
    stack4_1__ = NULL;
    stack5_1__ = NULL;
    stack6_1__ = NULL;
    stack7_0__ = &local1__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local1__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_4__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_5__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_3__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_3__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_1__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_1__, stack7_1__);
    frame__.stack0_5__ = Scan_string2668__;
    stack1_6__ = NULL;
    frame__.stack0_5__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_5__, (Celeste_Language*)stack1_6__);
    frame__.text = frame__.stack0_5__;
    frame__.stack0_6__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_6__ == NULL) goto IL_00ac;
    frame__.stack0_7__ = *Celeste_Dialog_Language_REF__;
    frame__.stack1_7__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_0__ = frame__.stack1_7__->Name;
    stack0_8__ = Celeste_Language_CanDisplay__System_String(frame__.stack0_7__, frame__.stack1_0__);
    if (stack0_8__ == false) goto IL_00ac;
    frame__.stack0_6__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_5__ = frame__.stack0_6__->Name;
    frame__.text = frame__.stack0_5__;
IL_00ac:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->postcard;
    stack1_8__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_8__);
    frame__.stack0_5__ = frame__.text;
    stack1_9__ = 115.0f;
    stack2_4__ = 30.0f;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_8__, stack1_9__, stack2_4__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_2__ = 0.9f;
    stack3_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_4__, stack4_2__);
    stack4_3__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_2__ = 0.7f;
    stack4_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_3__, stack5_2__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_5__, stack1_8__, stack2_5__, stack3_4__, stack4_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->text;
    frame__.stack1_2__ = this__;
    frame__.stack1_10__ = frame__.stack1_2__->postcard;
    stack1_5__ = Monocle_MTexture_get_Width(frame__.stack1_10__);
    stack1_9__ = (float)stack1_5__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->postcard;
    stack2_2__ = Monocle_MTexture_get_Height(frame__.stack2_1__);
    stack2_4__ = (float)stack2_2__;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_8__, stack1_9__, stack2_4__);
    stack2_4__ = 2.0f;
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_8__, stack2_4__);
    stack2_4__ = 0.0f;
    stack3_5__ = 40.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_4__, stack3_5__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_5__);
    stack2_4__ = 0.5f;
    stack3_5__ = 0.5f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_4__, stack3_5__);
    stack3_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_2__ = 0.7f;
    stack3_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_4__, stack4_2__);
    stack4_2__ = 1.0f;
    stack5_0__ = 0;
    stack6_0__ = 2147483647;
    Celeste_FancyText_Text_DrawJustifyPerLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32(frame__.stack0_10__, stack1_8__, stack2_5__, stack3_4__, stack4_2__, stack5_0__, stack6_0__);
    frame__.stack0_4__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Postcard.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_2__;
    Monocle_VirtualButton* stack0_4__;
    Monocle_MTexture* stack0_5__;
    Celeste_Postcard* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_3__;
    Celeste_Postcard* stack2_0__;
    System_String* stack2_2__;
    Celeste_Postcard* stack3_0__;
    Monocle_VirtualRenderTarget* stack3_1__;
    Monocle_Ease_Easer* stack3_6__;
    Monocle_Ease_Easer* stack4_1__;
    Celeste_Postcard* stack4_3__;
    Celeste_Postcard* stack5_0__;
    Celeste_Postcard* stack6_0__;
    Monocle_VirtualRenderTarget* stack6_1__;
    Celeste_Postcard* stack7_0__;
    Monocle_VirtualRenderTarget* stack7_1__;
} Celeste_Postcard_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Postcard_Render(Celeste_Postcard* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    float stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_3__;
    float stack2_4__;
    Microsoft_Xna_Framework_Color stack2_5__;
    Microsoft_Xna_Framework_Rectangle stack3_2__;
    System_Nullable_Rectangle_ stack3_3__;
    int32_t stack3_4__;
    float stack3_5__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_2__;
    float stack5_1__;
    int32_t stack6_2__;
    float stack6_3__;
    Microsoft_Xna_Framework_Vector2 stack6_4__;
    int32_t stack7_2__;
    float stack7_3__;
    int32_t stack8_0__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->target;
    if (frame__.stack0_1__ == NULL) goto IL_0081;
    frame__.stack0_2__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->target;
    frame__.stack1_2__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_3__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_2__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->target;
    stack3_2__ = Monocle_VirtualRenderTarget_get_Bounds(frame__.stack3_1__);
    memset(&stack3_3__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_3__, stack3_2__);
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->alpha;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->rotation;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->target;
    stack6_2__ = frame__.stack6_1__->Width;
    stack6_3__ = (float)stack6_2__;
    frame__.stack7_0__ = this__;
    frame__.stack7_1__ = frame__.stack7_0__->target;
    stack7_2__ = frame__.stack7_1__->Height;
    stack7_3__ = (float)stack7_2__;
    memset(&stack6_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack6_4__, stack6_3__, stack7_3__);
    stack7_3__ = 2.0f;
    stack6_4__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack6_4__, stack7_3__);
    frame__.stack7_0__ = this__;
    stack7_3__ = frame__.stack7_0__->scale;
    stack8_0__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_2__, frame__.stack1_3__, stack2_1__, stack3_3__, stack4_0__, stack5_1__, stack6_4__, stack7_3__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_0__, stack9_0__);
IL_0081:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->buttonEase;
    stack1_4__ = 0.0f;
    if (!(stack0_3__ > stack1_4__)) goto IL_00eb;
    frame__.stack0_4__ = *Celeste_Input_MenuConfirm_REF__;
    stack1_5__ = 0;
    frame__.stack2_2__ = Scan_string1250__;
    frame__.stack0_5__ = Celeste_Input_GuiButton__Monocle_VirtualButton_Celeste_Input_PrefixMode_System_String(frame__.stack0_4__, (Celeste_Input_PrefixMode)stack1_5__, frame__.stack2_2__);
    stack1_5__ = Monocle_Engine_get_Width();
    stack2_3__ = 120;
    stack1_5__ = stack1_5__ - stack2_3__;
    stack1_4__ = (float)stack1_5__;
    stack2_3__ = Monocle_Engine_get_Height();
    stack3_4__ = 100;
    stack2_3__ = stack2_3__ - stack3_4__;
    stack2_4__ = (float)stack2_3__;
    stack3_5__ = 20.0f;
    frame__.stack4_1__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->buttonEase;
    stack4_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack4_1__, stack5_1__);
    stack3_5__ = stack3_5__ * stack4_2__;
    stack2_4__ = stack2_4__ - stack3_5__;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_4__, stack2_4__);
    stack2_5__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_6__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_3__ = this__;
    stack4_2__ = frame__.stack4_3__->buttonEase;
    stack3_5__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_6__, stack4_2__);
    stack2_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_5__, stack3_5__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_5__, stack1_6__, stack2_5__);
IL_00eb:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Postcard.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_Postcard_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Postcard_Removed__Monocle_Scene(Celeste_Postcard* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Postcard_Dispose(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Postcard.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_Postcard_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Postcard_SceneEnd__Monocle_Scene(Celeste_Postcard* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Postcard_Dispose(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Postcard.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
} Celeste_Postcard_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Postcard_Dispose(Celeste_Postcard* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->target;
    if (frame__.stack0_1__ == NULL) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->target;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->target = (Monocle_VirtualRenderTarget*)stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Postcard_VTABLE_DECL__ Celeste_Postcard_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_Postcard_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_Postcard_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Postcard_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Postcard_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Postcard, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Postcard_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Postcard, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Postcard, "Celeste.Postcard", IL2C_TYPE_REFERENCE, sizeof(Celeste_Postcard), Monocle_Entity, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Postcard, postcard)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Postcard, target)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Postcard, text)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Postcard, sfxEventIn)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Postcard, sfxEventOut)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Postcard, easeButtonIn)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Postcard, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Postcard, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Postcard

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Postcard.<DisplayRoutine>d__13

extern /* public sealed */ void Celeste_Postcard__DisplayRoutine_d__13__ctor__System_Int32(Celeste_Postcard__DisplayRoutine_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Postcard__DisplayRoutine_d__13_System_IDisposable_Dispose(Celeste_Postcard__DisplayRoutine_d__13* this__);
extern /* private sealed */ System_Object* Celeste_Postcard__DisplayRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Postcard__DisplayRoutine_d__13* this__);
extern /* private sealed */ void Celeste_Postcard__DisplayRoutine_d__13_System_Collections_IEnumerator_Reset(Celeste_Postcard__DisplayRoutine_d__13* this__);
extern /* private sealed */ System_Object* Celeste_Postcard__DisplayRoutine_d__13_System_Collections_IEnumerator_get_Current(Celeste_Postcard__DisplayRoutine_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Postcard.<DisplayRoutine>d__13

///////////////////////////////////////
// [3] Celeste.Postcard.<DisplayRoutine>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__DisplayRoutine_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard__DisplayRoutine_d__13* stack0_0__;
} Celeste_Postcard__DisplayRoutine_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Postcard__DisplayRoutine_d__13__ctor__System_Int32(Celeste_Postcard__DisplayRoutine_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__DisplayRoutine_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Postcard.<DisplayRoutine>d__13.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Postcard__DisplayRoutine_d__13_System_IDisposable_Dispose(Celeste_Postcard__DisplayRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Postcard.<DisplayRoutine>d__13.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__DisplayRoutine_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard* local1__;
    Celeste_Postcard__DisplayRoutine_d__13* stack0_0__;
    Celeste_Postcard* stack0_2__;
    Monocle_VirtualButton* stack0_3__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Celeste_Postcard* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
} Celeste_Postcard__DisplayRoutine_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Postcard__DisplayRoutine_d__13_MoveNext(Celeste_Postcard__DisplayRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    int32_t stack1_0__;
    float stack1_3__;
    untyped_ptr stack1_6__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__DisplayRoutine_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_004a;
    if ((uint32_t)stack0_1__ == 2u) goto IL_006a;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0083;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00b6;
    if ((uint32_t)stack0_1__ == 5u) goto IL_00d6;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Celeste_Postcard_EaseIn(frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.75f;
    frame__.stack1_4__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_008a;
IL_0073:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0083:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_008a:
    frame__.stack0_3__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_0073;
    frame__.stack0_5__ = Scan_string1358__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Celeste_Postcard_EaseOut(frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1.2f;
    frame__.stack1_5__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Postcard.<DisplayRoutine>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__DisplayRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard__DisplayRoutine_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Postcard__DisplayRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Postcard__DisplayRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Postcard__DisplayRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__DisplayRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Postcard.<DisplayRoutine>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__DisplayRoutine_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Postcard__DisplayRoutine_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Postcard__DisplayRoutine_d__13_System_Collections_IEnumerator_Reset(Celeste_Postcard__DisplayRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__DisplayRoutine_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Postcard.<DisplayRoutine>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__DisplayRoutine_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard__DisplayRoutine_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Postcard__DisplayRoutine_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Postcard__DisplayRoutine_d__13_System_Collections_IEnumerator_get_Current(Celeste_Postcard__DisplayRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__DisplayRoutine_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_Postcard__DisplayRoutine_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Postcard__DisplayRoutine_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Postcard__DisplayRoutine_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Postcard__DisplayRoutine_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Postcard__DisplayRoutine_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Postcard__DisplayRoutine_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Postcard__DisplayRoutine_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_Postcard__DisplayRoutine_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Postcard__DisplayRoutine_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Postcard__DisplayRoutine_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Postcard__DisplayRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Postcard__DisplayRoutine_d__13, "Celeste.Postcard+<DisplayRoutine>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_Postcard__DisplayRoutine_d__13), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Postcard__DisplayRoutine_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Postcard__DisplayRoutine_d__13, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Postcard__DisplayRoutine_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Postcard__DisplayRoutine_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Postcard__DisplayRoutine_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Postcard

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Postcard.<EaseButtinIn>d__15

extern /* public sealed */ void Celeste_Postcard__EaseButtinIn_d__15__ctor__System_Int32(Celeste_Postcard__EaseButtinIn_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Postcard__EaseButtinIn_d__15_System_IDisposable_Dispose(Celeste_Postcard__EaseButtinIn_d__15* this__);
extern /* private sealed */ System_Object* Celeste_Postcard__EaseButtinIn_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Postcard__EaseButtinIn_d__15* this__);
extern /* private sealed */ void Celeste_Postcard__EaseButtinIn_d__15_System_Collections_IEnumerator_Reset(Celeste_Postcard__EaseButtinIn_d__15* this__);
extern /* private sealed */ System_Object* Celeste_Postcard__EaseButtinIn_d__15_System_Collections_IEnumerator_get_Current(Celeste_Postcard__EaseButtinIn_d__15* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Postcard.<EaseButtinIn>d__15

///////////////////////////////////////
// [3] Celeste.Postcard.<EaseButtinIn>d__15..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__EaseButtinIn_d__15__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard__EaseButtinIn_d__15* stack0_0__;
} Celeste_Postcard__EaseButtinIn_d__15__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Postcard__EaseButtinIn_d__15__ctor__System_Int32(Celeste_Postcard__EaseButtinIn_d__15* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__EaseButtinIn_d__15__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Postcard.<EaseButtinIn>d__15.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Postcard__EaseButtinIn_d__15_System_IDisposable_Dispose(Celeste_Postcard__EaseButtinIn_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Postcard.<EaseButtinIn>d__15.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__EaseButtinIn_d__15_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard* local1__;
    Celeste_Postcard__EaseButtinIn_d__15* stack0_0__;
    Celeste_Postcard* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_Postcard* stack1_3__;
} Celeste_Postcard__EaseButtinIn_d__15_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Postcard__EaseButtinIn_d__15_MoveNext(Celeste_Postcard__EaseButtinIn_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_4__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__EaseButtinIn_d__15_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0042;
    if ((uint32_t)stack0_1__ == 2u) goto IL_005b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.75f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0042:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0062;
IL_004b:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0062:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->buttonEase;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = stack1_1__;
    local2__ = stack2_0__;
    frame__.stack0_2__->buttonEase = stack1_1__;
    stack0_3__ = local2__;
    stack1_1__ = 1.0f;
    if (stack0_3__ < stack1_1__) goto IL_004b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Postcard.<EaseButtinIn>d__15.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__EaseButtinIn_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard__EaseButtinIn_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Postcard__EaseButtinIn_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Postcard__EaseButtinIn_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Postcard__EaseButtinIn_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__EaseButtinIn_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Postcard.<EaseButtinIn>d__15.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__EaseButtinIn_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Postcard__EaseButtinIn_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Postcard__EaseButtinIn_d__15_System_Collections_IEnumerator_Reset(Celeste_Postcard__EaseButtinIn_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__EaseButtinIn_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Postcard.<EaseButtinIn>d__15.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__EaseButtinIn_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard__EaseButtinIn_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Postcard__EaseButtinIn_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Postcard__EaseButtinIn_d__15_System_Collections_IEnumerator_get_Current(Celeste_Postcard__EaseButtinIn_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__EaseButtinIn_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_Postcard__EaseButtinIn_d__15_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Postcard__EaseButtinIn_d__15, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Postcard__EaseButtinIn_d__15_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Postcard__EaseButtinIn_d__15_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Postcard__EaseButtinIn_d__15, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Postcard__EaseButtinIn_d__15_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Postcard__EaseButtinIn_d__15_MoveNext,
    .Reset = (void (*)(void*))Celeste_Postcard__EaseButtinIn_d__15_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Postcard__EaseButtinIn_d__15_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Postcard__EaseButtinIn_d__15, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Postcard__EaseButtinIn_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Postcard__EaseButtinIn_d__15, "Celeste.Postcard+<EaseButtinIn>d__15", IL2C_TYPE_REFERENCE, sizeof(Celeste_Postcard__EaseButtinIn_d__15), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Postcard__EaseButtinIn_d__15, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Postcard__EaseButtinIn_d__15, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Postcard__EaseButtinIn_d__15, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Postcard__EaseButtinIn_d__15, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Postcard__EaseButtinIn_d__15, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Postcard

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Postcard.<EaseIn>d__14

extern /* public sealed */ void Celeste_Postcard__EaseIn_d__14__ctor__System_Int32(Celeste_Postcard__EaseIn_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Postcard__EaseIn_d__14_System_IDisposable_Dispose(Celeste_Postcard__EaseIn_d__14* this__);
extern /* private sealed */ System_Object* Celeste_Postcard__EaseIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Postcard__EaseIn_d__14* this__);
extern /* private sealed */ void Celeste_Postcard__EaseIn_d__14_System_Collections_IEnumerator_Reset(Celeste_Postcard__EaseIn_d__14* this__);
extern /* private sealed */ System_Object* Celeste_Postcard__EaseIn_d__14_System_Collections_IEnumerator_get_Current(Celeste_Postcard__EaseIn_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Postcard.<EaseIn>d__14

///////////////////////////////////////
// [3] Celeste.Postcard.<EaseIn>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__EaseIn_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard__EaseIn_d__14* stack0_0__;
} Celeste_Postcard__EaseIn_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Postcard__EaseIn_d__14__ctor__System_Int32(Celeste_Postcard__EaseIn_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__EaseIn_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Postcard.<EaseIn>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Postcard__EaseIn_d__14_System_IDisposable_Dispose(Celeste_Postcard__EaseIn_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Postcard.<EaseIn>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__EaseIn_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard* local1__;
    Monocle_Coroutine* local3__;
    Celeste_Postcard__EaseIn_d__14* stack0_0__;
    Celeste_Postcard* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Postcard__EaseIn_d__14* stack1_3__;
    Celeste_Postcard* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    Monocle_Ease_Easer* stack1_6__;
    Celeste_Postcard* stack2_2__;
    System_Collections_IEnumerator* stack2_3__;
    Monocle_Coroutine* stack2_4__;
    Celeste_Postcard__EaseIn_d__14* stack2_5__;
    Monocle_Coroutine* stack3_2__;
    Celeste_Postcard__EaseIn_d__14* stack3_3__;
    Monocle_Ease_Easer* stack3_5__;
    Celeste_Postcard__EaseIn_d__14* stack4_0__;
} Celeste_Postcard__EaseIn_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Postcard__EaseIn_d__14_MoveNext(Celeste_Postcard__EaseIn_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    untyped_ptr stack1_7__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__EaseIn_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0120;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->sfxEventIn;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    stack0_1__ = Monocle_Engine_get_Width();
    stack0_5__ = (float)stack0_1__;
    stack1_0__ = Monocle_Engine_get_Height();
    stack1_1__ = (float)stack1_0__;
    memset(&stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_6__, stack0_5__, stack1_1__);
    stack1_1__ = 2.0f;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_6__, stack1_1__);
    val = stack0_6__;
    frame__.stack0_0__ = this__;
    stack1_2__ = val;
    stack2_0__ = 0.0f;
    stack3_0__ = 200.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack0_0__->_from_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = val;
    frame__.stack0_0__->_to_5__3 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = -0.1f;
    frame__.stack0_0__->_rFrom_5__4 = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.05f;
    frame__.stack0_0__->_rTo_5__5 = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p_5__6 = stack1_1__;
    goto IL_013f;
IL_0098:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->_from_5__2;
    frame__.stack2_5__ = this__;
    stack2_1__ = frame__.stack2_5__->_to_5__3;
    frame__.stack3_3__ = this__;
    stack3_4__ = frame__.stack3_3__->_from_5__2;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_4__);
    frame__.stack3_5__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__6;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_5__, stack4_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack0_2__->Position = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack2_5__ = this__;
    stack2_0__ = frame__.stack2_5__->_p_5__6;
    stack1_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_6__, stack2_0__);
    frame__.stack0_2__->alpha = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_rFrom_5__4;
    frame__.stack2_5__ = this__;
    stack2_0__ = frame__.stack2_5__->_rTo_5__5;
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->_rFrom_5__4;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_5__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__6;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_5__, stack4_1__);
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_2__->rotation = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0120:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_p_5__6;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.8f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p_5__6 = stack1_1__;
IL_013f:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_p_5__6;
    stack1_1__ = 1.0f;
    if (stack0_5__ < stack1_1__) goto IL_0098;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = Celeste_Postcard_EaseButtinIn(frame__.stack2_2__);
    stack3_1__ = 1;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_4__, frame__.stack2_3__, (bool)stack3_1__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local3__ = frame__.stack3_2__;
    frame__.stack1_4__->easeButtonIn = frame__.stack2_4__;
    frame__.stack1_5__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Postcard.<EaseIn>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__EaseIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard__EaseIn_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Postcard__EaseIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Postcard__EaseIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Postcard__EaseIn_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__EaseIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Postcard.<EaseIn>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__EaseIn_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Postcard__EaseIn_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Postcard__EaseIn_d__14_System_Collections_IEnumerator_Reset(Celeste_Postcard__EaseIn_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__EaseIn_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Postcard.<EaseIn>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__EaseIn_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard__EaseIn_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Postcard__EaseIn_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Postcard__EaseIn_d__14_System_Collections_IEnumerator_get_Current(Celeste_Postcard__EaseIn_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__EaseIn_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_Postcard__EaseIn_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Postcard__EaseIn_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Postcard__EaseIn_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Postcard__EaseIn_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Postcard__EaseIn_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Postcard__EaseIn_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Postcard__EaseIn_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_Postcard__EaseIn_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Postcard__EaseIn_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Postcard__EaseIn_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Postcard__EaseIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Postcard__EaseIn_d__14, "Celeste.Postcard+<EaseIn>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_Postcard__EaseIn_d__14), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Postcard__EaseIn_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Postcard__EaseIn_d__14, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Postcard__EaseIn_d__14, Microsoft_Xna_Framework_Vector2, _from_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Postcard__EaseIn_d__14, Microsoft_Xna_Framework_Vector2, _to_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Postcard__EaseIn_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Postcard__EaseIn_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Postcard__EaseIn_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Postcard

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Postcard.<EaseOut>d__16

extern /* public sealed */ void Celeste_Postcard__EaseOut_d__16__ctor__System_Int32(Celeste_Postcard__EaseOut_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Postcard__EaseOut_d__16_System_IDisposable_Dispose(Celeste_Postcard__EaseOut_d__16* this__);
extern /* private sealed */ System_Object* Celeste_Postcard__EaseOut_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Postcard__EaseOut_d__16* this__);
extern /* private sealed */ void Celeste_Postcard__EaseOut_d__16_System_Collections_IEnumerator_Reset(Celeste_Postcard__EaseOut_d__16* this__);
extern /* private sealed */ System_Object* Celeste_Postcard__EaseOut_d__16_System_Collections_IEnumerator_get_Current(Celeste_Postcard__EaseOut_d__16* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Postcard.<EaseOut>d__16

///////////////////////////////////////
// [3] Celeste.Postcard.<EaseOut>d__16..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__EaseOut_d__16__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard__EaseOut_d__16* stack0_0__;
} Celeste_Postcard__EaseOut_d__16__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Postcard__EaseOut_d__16__ctor__System_Int32(Celeste_Postcard__EaseOut_d__16* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__EaseOut_d__16__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Postcard.<EaseOut>d__16.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Postcard__EaseOut_d__16_System_IDisposable_Dispose(Celeste_Postcard__EaseOut_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Postcard.<EaseOut>d__16.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__EaseOut_d__16_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard* local1__;
    Celeste_Postcard__EaseOut_d__16* stack0_0__;
    Celeste_Postcard* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Monocle_Coroutine* stack0_5__;
    Celeste_Postcard* stack1_1__;
    Celeste_Postcard__EaseOut_d__16* stack1_4__;
    Celeste_Postcard__EaseOut_d__16* stack2_3__;
    Monocle_Ease_Easer* stack2_4__;
    Celeste_Postcard__EaseOut_d__16* stack3_1__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_Postcard__EaseOut_d__16* stack4_0__;
} Celeste_Postcard__EaseOut_d__16_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Postcard__EaseOut_d__16_MoveNext(Celeste_Postcard__EaseOut_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_6__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    untyped_ptr stack1_5__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__EaseOut_d__16_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_015e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->sfxEventOut;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->easeButtonIn;
    if (frame__.stack0_5__ == NULL) goto IL_0040;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->easeButtonIn;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_5__);
IL_0040:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_0__->_from_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Monocle_Engine_get_Width();
    stack1_3__ = (float)stack1_0__;
    stack2_0__ = Monocle_Engine_get_Height();
    stack2_1__ = (float)stack2_0__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_3__, stack2_1__);
    stack2_1__ = 2.0f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    stack2_1__ = 0.0f;
    stack3_0__ = -200.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_0__->_to_5__3 = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->rotation;
    frame__.stack0_0__->_rFrom_5__4 = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->rotation;
    stack2_1__ = 0.1f;
    stack1_3__ = stack1_3__ + stack2_1__;
    frame__.stack0_0__->_rTo_5__5 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_p_5__6 = stack1_3__;
    goto IL_0177;
IL_00af:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->_from_5__2;
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->_to_5__3;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->_from_5__2;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    frame__.stack3_3__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__6;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_2__->Position = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 1.0f;
    frame__.stack2_4__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_p_5__6;
    stack2_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_4__, stack3_0__);
    stack1_3__ = stack1_3__ - stack2_1__;
    frame__.stack0_2__->alpha = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->_rFrom_5__4;
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->_rTo_5__5;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_rFrom_5__4;
    stack2_1__ = stack2_1__ - stack3_0__;
    frame__.stack3_3__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__6;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_1__);
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_3__ = stack1_3__ + stack2_1__;
    frame__.stack0_2__->rotation = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->buttonEase;
    stack2_1__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 8.0f;
    stack3_0__ = stack3_0__ * stack4_1__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_1__, stack3_0__);
    frame__.stack0_2__->buttonEase = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_015e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->_p_5__6;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_3__ = stack1_3__ + stack2_1__;
    frame__.stack0_0__->_p_5__6 = stack1_3__;
IL_0177:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_p_5__6;
    stack1_3__ = 1.0f;
    if (stack0_6__ < stack1_3__) goto IL_00af;
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 0.0f;
    frame__.stack0_2__->alpha = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Postcard.<EaseOut>d__16.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__EaseOut_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard__EaseOut_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Postcard__EaseOut_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Postcard__EaseOut_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Postcard__EaseOut_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__EaseOut_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Postcard.<EaseOut>d__16.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__EaseOut_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Postcard__EaseOut_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Postcard__EaseOut_d__16_System_Collections_IEnumerator_Reset(Celeste_Postcard__EaseOut_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__EaseOut_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Postcard.<EaseOut>d__16.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Postcard__EaseOut_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Postcard__EaseOut_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Postcard__EaseOut_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Postcard__EaseOut_d__16_System_Collections_IEnumerator_get_Current(Celeste_Postcard__EaseOut_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Postcard__EaseOut_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_Postcard__EaseOut_d__16_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Postcard__EaseOut_d__16, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Postcard__EaseOut_d__16_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Postcard__EaseOut_d__16_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Postcard__EaseOut_d__16, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Postcard__EaseOut_d__16_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Postcard__EaseOut_d__16_MoveNext,
    .Reset = (void (*)(void*))Celeste_Postcard__EaseOut_d__16_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Postcard__EaseOut_d__16_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Postcard__EaseOut_d__16, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Postcard__EaseOut_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Postcard__EaseOut_d__16, "Celeste.Postcard+<EaseOut>d__16", IL2C_TYPE_REFERENCE, sizeof(Celeste_Postcard__EaseOut_d__16), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Postcard__EaseOut_d__16, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Postcard__EaseOut_d__16, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Postcard__EaseOut_d__16, Microsoft_Xna_Framework_Vector2, _from_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Postcard__EaseOut_d__16, Microsoft_Xna_Framework_Vector2, _to_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Postcard__EaseOut_d__16, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Postcard__EaseOut_d__16, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Postcard__EaseOut_d__16, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
