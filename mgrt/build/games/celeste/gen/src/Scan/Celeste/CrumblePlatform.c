// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CrumblePlatform

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrumblePlatform

extern /* private */ System_Collections_IEnumerator* Celeste_CrumblePlatform_Sequence(Celeste_CrumblePlatform* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CrumblePlatform_OutlineFade__System_Single(Celeste_CrumblePlatform* this__, float to);
extern /* private */ System_Collections_IEnumerator* Celeste_CrumblePlatform_TileOut__Monocle_Image_System_Single(Celeste_CrumblePlatform* this__, Monocle_Image* img, float delay);
extern /* private */ System_Collections_IEnumerator* Celeste_CrumblePlatform_TileIn__System_Int32_Monocle_Image_System_Single(Celeste_CrumblePlatform* this__, int32_t index, Monocle_Image* img, float delay);
extern /* private */ void Celeste_CrumblePlatform__Added_b__10_0__System_Array__Microsoft_Xna_Framework_Vector2(Celeste_CrumblePlatform* this__, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* v);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CrumblePlatform_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CrumblePlatform_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Crumble;
} Celeste_CrumblePlatform_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CrumblePlatform__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CrumblePlatform_TYPE_INITIALIZER_INFORMATION__, &Celeste_CrumblePlatform_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_CrumblePlatform_P_Crumble_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CrumblePlatform_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CrumblePlatform__TryIntialize__();
    }
    return &Celeste_CrumblePlatform_STATIC_FIELDS__.P_Crumble;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CrumblePlatform

///////////////////////////////////////
// [3] Celeste.CrumblePlatform..ctor(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform* stack0_0__;
} Celeste_CrumblePlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrumblePlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_CrumblePlatform* this__, Microsoft_Xna_Framework_Vector2 position, float width)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack2_0__;
    float stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = width;
    stack3_0__ = 8.0f;
    stack4_0__ = 0;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->EnableAssistModeChecks = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
} Celeste_CrumblePlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrumblePlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_CrumblePlatform* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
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
    Celeste_CrumblePlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_0__, stack1_1__, stack2_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CrumblePlatform.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Monocle_MTexture* mTexture2;
    Monocle_Image* image;
    Monocle_Image* image2;
    Monocle_Coroutine* local6__;
    Monocle_Image* image3;
    Monocle_Coroutine* coroutine;
    Monocle_ShakerList* local11__;
    Celeste_LightOcclude* local12__;
    Celeste_CrumblePlatform* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Monocle_Image* stack0_4__;
    System_Collections_Generic_List_Image_* stack0_5__;
    Monocle_Coroutine* stack0_7__;
    System_Collections_Generic_List_Int32_* stack0_8__;
    System_Collections_Generic_List_Coroutine_* stack0_9__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    System_Collections_Generic_List_Image_* stack1_2__;
    Monocle_Image* stack1_6__;
    Celeste_CrumblePlatform* stack1_7__;
    Monocle_Coroutine* stack1_8__;
    System_Collections_Generic_List_Coroutine_* stack1_9__;
    System_Collections_Generic_List_Int32_* stack1_10__;
    System_Collections_IEnumerator* stack1_11__;
    Monocle_ShakerList* stack1_12__;
    Celeste_LightOcclude* stack1_13__;
    Monocle_Coroutine* stack2_2__;
    Monocle_Scene* stack2_3__;
    Celeste_AreaData* stack2_4__;
    System_String* stack2_5__;
    Celeste_CrumblePlatform* stack2_6__;
    System_Collections_Generic_List_Image_* stack2_7__;
    Monocle_ShakerList* stack2_8__;
    Celeste_LightOcclude* stack2_9__;
    Monocle_Coroutine* stack3_1__;
    Monocle_ShakerList* stack3_2__;
    Celeste_LightOcclude* stack3_3__;
    Celeste_CrumblePlatform* stack4_1__;
    System_Action_Vector2___* stack4_2__;
} Celeste_CrumblePlatform_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrumblePlatform_Added__Monocle_Scene(Celeste_CrumblePlatform* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t num = 0;
    int32_t j = 0;
    int32_t num2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    int32_t stack0_6__;
    float stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Color stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_14__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    untyped_ptr stack5_0__;
    intptr_t stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 41 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_1__ = Scan_string2274__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.mTexture = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Image_);
    System_Collections_Generic_List_Image___ctor(frame__.stack1_2__);
    frame__.stack0_0__->outline = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack0_0__);
    stack1_3__ = 8.0f;
    if (!(stack0_3__ <= stack1_3__)) goto IL_006e;
    frame__.stack0_2__ = frame__.mTexture;
    stack1_4__ = 24;
    stack2_0__ = 0;
    stack3_0__ = 8;
    stack4_0__ = 8;
    stack5_0__ = NULL;
    frame__.stack0_2__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_2__, stack1_4__, stack2_0__, stack3_0__, stack4_0__, (Monocle_MTexture*)stack5_0__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_4__, frame__.stack0_2__);
    frame__.image = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.image;
    stack1_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_1__ = 0.0f;
    stack1_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_5__, stack2_1__);
    frame__.stack0_4__->Color = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->outline;
    frame__.stack1_6__ = frame__.image;
    System_Collections_Generic_List_Image__Add__Monocle_Image(frame__.stack0_5__, frame__.stack1_6__);
    goto IL_00f9;
IL_006e:
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_00ec;
IL_0075:
    stack0_6__ = i;
    if (stack0_6__ != 0) goto IL_007b;
    stack0_6__ = 0;
    goto IL_0093;
IL_007b:
    stack0_6__ = i;
    stack1_4__ = 0;
    if (stack0_6__ <= stack1_4__) goto IL_008f;
    stack0_6__ = i;
    stack0_3__ = (float)stack0_6__;
    frame__.stack1_7__ = this__;
    stack1_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_7__);
    stack2_1__ = 8.0f;
    stack1_3__ = stack1_3__ - stack2_1__;
    if (stack0_3__ < stack1_3__) goto IL_0092;
IL_008f:
    stack0_6__ = 2;
    goto IL_0093;
IL_0092:
    stack0_6__ = 1;
IL_0093:
    num = stack0_6__;
    frame__.stack0_2__ = frame__.mTexture;
    stack1_4__ = num;
    stack2_0__ = 8;
    stack1_4__ = stack1_4__ * stack2_0__;
    stack2_0__ = 0;
    stack3_0__ = 8;
    stack4_0__ = 8;
    stack5_0__ = NULL;
    frame__.stack0_2__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_2__, stack1_4__, stack2_0__, stack3_0__, stack4_0__, (Monocle_MTexture*)stack5_0__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_4__, frame__.stack0_2__);
    frame__.image2 = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.image2;
    stack1_4__ = i;
    stack1_3__ = (float)stack1_4__;
    stack2_1__ = 0.0f;
    memset(&stack1_14__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_14__, stack1_3__, stack2_1__);
    frame__.stack0_4__->Position = stack1_14__;
    frame__.stack0_4__ = frame__.image2;
    stack1_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_1__ = 0.0f;
    stack1_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_5__, stack2_1__);
    frame__.stack0_4__->Color = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.image2;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->outline;
    frame__.stack1_6__ = frame__.image2;
    System_Collections_Generic_List_Image__Add__Monocle_Image(frame__.stack0_5__, frame__.stack1_6__);
    stack0_6__ = i;
    stack1_4__ = 8;
    stack0_6__ = stack0_6__ + stack1_4__;
    i = stack0_6__;
IL_00ec:
    stack0_6__ = i;
    stack0_3__ = (float)stack0_6__;
    frame__.stack1_7__ = this__;
    stack1_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_7__);
    if (stack0_3__ < stack1_3__) goto IL_0075;
IL_00f9:
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack2_0__ = 1;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Boolean(frame__.stack2_2__, (bool)stack2_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local6__ = frame__.stack3_1__;
    frame__.stack1_7__->outlineFader = frame__.stack2_2__;
    frame__.stack1_8__ = frame__.local6__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->outlineFader;
    stack1_4__ = 0;
    frame__.stack0_7__->RemoveOnComplete = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Image_);
    System_Collections_Generic_List_Image___ctor(frame__.stack1_2__);
    frame__.stack0_0__->images = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Coroutine_);
    System_Collections_Generic_List_Coroutine___ctor(frame__.stack1_9__);
    frame__.stack0_0__->falls = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Int32_);
    System_Collections_Generic_List_Int32___ctor(frame__.stack1_10__);
    frame__.stack0_0__->fallOrder = frame__.stack1_10__;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_1__ = Scan_string2275__;
    frame__.stack2_3__ = scene;
    frame__.stack2_4__ = Celeste_AreaData_Get__Monocle_Scene(frame__.stack2_3__);
    frame__.stack2_5__ = frame__.stack2_4__->CrumbleBlock;
    frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_5__);
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.mTexture2 = frame__.stack0_2__;
    stack0_6__ = 0;
    j = stack0_6__;
    goto IL_0201;
IL_0165:
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack0_3__ = System_Math_Abs__System_Single(stack0_3__);
    stack1_4__ = j;
    stack1_3__ = (float)stack1_4__;
    stack0_3__ = stack0_3__ + stack1_3__;
    stack1_3__ = 8.0f;
    stack0_3__ = stack0_3__ / stack1_3__;
    stack0_6__ = (int32_t)stack0_3__;
    stack1_4__ = 4;
    stack0_6__ = stack0_6__ % stack1_4__;
    num2 = stack0_6__;
    frame__.stack0_2__ = frame__.mTexture2;
    stack1_4__ = num2;
    stack2_0__ = 8;
    stack1_4__ = stack1_4__ * stack2_0__;
    stack2_0__ = 0;
    stack3_0__ = 8;
    stack4_0__ = 8;
    stack5_0__ = NULL;
    frame__.stack0_2__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_2__, stack1_4__, stack2_0__, stack3_0__, stack4_0__, (Monocle_MTexture*)stack5_0__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_4__, frame__.stack0_2__);
    frame__.image3 = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.image3;
    stack1_4__ = 4;
    stack2_0__ = j;
    stack1_4__ = stack1_4__ + stack2_0__;
    stack1_3__ = (float)stack1_4__;
    stack2_1__ = 4.0f;
    memset(&stack1_14__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_14__, stack1_3__, stack2_1__);
    frame__.stack0_4__->Position = stack1_14__;
    frame__.stack0_4__ = frame__.image3;
    frame__.stack0_4__ = Monocle_Image_CenterOrigin(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.image3;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->images;
    frame__.stack1_6__ = frame__.image3;
    System_Collections_Generic_List_Image__Add__Monocle_Image(frame__.stack0_5__, frame__.stack1_6__);
    stack0_6__ = 1;
    frame__.stack0_7__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Boolean(frame__.stack0_7__, (bool)stack0_6__);
    frame__.coroutine = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.coroutine;
    stack1_4__ = 0;
    frame__.stack0_7__->RemoveOnComplete = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->falls;
    frame__.stack1_8__ = frame__.coroutine;
    System_Collections_Generic_List_Coroutine__Add__Monocle_Coroutine(frame__.stack0_9__, frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.coroutine;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->fallOrder;
    stack1_4__ = j;
    stack2_0__ = 8;
    stack1_4__ = stack1_4__ / stack2_0__;
    System_Collections_Generic_List_Int32__Add__System_Int32(frame__.stack0_8__, stack1_4__);
    stack0_6__ = j;
    stack1_4__ = 8;
    stack0_6__ = stack0_6__ + stack1_4__;
    j = stack0_6__;
IL_0201:
    stack0_6__ = j;
    stack0_3__ = (float)stack0_6__;
    frame__.stack1_7__ = this__;
    stack1_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_7__);
    if (stack0_3__ < stack1_3__) goto IL_0165;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->fallOrder;
    Monocle_Calc_Shuffle_Int32___System_Collections_Generic_List_Int32_(frame__.stack0_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack1_11__ = Celeste_CrumblePlatform_Sequence(frame__.stack1_7__);
    stack2_0__ = 1;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_8__, frame__.stack1_11__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack2_6__ = this__;
    frame__.stack2_7__ = frame__.stack2_6__->images;
    stack2_0__ = System_Collections_Generic_List_Image__get_Count(frame__.stack2_7__);
    stack3_0__ = 0;
    frame__.stack4_1__ = this__;
    stack5_1__ = (intptr_t)Celeste_CrumblePlatform__Added_b__10_0__System_Array__Microsoft_Xna_Framework_Vector2;
    frame__.stack4_2__ = il2c_new_delegate(System_Action_Vector2___, (System_Object*)frame__.stack4_1__, stack5_1__);
    frame__.stack2_8__ = il2c_get_uninitialized_object(Monocle_ShakerList);
    Monocle_ShakerList__ctor__System_Int32_System_Boolean_System_Action_Vector2___(frame__.stack2_8__, stack2_0__, (bool)stack3_0__, frame__.stack4_2__);
    frame__.stack3_2__ = frame__.stack2_8__;
    frame__.local11__ = frame__.stack3_2__;
    frame__.stack1_7__->shaker = frame__.stack2_8__;
    frame__.stack1_12__ = frame__.local11__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack2_1__ = 0.2f;
    frame__.stack2_9__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack2_9__, stack2_1__);
    frame__.stack3_3__ = frame__.stack2_9__;
    frame__.local12__ = frame__.stack3_3__;
    frame__.stack1_7__->occluder = frame__.stack2_9__;
    frame__.stack1_13__ = frame__.local12__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.Sequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform_Sequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform__Sequence_d__11* stack0_1__;
    Celeste_CrumblePlatform__Sequence_d__11* stack1_0__;
    Celeste_CrumblePlatform* stack2_0__;
} Celeste_CrumblePlatform_Sequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CrumblePlatform_Sequence(Celeste_CrumblePlatform* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform_Sequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CrumblePlatform__Sequence_d__11);
    Celeste_CrumblePlatform__Sequence_d__11__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CrumblePlatform__Sequence_d__11, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.OutlineFade(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform_OutlineFade__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform__OutlineFade_d__12* stack0_1__;
    Celeste_CrumblePlatform__OutlineFade_d__12* stack1_0__;
    Celeste_CrumblePlatform* stack2_0__;
} Celeste_CrumblePlatform_OutlineFade__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CrumblePlatform_OutlineFade__System_Single(Celeste_CrumblePlatform* this__, float to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform_OutlineFade__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CrumblePlatform__OutlineFade_d__12);
    Celeste_CrumblePlatform__OutlineFade_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = to;
    frame__.stack1_0__->to = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CrumblePlatform__OutlineFade_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.TileOut(Monocle.Image,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform_TileOut__Monocle_Image_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform__TileOut_d__13* stack0_1__;
    Celeste_CrumblePlatform__TileOut_d__13* stack1_0__;
    Monocle_Image* stack2_0__;
} Celeste_CrumblePlatform_TileOut__Monocle_Image_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CrumblePlatform_TileOut__Monocle_Image_System_Single(Celeste_CrumblePlatform* this__, Monocle_Image* img, float delay)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform_TileOut__Monocle_Image_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CrumblePlatform__TileOut_d__13);
    Celeste_CrumblePlatform__TileOut_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = img;
    frame__.stack1_0__->img = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = delay;
    frame__.stack1_0__->delay = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CrumblePlatform__TileOut_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.TileIn(System.Int32,Monocle.Image,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform_TileIn__System_Int32_Monocle_Image_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform__TileIn_d__14* stack0_1__;
    Celeste_CrumblePlatform__TileIn_d__14* stack1_0__;
    Celeste_CrumblePlatform* stack2_0__;
    Monocle_Image* stack2_2__;
} Celeste_CrumblePlatform_TileIn__System_Int32_Monocle_Image_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CrumblePlatform_TileIn__System_Int32_Monocle_Image_System_Single(Celeste_CrumblePlatform* this__, int32_t index, Monocle_Image* img, float delay)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_1__;
    float stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform_TileIn__System_Int32_Monocle_Image_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CrumblePlatform__TileIn_d__14);
    Celeste_CrumblePlatform__TileIn_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = index;
    frame__.stack1_0__->index = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_2__ = img;
    frame__.stack1_0__->img = frame__.stack2_2__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_3__ = delay;
    frame__.stack1_0__->delay = stack2_3__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CrumblePlatform__TileIn_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<Added>b__10_0(System.Array<Microsoft.Xna.Framework.Vector2>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__Added_b__10_0__System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform* stack0_1__;
    System_Collections_Generic_List_Image_* stack0_2__;
    Monocle_Image* stack0_3__;
    Celeste_CrumblePlatform* stack1_0__;
    System_Collections_Generic_List_Image_* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_2__;
} Celeste_CrumblePlatform__Added_b__10_0__System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrumblePlatform__Added_b__10_0__System_Array__Microsoft_Xna_Framework_Vector2(Celeste_CrumblePlatform* this__, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* v)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t k = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__Added_b__10_0__System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    k = stack0_0__;
    goto IL_0035;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->images;
    stack1_2__ = k;
    frame__.stack0_3__ = System_Collections_Generic_List_Image__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    stack1_2__ = 4;
    stack2_0__ = k;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack1_3__ = (float)stack1_2__;
    stack2_1__ = 4.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_3__, stack2_1__);
    frame__.stack2_2__ = v;
    stack3_0__ = k;
    stack2_3__ = il2c_array_item(frame__.stack2_2__, Microsoft_Xna_Framework_Vector2, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_3__);
    frame__.stack0_3__->Position = stack1_4__;
    stack0_0__ = k;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    k = stack0_0__;
IL_0035:
    stack0_0__ = k;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->images;
    stack1_2__ = System_Collections_Generic_List_Image__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CrumblePlatform_VTABLE_DECL__ Celeste_CrumblePlatform_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_CrumblePlatform_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Solid_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Solid_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CrumblePlatform_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrumblePlatform, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CrumblePlatform_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrumblePlatform, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CrumblePlatform, "Celeste.CrumblePlatform", IL2C_TYPE_REFERENCE, sizeof(Celeste_CrumblePlatform), Celeste_Solid, 7, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrumblePlatform, images)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrumblePlatform, outline)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrumblePlatform, falls)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrumblePlatform, fallOrder)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrumblePlatform, shaker)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrumblePlatform, occluder)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrumblePlatform, outlineFader)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrumblePlatform, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrumblePlatform, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CrumblePlatform

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrumblePlatform.<OutlineFade>d__12

extern /* public sealed */ void Celeste_CrumblePlatform__OutlineFade_d__12__ctor__System_Int32(Celeste_CrumblePlatform__OutlineFade_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CrumblePlatform__OutlineFade_d__12_System_IDisposable_Dispose(Celeste_CrumblePlatform__OutlineFade_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CrumblePlatform__OutlineFade_d__12* this__);
extern /* private sealed */ void Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_IEnumerator_Reset(Celeste_CrumblePlatform__OutlineFade_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_IEnumerator_get_Current(Celeste_CrumblePlatform__OutlineFade_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CrumblePlatform.<OutlineFade>d__12

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<OutlineFade>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__OutlineFade_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform__OutlineFade_d__12* stack0_0__;
} Celeste_CrumblePlatform__OutlineFade_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrumblePlatform__OutlineFade_d__12__ctor__System_Int32(Celeste_CrumblePlatform__OutlineFade_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__OutlineFade_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CrumblePlatform.<OutlineFade>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CrumblePlatform__OutlineFade_d__12_System_IDisposable_Dispose(Celeste_CrumblePlatform__OutlineFade_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<OutlineFade>d__12.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CrumblePlatform__OutlineFade_d__12_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__OutlineFade_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform* local1__;
    Celeste_CrumblePlatform__OutlineFade_d__12* stack0_0__;
    Celeste_CrumblePlatform* stack0_2__;
    System_Collections_Generic_List_Image_* stack0_6__;
    Monocle_Image* stack0_9__;
    Celeste_CrumblePlatform__OutlineFade_d__12* stack1_2__;
    Celeste_CrumblePlatform__OutlineFade_d__12* stack2_0__;
    Celeste_CrumblePlatform__OutlineFade_d__12* stack3_1__;
    Monocle_Ease_Easer* stack3_2__;
    Celeste_CrumblePlatform__OutlineFade_d__12* stack4_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Image__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_Image__Enumerator* stack0_7___value_ptr__;
} Celeste_CrumblePlatform__OutlineFade_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CrumblePlatform__OutlineFade_d__12_MoveNext(Celeste_CrumblePlatform__OutlineFade_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile Microsoft_Xna_Framework_Color color;
    memset((void*)&color, 0x00, sizeof color);
    volatile System_Collections_Generic_List_Image__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Image__Enumerator* stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Color stack0_5__;
    System_Collections_Generic_List_Image__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    bool stack0_8__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_3__;
    untyped_ptr stack1_4__;
    float stack2_1__;
    float stack3_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__OutlineFade_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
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
    if (stack0_1__ == stack1_0__) goto IL_00b7;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->to;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack0_0__->_from_5__2 = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_t_5__3 = stack1_1__;
    goto IL_00d6;
IL_0043:
    stack0_5__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_from_5__2;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->to;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_from_5__2;
    stack2_1__ = stack2_1__ - stack3_0__;
    frame__.stack3_2__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_t_5__3;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_2__, stack4_1__);
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack0_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_1__);
    color = stack0_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->outline;
    stack0_7__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_6__);
    local3__ = stack0_7__;
    il2c_try(nest0, Celeste_CrumblePlatform__OutlineFade_d__12_MoveNext_ExceptionFilter0__)
    {
        goto IL_008e;
    IL_0081:
        stack0_3__ = &local3__;
        frame__.stack0_9__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_3__);
        stack1_3__ = color;
        frame__.stack0_9__->Color = stack1_3__;
    IL_008e:
        stack0_3__ = &local3__;
        stack0_8__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_3__);
        if (stack0_8__ != false) goto IL_0081;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local3__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00a7);
    }
    il2c_end_try(nest0);
IL_00a7:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_t_5__3;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 2.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->_t_5__3 = stack1_1__;
IL_00d6:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_t_5__3;
    stack1_1__ = 1.0f;
    if (stack0_4__ < stack1_1__) goto IL_0043;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<OutlineFade>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform__OutlineFade_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CrumblePlatform__OutlineFade_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<OutlineFade>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_IEnumerator_Reset(Celeste_CrumblePlatform__OutlineFade_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<OutlineFade>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform__OutlineFade_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_IEnumerator_get_Current(Celeste_CrumblePlatform__OutlineFade_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CrumblePlatform__OutlineFade_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrumblePlatform__OutlineFade_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CrumblePlatform__OutlineFade_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrumblePlatform__OutlineFade_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CrumblePlatform__OutlineFade_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrumblePlatform__OutlineFade_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CrumblePlatform__OutlineFade_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CrumblePlatform__OutlineFade_d__12, "Celeste.CrumblePlatform+<OutlineFade>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_CrumblePlatform__OutlineFade_d__12), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrumblePlatform__OutlineFade_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrumblePlatform__OutlineFade_d__12, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrumblePlatform__OutlineFade_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrumblePlatform__OutlineFade_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrumblePlatform__OutlineFade_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CrumblePlatform

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrumblePlatform.<Sequence>d__11

extern /* public sealed */ void Celeste_CrumblePlatform__Sequence_d__11__ctor__System_Int32(Celeste_CrumblePlatform__Sequence_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CrumblePlatform__Sequence_d__11_System_IDisposable_Dispose(Celeste_CrumblePlatform__Sequence_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CrumblePlatform__Sequence_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CrumblePlatform__Sequence_d__11* this__);
extern /* private sealed */ void Celeste_CrumblePlatform__Sequence_d__11_System_Collections_IEnumerator_Reset(Celeste_CrumblePlatform__Sequence_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CrumblePlatform__Sequence_d__11_System_Collections_IEnumerator_get_Current(Celeste_CrumblePlatform__Sequence_d__11* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CrumblePlatform.<Sequence>d__11

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<Sequence>d__11..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__Sequence_d__11__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform__Sequence_d__11* stack0_0__;
} Celeste_CrumblePlatform__Sequence_d__11__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrumblePlatform__Sequence_d__11__ctor__System_Int32(Celeste_CrumblePlatform__Sequence_d__11* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__Sequence_d__11__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CrumblePlatform.<Sequence>d__11.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CrumblePlatform__Sequence_d__11_System_IDisposable_Dispose(Celeste_CrumblePlatform__Sequence_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<Sequence>d__11.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CrumblePlatform__Sequence_d__11_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CrumblePlatform__Sequence_d__11_MoveNext_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__Sequence_d__11_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform* local1__;
    Monocle_Image* image;
    Monocle_Image* image2;
    Celeste_CrumblePlatform__Sequence_d__11* stack0_0__;
    Celeste_CrumblePlatform* stack0_2__;
    Celeste_Player* stack0_4__;
    System_Collections_Generic_List_Image_* stack0_5__;
    Monocle_Coroutine* stack0_8__;
    Celeste_LightOcclude* stack0_9__;
    System_String* stack0_11__;
    FMOD_Studio_EventInstance* stack0_12__;
    Monocle_ShakerList* stack0_13__;
    Monocle_Image* stack0_14__;
    Celeste_Level* stack0_15__;
    Monocle_ParticleSystem* stack0_16__;
    System_Collections_Generic_List_Coroutine_* stack0_17__;
    Celeste_CrumblePlatform__Sequence_d__11* stack1_1__;
    Celeste_CrumblePlatform* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Monocle_ParticleType* stack1_9__;
    System_Collections_Generic_List_Image_* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_CrumblePlatform* stack2_2__;
    System_Collections_Generic_List_Image_* stack2_3__;
    Monocle_Image* stack2_4__;
    Celeste_CrumblePlatform* stack3_0__;
    System_Collections_Generic_List_Int32_* stack3_2__;
    System_Collections_Generic_List_Image_* stack3_5__;
    Monocle_Image* stack3_6__;
    Monocle_Image* stack4_0__;
    Celeste_CrumblePlatform* stack4_4__;
    System_Collections_Generic_List_Int32_* stack4_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Image__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_Image__Enumerator* stack0_6___value_ptr__;
} Celeste_CrumblePlatform__Sequence_d__11_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CrumblePlatform__Sequence_d__11_MoveNext(Celeste_CrumblePlatform__Sequence_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile float num = 0.0f;
    volatile System_Collections_Generic_List_Image__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile int32_t local6__ = 0;
    volatile int32_t j = 0;
    volatile int32_t k = 0;
    volatile int32_t l = 0;
    volatile int32_t m = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Image__Enumerator* stack0_3__;
    System_Collections_Generic_List_Image__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    float stack0_7__;
    bool stack0_10__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    bool stack1_7__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_3__;
    float stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack4_2__;
    int32_t stack4_3__;
    float stack5_0__;
    int32_t stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__Sequence_d__11_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 33, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0032;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0069;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0152;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0222;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0262;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0338;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0351;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0039:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Celeste_Solid_GetPlayerOnTop((Celeste_Solid*)frame__.stack0_2__);
    if (frame__.stack0_4__ == NULL) goto IL_0051;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_onTop_5__2 = (bool)stack1_0__;
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    goto IL_0080;
IL_0051:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Celeste_Solid_GetPlayerClimbing((Celeste_Solid*)frame__.stack0_2__);
    if (frame__.stack0_4__ != NULL) goto IL_0072;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0069:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0039;
IL_0072:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_onTop_5__2 = (bool)stack1_0__;
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
IL_0080:
    frame__.stack0_11__ = Scan_string2276__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_6__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_12__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_11__, stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->shaker;
    frame__.stack1_1__ = this__;
    stack1_7__ = frame__.stack1_1__->_onTop_5__2;
    if (stack1_7__ != false) goto IL_00a6;
    stack1_2__ = 1.0f;
    goto IL_00ab;
IL_00a6:
    stack1_2__ = 0.6f;
IL_00ab:
    stack2_1__ = 0;
    frame__.stack0_13__ = Monocle_ShakerList_ShakeFor__System_Single_System_Boolean(frame__.stack0_13__, stack1_2__, (bool)stack2_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->images;
    stack0_6__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_5__);
    local3__ = stack0_6__;
    il2c_try(nest0, Celeste_CrumblePlatform__Sequence_d__11_MoveNext_ExceptionFilter0__)
    {
        goto IL_0114;
    IL_00c0:
        stack0_3__ = &local3__;
        frame__.stack0_14__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_3__);
        frame__.image = frame__.stack0_14__;
        frame__.stack0_2__ = frame__.local1__;
        frame__.stack0_15__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
        frame__.stack0_16__ = frame__.stack0_15__->Particles;
        frame__.stack1_9__ = *Celeste_CrumblePlatform_P_Crumble_REF__;
        stack2_1__ = 2;
        frame__.stack3_0__ = frame__.local1__;
        stack3_1__ = frame__.stack3_0__->Position;
        frame__.stack4_0__ = frame__.image;
        stack4_1__ = frame__.stack4_0__->Position;
        stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_1__);
        stack4_2__ = 0.0f;
        stack5_0__ = 2.0f;
        memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_2__, stack5_0__);
        stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_1__);
        stack4_1__ = Microsoft_Xna_Framework_Vector2_get_One();
        stack5_0__ = 3.0f;
        stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
        Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_16__, frame__.stack1_9__, stack2_1__, stack3_1__, stack4_1__);
    IL_0114:
        stack0_3__ = &local3__;
        stack0_10__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_3__);
        if (stack0_10__ != false) goto IL_00c0;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local3__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_012d);
    }
    il2c_end_try(nest0);
IL_012d:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_i_5__4 = stack1_0__;
    goto IL_01e6;
IL_0139:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.2f;
    frame__.stack1_11__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0152:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->images;
    stack0_6__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_5__);
    local3__ = stack0_6__;
    il2c_try(nest0, Celeste_CrumblePlatform__Sequence_d__11_MoveNext_ExceptionFilter1__)
    {
        goto IL_01bb;
    IL_0167:
        stack0_3__ = &local3__;
        frame__.stack0_14__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_3__);
        frame__.image2 = frame__.stack0_14__;
        frame__.stack0_2__ = frame__.local1__;
        frame__.stack0_15__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
        frame__.stack0_16__ = frame__.stack0_15__->Particles;
        frame__.stack1_9__ = *Celeste_CrumblePlatform_P_Crumble_REF__;
        stack2_1__ = 2;
        frame__.stack3_0__ = frame__.local1__;
        stack3_1__ = frame__.stack3_0__->Position;
        frame__.stack4_0__ = frame__.image2;
        stack4_1__ = frame__.stack4_0__->Position;
        stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_1__);
        stack4_2__ = 0.0f;
        stack5_0__ = 2.0f;
        memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_2__, stack5_0__);
        stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_1__);
        stack4_1__ = Microsoft_Xna_Framework_Vector2_get_One();
        stack5_0__ = 3.0f;
        stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
        Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_16__, frame__.stack1_9__, stack2_1__, stack3_1__, stack4_1__);
    IL_01bb:
        stack0_3__ = &local3__;
        stack0_10__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_3__);
        if (stack0_10__ != false) goto IL_0167;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local3__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01d4);
    }
    il2c_end_try(nest0);
IL_01d4:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__4;
    local6__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local6__;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_0__->_i_5__4 = stack1_0__;
IL_01e6:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__4;
    frame__.stack1_1__ = this__;
    stack1_7__ = frame__.stack1_1__->_onTop_5__2;
    if (stack1_7__ != false) goto IL_01f7;
    stack1_0__ = 3;
    goto IL_01f8;
IL_01f7:
    stack1_0__ = 1;
IL_01f8:
    if (stack0_1__ < stack1_0__) goto IL_0139;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.4f;
    frame__.stack0_0__->_timer_5__3 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->_onTop_5__2;
    if (stack0_10__ == false) goto IL_027b;
    goto IL_023b;
IL_0212:
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0222:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_timer_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_0__->_timer_5__3 = stack1_2__;
IL_023b:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_timer_5__3;
    stack1_2__ = 0.0f;
    if (!(stack0_7__ > stack1_2__)) goto IL_0288;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Celeste_Solid_GetPlayerOnTop((Celeste_Solid*)frame__.stack0_2__);
    if (frame__.stack0_4__ != NULL) goto IL_0212;
    goto IL_0288;
IL_0252:
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0262:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_timer_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_0__->_timer_5__3 = stack1_2__;
IL_027b:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_timer_5__3;
    stack1_2__ = 0.0f;
    if (stack0_7__ > stack1_2__) goto IL_0252;
IL_0288:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->outlineFader;
    frame__.stack1_3__ = frame__.local1__;
    stack2_0__ = 1.0f;
    frame__.stack1_4__ = Celeste_CrumblePlatform_OutlineFade__System_Single(frame__.stack1_3__, stack2_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_8__, frame__.stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->occluder;
    stack1_0__ = 0;
    frame__.stack0_9__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Collidable = (bool)stack1_0__;
    stack0_7__ = 0.05f;
    num = stack0_7__;
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_031a;
IL_02bc:
    stack0_1__ = 0;
    k = stack0_1__;
    goto IL_0305;
IL_02c1:
    stack0_1__ = k;
    stack1_0__ = 4;
    stack0_1__ = stack0_1__ % stack1_0__;
    stack1_0__ = j;
    stack0_1__ = stack0_1__ - stack1_0__;
    if (stack0_1__ != 0) goto IL_02ff;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = frame__.stack0_2__->falls;
    stack1_0__ = k;
    frame__.stack0_8__ = System_Collections_Generic_List_Coroutine__get_Item__System_Int32(frame__.stack0_17__, stack1_0__);
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_2__->images;
    frame__.stack3_0__ = frame__.local1__;
    frame__.stack3_2__ = frame__.stack3_0__->fallOrder;
    stack4_3__ = k;
    stack3_3__ = System_Collections_Generic_List_Int32__get_Item__System_Int32(frame__.stack3_2__, stack4_3__);
    frame__.stack2_4__ = System_Collections_Generic_List_Image__get_Item__System_Int32(frame__.stack2_3__, stack3_3__);
    stack3_4__ = num;
    stack4_3__ = j;
    stack4_2__ = (float)stack4_3__;
    stack3_4__ = stack3_4__ * stack4_2__;
    frame__.stack1_4__ = Celeste_CrumblePlatform_TileOut__Monocle_Image_System_Single(frame__.stack1_3__, frame__.stack2_4__, stack3_4__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_8__, frame__.stack1_4__);
IL_02ff:
    stack0_1__ = k;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    k = stack0_1__;
IL_0305:
    stack0_1__ = k;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_10__ = frame__.stack1_3__->images;
    stack1_0__ = System_Collections_Generic_List_Image__get_Count(frame__.stack1_10__);
    if (stack0_1__ < stack1_0__) goto IL_02c1;
    stack0_1__ = j;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    j = stack0_1__;
IL_031a:
    stack0_1__ = j;
    stack1_0__ = 4;
    if (stack0_1__ < stack1_0__) goto IL_02bc;
    frame__.stack0_0__ = this__;
    stack1_2__ = 2.0f;
    frame__.stack1_8__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0338:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0358;
IL_0341:
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0351:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0358:
    frame__.stack0_2__ = frame__.local1__;
    stack0_10__ = Monocle_Entity_CollideCheck_Actor_((Monocle_Entity*)frame__.stack0_2__);
    if (stack0_10__ != false) goto IL_0341;
    frame__.stack0_2__ = frame__.local1__;
    stack0_10__ = Monocle_Entity_CollideCheck_Solid_((Monocle_Entity*)frame__.stack0_2__);
    if (stack0_10__ != false) goto IL_0341;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->outlineFader;
    frame__.stack1_3__ = frame__.local1__;
    stack2_0__ = 0.0f;
    frame__.stack1_4__ = Celeste_CrumblePlatform_OutlineFade__System_Single(frame__.stack1_3__, stack2_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_8__, frame__.stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->occluder;
    stack1_0__ = 1;
    frame__.stack0_9__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Collidable = (bool)stack1_0__;
    stack0_1__ = 0;
    l = stack0_1__;
    goto IL_03fa;
IL_0396:
    stack0_1__ = 0;
    m = stack0_1__;
    goto IL_03e5;
IL_039b:
    stack0_1__ = m;
    stack1_0__ = 4;
    stack0_1__ = stack0_1__ % stack1_0__;
    stack1_0__ = l;
    stack0_1__ = stack0_1__ - stack1_0__;
    if (stack0_1__ != 0) goto IL_03df;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = frame__.stack0_2__->falls;
    stack1_0__ = m;
    frame__.stack0_8__ = System_Collections_Generic_List_Coroutine__get_Item__System_Int32(frame__.stack0_17__, stack1_0__);
    frame__.stack1_3__ = frame__.local1__;
    stack2_1__ = m;
    frame__.stack3_0__ = frame__.local1__;
    frame__.stack3_5__ = frame__.stack3_0__->images;
    frame__.stack4_4__ = frame__.local1__;
    frame__.stack4_5__ = frame__.stack4_4__->fallOrder;
    stack5_1__ = m;
    stack4_3__ = System_Collections_Generic_List_Int32__get_Item__System_Int32(frame__.stack4_5__, stack5_1__);
    frame__.stack3_6__ = System_Collections_Generic_List_Image__get_Item__System_Int32(frame__.stack3_5__, stack4_3__);
    stack4_2__ = 0.05f;
    stack5_1__ = l;
    stack5_0__ = (float)stack5_1__;
    stack4_2__ = stack4_2__ * stack5_0__;
    frame__.stack1_4__ = Celeste_CrumblePlatform_TileIn__System_Int32_Monocle_Image_System_Single(frame__.stack1_3__, stack2_1__, frame__.stack3_6__, stack4_2__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_8__, frame__.stack1_4__);
IL_03df:
    stack0_1__ = m;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    m = stack0_1__;
IL_03e5:
    stack0_1__ = m;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_10__ = frame__.stack1_3__->images;
    stack1_0__ = System_Collections_Generic_List_Image__get_Count(frame__.stack1_10__);
    if (stack0_1__ < stack1_0__) goto IL_039b;
    stack0_1__ = l;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    l = stack0_1__;
IL_03fa:
    stack0_1__ = l;
    stack1_0__ = 4;
    if (stack0_1__ < stack1_0__) goto IL_0396;
    goto IL_0039;
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<Sequence>d__11.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__Sequence_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform__Sequence_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CrumblePlatform__Sequence_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CrumblePlatform__Sequence_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CrumblePlatform__Sequence_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__Sequence_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<Sequence>d__11.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__Sequence_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CrumblePlatform__Sequence_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrumblePlatform__Sequence_d__11_System_Collections_IEnumerator_Reset(Celeste_CrumblePlatform__Sequence_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__Sequence_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<Sequence>d__11.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__Sequence_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform__Sequence_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CrumblePlatform__Sequence_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CrumblePlatform__Sequence_d__11_System_Collections_IEnumerator_get_Current(Celeste_CrumblePlatform__Sequence_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__Sequence_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CrumblePlatform__Sequence_d__11_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrumblePlatform__Sequence_d__11, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CrumblePlatform__Sequence_d__11_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CrumblePlatform__Sequence_d__11_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrumblePlatform__Sequence_d__11, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CrumblePlatform__Sequence_d__11_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CrumblePlatform__Sequence_d__11_MoveNext,
    .Reset = (void (*)(void*))Celeste_CrumblePlatform__Sequence_d__11_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CrumblePlatform__Sequence_d__11_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrumblePlatform__Sequence_d__11, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CrumblePlatform__Sequence_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CrumblePlatform__Sequence_d__11, "Celeste.CrumblePlatform+<Sequence>d__11", IL2C_TYPE_REFERENCE, sizeof(Celeste_CrumblePlatform__Sequence_d__11), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrumblePlatform__Sequence_d__11, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrumblePlatform__Sequence_d__11, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrumblePlatform__Sequence_d__11, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrumblePlatform__Sequence_d__11, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrumblePlatform__Sequence_d__11, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CrumblePlatform

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrumblePlatform.<TileIn>d__14

extern /* public sealed */ void Celeste_CrumblePlatform__TileIn_d__14__ctor__System_Int32(Celeste_CrumblePlatform__TileIn_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CrumblePlatform__TileIn_d__14_System_IDisposable_Dispose(Celeste_CrumblePlatform__TileIn_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CrumblePlatform__TileIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CrumblePlatform__TileIn_d__14* this__);
extern /* private sealed */ void Celeste_CrumblePlatform__TileIn_d__14_System_Collections_IEnumerator_Reset(Celeste_CrumblePlatform__TileIn_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CrumblePlatform__TileIn_d__14_System_Collections_IEnumerator_get_Current(Celeste_CrumblePlatform__TileIn_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CrumblePlatform.<TileIn>d__14

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<TileIn>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__TileIn_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform__TileIn_d__14* stack0_0__;
} Celeste_CrumblePlatform__TileIn_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrumblePlatform__TileIn_d__14__ctor__System_Int32(Celeste_CrumblePlatform__TileIn_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__TileIn_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CrumblePlatform.<TileIn>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CrumblePlatform__TileIn_d__14_System_IDisposable_Dispose(Celeste_CrumblePlatform__TileIn_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<TileIn>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__TileIn_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform* local1__;
    Celeste_CrumblePlatform__TileIn_d__14* stack0_0__;
    Celeste_CrumblePlatform* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Monocle_Image* stack0_5__;
    Celeste_CrumblePlatform__TileIn_d__14* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
    Celeste_CrumblePlatform* stack1_4__;
    Monocle_Ease_Easer* stack3_0__;
    Celeste_CrumblePlatform__TileIn_d__14* stack5_0__;
} Celeste_CrumblePlatform__TileIn_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CrumblePlatform__TileIn_d__14_MoveNext(Celeste_CrumblePlatform__TileIn_d__14* this__)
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
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Color stack1_6__;
    untyped_ptr stack1_7__;
    int32_t stack2_0__;
    float stack2_1__;
    float stack3_1__;
    float stack4_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__TileIn_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0043;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00b4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->delay;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0043:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string2277__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->img;
    stack1_0__ = 1;
    frame__.stack0_5__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->img;
    stack1_6__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_5__->Color = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->img;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->index;
    stack2_0__ = 8;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 4;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_2__ = (float)stack1_0__;
    stack2_1__ = 4.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_2__, stack2_1__);
    frame__.stack0_5__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_time_5__2 = stack1_2__;
    goto IL_010a;
IL_00a4:
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->img;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_1__ = 1.0f;
    frame__.stack3_0__ = *Monocle_Ease_BounceOut_REF__;
    stack4_0__ = 1.0f;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->_time_5__2;
    stack4_0__ = stack4_0__ - stack5_1__;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_0__, stack4_0__);
    stack4_0__ = 0.2f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_1__);
    frame__.stack0_5__->Scale = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_time_5__2;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 0.25f;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->_time_5__2 = stack1_2__;
IL_010a:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_time_5__2;
    stack1_2__ = 1.0f;
    if (stack0_6__ < stack1_2__) goto IL_00a4;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->img;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_5__->Scale = stack1_5__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<TileIn>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__TileIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform__TileIn_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CrumblePlatform__TileIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CrumblePlatform__TileIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CrumblePlatform__TileIn_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__TileIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<TileIn>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__TileIn_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CrumblePlatform__TileIn_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrumblePlatform__TileIn_d__14_System_Collections_IEnumerator_Reset(Celeste_CrumblePlatform__TileIn_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__TileIn_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<TileIn>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__TileIn_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform__TileIn_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CrumblePlatform__TileIn_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CrumblePlatform__TileIn_d__14_System_Collections_IEnumerator_get_Current(Celeste_CrumblePlatform__TileIn_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__TileIn_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CrumblePlatform__TileIn_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrumblePlatform__TileIn_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CrumblePlatform__TileIn_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CrumblePlatform__TileIn_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrumblePlatform__TileIn_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CrumblePlatform__TileIn_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CrumblePlatform__TileIn_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_CrumblePlatform__TileIn_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CrumblePlatform__TileIn_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrumblePlatform__TileIn_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CrumblePlatform__TileIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CrumblePlatform__TileIn_d__14, "Celeste.CrumblePlatform+<TileIn>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_CrumblePlatform__TileIn_d__14), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrumblePlatform__TileIn_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrumblePlatform__TileIn_d__14, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrumblePlatform__TileIn_d__14, img)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrumblePlatform__TileIn_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrumblePlatform__TileIn_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrumblePlatform__TileIn_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CrumblePlatform

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrumblePlatform.<TileOut>d__13

extern /* public sealed */ void Celeste_CrumblePlatform__TileOut_d__13__ctor__System_Int32(Celeste_CrumblePlatform__TileOut_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CrumblePlatform__TileOut_d__13_System_IDisposable_Dispose(Celeste_CrumblePlatform__TileOut_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CrumblePlatform__TileOut_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CrumblePlatform__TileOut_d__13* this__);
extern /* private sealed */ void Celeste_CrumblePlatform__TileOut_d__13_System_Collections_IEnumerator_Reset(Celeste_CrumblePlatform__TileOut_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CrumblePlatform__TileOut_d__13_System_Collections_IEnumerator_get_Current(Celeste_CrumblePlatform__TileOut_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CrumblePlatform.<TileOut>d__13

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<TileOut>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__TileOut_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform__TileOut_d__13* stack0_0__;
} Celeste_CrumblePlatform__TileOut_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrumblePlatform__TileOut_d__13__ctor__System_Int32(Celeste_CrumblePlatform__TileOut_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__TileOut_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CrumblePlatform.<TileOut>d__13.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CrumblePlatform__TileOut_d__13_System_IDisposable_Dispose(Celeste_CrumblePlatform__TileOut_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<TileOut>d__13.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__TileOut_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform__TileOut_d__13* stack0_0__;
    Monocle_Image* stack0_2__;
    Celeste_CrumblePlatform__TileOut_d__13* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_4__;
    Monocle_Image* stack1_5__;
    Monocle_Ease_Easer* stack3_0__;
    Celeste_CrumblePlatform__TileOut_d__13* stack3_2__;
    Celeste_CrumblePlatform__TileOut_d__13* stack4_0__;
} Celeste_CrumblePlatform__TileOut_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CrumblePlatform__TileOut_d__13_MoveNext(Celeste_CrumblePlatform__TileOut_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_1__;
    float stack1_3__;
    double stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    untyped_ptr stack1_8__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_1__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__TileOut_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_001b;
    if ((uint32_t)stack0_1__ == 1u) goto IL_004c;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00ad;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->img;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_Gray();
    frame__.stack0_2__->Color = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->delay;
    frame__.stack1_4__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->img;
    stack1_3__ = Monocle_GraphicsComponent_get_X((Monocle_GraphicsComponent*)frame__.stack1_5__);
    stack2_0__ = 7.0f;
    stack1_3__ = stack1_3__ * stack2_0__;
    stack2_0__ = 3.0f;
    stack1_6__ = il2c_fmod(stack1_3__, stack2_0__);
    stack2_0__ = 1.0f;
    stack1_6__ = (double)stack1_6__ + (double)stack2_0__;
    stack2_0__ = 12.0f;
    stack1_6__ = (double)stack1_6__ * (double)stack2_0__;
    frame__.stack0_0__->_distance_5__2 = (float)stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->img;
    stack1_7__ = frame__.stack1_5__->Position;
    frame__.stack0_0__->_from_5__3 = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_time_5__4 = stack1_3__;
    goto IL_014f;
IL_009d:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ad:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->img;
    frame__.stack1_2__ = this__;
    stack1_7__ = frame__.stack1_2__->_from_5__3;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack3_0__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_time_5__4;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_0__, stack4_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_1__);
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->_distance_5__2;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_1__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_1__);
    frame__.stack0_2__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->img;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_Gray();
    stack2_0__ = 1.0f;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->_time_5__4;
    stack2_0__ = stack2_0__ - stack3_1__;
    stack1_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_2__->Color = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->img;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 1.0f;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->_time_5__4;
    stack4_1__ = 0.5f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack2_0__ = stack2_0__ - stack3_1__;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_0__);
    frame__.stack0_2__->Scale = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->_time_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 0.4f;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->_time_5__4 = stack1_3__;
IL_014f:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_time_5__4;
    stack1_3__ = 1.0f;
    if (stack0_3__ < stack1_3__) goto IL_009d;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->img;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<TileOut>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__TileOut_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform__TileOut_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CrumblePlatform__TileOut_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CrumblePlatform__TileOut_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CrumblePlatform__TileOut_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__TileOut_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<TileOut>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__TileOut_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CrumblePlatform__TileOut_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrumblePlatform__TileOut_d__13_System_Collections_IEnumerator_Reset(Celeste_CrumblePlatform__TileOut_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__TileOut_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CrumblePlatform.<TileOut>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrumblePlatform__TileOut_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrumblePlatform__TileOut_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CrumblePlatform__TileOut_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CrumblePlatform__TileOut_d__13_System_Collections_IEnumerator_get_Current(Celeste_CrumblePlatform__TileOut_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrumblePlatform__TileOut_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CrumblePlatform__TileOut_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrumblePlatform__TileOut_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CrumblePlatform__TileOut_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CrumblePlatform__TileOut_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrumblePlatform__TileOut_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CrumblePlatform__TileOut_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CrumblePlatform__TileOut_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_CrumblePlatform__TileOut_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CrumblePlatform__TileOut_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrumblePlatform__TileOut_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CrumblePlatform__TileOut_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CrumblePlatform__TileOut_d__13, "Celeste.CrumblePlatform+<TileOut>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_CrumblePlatform__TileOut_d__13), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrumblePlatform__TileOut_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrumblePlatform__TileOut_d__13, img)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CrumblePlatform__TileOut_d__13, Microsoft_Xna_Framework_Vector2, _from_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrumblePlatform__TileOut_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrumblePlatform__TileOut_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrumblePlatform__TileOut_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
