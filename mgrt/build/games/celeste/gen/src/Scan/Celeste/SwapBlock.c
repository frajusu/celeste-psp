// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SwapBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SwapBlock.Themes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SwapBlock_Themes, "Celeste.SwapBlock+Themes", IL2C_TYPE_INTEGER, sizeof(Celeste_SwapBlock_Themes), System_Enum, 0, 0)
    (uintptr_t)2,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Normal",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Moon",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SwapBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.SwapBlock

extern float* Celeste_SwapBlock_ReturnTime_HANDLER__(void);
/* private const */ #define Celeste_SwapBlock_ReturnTime_REF__ (Celeste_SwapBlock_ReturnTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SwapBlock

extern /* private */ void Celeste_SwapBlock_OnDash__Microsoft_Xna_Framework_Vector2(Celeste_SwapBlock* this__, Microsoft_Xna_Framework_Vector2 direction);
extern /* private */ void Celeste_SwapBlock_MoveParticles__Microsoft_Xna_Framework_Vector2(Celeste_SwapBlock* this__, Microsoft_Xna_Framework_Vector2 normal);
extern /* private */ void Celeste_SwapBlock_DrawBlockStyle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Runtime_CompilerServices_MgrtArray2_MTexture__Monocle_Sprite_Microsoft_Xna_Framework_Color(Celeste_SwapBlock* this__, Microsoft_Xna_Framework_Vector2 pos, float width, float height, System_Runtime_CompilerServices_MgrtArray2_MTexture_* ninSlice, Monocle_Sprite* middle, Microsoft_Xna_Framework_Color color);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_SwapBlock_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_SwapBlock_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Move;
} Celeste_SwapBlock_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_SwapBlock_ReturnTime = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_SwapBlock__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_SwapBlock_TYPE_INITIALIZER_INFORMATION__, &Celeste_SwapBlock_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_SwapBlock_P_Move_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SwapBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SwapBlock__TryIntialize__();
    }
    return &Celeste_SwapBlock_STATIC_FIELDS__.P_Move;
}

float* Celeste_SwapBlock_ReturnTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SwapBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SwapBlock__TryIntialize__();
    }
    return &Celeste_SwapBlock_ReturnTime;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SwapBlock

///////////////////////////////////////
// [3] Celeste.SwapBlock..ctor(Microsoft.Xna.Framework.Vector2,System.Single,System.Single,Microsoft.Xna.Framework.Vector2,Celeste.SwapBlock.Themes)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwapBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Vector2_Celeste_SwapBlock_Themes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Monocle_MTexture* mTexture2;
    Monocle_MTexture* mTexture3;
    Monocle_Sprite* local9__;
    Celeste_SwapBlock* stack0_0__;
    Monocle_Atlas* stack0_5__;
    Monocle_MTexture* stack0_6__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack0_7__;
    Celeste_SwapBlock* stack1_3__;
    Celeste_DashListener* stack1_6__;
    System_String* stack1_8__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack1_9__;
    Monocle_Sprite* stack1_10__;
    Celeste_LightOcclude* stack1_11__;
    Celeste_SwapBlock* stack2_1__;
    Celeste_DashListener* stack2_4__;
    Monocle_SpriteBank* stack2_6__;
    Monocle_Sprite* stack2_7__;
    Celeste_SwapBlock* stack3_1__;
    System_Action_Vector2_* stack3_3__;
    System_String* stack3_5__;
    Monocle_Sprite* stack3_6__;
    Monocle_MTexture* stack3_7__;
} Celeste_SwapBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Vector2_Celeste_SwapBlock_Themes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwapBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Vector2_Celeste_SwapBlock_Themes(Celeste_SwapBlock* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height, Microsoft_Xna_Framework_Vector2 node, Celeste_SwapBlock_Themes theme)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    int32_t num3 = 0;
    int32_t num4 = 0;
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    Celeste_SwapBlock_Themes stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Celeste_SwapBlock_Themes stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Rectangle stack1_7__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_3__;
    int32_t stack2_5__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack3_4__;
    int32_t stack4_0__;
    intptr_t stack4_1__;
    Microsoft_Xna_Framework_Rectangle stack4_2__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwapBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Vector2_Celeste_SwapBlock_Themes_EXECUTION_FRAME__ frame__ =
        { NULL, 23 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->redAlpha = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    stack2_0__ = width;
    stack3_0__ = height;
    stack4_0__ = 0;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_1__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = theme;
    frame__.stack0_0__->Theme = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->Position;
    frame__.stack0_0__->start = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = node;
    frame__.stack0_0__->end = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 360.0f;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->start;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->end;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_Distance__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack1_0__ = stack1_0__ / stack2_0__;
    frame__.stack0_0__->maxForwardSpeed = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->maxForwardSpeed;
    stack2_0__ = 0.4f;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack0_0__->maxBackwardSpeed = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Direction;
    frame__.stack1_3__ = this__;
    stack1_4__ = &frame__.stack1_3__->end;
    stack1_0__ = stack1_4__->X;
    frame__.stack2_1__ = this__;
    stack2_3__ = &frame__.stack2_1__->start;
    stack2_0__ = stack2_3__->X;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack1_5__ = System_Math_Sign__System_Single(stack1_0__);
    stack1_0__ = (float)stack1_5__;
    stack0_1__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Direction;
    frame__.stack1_3__ = this__;
    stack1_4__ = &frame__.stack1_3__->end;
    stack1_0__ = stack1_4__->Y;
    frame__.stack2_1__ = this__;
    stack2_3__ = &frame__.stack2_1__->start;
    stack2_0__ = stack2_3__->Y;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack1_5__ = System_Math_Sign__System_Single(stack1_0__);
    stack1_0__ = (float)stack1_5__;
    stack0_1__->Y = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_DashListener);
    Celeste_DashListener__ctor(frame__.stack1_6__);
    frame__.stack2_4__ = frame__.stack1_6__;
    frame__.stack3_1__ = this__;
    stack4_1__ = (intptr_t)Celeste_SwapBlock_OnDash__Microsoft_Xna_Framework_Vector2;
    frame__.stack3_3__ = il2c_new_delegate(System_Action_Vector2_, (System_Object*)frame__.stack3_1__, stack4_1__);
    frame__.stack2_4__->OnDash = frame__.stack3_3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = node;
    stack1_0__ = stack1_1__.X;
    stack0_2__ = Microsoft_Xna_Framework_MathHelper_Min__System_Single_System_Single(stack0_2__, stack1_0__);
    stack0_3__ = (int32_t)stack0_2__;
    num = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = node;
    stack1_0__ = stack1_1__.Y;
    stack0_2__ = Microsoft_Xna_Framework_MathHelper_Min__System_Single_System_Single(stack0_2__, stack1_0__);
    stack0_3__ = (int32_t)stack0_2__;
    num2 = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = this__;
    stack1_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_3__);
    stack0_2__ = stack0_2__ + stack1_0__;
    stack1_1__ = node;
    stack1_0__ = stack1_1__.X;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_1__);
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_2__ = Microsoft_Xna_Framework_MathHelper_Max__System_Single_System_Single(stack0_2__, stack1_0__);
    stack0_3__ = (int32_t)stack0_2__;
    num3 = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = this__;
    stack1_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_3__);
    stack0_2__ = stack0_2__ + stack1_0__;
    stack1_1__ = node;
    stack1_0__ = stack1_1__.Y;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_1__);
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_2__ = Microsoft_Xna_Framework_MathHelper_Max__System_Single_System_Single(stack0_2__, stack1_0__);
    stack0_3__ = (int32_t)stack0_2__;
    num4 = stack0_3__;
    frame__.stack0_0__ = this__;
    stack1_5__ = num;
    stack2_5__ = num2;
    stack3_4__ = num3;
    stack4_0__ = num;
    stack3_4__ = stack3_4__ - stack4_0__;
    stack4_0__ = num4;
    stack5_0__ = num2;
    stack4_0__ = stack4_0__ - stack5_0__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_7__, stack1_5__, stack2_5__, stack3_4__, stack4_0__);
    frame__.stack0_0__->moveRect = stack1_7__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Theme;
    stack1_5__ = 1;
    if (stack0_4__ != stack1_5__) goto IL_018a;
    frame__.stack0_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_8__ = Scan_string5480__;
    frame__.stack0_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_5__, frame__.stack1_8__);
    frame__.mTexture = frame__.stack0_6__;
    frame__.stack0_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_8__ = Scan_string5481__;
    frame__.stack0_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_5__, frame__.stack1_8__);
    frame__.mTexture2 = frame__.stack0_6__;
    frame__.stack0_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_8__ = Scan_string5482__;
    frame__.stack0_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_5__, frame__.stack1_8__);
    frame__.mTexture3 = frame__.stack0_6__;
    goto IL_01bd;
IL_018a:
    frame__.stack0_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_8__ = Scan_string5483__;
    frame__.stack0_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_5__, frame__.stack1_8__);
    frame__.mTexture = frame__.stack0_6__;
    frame__.stack0_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_8__ = Scan_string5484__;
    frame__.stack0_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_5__, frame__.stack1_8__);
    frame__.mTexture2 = frame__.stack0_6__;
    frame__.stack0_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_8__ = Scan_string5485__;
    frame__.stack0_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_5__, frame__.stack1_8__);
    frame__.mTexture3 = frame__.stack0_6__;
IL_01bd:
    frame__.stack0_0__ = this__;
    stack1_5__ = 3;
    stack2_5__ = 3;
    frame__.stack1_9__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_MTexture_);
    System_Runtime_CompilerServices_MgrtArray2_MTexture___ctor__System_Int32_System_Int32(frame__.stack1_9__, stack1_5__, stack2_5__);
    frame__.stack0_0__->nineSliceGreen = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 3;
    stack2_5__ = 3;
    frame__.stack1_9__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_MTexture_);
    System_Runtime_CompilerServices_MgrtArray2_MTexture___ctor__System_Int32_System_Int32(frame__.stack1_9__, stack1_5__, stack2_5__);
    frame__.stack0_0__->nineSliceRed = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 3;
    stack2_5__ = 3;
    frame__.stack1_9__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_MTexture_);
    System_Runtime_CompilerServices_MgrtArray2_MTexture___ctor__System_Int32_System_Int32(frame__.stack1_9__, stack1_5__, stack2_5__);
    frame__.stack0_0__->nineSliceTarget = frame__.stack1_9__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0271;
IL_01ec:
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_0266;
IL_01f1:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->nineSliceGreen;
    stack1_5__ = i;
    stack2_5__ = j;
    frame__.stack3_7__ = frame__.mTexture;
    stack4_0__ = i;
    stack5_0__ = 8;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack5_0__ = j;
    stack6_0__ = 8;
    stack5_0__ = stack5_0__ * stack6_0__;
    stack6_0__ = 8;
    stack7_0__ = 8;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack4_2__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack3_7__ = Monocle_MTexture_GetSubtexture__Microsoft_Xna_Framework_Rectangle(frame__.stack3_7__, stack4_2__);
    System_Runtime_CompilerServices_MgrtArray2_MTexture__Set__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_7__, stack1_5__, stack2_5__, frame__.stack3_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->nineSliceRed;
    stack1_5__ = i;
    stack2_5__ = j;
    frame__.stack3_7__ = frame__.mTexture2;
    stack4_0__ = i;
    stack5_0__ = 8;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack5_0__ = j;
    stack6_0__ = 8;
    stack5_0__ = stack5_0__ * stack6_0__;
    stack6_0__ = 8;
    stack7_0__ = 8;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack4_2__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack3_7__ = Monocle_MTexture_GetSubtexture__Microsoft_Xna_Framework_Rectangle(frame__.stack3_7__, stack4_2__);
    System_Runtime_CompilerServices_MgrtArray2_MTexture__Set__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_7__, stack1_5__, stack2_5__, frame__.stack3_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->nineSliceTarget;
    stack1_5__ = i;
    stack2_5__ = j;
    frame__.stack3_7__ = frame__.mTexture3;
    stack4_0__ = i;
    stack5_0__ = 8;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack5_0__ = j;
    stack6_0__ = 8;
    stack5_0__ = stack5_0__ * stack6_0__;
    stack6_0__ = 8;
    stack7_0__ = 8;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack4_2__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack3_7__ = Monocle_MTexture_GetSubtexture__Microsoft_Xna_Framework_Rectangle(frame__.stack3_7__, stack4_2__);
    System_Runtime_CompilerServices_MgrtArray2_MTexture__Set__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_7__, stack1_5__, stack2_5__, frame__.stack3_7__);
    stack0_3__ = j;
    stack1_5__ = 1;
    stack0_3__ = stack0_3__ + stack1_5__;
    j = stack0_3__;
IL_0266:
    stack0_3__ = j;
    stack1_5__ = 3;
    if (stack0_3__ < stack1_5__) goto IL_01f1;
    stack0_3__ = i;
    stack1_5__ = 1;
    stack0_3__ = stack0_3__ + stack1_5__;
    i = stack0_3__;
IL_0271:
    stack0_3__ = i;
    stack1_5__ = 3;
    if (stack0_3__ < stack1_5__) goto IL_01ec;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Theme;
    if (stack0_4__ != 0) goto IL_02c3;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_6__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_5__ = Scan_string5486__;
    frame__.stack2_7__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_6__, frame__.stack3_5__);
    frame__.stack3_6__ = frame__.stack2_7__;
    frame__.local9__ = frame__.stack3_6__;
    frame__.stack1_3__->middleGreen = frame__.stack2_7__;
    frame__.stack1_10__ = frame__.local9__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_6__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_5__ = Scan_string5487__;
    frame__.stack2_7__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_6__, frame__.stack3_5__);
    frame__.stack3_6__ = frame__.stack2_7__;
    frame__.local9__ = frame__.stack3_6__;
    frame__.stack1_3__->middleRed = frame__.stack2_7__;
    frame__.stack1_10__ = frame__.local9__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    goto IL_030c;
IL_02c3:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Theme;
    stack1_5__ = 1;
    if (stack0_4__ != stack1_5__) goto IL_030c;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_6__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_5__ = Scan_string5488__;
    frame__.stack2_7__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_6__, frame__.stack3_5__);
    frame__.stack3_6__ = frame__.stack2_7__;
    frame__.local9__ = frame__.stack3_6__;
    frame__.stack1_3__->middleGreen = frame__.stack2_7__;
    frame__.stack1_10__ = frame__.local9__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_6__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_5__ = Scan_string5489__;
    frame__.stack2_7__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_6__, frame__.stack3_5__);
    frame__.stack3_6__ = frame__.stack2_7__;
    frame__.local9__ = frame__.stack3_6__;
    frame__.stack1_3__->middleRed = frame__.stack2_7__;
    frame__.stack1_10__ = frame__.local9__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
IL_030c:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.2f;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack1_11__, stack1_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    stack1_5__ = -9999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SwapBlock..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwapBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwapBlock* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
    Celeste_EntityData* stack4_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack4_1__;
    Celeste_EntityData* stack5_2__;
    System_String* stack6_0__;
} Celeste_SwapBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwapBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_SwapBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    int32_t stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    Celeste_SwapBlock_Themes stack5_3__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwapBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    stack2_2__ = frame__.stack2_1__->Width;
    stack2_3__ = (float)stack2_2__;
    frame__.stack3_0__ = data;
    stack3_1__ = frame__.stack3_0__->Height;
    stack3_2__ = (float)stack3_1__;
    frame__.stack4_0__ = data;
    frame__.stack4_1__ = frame__.stack4_0__->Nodes;
    stack5_0__ = 0;
    stack4_2__ = il2c_array_item(frame__.stack4_1__, Microsoft_Xna_Framework_Vector2, stack5_0__);
    stack5_1__ = offset;
    stack4_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_2__, stack5_1__);
    frame__.stack5_2__ = data;
    frame__.stack6_0__ = Scan_string5490__;
    stack7_0__ = 0;
    stack5_3__ = Celeste_EntityData_Enum_SwapBlock_Themes___System_String_Celeste_SwapBlock_Themes(frame__.stack5_2__, frame__.stack6_0__, (Celeste_SwapBlock_Themes)stack7_0__);
    Celeste_SwapBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Vector2_Celeste_SwapBlock_Themes(frame__.stack0_0__, stack1_1__, stack2_3__, stack3_2__, stack4_2__, stack5_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SwapBlock.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwapBlock_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwapBlock_PathRenderer* local0__;
    Celeste_SwapBlock* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Scene* stack1_0__;
    Celeste_SwapBlock* stack1_1__;
    Celeste_SwapBlock_PathRenderer* stack1_2__;
    Celeste_SwapBlock* stack2_0__;
    Celeste_SwapBlock_PathRenderer* stack2_1__;
    Celeste_SwapBlock_PathRenderer* stack3_0__;
} Celeste_SwapBlock_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwapBlock_Awake__Monocle_Scene(Celeste_SwapBlock* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwapBlock_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Solid_Awake__Monocle_Scene((Celeste_Solid*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_SwapBlock_PathRenderer);
    Celeste_SwapBlock_PathRenderer__ctor__Celeste_SwapBlock(frame__.stack2_1__, frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_1__->path = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SwapBlock.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwapBlock_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwapBlock* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Monocle_Scene* stack1_0__;
} Celeste_SwapBlock_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwapBlock_Removed__Monocle_Scene(Celeste_SwapBlock* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwapBlock_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->moveSfx;
    stack1_1__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_1__, (bool)stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->returnSfx;
    stack1_1__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_1__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SwapBlock.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwapBlock_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwapBlock* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Monocle_Scene* stack1_0__;
} Celeste_SwapBlock_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwapBlock_SceneEnd__Monocle_Scene(Celeste_SwapBlock* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwapBlock_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->moveSfx;
    stack1_1__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_1__, (bool)stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->returnSfx;
    stack1_1__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_1__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SwapBlock.OnDash(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwapBlock_OnDash__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwapBlock* stack0_0__;
    FMOD_Studio_EventInstance* stack0_2__;
    System_String* stack0_4__;
    Celeste_SwapBlock* stack1_0__;
    Monocle_Scene* stack1_3__;
    Celeste_Level* stack1_4__;
    Celeste_DisplacementRenderer* stack1_5__;
    Celeste_DisplacementRenderer_Burst* stack1_6__;
    System_String* stack1_8__;
    FMOD_Studio_EventInstance* stack1_9__;
    Celeste_SwapBlock* stack2_1__;
    Celeste_SwapBlock* stack3_1__;
} Celeste_SwapBlock_OnDash__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwapBlock_OnDash__Microsoft_Xna_Framework_Vector2(Celeste_SwapBlock* this__, Microsoft_Xna_Framework_Vector2 direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_3__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;
    untyped_ptr stack7_0__;
    untyped_ptr stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwapBlock_OnDash__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->lerp;
    stack2_0__ = 1.0f;
    stack1_2__ = ((float)stack1_1__ < (float)stack2_0__);
    frame__.stack0_0__->Swapping = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->target = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.8f;
    frame__.stack0_0__->returnTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_4__ = il2c_isinst(frame__.stack1_3__, Celeste_Level);
    frame__.stack1_5__ = frame__.stack1_4__->Displacement;
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 0.2f;
    stack4_0__ = 0.0f;
    stack5_0__ = 16.0f;
    stack6_0__ = 1.0f;
    stack7_0__ = NULL;
    stack8_0__ = NULL;
    frame__.stack1_6__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack1_5__, stack2_2__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, (Monocle_Ease_Easer*)stack7_0__, (Monocle_Ease_Easer*)stack8_0__);
    frame__.stack0_0__->burst = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->lerp;
    stack1_1__ = 0.2f;
    if (!(stack0_1__ >= stack1_1__)) goto IL_0077;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->maxForwardSpeed;
    frame__.stack0_0__->speed = stack1_1__;
    goto IL_00a0;
IL_0077:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->maxForwardSpeed;
    stack2_0__ = 0.333f;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->maxForwardSpeed;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->lerp;
    stack4_0__ = 0.2f;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack1_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->speed = stack1_1__;
IL_00a0:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->returnSfx;
    stack1_2__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_2__, (bool)stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->moveSfx;
    stack1_2__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_2__, (bool)stack1_2__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Swapping;
    if (stack0_3__ != false) goto IL_00d2;
    frame__.stack0_4__ = Scan_string4904__;
    frame__.stack1_0__ = this__;
    stack1_7__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_2__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_7__);
    il2c_return_unlink(&frame__);
IL_00d2:
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = Scan_string4902__;
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_1__);
    frame__.stack1_9__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack1_8__, stack2_2__);
    frame__.stack0_0__->moveSfx = frame__.stack1_9__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SwapBlock.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwapBlock_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwapBlock* stack0_0__;
    Celeste_DisplacementRenderer_Burst* stack0_2__;
    Monocle_Sprite* stack0_4__;
    FMOD_Studio_EventInstance* stack0_7__;
    System_String* stack0_8__;
    Celeste_SwapBlock* stack1_1__;
    System_String* stack1_3__;
    FMOD_Studio_EventInstance* stack1_4__;
    Monocle_Scene* stack1_6__;
    Celeste_SwapBlock* stack2_1__;
    Celeste_SwapBlock* stack3_2__;
    Celeste_SwapBlock* stack4_1__;
} Celeste_SwapBlock_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwapBlock_Update(Celeste_SwapBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    bool stack0_6__;
    float stack1_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    bool stack1_7__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwapBlock_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->returnTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_005a;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->returnTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->returnTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->returnTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_005a;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->target = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->speed = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string4906__;
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_1__);
    frame__.stack1_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack1_3__, stack2_2__);
    frame__.stack0_0__->returnSfx = frame__.stack1_4__;
IL_005a:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->burst;
    if (frame__.stack0_2__ == NULL) goto IL_0073;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->burst;
    frame__.stack1_1__ = this__;
    stack1_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_2__->Position = stack1_5__;
IL_0073:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->redAlpha;
    frame__.stack2_1__ = this__;
    stack2_3__ = frame__.stack2_1__->target;
    stack3_0__ = 1;
    stack2_3__ = (int32_t)stack2_3__ == (int32_t)stack3_0__;
    stack3_0__ = 0;
    stack2_3__ = (int32_t)stack2_3__ == (int32_t)stack3_0__;
    stack2_0__ = (float)stack2_3__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 32.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_1__);
    frame__.stack0_0__->redAlpha = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->target;
    if (stack0_3__ != 0) goto IL_00c9;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->lerp;
    stack1_0__ = 0.0f;
    if (stack0_1__ != stack1_0__) goto IL_00c9;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->middleRed;
    stack1_2__ = 0;
    Monocle_Sprite_SetAnimationFrame__System_Int32(frame__.stack0_4__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->middleGreen;
    stack1_2__ = 0;
    Monocle_Sprite_SetAnimationFrame__System_Int32(frame__.stack0_4__, stack1_2__);
IL_00c9:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->target;
    stack1_2__ = 1;
    if (stack0_3__ != stack1_2__) goto IL_00fd;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->speed;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->maxForwardSpeed;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->maxForwardSpeed;
    stack4_0__ = 0.2f;
    stack3_1__ = stack3_1__ / stack4_0__;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_1__);
    frame__.stack0_0__->speed = stack1_0__;
    goto IL_0126;
IL_00fd:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->speed;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->maxBackwardSpeed;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->maxBackwardSpeed;
    stack4_0__ = 1.5f;
    stack3_1__ = stack3_1__ / stack4_0__;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_1__);
    frame__.stack0_0__->speed = stack1_0__;
IL_0126:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->lerp;
    num = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->lerp;
    frame__.stack2_1__ = this__;
    stack2_3__ = frame__.stack2_1__->target;
    stack2_0__ = (float)stack2_3__;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->speed;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_1__);
    frame__.stack0_0__->lerp = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->lerp;
    stack1_0__ = num;
    if (stack0_1__ == stack1_0__) goto IL_02ad;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->end;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->start;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_5__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->speed;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_5__, stack1_0__);
    val = stack0_5__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->Position;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->target;
    stack2_3__ = 1;
    if (stack1_2__ != stack2_3__) goto IL_01a6;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->end;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->start;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->maxForwardSpeed;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_0__);
    val = stack1_5__;
IL_01a6:
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->lerp;
    stack2_0__ = num;
    if (!(stack1_0__ < stack2_0__)) goto IL_01bb;
    stack1_5__ = val;
    stack2_0__ = -1.0f;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_0__);
    val = stack1_5__;
IL_01bb:
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->target;
    stack2_3__ = 1;
    if (stack1_2__ != stack2_3__) goto IL_01ed;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 0.02f;
    stack1_7__ = Monocle_Scene_OnInterval__System_Single(frame__.stack1_6__, stack2_0__);
    if (stack1_7__ == false) goto IL_01ed;
    frame__.stack1_1__ = this__;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->end;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->start;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_3__);
    Celeste_SwapBlock_MoveParticles__Microsoft_Xna_Framework_Vector2(frame__.stack1_1__, stack2_2__);
IL_01ed:
    frame__.stack1_1__ = this__;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->start;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->end;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->lerp;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_3__, stack4_0__);
    stack3_3__ = val;
    Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack1_1__, stack2_2__, stack3_3__);
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->Position;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_5__);
    if (stack0_6__ == false) goto IL_02ad;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->moveSfx;
    frame__.stack1_1__ = this__;
    stack1_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    Celeste_Audio_Position__FMOD_Studio_EventInstance_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->returnSfx;
    frame__.stack1_1__ = this__;
    stack1_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    Celeste_Audio_Position__FMOD_Studio_EventInstance_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->Position;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->start;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_5__);
    if (stack0_6__ == false) goto IL_0280;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->target;
    if (stack0_3__ != 0) goto IL_0280;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->returnSfx;
    frame__.stack1_3__ = Scan_string1136__;
    stack2_0__ = 1.0f;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_7__, frame__.stack1_3__, stack2_0__);
    frame__.stack0_8__ = Scan_string4908__;
    frame__.stack1_1__ = this__;
    stack1_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_5__);
    goto IL_02ad;
IL_0280:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->Position;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->end;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_5__);
    if (stack0_6__ == false) goto IL_02ad;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->target;
    stack1_2__ = 1;
    if (stack0_3__ != stack1_2__) goto IL_02ad;
    frame__.stack0_8__ = Scan_string4904__;
    frame__.stack1_1__ = this__;
    stack1_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_5__);
IL_02ad:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Swapping;
    if (stack0_6__ == false) goto IL_02c9;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->lerp;
    stack1_0__ = 1.0f;
    if (!(stack0_1__ >= stack1_0__)) goto IL_02c9;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Swapping = (bool)stack1_2__;
IL_02c9:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->lerp;
    stack2_0__ = 0.0f;
    if (stack1_0__ <= stack2_0__) goto IL_02e9;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->lerp;
    stack2_0__ = 1.0f;
    stack1_2__ = !((float)stack1_0__ >= (float)stack2_0__);
    stack2_3__ = 0;
    stack1_2__ = (int32_t)stack1_2__ == (int32_t)stack2_3__;
    goto IL_02ea;
IL_02e9:
    stack1_2__ = 1;
IL_02ea:
    frame__.stack0_0__->StopPlayerRunIntoAnimation = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SwapBlock.MoveParticles(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwapBlock_MoveParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwapBlock* stack0_2__;
    Celeste_Level* stack0_4__;
    Monocle_ParticleSystem* stack0_5__;
    Celeste_SwapBlock* stack1_1__;
    Monocle_ParticleType* stack1_2__;
} Celeste_SwapBlock_MoveParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwapBlock_MoveParticles__Microsoft_Xna_Framework_Vector2(Celeste_SwapBlock* this__, Microsoft_Xna_Framework_Vector2 normal)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    float direction = 0.0f;
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t num2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    int32_t stack0_3__;
    float stack1_0__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwapBlock_MoveParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = normal;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_004d;
    frame__.stack0_2__ = this__;
    stack0_0__ = Monocle_Entity_get_CenterLeft((Monocle_Entity*)frame__.stack0_2__);
    position = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 6.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_0__);
    val = stack0_0__;
    stack0_1__ = 3.1415927f;
    direction = stack0_1__;
    stack0_1__ = 2.0f;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 14.0f;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack0_1__ = System_Math_Max__System_Single_System_Single(stack0_1__, stack1_0__);
    num = stack0_1__;
    goto IL_011f;
IL_004d:
    stack0_0__ = normal;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ < stack1_0__)) goto IL_009a;
    frame__.stack0_2__ = this__;
    stack0_0__ = Monocle_Entity_get_CenterRight((Monocle_Entity*)frame__.stack0_2__);
    position = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 6.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_0__);
    val = stack0_0__;
    stack0_1__ = 0.0f;
    direction = stack0_1__;
    stack0_1__ = 2.0f;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 14.0f;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack0_1__ = System_Math_Max__System_Single_System_Single(stack0_1__, stack1_0__);
    num = stack0_1__;
    goto IL_011f;
IL_009a:
    stack0_0__ = normal;
    stack0_1__ = stack0_0__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_00e4;
    frame__.stack0_2__ = this__;
    stack0_0__ = Monocle_Entity_get_TopCenter((Monocle_Entity*)frame__.stack0_2__);
    position = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 6.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_0__);
    val = stack0_0__;
    stack0_1__ = -1.5707964f;
    direction = stack0_1__;
    stack0_1__ = 2.0f;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 14.0f;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack0_1__ = System_Math_Max__System_Single_System_Single(stack0_1__, stack1_0__);
    num = stack0_1__;
    goto IL_011f;
IL_00e4:
    frame__.stack0_2__ = this__;
    stack0_0__ = Monocle_Entity_get_BottomCenter((Monocle_Entity*)frame__.stack0_2__);
    position = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 6.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_0__);
    val = stack0_0__;
    stack0_1__ = 1.5707964f;
    direction = stack0_1__;
    stack0_1__ = 2.0f;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 14.0f;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack0_1__ = System_Math_Max__System_Single_System_Single(stack0_1__, stack1_0__);
    num = stack0_1__;
IL_011f:
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->particlesRemainder;
    stack2_0__ = num;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_2__->particlesRemainder = stack1_0__;
    frame__.stack0_2__ = this__;
    stack0_1__ = frame__.stack0_2__->particlesRemainder;
    stack0_3__ = (int32_t)stack0_1__;
    num2 = stack0_3__;
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->particlesRemainder;
    stack2_1__ = num2;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_2__->particlesRemainder = stack1_0__;
    stack0_0__ = val;
    stack1_0__ = 0.5f;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_0__);
    val = stack0_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_5__ = frame__.stack0_4__->Particles;
    frame__.stack1_2__ = *Celeste_SwapBlock_P_Move_REF__;
    stack2_1__ = num2;
    stack3_0__ = position;
    stack4_0__ = val;
    stack5_0__ = direction;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_5__, frame__.stack1_2__, stack2_1__, stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SwapBlock.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwapBlock_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwapBlock* stack0_0__;
    Celeste_SwapBlock* stack1_0__;
    Celeste_SwapBlock* stack2_0__;
    Celeste_SwapBlock* stack3_0__;
    Celeste_SwapBlock* stack4_0__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack4_1__;
    Celeste_SwapBlock* stack5_0__;
    Monocle_Sprite* stack5_1__;
    Celeste_SwapBlock* stack7_0__;
} Celeste_SwapBlock_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwapBlock_Render(Celeste_SwapBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    float num = 0.0f;
    float num2 = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Color stack6_0__;
    float stack7_1__;
    int32_t stack8_0__;
    float stack8_1__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwapBlock_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_Platform_get_Shake((Celeste_Platform*)frame__.stack1_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    val = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->lerp;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->target;
    stack1_3__ = (float)stack1_2__;
    if (stack0_2__ == stack1_3__) goto IL_00c9;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->speed;
    stack1_3__ = 0.0f;
    if (!(stack0_2__ > stack1_3__)) goto IL_00c9;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->end;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->start;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    stack0_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_1__);
    val2 = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->target;
    stack1_2__ = 1;
    if (stack0_3__ != stack1_2__) goto IL_0060;
    stack0_1__ = val2;
    stack1_3__ = -1.0f;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_3__);
    val2 = stack0_1__;
IL_0060:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->speed;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->maxForwardSpeed;
    stack0_2__ = stack0_2__ / stack1_3__;
    num = stack0_2__;
    stack0_2__ = 16.0f;
    stack1_3__ = num;
    stack0_2__ = stack0_2__ * stack1_3__;
    num2 = stack0_2__;
    stack0_3__ = 2;
    i = stack0_3__;
    goto IL_00c3;
IL_007b:
    frame__.stack0_0__ = this__;
    stack1_1__ = val;
    stack2_2__ = val2;
    stack3_2__ = i;
    stack3_1__ = (float)stack3_2__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->nineSliceGreen;
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = frame__.stack5_0__->middleGreen;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack7_1__ = 1.0f;
    stack8_0__ = i;
    stack8_1__ = (float)stack8_0__;
    stack9_0__ = num2;
    stack8_1__ = stack8_1__ / stack9_0__;
    stack7_1__ = stack7_1__ - stack8_1__;
    stack6_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_0__, stack7_1__);
    Celeste_SwapBlock_DrawBlockStyle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Runtime_CompilerServices_MgrtArray2_MTexture__Monocle_Sprite_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_1__, stack2_1__, stack3_1__, frame__.stack4_1__, frame__.stack5_1__, stack6_0__);
    stack0_3__ = i;
    stack1_2__ = 2;
    stack0_3__ = stack0_3__ + stack1_2__;
    i = stack0_3__;
IL_00c3:
    stack0_3__ = i;
    stack0_2__ = (float)stack0_3__;
    stack1_3__ = num2;
    if (stack0_2__ < stack1_3__) goto IL_007b;
IL_00c9:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->redAlpha;
    stack1_3__ = 1.0f;
    if (!(stack0_2__ < stack1_3__)) goto IL_00fa;
    frame__.stack0_0__ = this__;
    stack1_1__ = val;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->nineSliceGreen;
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = frame__.stack5_0__->middleGreen;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_White();
    Celeste_SwapBlock_DrawBlockStyle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Runtime_CompilerServices_MgrtArray2_MTexture__Monocle_Sprite_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_1__, stack2_1__, stack3_1__, frame__.stack4_1__, frame__.stack5_1__, stack6_0__);
IL_00fa:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->redAlpha;
    stack1_3__ = 0.0f;
    if (!(stack0_2__ > stack1_3__)) goto IL_0136;
    frame__.stack0_0__ = this__;
    stack1_1__ = val;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->nineSliceRed;
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = frame__.stack5_0__->middleRed;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack7_0__ = this__;
    stack7_1__ = frame__.stack7_0__->redAlpha;
    stack6_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_0__, stack7_1__);
    Celeste_SwapBlock_DrawBlockStyle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Runtime_CompilerServices_MgrtArray2_MTexture__Monocle_Sprite_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_1__, stack2_1__, stack3_1__, frame__.stack4_1__, frame__.stack5_1__, stack6_0__);
IL_0136:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SwapBlock.DrawBlockStyle(Microsoft.Xna.Framework.Vector2,System.Single,System.Single,System.Runtime.CompilerServices.MgrtArray2(MTexture),Monocle.Sprite,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwapBlock_DrawBlockStyle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Runtime_CompilerServices_MgrtArray2_MTexture__Monocle_Sprite_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack0_2__;
    Monocle_MTexture* stack0_3__;
    Monocle_Sprite* stack0_4__;
} Celeste_SwapBlock_DrawBlockStyle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Runtime_CompilerServices_MgrtArray2_MTexture__Monocle_Sprite_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwapBlock_DrawBlockStyle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Runtime_CompilerServices_MgrtArray2_MTexture__Monocle_Sprite_Microsoft_Xna_Framework_Color(Celeste_SwapBlock* this__, Microsoft_Xna_Framework_Vector2 pos, float width, float height, System_Runtime_CompilerServices_MgrtArray2_MTexture_* ninSlice, Monocle_Sprite* middle, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    int32_t i = 0;
    int32_t j = 0;
    int32_t k = 0;
    int32_t l = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack3_1__;
    int32_t stack3_2__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwapBlock_DrawBlockStyle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Runtime_CompilerServices_MgrtArray2_MTexture__Monocle_Sprite_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = width;
    stack1_0__ = 8.0f;
    stack0_0__ = stack0_0__ / stack1_0__;
    stack0_1__ = (int32_t)stack0_0__;
    num = stack0_1__;
    stack0_0__ = height;
    stack1_0__ = 8.0f;
    stack0_0__ = stack0_0__ / stack1_0__;
    stack0_1__ = (int32_t)stack0_0__;
    num2 = stack0_1__;
    frame__.stack0_2__ = ninSlice;
    stack1_1__ = 0;
    stack2_0__ = 0;
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__);
    stack1_2__ = pos;
    stack2_1__ = 0.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_2__, stack2_2__, stack3_1__);
    frame__.stack0_2__ = ninSlice;
    stack1_1__ = 2;
    stack2_0__ = 0;
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__);
    stack1_2__ = pos;
    stack2_1__ = width;
    stack3_0__ = 8.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_2__, stack2_2__, stack3_1__);
    frame__.stack0_2__ = ninSlice;
    stack1_1__ = 0;
    stack2_0__ = 2;
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__);
    stack1_2__ = pos;
    stack2_1__ = 0.0f;
    stack3_0__ = height;
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_2__, stack2_2__, stack3_1__);
    frame__.stack0_2__ = ninSlice;
    stack1_1__ = 2;
    stack2_0__ = 2;
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__);
    stack1_2__ = pos;
    stack2_1__ = width;
    stack3_0__ = 8.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = height;
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_2__, stack2_2__, stack3_1__);
    stack0_1__ = 1;
    i = stack0_1__;
    goto IL_011e;
IL_00c6:
    frame__.stack0_2__ = ninSlice;
    stack1_1__ = 1;
    stack2_0__ = 0;
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__);
    stack1_2__ = pos;
    stack2_0__ = i;
    stack3_2__ = 8;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_2__, stack2_2__, stack3_1__);
    frame__.stack0_2__ = ninSlice;
    stack1_1__ = 1;
    stack2_0__ = 2;
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__);
    stack1_2__ = pos;
    stack2_0__ = i;
    stack3_2__ = 8;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = height;
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_2__, stack2_2__, stack3_1__);
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_011e:
    stack0_1__ = i;
    stack1_1__ = num;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (stack0_1__ < stack1_1__) goto IL_00c6;
    stack0_1__ = 1;
    j = stack0_1__;
    goto IL_0180;
IL_0128:
    frame__.stack0_2__ = ninSlice;
    stack1_1__ = 0;
    stack2_0__ = 1;
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__);
    stack1_2__ = pos;
    stack2_1__ = 0.0f;
    stack3_2__ = j;
    stack4_1__ = 8;
    stack3_2__ = stack3_2__ * stack4_1__;
    stack3_0__ = (float)stack3_2__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_2__, stack2_2__, stack3_1__);
    frame__.stack0_2__ = ninSlice;
    stack1_1__ = 2;
    stack2_0__ = 1;
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__);
    stack1_2__ = pos;
    stack2_1__ = width;
    stack3_0__ = 8.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_2__ = j;
    stack4_1__ = 8;
    stack3_2__ = stack3_2__ * stack4_1__;
    stack3_0__ = (float)stack3_2__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_2__, stack2_2__, stack3_1__);
    stack0_1__ = j;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    j = stack0_1__;
IL_0180:
    stack0_1__ = j;
    stack1_1__ = num2;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (stack0_1__ < stack1_1__) goto IL_0128;
    stack0_1__ = 1;
    k = stack0_1__;
    goto IL_01d3;
IL_018b:
    stack0_1__ = 1;
    l = stack0_1__;
    goto IL_01c6;
IL_0190:
    frame__.stack0_2__ = ninSlice;
    stack1_1__ = 1;
    stack2_0__ = 1;
    frame__.stack0_3__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_1__, stack2_0__);
    stack1_2__ = pos;
    stack2_0__ = k;
    stack2_1__ = (float)stack2_0__;
    stack3_2__ = l;
    stack3_0__ = (float)stack3_2__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack3_0__ = 8.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_2__, stack2_2__, stack3_1__);
    stack0_1__ = l;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    l = stack0_1__;
IL_01c6:
    stack0_1__ = l;
    stack1_1__ = num2;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (stack0_1__ < stack1_1__) goto IL_0190;
    stack0_1__ = k;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    k = stack0_1__;
IL_01d3:
    stack0_1__ = k;
    stack1_1__ = num;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (stack0_1__ < stack1_1__) goto IL_018b;
    frame__.stack0_4__ = middle;
    if (frame__.stack0_4__ == NULL) goto IL_020e;
    frame__.stack0_4__ = middle;
    stack1_3__ = color;
    frame__.stack0_4__->Color = stack1_3__;
    frame__.stack0_4__ = middle;
    stack1_2__ = pos;
    stack2_1__ = width;
    stack3_0__ = 2.0f;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack3_0__ = height;
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2((Monocle_GraphicsComponent*)frame__.stack0_4__, stack1_2__);
    frame__.stack0_4__ = middle;
    frame__.stack0_4__->vptr0__->Render((Monocle_Component*)frame__.stack0_4__);
IL_020e:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SwapBlock_VTABLE_DECL__ Celeste_SwapBlock_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_SwapBlock_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_SwapBlock_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_SwapBlock_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_SwapBlock_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_SwapBlock_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SwapBlock_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SwapBlock, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SwapBlock_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SwapBlock, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SwapBlock, "Celeste.SwapBlock", IL2C_TYPE_REFERENCE, sizeof(Celeste_SwapBlock), Celeste_Solid, 14, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SwapBlock, Microsoft_Xna_Framework_Vector2, Direction)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SwapBlock, Celeste_SwapBlock_Themes, Theme)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SwapBlock, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SwapBlock, Microsoft_Xna_Framework_Vector2, end)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SwapBlock, Microsoft_Xna_Framework_Rectangle, moveRect)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwapBlock, nineSliceGreen)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwapBlock, nineSliceRed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwapBlock, nineSliceTarget)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwapBlock, middleGreen)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwapBlock, middleRed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwapBlock, path)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwapBlock, moveSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwapBlock, returnSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwapBlock, burst)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SwapBlock, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SwapBlock, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SwapBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SwapBlock.PathRenderer

extern /* public */ void Celeste_SwapBlock_PathRenderer__ctor__Celeste_SwapBlock(Celeste_SwapBlock_PathRenderer* this__, Celeste_SwapBlock* block);
extern /* public override */ void Celeste_SwapBlock_PathRenderer_Update(Celeste_SwapBlock_PathRenderer* this__);
extern /* public override */ void Celeste_SwapBlock_PathRenderer_Render(Celeste_SwapBlock_PathRenderer* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SwapBlock.PathRenderer

///////////////////////////////////////
// [3] Celeste.SwapBlock.PathRenderer..ctor(Celeste.SwapBlock)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwapBlock_PathRenderer__ctor__Celeste_SwapBlock_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwapBlock_PathRenderer* stack0_0__;
    Monocle_MTexture* stack1_0__;
    Celeste_SwapBlock* stack1_1__;
    Monocle_Atlas* stack1_4__;
    System_Random* stack1_5__;
    System_String* stack2_0__;
    Celeste_SwapBlock* stack3_0__;
    System_String* stack3_3__;
    Celeste_SwapBlock* stack4_0__;
} Celeste_SwapBlock_PathRenderer__ctor__Celeste_SwapBlock_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwapBlock_PathRenderer__ctor__Celeste_SwapBlock(Celeste_SwapBlock_PathRenderer* this__, Celeste_SwapBlock* block)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2* stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2* stack4_1__;
    float stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwapBlock_PathRenderer__ctor__Celeste_SwapBlock_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor(frame__.stack1_0__);
    frame__.stack0_0__->clipTexture = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = block;
    stack1_2__ = frame__.stack1_1__->Position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = block;
    frame__.stack0_0__->block = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 8999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string5491__;
    frame__.stack3_0__ = block;
    stack3_1__ = &frame__.stack3_0__->start;
    stack3_2__ = stack3_1__->X;
    frame__.stack4_0__ = block;
    stack4_1__ = &frame__.stack4_0__->end;
    stack4_2__ = stack4_1__->X;
    if (stack3_2__ == stack4_2__) goto IL_0053;
    frame__.stack3_3__ = Scan_string1068__;
    goto IL_0058;
IL_0053:
    frame__.stack3_3__ = Scan_string5492__;
IL_0058:
    frame__.stack2_0__ = System_String_Concat__System_String_System_String(frame__.stack2_0__, frame__.stack3_3__);
    frame__.stack1_0__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_4__, frame__.stack2_0__);
    frame__.stack0_0__->pathTexture = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack1_6__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_5__);
    frame__.stack0_0__->timer = stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SwapBlock.PathRenderer.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwapBlock_PathRenderer_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwapBlock_PathRenderer* stack0_0__;
    Celeste_SwapBlock_PathRenderer* stack1_0__;
} Celeste_SwapBlock_PathRenderer_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwapBlock_PathRenderer_Update(Celeste_SwapBlock_PathRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwapBlock_PathRenderer_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SwapBlock.PathRenderer.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwapBlock_PathRenderer_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwapBlock_PathRenderer* stack0_0__;
    Celeste_SwapBlock* stack0_1__;
    Monocle_MTexture* stack0_6__;
    Celeste_SwapBlock_PathRenderer* stack1_2__;
    Celeste_SwapBlock* stack1_3__;
    Monocle_MTexture* stack1_6__;
    Celeste_SwapBlock_PathRenderer* stack2_0__;
    Celeste_SwapBlock* stack2_3__;
    Monocle_MTexture* stack2_6__;
    Celeste_SwapBlock_PathRenderer* stack3_1__;
    Celeste_SwapBlock* stack3_2__;
    Monocle_MTexture* stack3_5__;
    Celeste_SwapBlock_PathRenderer* stack4_0__;
    Celeste_SwapBlock* stack4_1__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack4_2__;
    Monocle_MTexture* stack4_5__;
    Celeste_SwapBlock_PathRenderer* stack5_2__;
    Celeste_SwapBlock* stack5_3__;
    Monocle_MTexture* stack5_5__;
} Celeste_SwapBlock_PathRenderer_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwapBlock_PathRenderer_Render(Celeste_SwapBlock_PathRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_SwapBlock_Themes stack0_2__;
    Microsoft_Xna_Framework_Rectangle* stack0_3__;
    int32_t stack0_4__;
    float stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Rectangle* stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_1__;
    double stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack2_4__;
    int32_t stack2_5__;
    Microsoft_Xna_Framework_Color stack2_7__;
    float stack3_0__;
    Microsoft_Xna_Framework_Rectangle* stack3_3__;
    int32_t stack3_4__;
    Microsoft_Xna_Framework_Rectangle* stack4_3__;
    int32_t stack4_4__;
    untyped_ptr stack5_0__;
    int32_t stack5_1__;
    Microsoft_Xna_Framework_Rectangle* stack5_4__;
    Microsoft_Xna_Framework_Color stack6_0__;
    int32_t stack6_1__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwapBlock_PathRenderer_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->block;
    stack0_2__ = frame__.stack0_1__->Theme;
    stack1_0__ = 1;
    if (stack0_2__ == stack1_0__) goto IL_0112;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->block;
    stack0_3__ = &frame__.stack0_1__->moveRect;
    stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_3__);
    i = stack0_4__;
    goto IL_00fc;
IL_0027:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->block;
    stack0_3__ = &frame__.stack0_1__->moveRect;
    stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_3__);
    j = stack0_4__;
    goto IL_00d8;
IL_003d:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->pathTexture;
    stack1_0__ = 0;
    stack2_5__ = 0;
    frame__.stack3_1__ = this__;
    frame__.stack3_5__ = frame__.stack3_1__->pathTexture;
    stack3_4__ = Monocle_MTexture_get_Width(frame__.stack3_5__);
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->block;
    stack4_3__ = &frame__.stack4_1__->moveRect;
    stack4_4__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack4_3__);
    stack5_1__ = i;
    stack4_4__ = stack4_4__ - stack5_1__;
    stack3_4__ = System_Math_Min__System_Int32_System_Int32(stack3_4__, stack4_4__);
    frame__.stack4_0__ = this__;
    frame__.stack4_5__ = frame__.stack4_0__->pathTexture;
    stack4_4__ = Monocle_MTexture_get_Height(frame__.stack4_5__);
    frame__.stack5_2__ = this__;
    frame__.stack5_3__ = frame__.stack5_2__->block;
    stack5_4__ = &frame__.stack5_3__->moveRect;
    stack5_1__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack5_4__);
    stack6_1__ = j;
    stack5_1__ = stack5_1__ - stack6_1__;
    stack4_4__ = System_Math_Min__System_Int32_System_Int32(stack4_4__, stack5_1__);
    frame__.stack5_2__ = this__;
    frame__.stack5_5__ = frame__.stack5_2__->clipTexture;
    frame__.stack0_6__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_6__, stack1_0__, stack2_5__, stack3_4__, stack4_4__, frame__.stack5_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->clipTexture;
    stack1_0__ = i;
    frame__.stack2_0__ = this__;
    frame__.stack2_6__ = frame__.stack2_0__->clipTexture;
    stack2_5__ = Monocle_MTexture_get_Width(frame__.stack2_6__);
    stack3_4__ = 2;
    stack2_5__ = stack2_5__ / stack3_4__;
    stack1_0__ = stack1_0__ + stack2_5__;
    stack1_1__ = (float)stack1_0__;
    stack2_5__ = j;
    frame__.stack3_1__ = this__;
    frame__.stack3_5__ = frame__.stack3_1__->clipTexture;
    stack3_4__ = Monocle_MTexture_get_Height(frame__.stack3_5__);
    stack4_4__ = 2;
    stack3_4__ = stack3_4__ / stack4_4__;
    stack2_5__ = stack2_5__ + stack3_4__;
    stack2_1__ = (float)stack2_5__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_1__);
    stack2_7__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_6__, stack1_5__, stack2_7__);
    stack0_4__ = j;
    frame__.stack1_2__ = this__;
    frame__.stack1_6__ = frame__.stack1_2__->pathTexture;
    stack1_0__ = Monocle_MTexture_get_Height(frame__.stack1_6__);
    stack0_4__ = stack0_4__ + stack1_0__;
    j = stack0_4__;
IL_00d8:
    stack0_4__ = j;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->block;
    stack1_4__ = &frame__.stack1_3__->moveRect;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_4__);
    if (stack0_4__ < stack1_0__) goto IL_003d;
    stack0_4__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_6__ = frame__.stack1_2__->pathTexture;
    stack1_0__ = Monocle_MTexture_get_Width(frame__.stack1_6__);
    stack0_4__ = stack0_4__ + stack1_0__;
    i = stack0_4__;
IL_00fc:
    stack0_4__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->block;
    stack1_4__ = &frame__.stack1_3__->moveRect;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_4__);
    if (stack0_4__ < stack1_0__) goto IL_0027;
IL_0112:
    stack0_5__ = 0.5f;
    stack1_1__ = 0.5f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->timer;
    stack2_2__ = (double)stack2_1__;
    stack2_2__ = System_Math_Sin__System_Double(stack2_2__);
    stack2_1__ = (float)stack2_2__;
    stack3_0__ = 1.0f;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_0__ = 0.25f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack0_5__ = stack0_5__ * stack1_1__;
    num = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->block;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->block;
    stack1_4__ = &frame__.stack1_3__->moveRect;
    stack1_0__ = stack1_4__->X;
    stack1_1__ = (float)stack1_0__;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->block;
    stack2_4__ = &frame__.stack2_3__->moveRect;
    stack2_5__ = stack2_4__->Y;
    stack2_1__ = (float)stack2_5__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_1__);
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->block;
    stack2_4__ = &frame__.stack2_3__->moveRect;
    stack2_5__ = stack2_4__->Width;
    stack2_1__ = (float)stack2_5__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->block;
    stack3_3__ = &frame__.stack3_2__->moveRect;
    stack3_4__ = stack3_3__->Height;
    stack3_0__ = (float)stack3_4__;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->block;
    frame__.stack4_2__ = frame__.stack4_1__->nineSliceTarget;
    stack5_0__ = NULL;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack7_0__ = num;
    stack6_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_0__, stack7_0__);
    Celeste_SwapBlock_DrawBlockStyle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Runtime_CompilerServices_MgrtArray2_MTexture__Monocle_Sprite_Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_5__, stack2_1__, stack3_0__, frame__.stack4_2__, (Monocle_Sprite*)stack5_0__, stack6_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SwapBlock_PathRenderer_VTABLE_DECL__ Celeste_SwapBlock_PathRenderer_VTABLE__ = {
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
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_SwapBlock_PathRenderer_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_SwapBlock_PathRenderer_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SwapBlock_PathRenderer_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SwapBlock_PathRenderer, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SwapBlock_PathRenderer_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SwapBlock_PathRenderer, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SwapBlock_PathRenderer, "Celeste.SwapBlock+PathRenderer", IL2C_TYPE_REFERENCE, sizeof(Celeste_SwapBlock_PathRenderer), Monocle_Entity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwapBlock_PathRenderer, block)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwapBlock_PathRenderer, pathTexture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwapBlock_PathRenderer, clipTexture)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SwapBlock_PathRenderer, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SwapBlock_PathRenderer, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
