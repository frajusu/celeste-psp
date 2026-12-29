// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>
extern int32_t mgrt_bg_disabled(void);
extern int32_t mgrt_anim_disabled(void);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Decal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Decal

extern /* private */ void Celeste_Decal_MakeBanner__System_Single_System_Single_System_Int32_System_Single_System_Boolean_System_Single_System_Boolean(Celeste_Decal* this__, float speed, float amplitude, int32_t sliceSize, float sliceSinIncrement, bool easeDown, float offset, bool onlyIfWindy);
extern /* private */ void Celeste_Decal_MakeFloaty(Celeste_Decal* this__);
extern /* private */ void Celeste_Decal_MakeSolid__System_Single_System_Single_System_Single_System_Single_System_Int32_System_Boolean(Celeste_Decal* this__, float x, float y, float w, float h, int32_t surfaceSoundIndex, bool blockWaterfalls);
extern /* private */ void Celeste_Decal_CreateSmoke__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_Decal* this__, Microsoft_Xna_Framework_Vector2 offset, bool inbg);
extern /* private */ void Celeste_Decal_MakeMirror__System_String_System_Boolean(Celeste_Decal* this__, System_String* path, bool keepOffsetsClose);
extern /* private */ void Celeste_Decal_MakeMirror__System_String_Microsoft_Xna_Framework_Vector2(Celeste_Decal* this__, System_String* path, Microsoft_Xna_Framework_Vector2 offset);
extern /* private */ void Celeste_Decal_MakeMirrorSpecialCase__System_String_Microsoft_Xna_Framework_Vector2(Celeste_Decal* this__, System_String* path, Microsoft_Xna_Framework_Vector2 offset);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_Decal_GetMirrorOffset(Celeste_Decal* this__);
extern /* private */ void Celeste_Decal_MakeParallax__System_Single(Celeste_Decal* this__, float amount);
extern /* private */ void Celeste_Decal_MakeScaredAnimation(Celeste_Decal* this__);
extern /* private */ void Celeste_Decal__FinalFlagTrigger_b__32_0__System_Single(Celeste_Decal* this__, float v);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Decal_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Decal_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Root;
    System_String* MirrorMaskRoot;
} Celeste_Decal_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Decal__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Decal_TYPE_INITIALIZER_INFORMATION__, &Celeste_Decal_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_Decal_Root_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Decal_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Decal__TryIntialize__();
    }
    return &Celeste_Decal_STATIC_FIELDS__.Root;
}

System_String** Celeste_Decal_MirrorMaskRoot_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Decal_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Decal__TryIntialize__();
    }
    return &Celeste_Decal_STATIC_FIELDS__.MirrorMaskRoot;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Decal

///////////////////////////////////////
// [3] Celeste.Decal..ctor(System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal__ctor__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* extension;
    System_String* input;
    Celeste_Decal* stack0_0__;
    System_String* stack0_1__;
    System_String* stack1_3__;
    Monocle_Atlas* stack1_4__;
    System_Collections_Generic_List_MTexture_* stack1_5__;
    System_String* stack2_0__;
    Celeste_Decal* stack2_2__;
    System_String* stack3_0__;
} Celeste_Decal__ctor__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal__ctor__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32(Celeste_Decal* this__, System_String* texture, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 scale, int32_t depth)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    wchar_t stack0_3__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack2_1__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal__ctor__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 12.0f;
    frame__.stack0_0__->AnimationSpeed = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->animated = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = depth;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = scale;
    frame__.stack0_0__->scale = stack1_2__;
    frame__.stack0_1__ = texture;
    frame__.stack0_1__ = System_IO_Path_GetExtension__System_String(frame__.stack0_1__);
    frame__.extension = frame__.stack0_1__;
    frame__.stack0_1__ = Scan_string2353__;
    frame__.stack1_3__ = texture;
    frame__.stack2_0__ = frame__.extension;
    frame__.stack3_0__ = Scan_string18__;
    frame__.stack1_3__ = System_String_Replace__System_String_System_String(frame__.stack1_3__, frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack0_1__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_1__, frame__.stack1_3__);
    stack1_1__ = 92;
    stack2_1__ = 47;
    frame__.stack0_1__ = System_String_Replace__System_Char_System_Char(frame__.stack0_1__, (wchar_t)stack1_1__, (wchar_t)stack2_1__);
    frame__.input = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.input;
    stack0_2__ = System_String_get_Length(frame__.stack0_1__);
    num = stack0_2__;
    goto IL_005c;
IL_0058:
    stack0_2__ = num;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ - stack1_1__;
    num = stack0_2__;
IL_005c:
    stack0_2__ = num;
    stack1_1__ = 0;
    if (stack0_2__ <= stack1_1__) goto IL_007a;
    frame__.stack0_1__ = frame__.input;
    stack1_1__ = num;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    stack1_1__ = 48;
    if (stack0_3__ < stack1_1__) goto IL_007a;
    frame__.stack0_1__ = frame__.input;
    stack1_1__ = num;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    stack1_1__ = 57;
    if (stack0_3__ <= stack1_1__) goto IL_0058;
IL_007a:
    frame__.stack0_0__ = this__;
    stack1_1__ = num;
    frame__.stack2_0__ = frame__.input;
    stack2_1__ = System_String_get_Length(frame__.stack2_0__);
    if (stack1_1__ == stack2_1__) goto IL_008e;
    frame__.stack1_3__ = frame__.input;
    stack2_1__ = 0;
    stack3_1__ = num;
    frame__.stack1_3__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_3__, stack2_1__, stack3_1__);
    goto IL_008f;
IL_008e:
    frame__.stack1_3__ = frame__.input;
IL_008f:
    frame__.stack0_0__->Name = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_2__ = this__;
    frame__.stack2_0__ = frame__.stack2_2__->Name;
    frame__.stack1_5__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_4__, frame__.stack2_0__);
    frame__.stack0_0__->textures = frame__.stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Decal.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    Monocle_Component* local2__;
    Celeste_Decal* stack0_0__;
    System_String* stack0_1__;
    Monocle_Component* stack0_4__;
    Celeste_Decal_DecalImage* stack0_5__;
    Monocle_ComponentList* stack0_6__;
    Monocle_SineWave* stack0_8__;
    System_Collections_Generic_List_MTexture_* stack0_9__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Celeste_Decal* stack1_3__;
    Monocle_Component* stack1_4__;
    System_Random* stack1_7__;
    Celeste_SoundSource* stack1_9__;
    Celeste_BloomPoint* stack1_10__;
    System_String* stack2_0__;
    Celeste_Decal_DecalImage* stack2_1__;
    Monocle_Atlas* stack2_4__;
    Monocle_MTexture* stack2_5__;
    Celeste_Decal_CoreSwapImage* stack2_6__;
    Celeste_Decal_FinalFlagDecalImage* stack2_7__;
    Celeste_Decal* stack2_9__;
    System_Collections_Generic_List_MTexture_* stack2_10__;
    Celeste_Decal_DecalImage* stack3_0__;
    System_String* stack3_3__;
    Celeste_Decal* stack3_4__;
    System_Collections_Generic_List_MTexture_* stack3_5__;
    Monocle_MTexture* stack3_6__;
    Celeste_Decal_CoreSwapImage* stack3_7__;
    Celeste_Decal_FinalFlagDecalImage* stack3_8__;
    Monocle_Atlas* stack3_9__;
    System_String* stack4_2__;
    Celeste_Decal* stack6_0__;
} Celeste_Decal_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_Added__Monocle_Scene(Celeste_Decal* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    uint32_t local1__ = 0U;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint32_t stack0_2__;
    bool stack0_3__;
    int32_t stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    int32_t stack1_2__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    Microsoft_Xna_Framework_Vector2* stack1_8__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_8__;
    float stack3_1__;
    int32_t stack3_2__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_1__;
    float stack6_2__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 34 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Name;
    frame__.stack0_1__ = System_String_ToLower(frame__.stack0_1__);
    frame__.stack1_1__ = Scan_string2354__;
    frame__.stack2_0__ = Scan_string18__;
    frame__.stack0_1__ = System_String_Replace__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__, frame__.stack2_0__);
    frame__.text = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.text;
    stack0_2__ = __PrivateImplementationDetails__ComputeStringHash__System_String(frame__.stack0_1__);
    local1__ = stack0_2__;
    stack0_2__ = local1__;
    stack1_2__ = -1940164466;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_046b;
    stack0_2__ = local1__;
    stack1_2__ = 784572981;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0255;
    stack0_2__ = local1__;
    stack1_2__ = 420141667;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0142;
    stack0_2__ = local1__;
    stack1_2__ = 232572921;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_00be;
    stack0_2__ = local1__;
    stack1_2__ = 47469209;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0080;
    stack0_2__ = local1__;
    stack1_2__ = 1686930;
    if (stack0_2__ == stack1_2__) goto IL_0cfb;
    stack0_2__ = local1__;
    stack1_2__ = 18464549;
    if (stack0_2__ == stack1_2__) goto IL_0ce6;
    stack0_2__ = local1__;
    stack1_2__ = 47469209;
    if (stack0_2__ == stack1_2__) goto IL_0a5b;
    goto IL_16c5;
IL_0080:
    stack0_2__ = local1__;
    stack1_2__ = 182240064;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_00a3;
    stack0_2__ = local1__;
    stack1_2__ = 105373372;
    if (stack0_2__ == stack1_2__) goto IL_0eb4;
    stack0_2__ = local1__;
    stack1_2__ = 182240064;
    if (stack0_2__ == stack1_2__) goto IL_0f86;
    goto IL_16c5;
IL_00a3:
    stack0_2__ = local1__;
    stack1_2__ = 215795302;
    if (stack0_2__ == stack1_2__) goto IL_0f5c;
    stack0_2__ = local1__;
    stack1_2__ = 232572921;
    if (stack0_2__ == stack1_2__) goto IL_0f71;
    goto IL_16c5;
IL_00be:
    stack0_2__ = local1__;
    stack1_2__ = 387321904;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0104;
    stack0_2__ = local1__;
    stack1_2__ = 266128159;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_00e9;
    stack0_2__ = local1__;
    stack1_2__ = 249350540;
    if (stack0_2__ == stack1_2__) goto IL_0f32;
    stack0_2__ = local1__;
    stack1_2__ = 266128159;
    if (stack0_2__ == stack1_2__) goto IL_0f47;
    goto IL_16c5;
IL_00e9:
    stack0_2__ = local1__;
    stack1_2__ = 299683397;
    if (stack0_2__ == stack1_2__) goto IL_0f1d;
    stack0_2__ = local1__;
    stack1_2__ = 387321904;
    if (stack0_2__ == stack1_2__) goto IL_0d3a;
    goto IL_16c5;
IL_0104:
    stack0_2__ = local1__;
    stack1_2__ = 403364048;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0127;
    stack0_2__ = local1__;
    stack1_2__ = 393960377;
    if (stack0_2__ == stack1_2__) goto IL_128f;
    stack0_2__ = local1__;
    stack1_2__ = 403364048;
    if (stack0_2__ == stack1_2__) goto IL_0db8;
    goto IL_16c5;
IL_0127:
    stack0_2__ = local1__;
    stack1_2__ = 404099523;
    if (stack0_2__ == stack1_2__) goto IL_0d4f;
    stack0_2__ = local1__;
    stack1_2__ = 420141667;
    if (stack0_2__ == stack1_2__) goto IL_0da3;
    goto IL_16c5;
IL_0142:
    stack0_2__ = local1__;
    stack1_2__ = 683907267;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_01d1;
    stack0_2__ = local1__;
    stack1_2__ = 487987618;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0193;
    stack0_2__ = local1__;
    stack1_2__ = 430240726;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0178;
    stack0_2__ = local1__;
    stack1_2__ = 422430762;
    if (stack0_2__ == stack1_2__) goto IL_0a31;
    stack0_2__ = local1__;
    stack1_2__ = 430240726;
    if (stack0_2__ == stack1_2__) goto IL_095f;
    goto IL_16c5;
IL_0178:
    stack0_2__ = local1__;
    stack1_2__ = 431698817;
    if (stack0_2__ == stack1_2__) goto IL_12a4;
    stack0_2__ = local1__;
    stack1_2__ = 487987618;
    if (stack0_2__ == stack1_2__) goto IL_0d64;
    goto IL_16c5;
IL_0193:
    stack0_2__ = local1__;
    stack1_2__ = 520807381;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_01b6;
    stack0_2__ = local1__;
    stack1_2__ = 504765237;
    if (stack0_2__ == stack1_2__) goto IL_0d79;
    stack0_2__ = local1__;
    stack1_2__ = 520807381;
    if (stack0_2__ == stack1_2__) goto IL_0dcd;
    goto IL_16c5;
IL_01b6:
    stack0_2__ = local1__;
    stack1_2__ = 667129648;
    if (stack0_2__ == stack1_2__) goto IL_112a;
    stack0_2__ = local1__;
    stack1_2__ = 683907267;
    if (stack0_2__ == stack1_2__) goto IL_10d6;
    goto IL_16c5;
IL_01d1:
    stack0_2__ = local1__;
    stack1_2__ = 728119966;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0217;
    stack0_2__ = local1__;
    stack1_2__ = 700684886;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_01fc;
    stack0_2__ = local1__;
    stack1_2__ = 692652390;
    if (stack0_2__ == stack1_2__) goto IL_11fc;
    stack0_2__ = local1__;
    stack1_2__ = 700684886;
    if (stack0_2__ == stack1_2__) goto IL_1154;
    goto IL_16c5;
IL_01fc:
    stack0_2__ = local1__;
    stack1_2__ = 717462505;
    if (stack0_2__ == stack1_2__) goto IL_113f;
    stack0_2__ = local1__;
    stack1_2__ = 728119966;
    if (stack0_2__ == stack1_2__) goto IL_0f9b;
    goto IL_16c5;
IL_0217:
    stack0_2__ = local1__;
    stack1_2__ = 743971057;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_023a;
    stack0_2__ = local1__;
    stack1_2__ = 734240124;
    if (stack0_2__ == stack1_2__) goto IL_1004;
    stack0_2__ = local1__;
    stack1_2__ = 743971057;
    if (stack0_2__ == stack1_2__) goto IL_0a07;
    goto IL_16c5;
IL_023a:
    stack0_2__ = local1__;
    stack1_2__ = 767795362;
    if (stack0_2__ == stack1_2__) goto IL_106d;
    stack0_2__ = local1__;
    stack1_2__ = 784572981;
    if (stack0_2__ == stack1_2__) goto IL_1019;
    goto IL_16c5;
IL_0255:
    stack0_2__ = local1__;
    stack1_2__ = 1357832045;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0358;
    stack0_2__ = local1__;
    stack1_2__ = 1167845130;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_02d4;
    stack0_2__ = local1__;
    stack1_2__ = 918793933;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0296;
    stack0_2__ = local1__;
    stack1_2__ = 868461076;
    if (stack0_2__ == stack1_2__) goto IL_1193;
    stack0_2__ = local1__;
    stack1_2__ = 885238695;
    if (stack0_2__ == stack1_2__) goto IL_1169;
    stack0_2__ = local1__;
    stack1_2__ = 918793933;
    if (stack0_2__ == stack1_2__) goto IL_117e;
    goto IL_16c5;
IL_0296:
    stack0_2__ = local1__;
    stack1_2__ = 1083957035;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_02b9;
    stack0_2__ = local1__;
    stack1_2__ = 1070258815;
    if (stack0_2__ == stack1_2__) goto IL_11d2;
    stack0_2__ = local1__;
    stack1_2__ = 1083957035;
    if (stack0_2__ == stack1_2__) goto IL_0f08;
    goto IL_16c5;
IL_02b9:
    stack0_2__ = local1__;
    stack1_2__ = 1134289892;
    if (stack0_2__ == stack1_2__) goto IL_0ec9;
    stack0_2__ = local1__;
    stack1_2__ = 1167845130;
    if (stack0_2__ == stack1_2__) goto IL_0ef3;
    goto IL_16c5;
IL_02d4:
    stack0_2__ = local1__;
    stack1_2__ = 1303447157;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_031a;
    stack0_2__ = local1__;
    stack1_2__ = 1184622749;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_02ff;
    stack0_2__ = local1__;
    stack1_2__ = 1180110792;
    if (stack0_2__ == stack1_2__) goto IL_0ca7;
    stack0_2__ = local1__;
    stack1_2__ = 1184622749;
    if (stack0_2__ == stack1_2__) goto IL_0ede;
    goto IL_16c5;
IL_02ff:
    stack0_2__ = local1__;
    stack1_2__ = 1273943950;
    if (stack0_2__ == stack1_2__) goto IL_0fef;
    stack0_2__ = local1__;
    stack1_2__ = 1303447157;
    if (stack0_2__ == stack1_2__) goto IL_127a;
    goto IL_16c5;
IL_031a:
    stack0_2__ = local1__;
    stack1_2__ = 1318071190;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_033d;
    stack0_2__ = local1__;
    stack1_2__ = 1307499188;
    if (stack0_2__ == stack1_2__) goto IL_0fc5;
    stack0_2__ = local1__;
    stack1_2__ = 1318071190;
    if (stack0_2__ == stack1_2__) goto IL_094a;
    goto IL_16c5;
IL_033d:
    stack0_2__ = local1__;
    stack1_2__ = 1324276807;
    if (stack0_2__ == stack1_2__) goto IL_0fda;
    stack0_2__ = local1__;
    stack1_2__ = 1357832045;
    if (stack0_2__ == stack1_2__) goto IL_0fb0;
    goto IL_16c5;
IL_0358:
    stack0_2__ = local1__;
    stack1_2__ = 1666259448;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_03e7;
    stack0_2__ = local1__;
    stack1_2__ = 1588012304;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_03a9;
    stack0_2__ = local1__;
    stack1_2__ = 1387907411;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_038e;
    stack0_2__ = local1__;
    stack1_2__ = 1371129792;
    if (stack0_2__ == stack1_2__) goto IL_0bea;
    stack0_2__ = local1__;
    stack1_2__ = 1387907411;
    if (stack0_2__ == stack1_2__) goto IL_0bff;
    goto IL_16c5;
IL_038e:
    stack0_2__ = local1__;
    stack1_2__ = 1401959285;
    if (stack0_2__ == stack1_2__) goto IL_0935;
    stack0_2__ = local1__;
    stack1_2__ = 1588012304;
    if (stack0_2__ == stack1_2__) goto IL_0c68;
    goto IL_16c5;
IL_03a9:
    stack0_2__ = local1__;
    stack1_2__ = 1621567542;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_03cc;
    stack0_2__ = local1__;
    stack1_2__ = 1604789923;
    if (stack0_2__ == stack1_2__) goto IL_0ad9;
    stack0_2__ = local1__;
    stack1_2__ = 1621567542;
    if (stack0_2__ == stack1_2__) goto IL_0ac4;
    goto IL_16c5;
IL_03cc:
    stack0_2__ = local1__;
    stack1_2__ = 1647656243;
    if (stack0_2__ == stack1_2__) goto IL_0c92;
    stack0_2__ = local1__;
    stack1_2__ = 1666259448;
    if (stack0_2__ == stack1_2__) goto IL_0e75;
    goto IL_16c5;
IL_03e7:
    stack0_2__ = local1__;
    stack1_2__ = -2117507619;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_042d;
    stack0_2__ = local1__;
    stack1_2__ = 2060016344;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0412;
    stack0_2__ = local1__;
    stack1_2__ = 1796380340;
    if (stack0_2__ == stack1_2__) goto IL_0e9f;
    stack0_2__ = local1__;
    stack1_2__ = 2060016344;
    if (stack0_2__ == stack1_2__) goto IL_0989;
    goto IL_16c5;
IL_0412:
    stack0_2__ = local1__;
    stack1_2__ = 2076793963;
    if (stack0_2__ == stack1_2__) goto IL_0974;
    stack0_2__ = local1__;
    stack1_2__ = -2117507619;
    if (stack0_2__ == stack1_2__) goto IL_099e;
    goto IL_16c5;
IL_042d:
    stack0_2__ = local1__;
    stack1_2__ = -1975175126;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0450;
    stack0_2__ = local1__;
    stack1_2__ = -1993774816;
    if (stack0_2__ == stack1_2__) goto IL_0aaf;
    stack0_2__ = local1__;
    stack1_2__ = -1975175126;
    if (stack0_2__ == stack1_2__) goto IL_1226;
    goto IL_16c5;
IL_0450:
    stack0_2__ = local1__;
    stack1_2__ = -1940708919;
    if (stack0_2__ == stack1_2__) goto IL_11bd;
    stack0_2__ = local1__;
    stack1_2__ = -1940164466;
    if (stack0_2__ == stack1_2__) goto IL_11a8;
    goto IL_16c5;
IL_046b:
    stack0_2__ = local1__;
    stack1_2__ = -857127565;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_068c;
    stack0_2__ = local1__;
    stack1_2__ = -1562146811;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0579;
    stack0_2__ = local1__;
    stack1_2__ = -1672658466;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_04f5;
    stack0_2__ = local1__;
    stack1_2__ = -1876331483;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_04b7;
    stack0_2__ = local1__;
    stack1_2__ = -1909886721;
    if (stack0_2__ == stack1_2__) goto IL_0a70;
    stack0_2__ = local1__;
    stack1_2__ = -1893109102;
    if (stack0_2__ == stack1_2__) goto IL_0a85;
    stack0_2__ = local1__;
    stack1_2__ = -1876331483;
    if (stack0_2__ == stack1_2__) goto IL_0a9a;
    goto IL_16c5;
IL_04b7:
    stack0_2__ = local1__;
    stack1_2__ = -1782225725;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_04da;
    stack0_2__ = local1__;
    stack1_2__ = -1831619614;
    if (stack0_2__ == stack1_2__) goto IL_12b9;
    stack0_2__ = local1__;
    stack1_2__ = -1782225725;
    if (stack0_2__ == stack1_2__) goto IL_0920;
    goto IL_16c5;
IL_04da:
    stack0_2__ = local1__;
    stack1_2__ = -1744281368;
    if (stack0_2__ == stack1_2__) goto IL_0c7d;
    stack0_2__ = local1__;
    stack1_2__ = -1672658466;
    if (stack0_2__ == stack1_2__) goto IL_0e60;
    goto IL_16c5;
IL_04f5:
    stack0_2__ = local1__;
    stack1_2__ = -1612151002;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_053b;
    stack0_2__ = local1__;
    stack1_2__ = -1645706240;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0520;
    stack0_2__ = local1__;
    stack1_2__ = -1670622186;
    if (stack0_2__ == stack1_2__) goto IL_0a46;
    stack0_2__ = local1__;
    stack1_2__ = -1645706240;
    if (stack0_2__ == stack1_2__) goto IL_0de2;
    goto IL_16c5;
IL_0520:
    stack0_2__ = local1__;
    stack1_2__ = -1628928621;
    if (stack0_2__ == stack1_2__) goto IL_0d8e;
    stack0_2__ = local1__;
    stack1_2__ = -1612151002;
    if (stack0_2__ == stack1_2__) goto IL_0e0c;
    goto IL_16c5;
IL_053b:
    stack0_2__ = local1__;
    stack1_2__ = -1594297216;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_055e;
    stack0_2__ = local1__;
    stack1_2__ = -1595373383;
    if (stack0_2__ == stack1_2__) goto IL_0df7;
    stack0_2__ = local1__;
    stack1_2__ = -1594297216;
    if (stack0_2__ == stack1_2__) goto IL_123b;
    goto IL_16c5;
IL_055e:
    stack0_2__ = local1__;
    stack1_2__ = -1578595764;
    if (stack0_2__ == stack1_2__) goto IL_0cbc;
    stack0_2__ = local1__;
    stack1_2__ = -1562146811;
    if (stack0_2__ == stack1_2__) goto IL_11e7;
    goto IL_16c5;
IL_0579:
    stack0_2__ = local1__;
    stack1_2__ = -1325707681;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0608;
    stack0_2__ = local1__;
    stack1_2__ = -1486450216;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_05ca;
    stack0_2__ = local1__;
    stack1_2__ = -1543964359;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_05af;
    stack0_2__ = local1__;
    stack1_2__ = -1545040526;
    if (stack0_2__ == stack1_2__) goto IL_0d25;
    stack0_2__ = local1__;
    stack1_2__ = -1543964359;
    if (stack0_2__ == stack1_2__) goto IL_1250;
    goto IL_16c5;
IL_05af:
    stack0_2__ = local1__;
    stack1_2__ = -1528262907;
    if (stack0_2__ == stack1_2__) goto IL_0cd1;
    stack0_2__ = local1__;
    stack1_2__ = -1486450216;
    if (stack0_2__ == stack1_2__) goto IL_08f6;
    goto IL_16c5;
IL_05ca:
    stack0_2__ = local1__;
    stack1_2__ = -1427597193;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_05ed;
    stack0_2__ = local1__;
    stack1_2__ = -1444374812;
    if (stack0_2__ == stack1_2__) goto IL_0e4b;
    stack0_2__ = local1__;
    stack1_2__ = -1427597193;
    if (stack0_2__ == stack1_2__) goto IL_0e21;
    goto IL_16c5;
IL_05ed:
    stack0_2__ = local1__;
    stack1_2__ = -1394041955;
    if (stack0_2__ == stack1_2__) goto IL_0e36;
    stack0_2__ = local1__;
    stack1_2__ = -1325707681;
    if (stack0_2__ == stack1_2__) goto IL_1211;
    goto IL_16c5;
IL_0608:
    stack0_2__ = local1__;
    stack1_2__ = -1036752299;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_064e;
    stack0_2__ = local1__;
    stack1_2__ = -1137418013;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0633;
    stack0_2__ = local1__;
    stack1_2__ = -1154195632;
    if (stack0_2__ == stack1_2__) goto IL_09dd;
    stack0_2__ = local1__;
    stack1_2__ = -1137418013;
    if (stack0_2__ == stack1_2__) goto IL_09c8;
    goto IL_16c5;
IL_0633:
    stack0_2__ = local1__;
    stack1_2__ = -1085059514;
    if (stack0_2__ == stack1_2__) goto IL_0a1c;
    stack0_2__ = local1__;
    stack1_2__ = -1036752299;
    if (stack0_2__ == stack1_2__) goto IL_09f2;
    goto IL_16c5;
IL_064e:
    stack0_2__ = local1__;
    stack1_2__ = -873905184;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0671;
    stack0_2__ = local1__;
    stack1_2__ = -889844160;
    if (stack0_2__ == stack1_2__) goto IL_1082;
    stack0_2__ = local1__;
    stack1_2__ = -873905184;
    if (stack0_2__ == stack1_2__) goto IL_1100;
    goto IL_16c5;
IL_0671:
    stack0_2__ = local1__;
    stack1_2__ = -873066541;
    if (stack0_2__ == stack1_2__) goto IL_1097;
    stack0_2__ = local1__;
    stack1_2__ = -857127565;
    if (stack0_2__ == stack1_2__) goto IL_10eb;
    goto IL_16c5;
IL_068c:
    stack0_2__ = local1__;
    stack1_2__ = -506256755;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_078f;
    stack0_2__ = local1__;
    stack1_2__ = -706410551;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_070b;
    stack0_2__ = local1__;
    stack1_2__ = -756743408;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_06cd;
    stack0_2__ = local1__;
    stack1_2__ = -789178446;
    if (stack0_2__ == stack1_2__) goto IL_10ac;
    stack0_2__ = local1__;
    stack1_2__ = -772400827;
    if (stack0_2__ == stack1_2__) goto IL_10c1;
    stack0_2__ = local1__;
    stack1_2__ = -756743408;
    if (stack0_2__ == stack1_2__) goto IL_0c14;
    goto IL_16c5;
IL_06cd:
    stack0_2__ = local1__;
    stack1_2__ = -739965789;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_06f0;
    stack0_2__ = local1__;
    stack1_2__ = -756461851;
    if (stack0_2__ == stack1_2__) goto IL_1115;
    stack0_2__ = local1__;
    stack1_2__ = -739965789;
    if (stack0_2__ == stack1_2__) goto IL_0c29;
    goto IL_16c5;
IL_06f0:
    stack0_2__ = local1__;
    stack1_2__ = -733180128;
    if (stack0_2__ == stack1_2__) goto IL_0e8a;
    stack0_2__ = local1__;
    stack1_2__ = -706410551;
    if (stack0_2__ == stack1_2__) goto IL_0bd5;
    goto IL_16c5;
IL_070b:
    stack0_2__ = local1__;
    stack1_2__ = -623700088;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0751;
    stack0_2__ = local1__;
    stack1_2__ = -639300075;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0736;
    stack0_2__ = local1__;
    stack1_2__ = -656077694;
    if (stack0_2__ == stack1_2__) goto IL_0c3e;
    stack0_2__ = local1__;
    stack1_2__ = -639300075;
    if (stack0_2__ == stack1_2__) goto IL_0c53;
    goto IL_16c5;
IL_0736:
    stack0_2__ = local1__;
    stack1_2__ = -635212066;
    if (stack0_2__ == stack1_2__) goto IL_09b3;
    stack0_2__ = local1__;
    stack1_2__ = -623700088;
    if (stack0_2__ == stack1_2__) goto IL_08e1;
    goto IL_16c5;
IL_0751:
    stack0_2__ = local1__;
    stack1_2__ = -539811993;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0774;
    stack0_2__ = local1__;
    stack1_2__ = -578405915;
    if (stack0_2__ == stack1_2__) goto IL_1265;
    stack0_2__ = local1__;
    stack1_2__ = -539811993;
    if (stack0_2__ == stack1_2__) goto IL_08a2;
    goto IL_16c5;
IL_0774:
    stack0_2__ = local1__;
    stack1_2__ = -523034374;
    if (stack0_2__ == stack1_2__) goto IL_08b7;
    stack0_2__ = local1__;
    stack1_2__ = -506256755;
    if (stack0_2__ == stack1_2__) goto IL_08cc;
    goto IL_16c5;
IL_078f:
    stack0_2__ = local1__;
    stack1_2__ = -385846843;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_081e;
    stack0_2__ = local1__;
    stack1_2__ = -469734938;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_07e0;
    stack0_2__ = local1__;
    stack1_2__ = -486512557;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_07c5;
    stack0_2__ = local1__;
    stack1_2__ = -503290176;
    if (stack0_2__ == stack1_2__) goto IL_0b57;
    stack0_2__ = local1__;
    stack1_2__ = -486512557;
    if (stack0_2__ == stack1_2__) goto IL_0b6c;
    goto IL_16c5;
IL_07c5:
    stack0_2__ = local1__;
    stack1_2__ = -484716941;
    if (stack0_2__ == stack1_2__) goto IL_090b;
    stack0_2__ = local1__;
    stack1_2__ = -469734938;
    if (stack0_2__ == stack1_2__) goto IL_0b2d;
    goto IL_16c5;
IL_07e0:
    stack0_2__ = local1__;
    stack1_2__ = -436179700;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0803;
    stack0_2__ = local1__;
    stack1_2__ = -452957319;
    if (stack0_2__ == stack1_2__) goto IL_0b42;
    stack0_2__ = local1__;
    stack1_2__ = -436179700;
    if (stack0_2__ == stack1_2__) goto IL_0b03;
    goto IL_16c5;
IL_0803:
    stack0_2__ = local1__;
    stack1_2__ = -419402081;
    if (stack0_2__ == stack1_2__) goto IL_0b18;
    stack0_2__ = local1__;
    stack1_2__ = -385846843;
    if (stack0_2__ == stack1_2__) goto IL_0aee;
    goto IL_16c5;
IL_081e:
    stack0_2__ = local1__;
    stack1_2__ = -268403510;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0864;
    stack0_2__ = local1__;
    stack1_2__ = -285702781;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0849;
    stack0_2__ = local1__;
    stack1_2__ = -301958748;
    if (stack0_2__ == stack1_2__) goto IL_0bab;
    stack0_2__ = local1__;
    stack1_2__ = -285702781;
    if (stack0_2__ == stack1_2__) goto IL_1058;
    goto IL_16c5;
IL_0849:
    stack0_2__ = local1__;
    stack1_2__ = -285181129;
    if (stack0_2__ == stack1_2__) goto IL_0bc0;
    stack0_2__ = local1__;
    stack1_2__ = -268403510;
    if (stack0_2__ == stack1_2__) goto IL_0b81;
    goto IL_16c5;
IL_0864:
    stack0_2__ = local1__;
    stack1_2__ = -201814686;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_2__) goto IL_0887;
    stack0_2__ = local1__;
    stack1_2__ = -251625891;
    if (stack0_2__ == stack1_2__) goto IL_0b96;
    stack0_2__ = local1__;
    stack1_2__ = -201814686;
    if (stack0_2__ == stack1_2__) goto IL_1043;
    goto IL_16c5;
IL_0887:
    stack0_2__ = local1__;
    stack1_2__ = -185037067;
    if (stack0_2__ == stack1_2__) goto IL_102e;
    stack0_2__ = local1__;
    stack1_2__ = -82201165;
    if (stack0_2__ == stack1_2__) goto IL_0d10;
    goto IL_16c5;
IL_08a2:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2444__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_12ce;
    goto IL_16c5;
IL_08b7:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2475__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_12ce;
    goto IL_16c5;
IL_08cc:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2476__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_12ce;
    goto IL_16c5;
IL_08e1:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2446__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_12ce;
    goto IL_16c5;
IL_08f6:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2410__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_12f0;
    goto IL_16c5;
IL_090b:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2441__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_130b;
    goto IL_16c5;
IL_0920:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2379__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_130b;
    goto IL_16c5;
IL_0935:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2421__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_130b;
    goto IL_16c5;
IL_094a:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2424__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_130b;
    goto IL_16c5;
IL_095f:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2366__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_132d;
    goto IL_16c5;
IL_0974:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2460__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_132d;
    goto IL_16c5;
IL_0989:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2418__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_132d;
    goto IL_16c5;
IL_099e:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2461__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_132d;
    goto IL_16c5;
IL_09b3:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2445__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_134f;
    goto IL_16c5;
IL_09c8:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2406__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_134f;
    goto IL_16c5;
IL_09dd:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2405__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_134f;
    goto IL_16c5;
IL_09f2:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2452__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_134f;
    goto IL_16c5;
IL_0a07:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2430__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1384;
    goto IL_16c5;
IL_0a1c:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2451__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_13c1;
    goto IL_16c5;
IL_0a31:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2365__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_13e2;
    goto IL_16c5;
IL_0a46:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2376__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_13f3;
    goto IL_16c5;
IL_0a5b:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2357__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1415;
    goto IL_16c5;
IL_0a70:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2359__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1445;
    goto IL_16c5;
IL_0a85:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2360__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1445;
    goto IL_16c5;
IL_0a9a:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2361__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1445;
    goto IL_16c5;
IL_0aaf:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2458__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1445;
    goto IL_16c5;
IL_0ac4:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2420__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0ad9:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2419__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0aee:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2474__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0b03:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2440__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0b18:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2473__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0b2d:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2442__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0b42:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2439__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0b57:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2399__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0b6c:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2400__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0b81:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2472__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0b96:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2469__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0bab:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2437__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0bc0:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2471__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0bd5:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2448__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0bea:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2380__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0bff:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2381__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0c14:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2373__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0c29:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2404__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0c3e:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2401__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0c53:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2402__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1467;
    goto IL_16c5;
IL_0c68:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2422__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1484;
    goto IL_16c5;
IL_0c7d:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2415__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1484;
    goto IL_16c5;
IL_0c92:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2463__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1491;
    goto IL_16c5;
IL_0ca7:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2382__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14ba;
    goto IL_16c5;
IL_0cbc:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2455__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0cd1:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2409__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0ce6:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2356__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0cfb:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2355__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0d10:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2484__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0d25:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2374__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0d3a:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2395__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0d4f:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2435__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0d64:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2391__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0d79:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2388__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0d8e:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2413__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0da3:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2436__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0db8:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2393__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0dcd:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2389__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0de2:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2377__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0df7:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2411__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0e0c:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2414__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0e21:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2408__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0e36:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2453__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0e4b:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2407__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_14d5;
    goto IL_16c5;
IL_0e60:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2416__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1506;
    goto IL_16c5;
IL_0e75:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2464__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_151b;
    goto IL_16c5;
IL_0e8a:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2447__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_154f;
    goto IL_16c5;
IL_0e9f:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2417__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1583;
    goto IL_16c5;
IL_0eb4:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2369__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_15b7;
    goto IL_16c5;
IL_0ec9:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2427__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_15eb;
    goto IL_16c5;
IL_0ede:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2383__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_15eb;
    goto IL_16c5;
IL_0ef3:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2428__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_15eb;
    goto IL_16c5;
IL_0f08:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2385__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_15eb;
    goto IL_16c5;
IL_0f1d:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2394__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1610;
    goto IL_16c5;
IL_0f32:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2367__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1610;
    goto IL_16c5;
IL_0f47:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2368__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1610;
    goto IL_16c5;
IL_0f5c:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2396__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1610;
    goto IL_16c5;
IL_0f71:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2397__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1610;
    goto IL_16c5;
IL_0f86:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2370__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1610;
    goto IL_16c5;
IL_0f9b:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2432__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1631;
    goto IL_16c5;
IL_0fb0:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2466__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1631;
    goto IL_16c5;
IL_0fc5:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2423__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1631;
    goto IL_16c5;
IL_0fda:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2465__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1631;
    goto IL_16c5;
IL_0fef:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2425__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1631;
    goto IL_16c5;
IL_1004:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2429__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_1019:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2468__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_102e:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2483__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_1043:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2470__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_1058:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2438__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_106d:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2467__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_1082:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2449__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_1097:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2478__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_10ac:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2371__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_10c1:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2372__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_10d6:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2434__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_10eb:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2479__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_1100:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2450__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_1115:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2403__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_112a:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2433__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_113f:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2431__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_1154:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2387__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_1169:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2363__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_117e:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2364__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_1193:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2362__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_163c;
    goto IL_16c5;
IL_11a8:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2481__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_166a;
    goto IL_16c5;
IL_11bd:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2480__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_166a;
    goto IL_16c5;
IL_11d2:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2384__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_166a;
    goto IL_16c5;
IL_11e7:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2456__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1688;
    goto IL_16c5;
IL_11fc:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2386__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1688;
    goto IL_16c5;
IL_1211:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2454__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1688;
    goto IL_16c5;
IL_1226:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2459__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1688;
    goto IL_16c5;
IL_123b:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2412__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1688;
    goto IL_16c5;
IL_1250:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2375__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1688;
    goto IL_16c5;
IL_1265:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2443__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1688;
    goto IL_16c5;
IL_127a:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2426__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1688;
    goto IL_16c5;
IL_128f:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2392__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1688;
    goto IL_16c5;
IL_12a4:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2390__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_1688;
    goto IL_16c5;
IL_12b9:
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string2378__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_16a6;
    goto IL_16c5;
IL_12ce:
    frame__.stack0_0__ = this__;
    stack1_5__ = 2.0f;
    stack2_2__ = 2.0f;
    stack3_2__ = 1;
    stack4_0__ = 0.05f;
    stack5_0__ = 0;
    stack6_2__ = -2.0f;
    stack7_0__ = 0;
    Celeste_Decal_MakeBanner__System_Single_System_Single_System_Int32_System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack0_0__, stack1_5__, stack2_2__, stack3_2__, stack4_0__, (bool)stack5_0__, stack6_2__, (bool)stack7_0__);
    goto IL_16c5;
IL_12f0:
    frame__.stack0_0__ = this__;
    stack1_5__ = 36.0f;
    stack2_2__ = -28.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_5__, stack2_2__);
    stack2_3__ = 1;
    Celeste_Decal_CreateSmoke__Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack0_0__, stack1_6__, (bool)stack2_3__);
    goto IL_16c5;
IL_130b:
    frame__.stack0_0__ = this__;
    stack1_5__ = 2.0f;
    stack2_2__ = 3.5f;
    stack3_2__ = 2;
    stack4_0__ = 0.05f;
    stack5_0__ = 1;
    stack6_2__ = 0.0f;
    stack7_0__ = 0;
    Celeste_Decal_MakeBanner__System_Single_System_Single_System_Int32_System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack0_0__, stack1_5__, stack2_2__, stack3_2__, stack4_0__, (bool)stack5_0__, stack6_2__, (bool)stack7_0__);
    goto IL_16c5;
IL_132d:
    frame__.stack0_0__ = this__;
    stack1_5__ = -8.0f;
    stack2_2__ = -4.0f;
    stack3_1__ = 16.0f;
    stack4_0__ = 8.0f;
    stack5_0__ = 14;
    stack6_1__ = 1;
    Celeste_Decal_MakeSolid__System_Single_System_Single_System_Single_System_Single_System_Int32_System_Boolean(frame__.stack0_0__, stack1_5__, stack2_2__, stack3_1__, stack4_0__, stack5_0__, (bool)stack6_1__);
    goto IL_16c5;
IL_134f:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_8__ = &frame__.stack1_3__->scale;
    stack1_5__ = stack1_8__->X;
    stack2_2__ = 0.0f;
    if (!(stack1_5__ < stack2_2__)) goto IL_1365;
    stack1_2__ = 0;
    goto IL_1367;
IL_1365:
    stack1_2__ = -8;
IL_1367:
    stack1_5__ = (float)stack1_2__;
    stack2_2__ = -4.0f;
    stack3_1__ = 8.0f;
    stack4_0__ = 8.0f;
    stack5_0__ = 14;
    stack6_1__ = 1;
    Celeste_Decal_MakeSolid__System_Single_System_Single_System_Single_System_Single_System_Int32_System_Boolean(frame__.stack0_0__, stack1_5__, stack2_2__, stack3_1__, stack4_0__, stack5_0__, (bool)stack6_1__);
    goto IL_16c5;
IL_1384:
    frame__.stack0_0__ = this__;
    stack1_5__ = -8.0f;
    stack2_2__ = -8.0f;
    stack3_1__ = 16.0f;
    stack4_0__ = 8.0f;
    stack5_0__ = 8;
    stack6_1__ = 1;
    Celeste_Decal_MakeSolid__System_Single_System_Single_System_Single_System_Single_System_Int32_System_Boolean(frame__.stack0_0__, stack1_5__, stack2_2__, stack3_1__, stack4_0__, stack5_0__, (bool)stack6_1__);
    frame__.stack0_0__ = this__;
    stack1_5__ = -5.0f;
    stack2_2__ = 0.0f;
    stack3_1__ = 10.0f;
    stack4_0__ = 8.0f;
    stack5_0__ = 8;
    stack6_1__ = 1;
    Celeste_Decal_MakeSolid__System_Single_System_Single_System_Single_System_Single_System_Int32_System_Boolean(frame__.stack0_0__, stack1_5__, stack2_2__, stack3_1__, stack4_0__, stack5_0__, (bool)stack6_1__);
    goto IL_16c5;
IL_13c1:
    frame__.stack0_0__ = this__;
    stack1_5__ = -5.0f;
    stack2_2__ = -8.0f;
    stack3_1__ = 10.0f;
    stack4_0__ = 16.0f;
    stack5_0__ = 8;
    stack6_1__ = 1;
    Celeste_Decal_MakeSolid__System_Single_System_Single_System_Single_System_Single_System_Int32_System_Boolean(frame__.stack0_0__, stack1_5__, stack2_2__, stack3_1__, stack4_0__, stack5_0__, (bool)stack6_1__);
    goto IL_16c5;
IL_13e2:
    frame__.stack0_0__ = this__;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack2_3__ = 0;
    Celeste_Decal_CreateSmoke__Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack0_0__, stack1_6__, (bool)stack2_3__);
    goto IL_16c5;
IL_13f3:
    frame__.stack0_0__ = this__;
    stack1_5__ = -16.0f;
    stack2_2__ = -20.0f;
    stack3_1__ = 32.0f;
    stack4_0__ = 48.0f;
    stack5_0__ = 22;
    stack6_1__ = 1;
    Celeste_Decal_MakeSolid__System_Single_System_Single_System_Single_System_Single_System_Int32_System_Boolean(frame__.stack0_0__, stack1_5__, stack2_2__, stack3_1__, stack4_0__, stack5_0__, (bool)stack6_1__);
    goto IL_16c5;
IL_1415:
    frame__.stack0_0__ = this__;
    stack1_5__ = -24.0f;
    stack2_2__ = 0.0f;
    stack3_1__ = 48.0f;
    stack4_0__ = 8.0f;
    stack5_0__ = 8;
    frame__.stack6_0__ = this__;
    stack6_1__ = Monocle_Entity_get_Depth((Monocle_Entity*)frame__.stack6_0__);
    stack7_0__ = 9000;
    stack6_1__ = (int32_t)stack6_1__ == (int32_t)stack7_0__;
    stack7_0__ = 0;
    stack6_1__ = (int32_t)stack6_1__ == (int32_t)stack7_0__;
    Celeste_Decal_MakeSolid__System_Single_System_Single_System_Single_System_Single_System_Int32_System_Boolean(frame__.stack0_0__, stack1_5__, stack2_2__, stack3_1__, stack4_0__, stack5_0__, (bool)stack6_1__);
    goto IL_16c5;
IL_1445:
    frame__.stack0_0__ = this__;
    stack1_5__ = 2.0f;
    stack2_2__ = 2.0f;
    stack3_2__ = 1;
    stack4_0__ = 0.05f;
    stack5_0__ = 0;
    stack6_2__ = 2.0f;
    stack7_0__ = 1;
    Celeste_Decal_MakeBanner__System_Single_System_Single_System_Int32_System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack0_0__, stack1_5__, stack2_2__, stack3_2__, stack4_0__, (bool)stack5_0__, stack6_2__, (bool)stack7_0__);
    goto IL_16c5;
IL_1467:
    frame__.stack0_0__ = this__;
    stack0_10__ = &frame__.stack0_0__->scale;
    stack1_5__ = 1.0f;
    stack0_10__->Y = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.text;
    stack2_3__ = 0;
    Celeste_Decal_MakeMirror__System_String_System_Boolean(frame__.stack0_0__, frame__.stack1_1__, (bool)stack2_3__);
    goto IL_16c5;
IL_1484:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.text;
    stack2_3__ = 1;
    Celeste_Decal_MakeMirror__System_String_System_Boolean(frame__.stack0_0__, frame__.stack1_1__, (bool)stack2_3__);
    goto IL_16c5;
IL_1491:
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    stack2_2__ = 5.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_5__, stack2_2__);
    stack2_2__ = 0.75f;
    stack3_1__ = 16.0f;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_10__, stack1_6__, stack2_2__, stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    goto IL_16c5;
IL_14ba:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.text;
    stack2_2__ = -12.0f;
    stack3_1__ = 2.0f;
    memset(&stack2_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_8__, stack2_2__, stack3_1__);
    Celeste_Decal_MakeMirrorSpecialCase__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, frame__.stack1_1__, stack2_8__);
    goto IL_16c5;
IL_14d5:
    frame__.stack0_0__ = this__;
    stack1_2__ = -13001;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.1f;
    Celeste_Decal_MakeParallax__System_Single(frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_6__ = frame__.stack1_3__->scale;
    stack2_2__ = 1.15f;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_2__);
    frame__.stack0_0__->scale = stack1_6__;
    goto IL_16c5;
IL_1506:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string2457__;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__System_String(frame__.stack1_9__, frame__.stack1_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    goto IL_16c5;
IL_151b:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_9__ = this__;
    frame__.stack2_10__ = frame__.stack2_9__->textures;
    stack3_2__ = 0;
    frame__.stack2_5__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack2_10__, stack3_2__);
    frame__.stack3_9__ = *Celeste_GFX_Game_REF__;
    frame__.stack4_2__ = Scan_string2482__;
    frame__.stack3_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack3_9__, frame__.stack4_2__);
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_Decal_CoreSwapImage);
    Celeste_Decal_CoreSwapImage__ctor__Monocle_MTexture_Monocle_MTexture(frame__.stack2_6__, frame__.stack2_5__, frame__.stack3_6__);
    frame__.stack3_7__ = frame__.stack2_6__;
    frame__.local2__ = (Monocle_Component*)frame__.stack3_7__;
    frame__.stack1_3__->image = (Monocle_Component*)frame__.stack2_6__;
    frame__.stack1_4__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_4__);
    goto IL_16c5;
IL_154f:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_4__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_3__ = Scan_string2477__;
    frame__.stack2_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_4__, frame__.stack3_3__);
    frame__.stack3_4__ = this__;
    frame__.stack3_5__ = frame__.stack3_4__->textures;
    stack4_1__ = 0;
    frame__.stack3_6__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack3_5__, stack4_1__);
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_Decal_CoreSwapImage);
    Celeste_Decal_CoreSwapImage__ctor__Monocle_MTexture_Monocle_MTexture(frame__.stack2_6__, frame__.stack2_5__, frame__.stack3_6__);
    frame__.stack3_7__ = frame__.stack2_6__;
    frame__.local2__ = (Monocle_Component*)frame__.stack3_7__;
    frame__.stack1_3__->image = (Monocle_Component*)frame__.stack2_6__;
    frame__.stack1_4__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_4__);
    goto IL_16c5;
IL_1583:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_9__ = this__;
    frame__.stack2_10__ = frame__.stack2_9__->textures;
    stack3_2__ = 0;
    frame__.stack2_5__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack2_10__, stack3_2__);
    frame__.stack3_9__ = *Celeste_GFX_Game_REF__;
    frame__.stack4_2__ = Scan_string2462__;
    frame__.stack3_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack3_9__, frame__.stack4_2__);
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_Decal_CoreSwapImage);
    Celeste_Decal_CoreSwapImage__ctor__Monocle_MTexture_Monocle_MTexture(frame__.stack2_6__, frame__.stack2_5__, frame__.stack3_6__);
    frame__.stack3_7__ = frame__.stack2_6__;
    frame__.local2__ = (Monocle_Component*)frame__.stack3_7__;
    frame__.stack1_3__->image = (Monocle_Component*)frame__.stack2_6__;
    frame__.stack1_4__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_4__);
    goto IL_16c5;
IL_15b7:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_4__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_3__ = Scan_string2398__;
    frame__.stack2_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_4__, frame__.stack3_3__);
    frame__.stack3_4__ = this__;
    frame__.stack3_5__ = frame__.stack3_4__->textures;
    stack4_1__ = 0;
    frame__.stack3_6__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack3_5__, stack4_1__);
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_Decal_CoreSwapImage);
    Celeste_Decal_CoreSwapImage__ctor__Monocle_MTexture_Monocle_MTexture(frame__.stack2_6__, frame__.stack2_5__, frame__.stack3_6__);
    frame__.stack3_7__ = frame__.stack2_6__;
    frame__.local2__ = (Monocle_Component*)frame__.stack3_7__;
    frame__.stack1_3__->image = (Monocle_Component*)frame__.stack2_6__;
    frame__.stack1_4__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_4__);
    goto IL_16c5;
IL_15eb:
    frame__.stack0_0__ = this__;
    stack0_10__ = &frame__.stack0_0__->scale;
    stack1_5__ = 1.0f;
    stack0_10__->Y = stack1_5__;
    frame__.stack0_0__ = this__;
    stack0_10__ = &frame__.stack0_0__->scale;
    stack1_5__ = 1.0f;
    stack0_10__->X = stack1_5__;
    goto IL_16c5;
IL_1610:
    frame__.stack0_0__ = this__;
    stack1_2__ = 10001;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_5__ = -0.1f;
    Celeste_Decal_MakeParallax__System_Single(frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    Celeste_Decal_MakeFloaty(frame__.stack0_0__);
    goto IL_16c5;
IL_1631:
    frame__.stack0_0__ = this__;
    Celeste_Decal_MakeScaredAnimation(frame__.stack0_0__);
    goto IL_16c5;
IL_163c:
    frame__.stack0_0__ = this__;
    stack1_2__ = -13001;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.1f;
    Celeste_Decal_MakeParallax__System_Single(frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_6__ = frame__.stack1_3__->scale;
    stack2_2__ = 1.15f;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_2__);
    frame__.stack0_0__->scale = stack1_6__;
    goto IL_16c5;
IL_166a:
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_9__ = this__;
    frame__.stack2_10__ = frame__.stack2_9__->textures;
    stack2_3__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack2_10__);
    stack2_2__ = (float)stack2_3__;
    stack1_5__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_7__, stack2_2__);
    frame__.stack0_0__->frame = stack1_5__;
    goto IL_16c5;
IL_1688:
    frame__.stack0_0__ = this__;
    stack1_2__ = 10001;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_5__ = -0.15f;
    Celeste_Decal_MakeParallax__System_Single(frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    Celeste_Decal_MakeFloaty(frame__.stack0_0__);
    goto IL_16c5;
IL_16a6:
    frame__.stack0_0__ = this__;
    stack1_5__ = 6.0f;
    frame__.stack0_0__->AnimationSpeed = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_Decal_FinalFlagDecalImage);
    Celeste_Decal_FinalFlagDecalImage__ctor(frame__.stack2_7__);
    frame__.stack3_8__ = frame__.stack2_7__;
    frame__.local2__ = (Monocle_Component*)frame__.stack3_8__;
    frame__.stack1_3__->image = (Monocle_Component*)frame__.stack2_7__;
    frame__.stack1_4__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_4__);
IL_16c5:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Name;
    frame__.stack1_1__ = Scan_string2358__;
    stack0_3__ = System_String_Contains__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ == false) goto IL_16de;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->IsCrack = (bool)stack1_2__;
IL_16de:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->image;
    if (frame__.stack0_4__ != NULL) goto IL_16fa;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_Decal_DecalImage);
    Celeste_Decal_DecalImage__ctor(frame__.stack2_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.local2__ = (Monocle_Component*)frame__.stack3_0__;
    frame__.stack1_3__->image = (Monocle_Component*)frame__.stack2_1__;
    frame__.stack1_4__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_4__);
IL_16fa:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->image;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_Decal_DecalImage);
    if (frame__.stack0_5__ == NULL) goto IL_174a;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->scaredAnimal;
    if (stack0_3__ != false) goto IL_174a;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Components((Monocle_Entity*)frame__.stack0_0__);
    stack0_7__ = Monocle_ComponentList_get_Count(frame__.stack0_6__);
    stack1_2__ = 1;
    if (stack0_7__ > stack1_2__) goto IL_174a;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->wave;
    if (frame__.stack0_8__ != NULL) goto IL_174a;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->animated;
    if (stack0_3__ == false) goto IL_1743;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->textures;
    if (frame__.stack0_9__ == NULL) goto IL_1743;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->textures;
    stack0_7__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack0_9__);
    stack1_2__ = 1;
    if (stack0_7__ > stack1_2__) goto IL_174a;
IL_1743:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Active = (bool)stack1_2__;
IL_174a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Decal.MakeBanner(System.Single,System.Single,System.Int32,System.Single,System.Boolean,System.Single,System.Boolean)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Decal_MakeBanner__System_Single_System_Single_System_Int32_System_Single_System_Boolean_System_Single_System_Boolean_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_MakeBanner__System_Single_System_Single_System_Int32_System_Single_System_Boolean_System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal_Banner* banner;
    Monocle_MTexture* texture;
    System_Collections_Generic_List_MTexture_* list;
    Monocle_Component* local5__;
    Celeste_Decal_Banner* stack0_0__;
    Celeste_Decal* stack0_1__;
    System_Collections_Generic_List_MTexture_* stack0_2__;
    Monocle_MTexture* stack0_6__;
    System_Collections_Generic_List_List_MTexture__* stack0_8__;
    Celeste_Decal_Banner* stack1_0__;
    Celeste_Decal* stack1_1__;
    Monocle_Component* stack1_2__;
    Monocle_MTexture* stack1_3__;
    System_Collections_Generic_List_MTexture_* stack1_5__;
    System_Collections_Generic_List_List_MTexture__* stack2_2__;
    Celeste_Decal_Banner* stack2_4__;
    Celeste_Decal_Banner* stack3_0__;
    Monocle_MTexture* stack4_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_MTexture__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_MTexture__Enumerator* stack0_3___value_ptr__;
} Celeste_Decal_MakeBanner__System_Single_System_Single_System_Int32_System_Single_System_Boolean_System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_MakeBanner__System_Single_System_Single_System_Int32_System_Single_System_Boolean_System_Single_System_Boolean(Celeste_Decal* this__, float speed, float amplitude, int32_t sliceSize, float sliceSinIncrement, bool easeDown, float offset, bool onlyIfWindy)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_MTexture__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_MTexture__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_MTexture__Enumerator* stack0_4__;
    bool stack0_5__;
    int32_t stack0_7__;
    int32_t stack1_4__;
    float stack2_0__;
    int32_t stack2_1__;
    bool stack2_3__;
    int32_t stack3_1__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_MakeBanner__System_Single_System_Single_System_Int32_System_Single_System_Boolean_System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 18, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_MTexture__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_MTexture__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_Decal_Banner);
    Celeste_Decal_Banner__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = speed;
    frame__.stack1_0__->WaveSpeed = stack2_0__;
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = amplitude;
    frame__.stack1_0__->WaveAmplitude = stack2_0__;
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_1__ = sliceSize;
    frame__.stack1_0__->SliceSize = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = sliceSinIncrement;
    frame__.stack1_0__->SliceSinIncrement = stack2_0__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_List_MTexture__);
    System_Collections_Generic_List_List_MTexture____ctor(frame__.stack2_2__);
    frame__.stack1_0__->Segments = frame__.stack2_2__;
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_3__ = easeDown;
    frame__.stack1_0__->EaseDown = stack2_3__;
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = offset;
    frame__.stack1_0__->Offset = stack2_0__;
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_3__ = onlyIfWindy;
    frame__.stack1_0__->OnlyIfWindy = stack2_3__;
    frame__.banner = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->textures;
    stack0_3__ = System_Collections_Generic_List_MTexture__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_Decal_MakeBanner__System_Single_System_Single_System_Int32_System_Single_System_Boolean_System_Single_System_Boolean_ExceptionFilter0__)
    {
        goto IL_009a;
    IL_0054:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_MTexture__Enumerator_get_Current(stack0_4__);
        frame__.texture = frame__.stack0_6__;
        frame__.stack0_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_MTexture_);
        System_Collections_Generic_List_MTexture___ctor(frame__.stack0_2__);
        frame__.list = frame__.stack0_2__;
        stack0_7__ = 0;
        i = stack0_7__;
        goto IL_0084;
    IL_0067:
        frame__.stack0_2__ = frame__.list;
        frame__.stack1_3__ = frame__.texture;
        stack2_1__ = 0;
        stack3_1__ = i;
        frame__.stack4_0__ = frame__.texture;
        stack4_1__ = Monocle_MTexture_get_Width(frame__.stack4_0__);
        stack5_0__ = sliceSize;
        stack6_0__ = NULL;
        frame__.stack1_3__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_3__, stack2_1__, stack3_1__, stack4_1__, stack5_0__, (Monocle_MTexture*)stack6_0__);
        System_Collections_Generic_List_MTexture__Add__Monocle_MTexture(frame__.stack0_2__, frame__.stack1_3__);
        stack0_7__ = i;
        stack1_4__ = sliceSize;
        stack0_7__ = stack0_7__ + stack1_4__;
        i = stack0_7__;
    IL_0084:
        stack0_7__ = i;
        frame__.stack1_3__ = frame__.texture;
        stack1_4__ = Monocle_MTexture_get_Height(frame__.stack1_3__);
        if (stack0_7__ < stack1_4__) goto IL_0067;
        frame__.stack0_0__ = frame__.banner;
        frame__.stack0_8__ = frame__.stack0_0__->Segments;
        frame__.stack1_5__ = frame__.list;
        System_Collections_Generic_List_List_MTexture___Add__System_Collections_Generic_List_MTexture_(frame__.stack0_8__, frame__.stack1_5__);
    IL_009a:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_MTexture__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0054;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_MTexture__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00b3);
    }
    il2c_end_try(nest0);
IL_00b3:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_4__ = frame__.banner;
    frame__.stack3_0__ = frame__.stack2_4__;
    frame__.local5__ = (Monocle_Component*)frame__.stack3_0__;
    frame__.stack1_1__->image = (Monocle_Component*)frame__.stack2_4__;
    frame__.stack1_2__ = frame__.local5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Decal.MakeFloaty()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_MakeFloaty_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SineWave* local0__;
    Celeste_Decal* stack0_0__;
    Celeste_Decal* stack1_0__;
    Monocle_SineWave* stack1_1__;
    System_Random* stack2_0__;
    Monocle_SineWave* stack2_2__;
    System_Random* stack3_1__;
    Monocle_SineWave* stack3_2__;
} Celeste_Decal_MakeFloaty_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_MakeFloaty(Celeste_Decal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_MakeFloaty_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 0.1f;
    stack4_0__ = 0.4f;
    stack2_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_0__, stack3_0__, stack4_0__);
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack3_1__);
    stack4_0__ = 6.2831855f;
    stack3_0__ = stack3_0__ * stack4_0__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_2__, stack2_1__, stack3_0__);
    frame__.stack3_2__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_0__->wave = frame__.stack2_2__;
    frame__.stack1_1__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Decal.MakeSolid(System.Single,System.Single,System.Single,System.Single,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_MakeSolid__System_Single_System_Single_System_Single_System_Single_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Solid* solid;
    Celeste_Decal* stack0_0__;
    Celeste_Solid* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_Solid* stack1_4__;
} Celeste_Decal_MakeSolid__System_Single_System_Single_System_Single_System_Single_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_MakeSolid__System_Single_System_Single_System_Single_System_Single_System_Int32_System_Boolean(Celeste_Decal* this__, float x, float y, float w, float h, int32_t surfaceSoundIndex, bool blockWaterfalls)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    bool stack1_2__;
    int32_t stack1_3__;
    float stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_MakeSolid__System_Single_System_Single_System_Single_System_Single_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    stack1_0__ = x;
    stack2_0__ = y;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    stack1_0__ = w;
    stack2_0__ = h;
    stack3_0__ = 1;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_Solid);
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean(frame__.stack0_2__, stack0_1__, stack1_0__, stack2_0__, (bool)stack3_0__);
    frame__.solid = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.solid;
    stack1_2__ = blockWaterfalls;
    frame__.stack0_2__->BlockWaterfalls = stack1_2__;
    frame__.stack0_2__ = frame__.solid;
    stack1_3__ = surfaceSoundIndex;
    frame__.stack0_2__->SurfaceSoundIndex = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_4__ = frame__.solid;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Decal.CreateSmoke(Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_CreateSmoke__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Monocle_ParticleEmitter* particleEmitter;
    Celeste_Decal* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_ParticleSystem* stack0_4__;
    Monocle_ParticleEmitter* stack0_5__;
    Monocle_ParticleType* stack1_0__;
    Monocle_ParticleEmitter* stack1_1__;
} Celeste_Decal_CreateSmoke__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_CreateSmoke__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_Decal* this__, Microsoft_Xna_Framework_Vector2 offset, bool inbg)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;
    int32_t stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_CreateSmoke__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    stack0_3__ = inbg;
    if (stack0_3__ != false) goto IL_0017;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_2__->ParticlesFG;
    goto IL_001d;
IL_0017:
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_2__->ParticlesBG;
IL_001d:
    frame__.stack1_0__ = *Celeste_ParticleTypes_Chimney_REF__;
    stack2_0__ = offset;
    stack3_0__ = 4.0f;
    stack4_0__ = 1.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack4_0__ = -1.5707964f;
    stack5_0__ = 1;
    stack6_0__ = 0.2f;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Monocle_ParticleEmitter);
    Monocle_ParticleEmitter__ctor__Monocle_ParticleSystem_Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Single(frame__.stack0_5__, frame__.stack0_4__, frame__.stack1_0__, stack2_0__, stack3_1__, stack4_0__, stack5_0__, stack6_0__);
    frame__.particleEmitter = frame__.stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.particleEmitter;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_1__);
    frame__.stack0_5__ = frame__.particleEmitter;
    Monocle_ParticleEmitter_SimulateCycle(frame__.stack0_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Decal.MakeMirror(System.String,System.Boolean)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Decal_MakeMirror__System_String_System_Boolean_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_MakeMirror__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal___c__DisplayClass24_0* CS___8__locals0;
    Celeste_Decal* stack0_0__;
    Monocle_Atlas* stack0_3__;
    System_Collections_Generic_List_MTexture_* stack0_4__;
    Celeste_Decal___c__DisplayClass24_0* stack0_6__;
    Celeste_MirrorSurface* stack0_7__;
    System_String* stack1_1__;
    Celeste_Decal* stack1_2__;
    Monocle_MTexture* stack1_4__;
    Celeste_MirrorSurface* stack1_6__;
    Celeste_Decal___c__DisplayClass24_0* stack1_8__;
    System_Action* stack1_9__;
    Celeste_Decal* stack2_0__;
    System_String* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_MTexture__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_MTexture__Enumerator* stack0_5___value_ptr__;
} Celeste_Decal_MakeMirror__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_MakeMirror__System_String_System_Boolean(Celeste_Decal* this__, System_String* path, bool keepOffsetsClose)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_MTexture__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_MTexture__Enumerator* stack0_2__;
    System_Collections_Generic_List_MTexture__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    int32_t stack1_0__;
    System_Collections_Generic_List_MTexture__Enumerator* stack1_3__;
    untyped_ptr stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    intptr_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_MakeMirror__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_MTexture__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_MTexture__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 9500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    stack0_1__ = keepOffsetsClose;
    if (stack0_1__ == false) goto IL_001c;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = path;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Decal_GetMirrorOffset(frame__.stack2_0__);
    Celeste_Decal_MakeMirror__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, frame__.stack1_1__, stack2_1__);
    il2c_return_unlink(&frame__);
IL_001c:
    frame__.stack0_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_1__ = Scan_string2485__;
    frame__.stack2_2__ = path;
    frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_2__);
    frame__.stack0_4__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_3__, frame__.stack1_1__);
    stack0_5__ = System_Collections_Generic_List_MTexture__GetEnumerator(frame__.stack0_4__);
    local0__ = stack0_5__;
    il2c_try(nest0, Celeste_Decal_MakeMirror__System_String_System_Boolean_ExceptionFilter0__)
    {
        goto IL_0093;
    IL_0039:
        frame__.stack0_6__ = il2c_get_uninitialized_object(Celeste_Decal___c__DisplayClass24_0);
        Celeste_Decal___c__DisplayClass24_0__ctor(frame__.stack0_6__);
        frame__.CS___8__locals0 = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.CS___8__locals0;
        frame__.stack1_2__ = this__;
        frame__.stack0_6__->__4__this = frame__.stack1_2__;
        frame__.stack0_6__ = frame__.CS___8__locals0;
        stack1_3__ = &local0__;
        frame__.stack1_4__ = System_Collections_Generic_List_MTexture__Enumerator_get_Current(stack1_3__);
        frame__.stack0_6__->mask = frame__.stack1_4__;
        frame__.stack0_6__ = frame__.CS___8__locals0;
        stack1_5__ = NULL;
        frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_MirrorSurface);
        Celeste_MirrorSurface__ctor__System_Action(frame__.stack1_6__, (System_Action*)stack1_5__);
        frame__.stack0_6__->surface = frame__.stack1_6__;
        frame__.stack0_6__ = frame__.CS___8__locals0;
        frame__.stack0_7__ = frame__.stack0_6__->surface;
        frame__.stack1_2__ = this__;
        stack1_7__ = Celeste_Decal_GetMirrorOffset(frame__.stack1_2__);
        Celeste_MirrorSurface_set_ReflectionOffset__Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_7__);
        frame__.stack0_6__ = frame__.CS___8__locals0;
        frame__.stack0_7__ = frame__.stack0_6__->surface;
        frame__.stack1_8__ = frame__.CS___8__locals0;
        stack2_3__ = (intptr_t)Celeste_Decal___c__DisplayClass24_0__MakeMirror_b__0;
        frame__.stack1_9__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_8__, stack2_3__);
        frame__.stack0_7__->OnRender = frame__.stack1_9__;
        frame__.stack0_0__ = this__;
        frame__.stack1_8__ = frame__.CS___8__locals0;
        frame__.stack1_6__ = frame__.stack1_8__->surface;
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    IL_0093:
        stack0_2__ = &local0__;
        stack0_1__ = System_Collections_Generic_List_MTexture__Enumerator_MoveNext(stack0_2__);
        if (stack0_1__ != false) goto IL_0039;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local0__;
        System_Collections_Generic_List_MTexture__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00ac);
    }
    il2c_end_try(nest0);
IL_00ac:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Decal.MakeMirror(System.String,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Decal_MakeMirror__System_String_Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_MakeMirror__System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal___c__DisplayClass25_0* CS___8__locals0;
    Celeste_Decal* stack0_0__;
    Monocle_Atlas* stack0_1__;
    System_Collections_Generic_List_MTexture_* stack0_2__;
    Celeste_Decal___c__DisplayClass25_0* stack0_6__;
    Celeste_MirrorSurface* stack0_7__;
    System_String* stack1_1__;
    Celeste_Decal* stack1_2__;
    Monocle_MTexture* stack1_4__;
    Celeste_MirrorSurface* stack1_6__;
    Celeste_Decal___c__DisplayClass25_0* stack1_8__;
    System_Action* stack1_9__;
    System_String* stack2_0__;
    System_Random* stack3_0__;
    System_Random* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_MTexture__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_MTexture__Enumerator* stack0_3___value_ptr__;
} Celeste_Decal_MakeMirror__System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_MakeMirror__System_String_Microsoft_Xna_Framework_Vector2(Celeste_Decal* this__, System_String* path, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_MTexture__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_MTexture__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_MTexture__Enumerator* stack0_4__;
    bool stack0_5__;
    int32_t stack1_0__;
    System_Collections_Generic_List_MTexture__Enumerator* stack1_3__;
    untyped_ptr stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    intptr_t stack2_3__;
    float stack3_1__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_MakeMirror__System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 15, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_MTexture__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_MTexture__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 9500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_1__ = Scan_string2485__;
    frame__.stack2_0__ = path;
    frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_1__, frame__.stack1_1__);
    stack0_3__ = System_Collections_Generic_List_MTexture__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_Decal_MakeMirror__System_String_Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_00b4;
    IL_002b:
        frame__.stack0_6__ = il2c_get_uninitialized_object(Celeste_Decal___c__DisplayClass25_0);
        Celeste_Decal___c__DisplayClass25_0__ctor(frame__.stack0_6__);
        frame__.CS___8__locals0 = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.CS___8__locals0;
        frame__.stack1_2__ = this__;
        frame__.stack0_6__->__4__this = frame__.stack1_2__;
        frame__.stack0_6__ = frame__.CS___8__locals0;
        stack1_3__ = &local0__;
        frame__.stack1_4__ = System_Collections_Generic_List_MTexture__Enumerator_get_Current(stack1_3__);
        frame__.stack0_6__->mask = frame__.stack1_4__;
        frame__.stack0_6__ = frame__.CS___8__locals0;
        stack1_5__ = NULL;
        frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_MirrorSurface);
        Celeste_MirrorSurface__ctor__System_Action(frame__.stack1_6__, (System_Action*)stack1_5__);
        frame__.stack0_6__->surface = frame__.stack1_6__;
        frame__.stack0_6__ = frame__.CS___8__locals0;
        frame__.stack0_7__ = frame__.stack0_6__->surface;
        stack1_7__ = offset;
        stack2_1__ = -2.0f;
        frame__.stack3_0__ = *Monocle_Calc_Random_REF__;
        stack4_0__ = 4.0f;
        stack3_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack3_0__, stack4_0__);
        stack2_1__ = stack2_1__ + stack3_1__;
        stack3_1__ = -2.0f;
        frame__.stack4_1__ = *Monocle_Calc_Random_REF__;
        stack5_0__ = 4.0f;
        stack4_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack4_1__, stack5_0__);
        stack3_1__ = stack3_1__ + stack4_0__;
        memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
        stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_2__);
        Celeste_MirrorSurface_set_ReflectionOffset__Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_7__);
        frame__.stack0_6__ = frame__.CS___8__locals0;
        frame__.stack0_7__ = frame__.stack0_6__->surface;
        frame__.stack1_8__ = frame__.CS___8__locals0;
        stack2_3__ = (intptr_t)Celeste_Decal___c__DisplayClass25_0__MakeMirror_b__0;
        frame__.stack1_9__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_8__, stack2_3__);
        frame__.stack0_7__->OnRender = frame__.stack1_9__;
        frame__.stack0_0__ = this__;
        frame__.stack1_8__ = frame__.CS___8__locals0;
        frame__.stack1_6__ = frame__.stack1_8__->surface;
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    IL_00b4:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_MTexture__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_002b;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_MTexture__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00d0);
    }
    il2c_end_try(nest0);
IL_00d0:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Decal.MakeMirrorSpecialCase(System.String,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_MakeMirrorSpecialCase__System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* atlasSubtextures;
    Celeste_Decal___c__DisplayClass26_0* CS___8__locals0;
    Celeste_Decal* stack0_0__;
    Monocle_Atlas* stack0_1__;
    System_Collections_Generic_List_MTexture_* stack0_2__;
    Celeste_Decal___c__DisplayClass26_0* stack0_5__;
    Celeste_MirrorSurface* stack0_6__;
    System_String* stack1_1__;
    System_Collections_Generic_List_MTexture_* stack1_2__;
    Celeste_Decal* stack1_3__;
    Monocle_MTexture* stack1_5__;
    Celeste_MirrorSurface* stack1_7__;
    Celeste_Decal___c__DisplayClass26_0* stack1_9__;
    System_Action* stack1_10__;
    System_String* stack2_0__;
    System_Random* stack2_1__;
    System_Random* stack3_1__;
} Celeste_Decal_MakeMirrorSpecialCase__System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_MakeMirrorSpecialCase__System_String_Microsoft_Xna_Framework_Vector2(Celeste_Decal* this__, System_String* path, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_3__;
    int32_t stack0_4__;
    int32_t stack1_0__;
    float stack1_4__;
    untyped_ptr stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    intptr_t stack2_5__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_MakeMirrorSpecialCase__System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 9500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_1__ = Scan_string2485__;
    frame__.stack2_0__ = path;
    frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.atlasSubtextures = frame__.stack0_2__;
    stack0_3__ = &val;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_00ee;
IL_0030:
    frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_Decal___c__DisplayClass26_0);
    Celeste_Decal___c__DisplayClass26_0__ctor(frame__.stack0_5__);
    frame__.CS___8__locals0 = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.CS___8__locals0;
    frame__.stack1_3__ = this__;
    frame__.stack0_5__->__4__this = frame__.stack1_3__;
    stack0_3__ = &val;
    stack1_4__ = -2.0f;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 4.0f;
    stack2_2__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_1__, stack3_0__);
    stack1_4__ = stack1_4__ + stack2_2__;
    stack2_2__ = -2.0f;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = 4.0f;
    stack3_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack3_1__, stack4_0__);
    stack2_2__ = stack2_2__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_4__, stack2_2__);
    stack0_4__ = i;
    stack1_0__ = 2;
    if (stack0_4__ == stack1_0__) goto IL_0078;
    stack0_4__ = i;
    stack1_0__ = 6;
    if (stack0_4__ == stack1_0__) goto IL_008b;
    goto IL_009c;
IL_0078:
    stack0_3__ = &val;
    stack1_4__ = 4.0f;
    stack2_2__ = 2.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_4__, stack2_2__);
    goto IL_009c;
IL_008b:
    stack0_3__ = &val;
    stack1_4__ = -2.0f;
    stack2_2__ = 0.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_4__, stack2_2__);
IL_009c:
    frame__.stack0_5__ = frame__.CS___8__locals0;
    frame__.stack1_2__ = frame__.atlasSubtextures;
    stack2_3__ = i;
    frame__.stack1_5__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack1_2__, stack2_3__);
    frame__.stack0_5__->mask = frame__.stack1_5__;
    frame__.stack0_5__ = frame__.CS___8__locals0;
    stack1_6__ = NULL;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_MirrorSurface);
    Celeste_MirrorSurface__ctor__System_Action(frame__.stack1_7__, (System_Action*)stack1_6__);
    frame__.stack0_5__->surface = frame__.stack1_7__;
    frame__.stack0_5__ = frame__.CS___8__locals0;
    frame__.stack0_6__ = frame__.stack0_5__->surface;
    stack1_8__ = offset;
    stack2_4__ = val;
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_4__);
    Celeste_MirrorSurface_set_ReflectionOffset__Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_8__);
    frame__.stack0_5__ = frame__.CS___8__locals0;
    frame__.stack0_6__ = frame__.stack0_5__->surface;
    frame__.stack1_9__ = frame__.CS___8__locals0;
    stack2_5__ = (intptr_t)Celeste_Decal___c__DisplayClass26_0__MakeMirrorSpecialCase_b__0;
    frame__.stack1_10__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_9__, stack2_5__);
    frame__.stack0_6__->OnRender = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = frame__.CS___8__locals0;
    frame__.stack1_7__ = frame__.stack1_9__->surface;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    stack0_4__ = i;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ + stack1_0__;
    i = stack0_4__;
IL_00ee:
    stack0_4__ = i;
    frame__.stack1_2__ = frame__.atlasSubtextures;
    stack1_0__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack1_2__);
    if (stack0_4__ < stack1_0__) goto IL_0030;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Decal.GetMirrorOffset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_GetMirrorOffset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
    System_Random* stack1_1__;
    System_Random* stack2_1__;
} Celeste_Decal_GetMirrorOffset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Decal_GetMirrorOffset(Celeste_Decal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    int32_t stack1_0__;
    float stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_GetMirrorOffset_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = 5;
    stack2_0__ = 14;
    stack0_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 1;
    stack3_0__ = -1;
    stack1_0__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack1_1__, stack2_0__, stack3_0__);
    stack0_1__ = stack0_1__ * stack1_0__;
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 2;
    stack3_0__ = 6;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_1__, stack2_0__, stack3_0__);
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 1;
    stack4_0__ = -1;
    stack2_0__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack2_1__, stack3_0__, stack4_0__);
    stack1_0__ = stack1_0__ * stack2_0__;
    stack1_2__ = (float)stack1_0__;
    memset(&stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_3__, stack0_2__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Decal.MakeParallax(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_MakeParallax__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal* stack0_0__;
} Celeste_Decal_MakeParallax__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_MakeParallax__System_Single(Celeste_Decal* this__, float amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_MakeParallax__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->parallax = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = amount;
    frame__.stack0_0__->parallaxAmount = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Decal.MakeScaredAnimation()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_MakeScaredAnimation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* sprite;
    Monocle_Component* local1__;
    Celeste_Decal* stack0_0__;
    Monocle_Component* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Monocle_Image* stack0_3__;
    Monocle_Sprite* stack1_1__;
    System_String* stack1_2__;
    Celeste_Decal* stack1_3__;
    Monocle_Sprite* stack2_1__;
    il2c_arraytype(Monocle_MTexture)* stack3_1__;
    System_String* stack3_2__;
    il2c_arraytype(Monocle_MTexture)* stack4_0__;
    il2c_arraytype(Monocle_MTexture)* stack5_1__;
    Celeste_Decal* stack6_0__;
    System_Collections_Generic_List_MTexture_* stack6_1__;
    Monocle_MTexture* stack6_2__;
    Celeste_Decal* stack7_1__;
    System_Collections_Generic_List_MTexture_* stack7_2__;
    Monocle_MTexture* stack7_3__;
} Celeste_Decal_MakeScaredAnimation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_MakeScaredAnimation(Celeste_Decal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack1_5__;
    untyped_ptr stack2_0__;
    float stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_3__;
    int32_t stack7_0__;
    int32_t stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_MakeScaredAnimation_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    stack2_0__ = NULL;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack1_1__, (Monocle_Atlas*)stack1_0__, (System_String*)stack2_0__);
    frame__.stack2_1__ = frame__.stack1_1__;
    frame__.local1__ = (Monocle_Component*)frame__.stack2_1__;
    frame__.stack0_0__->image = (Monocle_Component*)frame__.stack1_1__;
    frame__.stack0_1__ = frame__.local1__;
    frame__.stack0_2__ = il2c_castclass(frame__.stack0_1__, Monocle_Sprite);
    frame__.sprite = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.sprite;
    frame__.stack1_2__ = Scan_string2486__;
    stack2_2__ = 0.1f;
    stack3_0__ = 1;
    frame__.stack3_1__ = il2c_new_array(Monocle_MTexture, stack3_0__);
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 0;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->textures;
    stack7_0__ = 0;
    frame__.stack6_2__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack6_1__, stack7_0__);
    il2c_array_item(frame__.stack4_0__, Monocle_MTexture*, stack5_0__) = frame__.stack6_2__;
    Monocle_Sprite_AddLoop__System_String_System_Single_System_Array__Monocle_MTexture(frame__.stack0_2__, frame__.stack1_2__, stack2_2__, frame__.stack3_1__);
    frame__.stack0_2__ = frame__.sprite;
    frame__.stack1_2__ = Scan_string2487__;
    stack2_2__ = 0.1f;
    frame__.stack3_2__ = Scan_string776__;
    stack4_1__ = 1;
    frame__.stack4_0__ = il2c_new_array(Monocle_MTexture, stack4_1__);
    frame__.stack5_1__ = frame__.stack4_0__;
    stack6_3__ = 0;
    frame__.stack7_1__ = this__;
    frame__.stack7_2__ = frame__.stack7_1__->textures;
    stack8_0__ = 1;
    frame__.stack7_3__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack7_2__, stack8_0__);
    il2c_array_item(frame__.stack5_1__, Monocle_MTexture*, stack6_3__) = frame__.stack7_3__;
    Monocle_Sprite_Add__System_String_System_Single_System_String_System_Array__Monocle_MTexture(frame__.stack0_2__, frame__.stack1_2__, stack2_2__, frame__.stack3_2__, frame__.stack4_0__);
    frame__.stack0_2__ = frame__.sprite;
    frame__.stack1_2__ = Scan_string776__;
    stack2_2__ = 0.1f;
    stack3_0__ = 6;
    frame__.stack3_1__ = il2c_new_array(Monocle_MTexture, stack3_0__);
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 0;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->textures;
    stack7_0__ = 2;
    frame__.stack6_2__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack6_1__, stack7_0__);
    il2c_array_item(frame__.stack4_0__, Monocle_MTexture*, stack5_0__) = frame__.stack6_2__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 1;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->textures;
    stack7_0__ = 3;
    frame__.stack6_2__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack6_1__, stack7_0__);
    il2c_array_item(frame__.stack4_0__, Monocle_MTexture*, stack5_0__) = frame__.stack6_2__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 2;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->textures;
    stack7_0__ = 4;
    frame__.stack6_2__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack6_1__, stack7_0__);
    il2c_array_item(frame__.stack4_0__, Monocle_MTexture*, stack5_0__) = frame__.stack6_2__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 3;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->textures;
    stack7_0__ = 5;
    frame__.stack6_2__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack6_1__, stack7_0__);
    il2c_array_item(frame__.stack4_0__, Monocle_MTexture*, stack5_0__) = frame__.stack6_2__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 4;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->textures;
    stack7_0__ = 6;
    frame__.stack6_2__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack6_1__, stack7_0__);
    il2c_array_item(frame__.stack4_0__, Monocle_MTexture*, stack5_0__) = frame__.stack6_2__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 5;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->textures;
    stack7_0__ = 7;
    frame__.stack6_2__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack6_1__, stack7_0__);
    il2c_array_item(frame__.stack4_0__, Monocle_MTexture*, stack5_0__) = frame__.stack6_2__;
    Monocle_Sprite_AddLoop__System_String_System_Single_System_Array__Monocle_MTexture(frame__.stack0_2__, frame__.stack1_2__, stack2_2__, frame__.stack3_1__);
    frame__.stack0_2__ = frame__.sprite;
    frame__.stack1_2__ = Scan_string2488__;
    stack2_2__ = 0.1f;
    frame__.stack3_2__ = Scan_string2486__;
    stack4_1__ = 5;
    frame__.stack4_0__ = il2c_new_array(Monocle_MTexture, stack4_1__);
    frame__.stack5_1__ = frame__.stack4_0__;
    stack6_3__ = 0;
    frame__.stack7_1__ = this__;
    frame__.stack7_2__ = frame__.stack7_1__->textures;
    stack8_0__ = 8;
    frame__.stack7_3__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack7_2__, stack8_0__);
    il2c_array_item(frame__.stack5_1__, Monocle_MTexture*, stack6_3__) = frame__.stack7_3__;
    frame__.stack5_1__ = frame__.stack4_0__;
    stack6_3__ = 1;
    frame__.stack7_1__ = this__;
    frame__.stack7_2__ = frame__.stack7_1__->textures;
    stack8_0__ = 9;
    frame__.stack7_3__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack7_2__, stack8_0__);
    il2c_array_item(frame__.stack5_1__, Monocle_MTexture*, stack6_3__) = frame__.stack7_3__;
    frame__.stack5_1__ = frame__.stack4_0__;
    stack6_3__ = 2;
    frame__.stack7_1__ = this__;
    frame__.stack7_2__ = frame__.stack7_1__->textures;
    stack8_0__ = 10;
    frame__.stack7_3__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack7_2__, stack8_0__);
    il2c_array_item(frame__.stack5_1__, Monocle_MTexture*, stack6_3__) = frame__.stack7_3__;
    frame__.stack5_1__ = frame__.stack4_0__;
    stack6_3__ = 3;
    frame__.stack7_1__ = this__;
    frame__.stack7_2__ = frame__.stack7_1__->textures;
    stack8_0__ = 11;
    frame__.stack7_3__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack7_2__, stack8_0__);
    il2c_array_item(frame__.stack5_1__, Monocle_MTexture*, stack6_3__) = frame__.stack7_3__;
    frame__.stack5_1__ = frame__.stack4_0__;
    stack6_3__ = 4;
    frame__.stack7_1__ = this__;
    frame__.stack7_2__ = frame__.stack7_1__->textures;
    stack8_0__ = 12;
    frame__.stack7_3__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack7_2__, stack8_0__);
    il2c_array_item(frame__.stack5_1__, Monocle_MTexture*, stack6_3__) = frame__.stack7_3__;
    Monocle_Sprite_Add__System_String_System_Single_System_String_System_Array__Monocle_MTexture(frame__.stack0_2__, frame__.stack1_2__, stack2_2__, frame__.stack3_2__, frame__.stack4_0__);
    frame__.stack0_2__ = frame__.sprite;
    frame__.stack1_2__ = Scan_string776__;
    stack2_3__ = 1;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_2__, (bool)stack2_3__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.sprite;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->scale;
    frame__.stack0_2__->Scale = stack1_4__;
    frame__.stack0_2__ = frame__.sprite;
    frame__.stack0_3__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.sprite;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 1;
    frame__.stack0_0__->scaredAnimal = (bool)stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Decal.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* sprite;
    Celeste_Player* entity;
    Celeste_Decal* stack0_0__;
    System_Collections_Generic_List_MTexture_* stack0_2__;
    Monocle_Component* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Monocle_Scene* stack0_6__;
    Monocle_Tracker* stack0_7__;
    Celeste_Player* stack0_8__;
    System_String* stack0_9__;
    Celeste_Decal* stack1_1__;
    System_String* stack1_4__;
    Celeste_Decal* stack2_0__;
    System_Collections_Generic_List_MTexture_* stack2_2__;
} Celeste_Decal_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_Update(Celeste_Decal* this__)
{
    if (mgrt_bg_disabled() || mgrt_anim_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_10__;
    Microsoft_Xna_Framework_Vector2* stack0_11__;
    float stack0_12__;
    int32_t stack1_0__;
    float stack1_2__;
    double stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_1__;
    int32_t stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->animated;
    if (stack0_1__ == false) goto IL_0048;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->textures;
    stack0_3__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack0_2__);
    stack1_0__ = 1;
    if (stack0_3__ <= stack1_0__) goto IL_0048;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->frame;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->AnimationSpeed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->frame = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->frame;
    frame__.stack2_0__ = this__;
    frame__.stack2_2__ = frame__.stack2_0__->textures;
    stack2_3__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack2_2__);
    stack2_1__ = (float)stack2_3__;
    stack1_3__ = il2c_fmod(stack1_2__, stack2_1__);
    frame__.stack0_0__->frame = (float)stack1_3__;
IL_0048:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->scaredAnimal;
    if (stack0_1__ == false) goto IL_00f6;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->image;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Monocle_Sprite);
    frame__.sprite = frame__.stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = Monocle_Scene_get_Tracker(frame__.stack0_6__);
    frame__.stack0_8__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_7__);
    frame__.entity = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.entity;
    if (frame__.stack0_8__ == NULL) goto IL_00f6;
    frame__.stack0_5__ = frame__.sprite;
    frame__.stack0_9__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_5__);
    frame__.stack1_4__ = Scan_string776__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_9__, frame__.stack1_4__);
    if (stack0_1__ == false) goto IL_00b7;
    frame__.stack0_8__ = frame__.entity;
    stack0_10__ = frame__.stack0_8__->Position;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->Position;
    stack0_10__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_10__, stack1_5__);
    val = stack0_10__;
    stack0_11__ = &val;
    stack0_12__ = Microsoft_Xna_Framework_Vector2_Length(stack0_11__);
    stack1_2__ = 32.0f;
    if (!(stack0_12__ < stack1_2__)) goto IL_00b7;
    frame__.stack0_5__ = frame__.sprite;
    frame__.stack1_4__ = Scan_string2488__;
    stack2_3__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_4__, (bool)stack2_3__, (bool)stack3_1__);
    goto IL_00f6;
IL_00b7:
    frame__.stack0_5__ = frame__.sprite;
    frame__.stack0_9__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_5__);
    frame__.stack1_4__ = Scan_string2486__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_9__, frame__.stack1_4__);
    if (stack0_1__ == false) goto IL_00f6;
    frame__.stack0_8__ = frame__.entity;
    stack0_10__ = frame__.stack0_8__->Position;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->Position;
    stack0_10__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_10__, stack1_5__);
    val = stack0_10__;
    stack0_11__ = &val;
    stack0_12__ = Microsoft_Xna_Framework_Vector2_Length(stack0_11__);
    stack1_2__ = 48.0f;
    if (!(stack0_12__ > stack1_2__)) goto IL_00f6;
    frame__.stack0_5__ = frame__.sprite;
    frame__.stack1_4__ = Scan_string2487__;
    stack2_3__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_4__, (bool)stack2_3__, (bool)stack3_1__);
IL_00f6:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Decal.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal_DecalImage* decalImage;
    Celeste_Level* level;
    Monocle_Camera* cam;
    Celeste_Decal* stack0_0__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_Camera* stack0_5__;
    Monocle_SineWave* stack0_6__;
    Monocle_Component* stack0_9__;
    Celeste_Decal_DecalImage* stack0_10__;
    Monocle_ComponentList* stack0_11__;
    System_Collections_Generic_List_MTexture_* stack0_13__;
    Monocle_MTexture* stack0_14__;
    Celeste_Decal* stack1_2__;
    Monocle_MTexture* stack1_5__;
    Monocle_Camera* stack1_7__;
    Celeste_Decal* stack2_2__;
    Monocle_SineWave* stack2_3__;
} Celeste_Decal_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_Render(Celeste_Decal* this__)
{
    if (mgrt_bg_disabled()) return; /* cel_bg_option */
    /* Port (PSP) perf: hand-written fast path (generated Decal.Render called ~15 managed
     * helpers per decal, 34 decals/frame; this replaces them with direct field reads and a
     * direct native mgrt_sb_draw call). Same parallax/wave/cull/fallback semantics. */
    extern void mgrt_sb_draw(int32_t, float, float, float, float, float, float, float, float, float, float, float, uint32_t, float);
    Microsoft_Xna_Framework_Vector2 position = this__->Position;
    Monocle_Entity* ent = (Monocle_Entity*)this__;
    if (this__->parallax) {
        Celeste_Level* lvl = (Celeste_Level*)ent->_Scene_k__BackingField;
        if (lvl != NULL && lvl->Camera != NULL) {
            Monocle_Camera* cam = lvl->Camera;
            float vx = cam->position.X + 160.0f, vy = cam->position.Y + 90.0f;
            this__->Position.X += (this__->Position.X - vx) * this__->parallaxAmount;
            this__->Position.Y += (this__->Position.Y - vy) * this__->parallaxAmount;
        }
    }
    if (this__->wave != NULL) this__->Position.Y += Monocle_SineWave_get_Value(this__->wave) * 4.0f;
    {
        Monocle_Component* img = this__->image;
        Celeste_Decal_DecalImage* di = (img != NULL && (void*)img->vptr0__ == (void*)&Celeste_Decal_DecalImage_VTABLE__) ? (Celeste_Decal_DecalImage*)img : NULL;
        int drawn = 0;
        if (di != NULL) {
            Monocle_ComponentList* comps = ent->_Components_k__BackingField;
            int cnt = (comps != NULL && comps->components != NULL) ? comps->components->_size : 0;
            if (cnt <= 1) {
                Celeste_Level* lvl = (Celeste_Level*)ent->_Scene_k__BackingField;
                if (lvl != NULL && lvl->Camera != NULL) {
                    System_Collections_Generic_List_MTexture_* tl = this__->textures;
                    int idx = (int)this__->frame;
                    Monocle_MTexture* tex = NULL;
                    if (tl != NULL && tl->_items != NULL && (uint32_t)idx < (uint32_t)tl->_size) {
                        Monocle_MTexture** arr = (Monocle_MTexture**)il2c_array_item0ptr__(tl->_items);
                        tex = arr[idx];
                    }
                    if (tex != NULL) {
                        Monocle_Camera* cam = lvl->Camera;
                        float zx = cam->zoom.X, zy = cam->zoom.Y;
                        float sx = this__->scale.X, sy = this__->scale.Y;
                        float hw = (float)tex->width * (sx < 0.0f ? -sx : sx) * 0.5f + 8.0f;
                        float hh = (float)tex->height * (sy < 0.0f ? -sy : sy) * 0.5f + 8.0f;
                        int cull = 0;
                        if (cam->angle == 0.0f && zx != 0.0f && zy != 0.0f) {
                            float bx = floorf(cam->position.X), by = floorf(cam->position.Y);
                            float ox = floorf(cam->origin.X), oy = floorf(cam->origin.Y);
                            float L = bx - ox / zx;
                            float T = by - oy / zy;
                            float R = bx + ((float)cam->Viewport._Width_k__BackingField - ox) / zx;
                            float B = by + ((float)cam->Viewport._Height_k__BackingField - oy) / zy;
                            if (this__->Position.X + hw < L || this__->Position.X - hw > R ||
                                this__->Position.Y + hh < T || this__->Position.Y - hh > B) cull = 1;
                        }
                        if (cull) {
                            this__->Position = position;
                            return;
                        }
                        drawn = 1;
                        {
                            Monocle_VirtualTexture* vt = tex->Texture;
                            if (vt != NULL) {
                                { static int32_t* cel_d_nowms = NULL; if (cel_d_nowms == NULL) cel_d_nowms = Monocle_VirtualTexture_nowMs_HANDLER__(); vt->lastUsedMs = *cel_d_nowms; }
                                {
                                    Microsoft_Xna_Framework_Graphics_Texture2D* t2 = vt->texture;
                                    if (t2 == NULL) t2 = Monocle_VirtualTexture_get_Texture(vt);
                                    if (t2 != NULL) {
                                        float iw = vt->invW, ih = vt->invH;
                                        float cw = (float)tex->clipW, ch = (float)tex->clipH;
                                        float ox = ((float)tex->width * 0.5f - tex->offX) * sx;
                                        float oy = ((float)tex->height * 0.5f - tex->offY) * sy;
                                        mgrt_sb_draw(t2->handle, this__->Position.X, this__->Position.Y, cw * sx, ch * sy,
                                                     ox, oy, 0.0f,
                                                     (float)tex->clipX * iw, (float)tex->clipY * ih,
                                                     (float)(tex->clipX + tex->clipW) * iw, (float)(tex->clipY + tex->clipH) * ih,
                                                     0xFFFFFFFFu, 0.0f);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!drawn) Monocle_Entity_Render(ent);
    }
    this__->Position = position;
}

///////////////////////////////////////
// [3] Celeste.Decal.FinalFlagTrigger()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_FinalFlagTrigger_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* component;
    Monocle_Wiggler* stack0_1__;
    Celeste_Decal* stack0_2__;
    Monocle_Scene* stack0_6__;
    Celeste_SummitCheckpoint_ConfettiRenderer* stack1_3__;
    Monocle_Wiggler* stack1_4__;
    Celeste_Decal* stack2_0__;
    System_Action_Single_* stack2_1__;
} Celeste_Decal_FinalFlagTrigger_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_FinalFlagTrigger(Celeste_Decal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float* stack0_5__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float* stack1_2__;
    float stack2_2__;
    intptr_t stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_FinalFlagTrigger_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    stack1_0__ = 4.0f;
    frame__.stack2_0__ = this__;
    stack3_0__ = (intptr_t)Celeste_Decal__FinalFlagTrigger_b__32_0__System_Single;
    frame__.stack2_1__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack2_0__, stack3_0__);
    stack3_1__ = 1;
    stack4_0__ = 0;
    frame__.stack0_1__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack0_0__, stack1_0__, frame__.stack2_1__, (bool)stack3_1__, (bool)stack4_0__);
    frame__.component = frame__.stack0_1__;
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->Position;
    position = stack0_3__;
    stack0_4__ = &position;
    stack1_1__ = position;
    stack1_0__ = stack1_1__.X;
    stack2_2__ = 8.0f;
    stack1_0__ = Monocle_Calc_Snap__System_Single_System_Single(stack1_0__, stack2_2__);
    stack2_2__ = 8.0f;
    stack1_0__ = stack1_0__ - stack2_2__;
    stack0_4__->X = stack1_0__;
    stack0_4__ = &position;
    stack0_5__ = &stack0_4__->Y;
    stack1_2__ = stack0_5__;
    stack1_0__ = *stack1_2__;
    stack2_2__ = 6.0f;
    stack1_0__ = stack1_0__ + stack2_2__;
    *stack0_5__ = stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_1__ = position;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_SummitCheckpoint_ConfettiRenderer);
    Celeste_SummitCheckpoint_ConfettiRenderer__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_3__, stack1_1__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_2__ = this__;
    frame__.stack1_4__ = frame__.component;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Decal.<FinalFlagTrigger>b__32_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal__FinalFlagTrigger_b__32_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal* stack0_0__;
    Monocle_Component* stack0_1__;
    Celeste_Decal_FinalFlagDecalImage* stack0_2__;
} Celeste_Decal__FinalFlagTrigger_b__32_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal__FinalFlagTrigger_b__32_0__System_Single(Celeste_Decal* this__, float v)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal__FinalFlagTrigger_b__32_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Decal_FinalFlagDecalImage);
    stack1_0__ = 0.20943952f;
    stack2_0__ = v;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack0_2__->Rotation = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Decal_VTABLE_DECL__ Celeste_Decal_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Decal_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_Decal_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Decal_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Decal_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Decal, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Decal_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Decal, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Decal, "Celeste.Decal", IL2C_TYPE_REFERENCE, sizeof(Celeste_Decal), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Decal, Name)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Decal, image)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Decal, textures)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Decal, Microsoft_Xna_Framework_Vector2, scale)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Decal, wave)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Decal, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Decal, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Decal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Decal.Banner

extern /* public */ Celeste_Decal* Celeste_Decal_Banner_get_Decal(Celeste_Decal_Banner* this__);
extern /* public */ void Celeste_Decal_Banner__ctor(Celeste_Decal_Banner* this__);
extern /* public override */ void Celeste_Decal_Banner_Update(Celeste_Decal_Banner* this__);
extern /* public override */ void Celeste_Decal_Banner_Render(Celeste_Decal_Banner* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Decal.Banner

///////////////////////////////////////
// [3] Celeste.Decal.Banner.get_Decal()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_Banner_get_Decal_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal_Banner* stack0_0__;
    Monocle_Entity* stack0_1__;
    Celeste_Decal* stack0_2__;
} Celeste_Decal_Banner_get_Decal_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Decal* Celeste_Decal_Banner_get_Decal(Celeste_Decal_Banner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_Banner_get_Decal_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_castclass(frame__.stack0_1__, Celeste_Decal);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Decal.Banner..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_Banner__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal_Banner* stack0_0__;
    System_Random* stack1_1__;
} Celeste_Decal_Banner__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_Banner__ctor(Celeste_Decal_Banner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_Banner__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->WindMultiplier = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_1__);
    frame__.stack0_0__->sineTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_2__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Decal.Banner.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_Banner_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal_Banner* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Decal_Banner* stack1_1__;
    Celeste_Decal_Banner* stack2_1__;
    Celeste_Decal_Banner* stack3_1__;
} Celeste_Decal_Banner_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_Banner_Update(Celeste_Decal_Banner* this__)
{
    if (mgrt_bg_disabled() || mgrt_anim_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float x = 0.0f;
    float target = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float stack0_5__;
    float stack1_0__;
    int32_t stack1_2__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_Banner_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->OnlyIfWindy;
    if (stack0_1__ == false) goto IL_0073;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    stack0_4__ = &frame__.stack0_3__->Wind;
    stack0_5__ = stack0_4__->X;
    x = stack0_5__;
    stack0_5__ = 3.0f;
    stack1_0__ = x;
    stack1_0__ = System_Math_Abs__System_Single(stack1_0__);
    stack2_0__ = 0.004f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_5__ = System_Math_Min__System_Single_System_Single(stack0_5__, stack1_0__);
    target = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->WindMultiplier;
    stack2_0__ = target;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__->WindMultiplier = stack1_0__;
    stack0_5__ = x;
    stack1_0__ = 0.0f;
    if (stack0_5__ == stack1_0__) goto IL_0073;
    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack1_2__ = System_Math_Sign__System_Single(stack1_0__);
    stack1_0__ = (float)stack1_2__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Offset;
    stack2_0__ = System_Math_Abs__System_Single(stack2_0__);
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack0_0__->Offset = stack1_0__;
IL_0073:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->sineTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->WindMultiplier;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->sineTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Component_Update((Monocle_Component*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Decal.Banner.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_Banner_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    System_Collections_Generic_List_MTexture_* list;
    Celeste_Decal_Banner* stack0_0__;
    Celeste_Decal* stack0_1__;
    System_Collections_Generic_List_MTexture_* stack0_2__;
    Monocle_MTexture* stack0_3__;
    System_Collections_Generic_List_List_MTexture__* stack0_4__;
    Celeste_Decal_Banner* stack1_0__;
    Celeste_Decal* stack1_1__;
    System_Collections_Generic_List_MTexture_* stack1_4__;
    System_Collections_Generic_List_MTexture_* stack2_0__;
    Celeste_Decal_Banner* stack2_3__;
    Monocle_MTexture* stack2_5__;
    Monocle_MTexture* stack3_2__;
    Celeste_Decal_Banner* stack4_1__;
    Celeste_Decal* stack4_2__;
    Celeste_Decal_Banner* stack5_0__;
} Celeste_Decal_Banner_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_Banner_Render(Celeste_Decal_Banner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    float num = 0.0f;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_5__;
    bool stack0_6__;
    float stack0_7__;
    float stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Color stack3_3__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_3__;
    int32_t stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_Banner_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Decal_Banner_get_Decal(frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->textures;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_Decal_Banner_get_Decal(frame__.stack1_0__);
    stack1_2__ = frame__.stack1_1__->frame;
    stack1_3__ = (int32_t)stack1_2__;
    frame__.stack0_3__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    frame__.mTexture = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Segments;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_Decal_Banner_get_Decal(frame__.stack1_0__);
    stack1_2__ = frame__.stack1_1__->frame;
    stack1_3__ = (int32_t)stack1_2__;
    frame__.stack0_2__ = System_Collections_Generic_List_List_MTexture___get_Item__System_Int32(frame__.stack0_4__, stack1_3__);
    frame__.list = frame__.stack0_2__;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_00f4;
IL_003c:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->EaseDown;
    if (stack0_6__ != false) goto IL_0056;
    stack0_7__ = 1.0f;
    stack1_3__ = i;
    stack1_2__ = (float)stack1_3__;
    frame__.stack2_0__ = frame__.list;
    stack2_1__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack1_2__ = stack1_2__ / stack2_2__;
    stack0_7__ = stack0_7__ - stack1_2__;
    goto IL_0060;
IL_0056:
    stack0_5__ = i;
    stack0_7__ = (float)stack0_5__;
    frame__.stack1_4__ = frame__.list;
    stack1_3__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack1_4__);
    stack1_2__ = (float)stack1_3__;
    stack0_7__ = stack0_7__ / stack1_2__;
IL_0060:
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->WindMultiplier;
    stack0_7__ = stack0_7__ * stack1_2__;
    num = stack0_7__;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->sineTimer;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->WaveSpeed;
    stack0_7__ = stack0_7__ * stack1_2__;
    stack1_3__ = i;
    stack1_2__ = (float)stack1_3__;
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->SliceSinIncrement;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack0_7__ = stack0_7__ + stack1_2__;
    stack0_7__ = Microsoft_Xna_Framework_MathHelper_Sin__System_Single(stack0_7__);
    stack1_2__ = num;
    stack0_7__ = stack0_7__ * stack1_2__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->WaveAmplitude;
    stack0_7__ = stack0_7__ * stack1_2__;
    stack1_2__ = num;
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->Offset;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack0_7__ = stack0_7__ + stack1_2__;
    num2 = stack0_7__;
    frame__.stack0_2__ = frame__.list;
    stack1_3__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_Decal_Banner_get_Decal(frame__.stack1_0__);
    stack1_5__ = frame__.stack1_1__->Position;
    stack2_2__ = num2;
    stack3_0__ = 0.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_4__);
    frame__.stack2_5__ = frame__.mTexture;
    stack2_1__ = Monocle_MTexture_get_Width(frame__.stack2_5__);
    stack3_1__ = 2;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack2_2__ = (float)stack2_1__;
    frame__.stack3_2__ = frame__.mTexture;
    stack3_1__ = Monocle_MTexture_get_Height(frame__.stack3_2__);
    stack4_0__ = 2;
    stack3_1__ = stack3_1__ / stack4_0__;
    stack4_0__ = i;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->SliceSize;
    stack4_0__ = stack4_0__ * stack5_1__;
    stack3_1__ = stack3_1__ - stack4_0__;
    stack3_0__ = (float)stack3_1__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_0__);
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = Celeste_Decal_Banner_get_Decal(frame__.stack4_1__);
    stack4_3__ = frame__.stack4_2__->scale;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_5__, stack2_4__, stack3_3__, stack4_3__);
    stack0_5__ = i;
    stack1_3__ = 1;
    stack0_5__ = stack0_5__ + stack1_3__;
    i = stack0_5__;
IL_00f4:
    stack0_5__ = i;
    frame__.stack1_4__ = frame__.list;
    stack1_3__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack1_4__);
    if (stack0_5__ < stack1_3__) goto IL_003c;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Decal_Banner_VTABLE_DECL__ Celeste_Decal_Banner_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Celeste_Decal_Banner_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Decal_Banner_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Decal_Banner, "Celeste.Decal+Banner", IL2C_TYPE_REFERENCE, sizeof(Celeste_Decal_Banner), Monocle_Component, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Decal_Banner, Segments)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Decal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Decal.DecalImage

extern /* public */ Celeste_Decal* Celeste_Decal_DecalImage_get_Decal(Celeste_Decal_DecalImage* this__);
extern /* public */ void Celeste_Decal_DecalImage__ctor(Celeste_Decal_DecalImage* this__);
extern /* public override */ void Celeste_Decal_DecalImage_Render(Celeste_Decal_DecalImage* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Decal.DecalImage

///////////////////////////////////////
// [3] Celeste.Decal.DecalImage.get_Decal()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_DecalImage_get_Decal_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal_DecalImage* stack0_0__;
    Monocle_Entity* stack0_1__;
    Celeste_Decal* stack0_2__;
} Celeste_Decal_DecalImage_get_Decal_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Decal* Celeste_Decal_DecalImage_get_Decal(Celeste_Decal_DecalImage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_DecalImage_get_Decal_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_castclass(frame__.stack0_1__, Celeste_Decal);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Decal.DecalImage..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_DecalImage__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal_DecalImage* stack0_0__;
} Celeste_Decal_DecalImage__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_DecalImage__ctor(Celeste_Decal_DecalImage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_DecalImage__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Decal.DecalImage.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_DecalImage_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal_DecalImage* stack0_0__;
    Celeste_Decal* stack0_1__;
    System_Collections_Generic_List_MTexture_* stack0_2__;
    Monocle_MTexture* stack0_3__;
    Celeste_Decal_DecalImage* stack1_0__;
    Celeste_Decal* stack1_1__;
    Celeste_Decal_DecalImage* stack3_0__;
    Celeste_Decal* stack3_1__;
} Celeste_Decal_DecalImage_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_DecalImage_Render(Celeste_Decal_DecalImage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Color stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_DecalImage_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Decal_DecalImage_get_Decal(frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->textures;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_Decal_DecalImage_get_Decal(frame__.stack1_0__);
    stack1_2__ = frame__.stack1_1__->frame;
    stack1_3__ = (int32_t)stack1_2__;
    frame__.stack0_3__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_Decal_DecalImage_get_Decal(frame__.stack1_0__);
    stack1_4__ = frame__.stack1_1__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = Celeste_Decal_DecalImage_get_Decal(frame__.stack3_0__);
    stack3_2__ = frame__.stack3_1__->scale;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_4__, stack2_0__, stack3_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Decal_DecalImage_VTABLE_DECL__ Celeste_Decal_DecalImage_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Celeste_Decal_DecalImage_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Component_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Decal_DecalImage, "Celeste.Decal+DecalImage", IL2C_TYPE_REFERENCE, sizeof(Celeste_Decal_DecalImage), Monocle_Component, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Decal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Decal.FinalFlagDecalImage

extern /* public */ Celeste_Decal* Celeste_Decal_FinalFlagDecalImage_get_Decal(Celeste_Decal_FinalFlagDecalImage* this__);
extern /* public */ void Celeste_Decal_FinalFlagDecalImage__ctor(Celeste_Decal_FinalFlagDecalImage* this__);
extern /* public override */ void Celeste_Decal_FinalFlagDecalImage_Render(Celeste_Decal_FinalFlagDecalImage* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Decal.FinalFlagDecalImage

///////////////////////////////////////
// [3] Celeste.Decal.FinalFlagDecalImage.get_Decal()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_FinalFlagDecalImage_get_Decal_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal_FinalFlagDecalImage* stack0_0__;
    Monocle_Entity* stack0_1__;
    Celeste_Decal* stack0_2__;
} Celeste_Decal_FinalFlagDecalImage_get_Decal_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Decal* Celeste_Decal_FinalFlagDecalImage_get_Decal(Celeste_Decal_FinalFlagDecalImage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_FinalFlagDecalImage_get_Decal_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_castclass(frame__.stack0_1__, Celeste_Decal);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Decal.FinalFlagDecalImage..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_FinalFlagDecalImage__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal_FinalFlagDecalImage* stack0_0__;
} Celeste_Decal_FinalFlagDecalImage__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_FinalFlagDecalImage__ctor(Celeste_Decal_FinalFlagDecalImage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_FinalFlagDecalImage__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Decal.FinalFlagDecalImage.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_FinalFlagDecalImage_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Celeste_Decal_FinalFlagDecalImage* stack0_0__;
    Celeste_Decal* stack0_1__;
    System_Collections_Generic_List_MTexture_* stack0_2__;
    Monocle_MTexture* stack0_3__;
    Celeste_Decal_FinalFlagDecalImage* stack1_0__;
    Celeste_Decal* stack1_1__;
    Monocle_MTexture* stack3_0__;
    Celeste_Decal_FinalFlagDecalImage* stack4_1__;
    Celeste_Decal* stack4_2__;
    Celeste_Decal_FinalFlagDecalImage* stack5_0__;
} Celeste_Decal_FinalFlagDecalImage_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_FinalFlagDecalImage_Render(Celeste_Decal_FinalFlagDecalImage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Color stack3_3__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_3__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_FinalFlagDecalImage_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Decal_FinalFlagDecalImage_get_Decal(frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->textures;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_Decal_FinalFlagDecalImage_get_Decal(frame__.stack1_0__);
    stack1_2__ = frame__.stack1_1__->frame;
    stack1_3__ = (int32_t)stack1_2__;
    frame__.stack0_3__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    frame__.mTexture = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.mTexture;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_Decal_FinalFlagDecalImage_get_Decal(frame__.stack1_0__);
    stack1_4__ = frame__.stack1_1__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack3_0__ = frame__.mTexture;
    stack3_1__ = Monocle_MTexture_get_Height(frame__.stack3_0__);
    stack4_0__ = 2;
    stack3_1__ = stack3_1__ / stack4_0__;
    stack3_2__ = (float)stack3_1__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_2__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_0__);
    stack2_1__ = 0.5f;
    stack3_2__ = 1.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_1__, stack3_2__);
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = Celeste_Decal_FinalFlagDecalImage_get_Decal(frame__.stack4_1__);
    stack4_3__ = frame__.stack4_2__->scale;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->Rotation;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_3__, stack1_4__, stack2_0__, stack3_3__, stack4_3__, stack5_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Decal_FinalFlagDecalImage_VTABLE_DECL__ Celeste_Decal_FinalFlagDecalImage_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Celeste_Decal_FinalFlagDecalImage_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Component_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Decal_FinalFlagDecalImage, "Celeste.Decal+FinalFlagDecalImage", IL2C_TYPE_REFERENCE, sizeof(Celeste_Decal_FinalFlagDecalImage), Monocle_Component, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Decal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Decal.CoreSwapImage

extern /* public */ Celeste_Decal* Celeste_Decal_CoreSwapImage_get_Decal(Celeste_Decal_CoreSwapImage* this__);
extern /* public */ void Celeste_Decal_CoreSwapImage__ctor__Monocle_MTexture_Monocle_MTexture(Celeste_Decal_CoreSwapImage* this__, Monocle_MTexture* hot, Monocle_MTexture* cold);
extern /* public override */ void Celeste_Decal_CoreSwapImage_Render(Celeste_Decal_CoreSwapImage* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Decal.CoreSwapImage

///////////////////////////////////////
// [3] Celeste.Decal.CoreSwapImage.get_Decal()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_CoreSwapImage_get_Decal_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal_CoreSwapImage* stack0_0__;
    Monocle_Entity* stack0_1__;
    Celeste_Decal* stack0_2__;
} Celeste_Decal_CoreSwapImage_get_Decal_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Decal* Celeste_Decal_CoreSwapImage_get_Decal(Celeste_Decal_CoreSwapImage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_CoreSwapImage_get_Decal_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_castclass(frame__.stack0_1__, Celeste_Decal);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Decal.CoreSwapImage..ctor(Monocle.MTexture,Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_CoreSwapImage__ctor__Monocle_MTexture_Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal_CoreSwapImage* stack0_0__;
    Monocle_MTexture* stack1_1__;
} Celeste_Decal_CoreSwapImage__ctor__Monocle_MTexture_Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_CoreSwapImage__ctor__Monocle_MTexture_Monocle_MTexture(Celeste_Decal_CoreSwapImage* this__, Monocle_MTexture* hot, Monocle_MTexture* cold)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_CoreSwapImage__ctor__Monocle_MTexture_Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = hot;
    frame__.stack0_0__->hot = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = cold;
    frame__.stack0_0__->cold = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Decal.CoreSwapImage.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal_CoreSwapImage_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal_CoreSwapImage* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_MTexture* stack0_4__;
    Celeste_Decal_CoreSwapImage* stack1_1__;
    Celeste_Decal* stack1_2__;
    Celeste_Decal_CoreSwapImage* stack3_0__;
    Celeste_Decal* stack3_1__;
} Celeste_Decal_CoreSwapImage_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal_CoreSwapImage_Render(Celeste_Decal_CoreSwapImage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Session_CoreModes stack0_3__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Color stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal_CoreSwapImage_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    stack0_3__ = Celeste_Level_get_CoreMode(frame__.stack0_2__);
    stack1_0__ = 2;
    if (stack0_3__ == stack1_0__) goto IL_001b;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->hot;
    goto IL_0021;
IL_001b:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->cold;
IL_0021:
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Celeste_Decal_CoreSwapImage_get_Decal(frame__.stack1_1__);
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = Celeste_Decal_CoreSwapImage_get_Decal(frame__.stack3_0__);
    stack3_2__ = frame__.stack3_1__->scale;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_3__, stack2_0__, stack3_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Decal_CoreSwapImage_VTABLE_DECL__ Celeste_Decal_CoreSwapImage_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Celeste_Decal_CoreSwapImage_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Component_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Decal_CoreSwapImage, "Celeste.Decal+CoreSwapImage", IL2C_TYPE_REFERENCE, sizeof(Celeste_Decal_CoreSwapImage), Monocle_Component, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Decal_CoreSwapImage, hot)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Decal_CoreSwapImage, cold)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Decal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Decal.<>c__DisplayClass24_0

extern /* public sealed */ void Celeste_Decal___c__DisplayClass24_0__ctor(Celeste_Decal___c__DisplayClass24_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Decal.<>c__DisplayClass24_0

///////////////////////////////////////
// [3] Celeste.Decal.<>c__DisplayClass24_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal___c__DisplayClass24_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal___c__DisplayClass24_0* stack0_0__;
} Celeste_Decal___c__DisplayClass24_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal___c__DisplayClass24_0__ctor(Celeste_Decal___c__DisplayClass24_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal___c__DisplayClass24_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Decal.<>c__DisplayClass24_0.<MakeMirror>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal___c__DisplayClass24_0__MakeMirror_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal___c__DisplayClass24_0* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Celeste_Decal___c__DisplayClass24_0* stack1_0__;
    Celeste_Decal* stack1_1__;
    Celeste_Decal___c__DisplayClass24_0* stack2_0__;
    Celeste_MirrorSurface* stack2_1__;
    Celeste_Decal___c__DisplayClass24_0* stack3_0__;
    Celeste_Decal* stack3_1__;
} Celeste_Decal___c__DisplayClass24_0__MakeMirror_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal___c__DisplayClass24_0__MakeMirror_b__0(Celeste_Decal___c__DisplayClass24_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Color stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal___c__DisplayClass24_0__MakeMirror_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->mask;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->surface;
    stack2_2__ = Celeste_MirrorSurface_get_ReflectionColor(frame__.stack2_1__);
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->__4__this;
    stack3_2__ = frame__.stack3_1__->scale;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_2__, stack2_2__, stack3_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Decal___c__DisplayClass24_0, "Celeste.Decal+<>c__DisplayClass24_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_Decal___c__DisplayClass24_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Decal___c__DisplayClass24_0, mask)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Decal___c__DisplayClass24_0, surface)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Decal___c__DisplayClass24_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Decal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Decal.<>c__DisplayClass25_0

extern /* public sealed */ void Celeste_Decal___c__DisplayClass25_0__ctor(Celeste_Decal___c__DisplayClass25_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Decal.<>c__DisplayClass25_0

///////////////////////////////////////
// [3] Celeste.Decal.<>c__DisplayClass25_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal___c__DisplayClass25_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal___c__DisplayClass25_0* stack0_0__;
} Celeste_Decal___c__DisplayClass25_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal___c__DisplayClass25_0__ctor(Celeste_Decal___c__DisplayClass25_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal___c__DisplayClass25_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Decal.<>c__DisplayClass25_0.<MakeMirror>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal___c__DisplayClass25_0__MakeMirror_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal___c__DisplayClass25_0* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Celeste_Decal___c__DisplayClass25_0* stack1_0__;
    Celeste_Decal* stack1_1__;
    Celeste_Decal___c__DisplayClass25_0* stack2_0__;
    Celeste_MirrorSurface* stack2_1__;
    Celeste_Decal___c__DisplayClass25_0* stack3_0__;
    Celeste_Decal* stack3_1__;
} Celeste_Decal___c__DisplayClass25_0__MakeMirror_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal___c__DisplayClass25_0__MakeMirror_b__0(Celeste_Decal___c__DisplayClass25_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Color stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal___c__DisplayClass25_0__MakeMirror_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->mask;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->surface;
    stack2_2__ = Celeste_MirrorSurface_get_ReflectionColor(frame__.stack2_1__);
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->__4__this;
    stack3_2__ = frame__.stack3_1__->scale;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_2__, stack2_2__, stack3_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Decal___c__DisplayClass25_0, "Celeste.Decal+<>c__DisplayClass25_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_Decal___c__DisplayClass25_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Decal___c__DisplayClass25_0, mask)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Decal___c__DisplayClass25_0, surface)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Decal___c__DisplayClass25_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Decal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Decal.<>c__DisplayClass26_0

extern /* public sealed */ void Celeste_Decal___c__DisplayClass26_0__ctor(Celeste_Decal___c__DisplayClass26_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Decal.<>c__DisplayClass26_0

///////////////////////////////////////
// [3] Celeste.Decal.<>c__DisplayClass26_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal___c__DisplayClass26_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal___c__DisplayClass26_0* stack0_0__;
} Celeste_Decal___c__DisplayClass26_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal___c__DisplayClass26_0__ctor(Celeste_Decal___c__DisplayClass26_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal___c__DisplayClass26_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Decal.<>c__DisplayClass26_0.<MakeMirrorSpecialCase>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Decal___c__DisplayClass26_0__MakeMirrorSpecialCase_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Decal___c__DisplayClass26_0* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Celeste_Decal___c__DisplayClass26_0* stack1_0__;
    Celeste_Decal* stack1_1__;
    Celeste_Decal___c__DisplayClass26_0* stack2_0__;
    Celeste_MirrorSurface* stack2_1__;
    Celeste_Decal___c__DisplayClass26_0* stack3_0__;
    Celeste_Decal* stack3_1__;
} Celeste_Decal___c__DisplayClass26_0__MakeMirrorSpecialCase_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Decal___c__DisplayClass26_0__MakeMirrorSpecialCase_b__0(Celeste_Decal___c__DisplayClass26_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Color stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Decal___c__DisplayClass26_0__MakeMirrorSpecialCase_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->mask;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->surface;
    stack2_2__ = Celeste_MirrorSurface_get_ReflectionColor(frame__.stack2_1__);
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->__4__this;
    stack3_2__ = frame__.stack3_1__->scale;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_2__, stack2_2__, stack3_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Decal___c__DisplayClass26_0, "Celeste.Decal+<>c__DisplayClass26_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_Decal___c__DisplayClass26_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Decal___c__DisplayClass26_0, mask)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Decal___c__DisplayClass26_0, surface)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Decal___c__DisplayClass26_0, __4__this)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
