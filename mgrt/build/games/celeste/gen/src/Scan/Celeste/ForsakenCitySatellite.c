// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ForsakenCitySatellite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ForsakenCitySatellite

extern System_String** Celeste_ForsakenCitySatellite_UnlockedFlag_HANDLER__(void);
/* private const */ #define Celeste_ForsakenCitySatellite_UnlockedFlag_REF__ (Celeste_ForsakenCitySatellite_UnlockedFlag_HANDLER__())

extern il2c_arraytype(System_String)** Celeste_ForsakenCitySatellite_Code_HANDLER__(void);
/* private static readonly */ #define Celeste_ForsakenCitySatellite_Code_REF__ (Celeste_ForsakenCitySatellite_Code_HANDLER__())

extern System_Collections_Generic_List_String_** Celeste_ForsakenCitySatellite_uniqueCodes_HANDLER__(void);
/* private static */ #define Celeste_ForsakenCitySatellite_uniqueCodes_REF__ (Celeste_ForsakenCitySatellite_uniqueCodes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ForsakenCitySatellite

extern /* private */ System_Collections_IEnumerator* Celeste_ForsakenCitySatellite_PulseRoutine(Celeste_ForsakenCitySatellite* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_ForsakenCitySatellite_UnlockGem(Celeste_ForsakenCitySatellite* this__);
static void Celeste_ForsakenCitySatellite__cctor(void);
extern /* private */ void Celeste_ForsakenCitySatellite___ctor_b__26_0__Microsoft_Xna_Framework_Vector2(Celeste_ForsakenCitySatellite* this__, Microsoft_Xna_Framework_Vector2 dir);
extern /* private */ void Celeste_ForsakenCitySatellite__PulseRoutine_b__29_0(Celeste_ForsakenCitySatellite* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_ForsakenCitySatellite_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_ForsakenCitySatellite_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* UnlockedFlag;
    System_Collections_Generic_Dictionary_String_Color_* Colors;
    System_Collections_Generic_Dictionary_String_String_* Sounds;
    System_Collections_Generic_Dictionary_String_ParticleType_* Particles;
    il2c_arraytype(System_String)* Code;
    System_Collections_Generic_List_String_* uniqueCodes;
} Celeste_ForsakenCitySatellite_STATIC_FIELDS__ = { NULL, 6, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_ForsakenCitySatellite__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_ForsakenCitySatellite_TYPE_INITIALIZER_INFORMATION__, &Celeste_ForsakenCitySatellite_STATIC_FIELDS__, Celeste_ForsakenCitySatellite__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_ForsakenCitySatellite_UnlockedFlag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ForsakenCitySatellite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ForsakenCitySatellite__TryIntialize__();
    }
    return &Celeste_ForsakenCitySatellite_STATIC_FIELDS__.UnlockedFlag;
}

System_Collections_Generic_Dictionary_String_Color_** Celeste_ForsakenCitySatellite_Colors_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ForsakenCitySatellite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ForsakenCitySatellite__TryIntialize__();
    }
    return &Celeste_ForsakenCitySatellite_STATIC_FIELDS__.Colors;
}

System_Collections_Generic_Dictionary_String_String_** Celeste_ForsakenCitySatellite_Sounds_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ForsakenCitySatellite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ForsakenCitySatellite__TryIntialize__();
    }
    return &Celeste_ForsakenCitySatellite_STATIC_FIELDS__.Sounds;
}

System_Collections_Generic_Dictionary_String_ParticleType_** Celeste_ForsakenCitySatellite_Particles_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ForsakenCitySatellite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ForsakenCitySatellite__TryIntialize__();
    }
    return &Celeste_ForsakenCitySatellite_STATIC_FIELDS__.Particles;
}

il2c_arraytype(System_String)** Celeste_ForsakenCitySatellite_Code_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ForsakenCitySatellite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ForsakenCitySatellite__TryIntialize__();
    }
    return &Celeste_ForsakenCitySatellite_STATIC_FIELDS__.Code;
}

System_Collections_Generic_List_String_** Celeste_ForsakenCitySatellite_uniqueCodes_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ForsakenCitySatellite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ForsakenCitySatellite__TryIntialize__();
    }
    return &Celeste_ForsakenCitySatellite_STATIC_FIELDS__.uniqueCodes;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ForsakenCitySatellite

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* local0__;
    Monocle_Sprite* local1__;
    Celeste_BloomPoint* local2__;
    Celeste_DashListener* local4__;
    il2c_arraytype(System_String)* local5__;
    System_String* item;
    Celeste_SoundSource* local8__;
    Celeste_ForsakenCitySatellite* stack0_0__;
    Monocle_Image* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Celeste_DashListener* stack0_3__;
    il2c_arraytype(System_String)* stack0_4__;
    Celeste_SoundSource* stack0_6__;
    System_String* stack0_7__;
    System_Collections_Generic_List_String_* stack0_8__;
    System_Collections_Generic_List_String_* stack1_0__;
    System_Collections_Generic_List_ForsakenCitySatellite_CodeBird_* stack1_1__;
    Celeste_EntityData* stack1_2__;
    Celeste_ForsakenCitySatellite* stack1_4__;
    Monocle_Image* stack1_5__;
    Monocle_Sprite* stack1_6__;
    System_Collections_IEnumerator* stack1_8__;
    Monocle_Coroutine* stack1_9__;
    Celeste_BloomPoint* stack1_10__;
    System_String* stack1_11__;
    Celeste_DashListener* stack1_12__;
    System_Action_Vector2_* stack1_13__;
    il2c_arraytype(System_String)* stack1_14__;
    Celeste_SoundSource* stack1_17__;
    Monocle_Atlas* stack2_1__;
    Monocle_MTexture* stack2_2__;
    Monocle_Image* stack2_3__;
    Monocle_Sprite* stack2_4__;
    Celeste_BloomPoint* stack2_7__;
    System_String* stack2_8__;
    Celeste_ForsakenCitySatellite* stack2_9__;
    Celeste_EntityData* stack2_10__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_11__;
    Celeste_DashListener* stack2_12__;
    Celeste_SoundSource* stack2_14__;
    System_String* stack3_0__;
    Monocle_Image* stack3_1__;
    Monocle_Sprite* stack3_2__;
    Celeste_BloomPoint* stack3_4__;
    Celeste_ForsakenCitySatellite* stack3_6__;
    Celeste_DashListener* stack3_8__;
    Celeste_SoundSource* stack3_9__;
} Celeste_ForsakenCitySatellite__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ForsakenCitySatellite* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local3__;
    memset(&local3__, 0x00, sizeof local3__);
    int32_t local6__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_5__;
    bool stack0_9__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_7__;
    uintptr_t stack1_15__;
    int32_t stack1_16__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_5__;
    int32_t stack2_6__;
    intptr_t stack2_13__;
    float stack3_3__;
    int32_t stack3_5__;
    Microsoft_Xna_Framework_Vector2 stack3_7__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 47 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack1_0__);
    frame__.stack0_0__->currentInputs = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_ForsakenCitySatellite_CodeBird_);
    System_Collections_Generic_List_ForsakenCitySatellite_CodeBird___ctor(frame__.stack1_1__);
    frame__.stack0_0__->birds = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = data;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_0__ = offset;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string2758__;
    frame__.stack2_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_3__, frame__.stack2_2__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_4__->sprite = frame__.stack2_3__;
    frame__.stack1_5__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string2759__;
    frame__.stack2_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_3__, frame__.stack2_2__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_4__->pulse = frame__.stack2_3__;
    frame__.stack1_5__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string2760__;
    frame__.stack2_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_3__, frame__.stack2_2__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_4__->computer = frame__.stack2_3__;
    frame__.stack1_5__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string2761__;
    frame__.stack2_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_3__, frame__.stack2_2__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_4__->computerScreen = frame__.stack2_3__;
    frame__.stack1_5__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string2762__;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack2_4__, frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_2__;
    frame__.stack1_4__->computerScreenNoise = frame__.stack2_4__;
    frame__.stack1_6__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string2763__;
    frame__.stack2_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_3__, frame__.stack2_2__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_4__->computerScreenShine = frame__.stack2_3__;
    frame__.stack1_5__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_7__ = 0.5f;
    stack2_5__ = 1.0f;
    frame__.stack0_1__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_1__, stack1_7__, stack2_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->pulse;
    stack1_7__ = 0.5f;
    stack2_5__ = 1.0f;
    frame__.stack0_1__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_1__, stack1_7__, stack2_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_8__ = Celeste_ForsakenCitySatellite_PulseRoutine(frame__.stack1_4__);
    stack2_6__ = 1;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_9__, frame__.stack1_8__, (bool)stack2_6__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_5__ = -12.0f;
    stack3_3__ = -44.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_5__, stack3_3__);
    stack3_3__ = 1.0f;
    stack4_0__ = 8.0f;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack2_7__, stack2_0__, stack3_3__, stack4_0__);
    frame__.stack3_4__ = frame__.stack2_7__;
    frame__.local2__ = frame__.stack3_4__;
    frame__.stack1_4__->pulseBloom = frame__.stack2_7__;
    frame__.stack1_10__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_5__ = 32.0f;
    stack3_3__ = 20.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_5__, stack3_3__);
    stack3_3__ = 1.0f;
    stack4_0__ = 8.0f;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack2_7__, stack2_0__, stack3_3__, stack4_0__);
    frame__.stack3_4__ = frame__.stack2_7__;
    frame__.local2__ = frame__.stack3_4__;
    frame__.stack1_4__->screenBloom = frame__.stack2_7__;
    frame__.stack1_10__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->computerScreenNoise;
    frame__.stack1_11__ = Scan_string2764__;
    frame__.stack2_8__ = Scan_string18__;
    stack3_3__ = 0.05f;
    Monocle_Sprite_AddLoop__System_String_System_String_System_Single(frame__.stack0_2__, frame__.stack1_11__, frame__.stack2_8__, stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->computerScreenNoise;
    frame__.stack1_11__ = Scan_string2764__;
    stack2_6__ = 0;
    stack3_5__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_11__, (bool)stack2_6__, (bool)stack3_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->computer;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->computerScreen;
    frame__.stack2_9__ = this__;
    frame__.stack2_3__ = frame__.stack2_9__->computerScreenShine;
    frame__.stack3_6__ = this__;
    frame__.stack3_2__ = frame__.stack3_6__->computerScreenNoise;
    stack4_0__ = 8.0f;
    stack5_0__ = 8.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack5_1__ = stack4_1__;
    local3__ = stack5_1__;
    frame__.stack3_2__->Position = stack4_1__;
    stack3_7__ = local3__;
    stack4_1__ = stack3_7__;
    local3__ = stack4_1__;
    frame__.stack2_3__->Position = stack3_7__;
    stack2_0__ = local3__;
    stack3_7__ = stack2_0__;
    local3__ = stack3_7__;
    frame__.stack1_5__->Position = stack2_0__;
    stack1_3__ = local3__;
    frame__.stack0_1__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = offset;
    frame__.stack2_10__ = data;
    frame__.stack2_11__ = frame__.stack2_10__->Nodes;
    stack3_5__ = 0;
    stack2_0__ = il2c_array_item(frame__.stack2_11__, Microsoft_Xna_Framework_Vector2, stack3_5__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_0__);
    frame__.stack0_0__->birdFlyPosition = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = offset;
    frame__.stack2_10__ = data;
    frame__.stack2_11__ = frame__.stack2_10__->Nodes;
    stack3_5__ = 1;
    stack2_0__ = il2c_array_item(frame__.stack2_11__, Microsoft_Xna_Framework_Vector2, stack3_5__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_0__);
    frame__.stack0_0__->gemSpawnPosition = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_12__ = il2c_get_uninitialized_object(Celeste_DashListener);
    Celeste_DashListener__ctor(frame__.stack2_12__);
    frame__.stack3_8__ = frame__.stack2_12__;
    frame__.local4__ = frame__.stack3_8__;
    frame__.stack1_4__->dashListener = frame__.stack2_12__;
    frame__.stack1_12__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->dashListener;
    frame__.stack1_4__ = this__;
    stack2_13__ = (intptr_t)Celeste_ForsakenCitySatellite___ctor_b__26_0__Microsoft_Xna_Framework_Vector2;
    frame__.stack1_13__ = il2c_new_delegate(System_Action_Vector2_, (System_Object*)frame__.stack1_4__, stack2_13__);
    frame__.stack0_3__->OnDash = frame__.stack1_13__;
    frame__.stack0_4__ = *Celeste_ForsakenCitySatellite_Code_REF__;
    frame__.local5__ = frame__.stack0_4__;
    stack0_5__ = 0;
    local6__ = stack0_5__;
    goto IL_028d;
IL_0266:
    frame__.stack0_4__ = frame__.local5__;
    stack1_16__ = local6__;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_4__, System_String*, stack1_16__);
    frame__.item = frame__.stack0_7__;
    frame__.stack0_8__ = *Celeste_ForsakenCitySatellite_uniqueCodes_REF__;
    frame__.stack1_11__ = frame__.item;
    stack0_9__ = System_Collections_Generic_List_String__Contains__System_String(frame__.stack0_8__, frame__.stack1_11__);
    if (stack0_9__ != false) goto IL_0287;
    frame__.stack0_8__ = *Celeste_ForsakenCitySatellite_uniqueCodes_REF__;
    frame__.stack1_11__ = frame__.item;
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_8__, frame__.stack1_11__);
IL_0287:
    stack0_5__ = local6__;
    stack1_16__ = 1;
    stack0_5__ = stack0_5__ + stack1_16__;
    local6__ = stack0_5__;
IL_028d:
    stack0_5__ = local6__;
    frame__.stack1_14__ = frame__.local5__;
    stack1_15__ = (uintptr_t)frame__.stack1_14__->Length;
    stack1_16__ = (int32_t)stack1_15__;
    if (stack0_5__ < stack1_16__) goto IL_0266;
    frame__.stack0_0__ = this__;
    stack1_16__ = 8999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_16__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_14__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_14__);
    frame__.stack3_9__ = frame__.stack2_14__;
    frame__.local8__ = frame__.stack3_9__;
    frame__.stack1_4__->staticLoopSfx = frame__.stack2_14__;
    frame__.stack1_17__ = frame__.local8__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_17__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->staticLoopSfx;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->computer;
    stack1_3__ = frame__.stack1_5__->Position;
    frame__.stack0_6__->Position = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ForsakenCitySatellite.Added(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ForsakenCitySatellite_Added__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* uniqueCode;
    Celeste_ForsakenCitySatellite_CodeBird* codeBird;
    Celeste_SoundSource* local3__;
    Celeste_HeartGem* entity;
    Celeste_ForsakenCitySatellite* stack0_0__;
    System_Collections_Generic_List_String_* stack0_3__;
    Celeste_SoundSource* stack0_5__;
    Celeste_Level* stack0_6__;
    Celeste_Session* stack0_7__;
    Celeste_HeartGem* stack0_9__;
    System_String* stack0_10__;
    Celeste_ForsakenCitySatellite_CodeBird* stack0_11__;
    System_Collections_Generic_List_ForsakenCitySatellite_CodeBird_* stack0_12__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_ForsakenCitySatellite* stack1_2__;
    Celeste_Session* stack1_3__;
    System_String* stack1_6__;
    Celeste_HeartGem* stack1_7__;
    Celeste_ForsakenCitySatellite_CodeBird* stack1_8__;
    Celeste_SoundSource* stack1_9__;
    System_String* stack2_0__;
    Celeste_SoundSource* stack2_3__;
    Celeste_ForsakenCitySatellite* stack2_4__;
    Celeste_SoundSource* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_String__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_String__Enumerator* stack0_4___value_ptr__;
} Celeste_ForsakenCitySatellite_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite_Added__Monocle_Scene(Celeste_ForsakenCitySatellite* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_String__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_String__Enumerator* stack0_1__;
    bool stack0_2__;
    System_Collections_Generic_List_String__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    bool stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    int32_t stack2_1__;
    untyped_ptr stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 25, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_Level);
    frame__.stack0_0__->level = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->level;
    frame__.stack1_3__ = frame__.stack1_1__->Session;
    stack1_4__ = frame__.stack1_3__->HeartGem;
    if (stack1_4__ != false) goto IL_0040;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->level;
    frame__.stack1_3__ = frame__.stack1_1__->Session;
    frame__.stack2_0__ = Scan_string2765__;
    stack1_4__ = Celeste_Session_GetFlag__System_String(frame__.stack1_3__, frame__.stack2_0__);
    stack2_1__ = 0;
    stack1_5__ = (int32_t)stack1_4__ == (int32_t)stack2_1__;
    goto IL_0041;
IL_0040:
    stack1_5__ = 0;
IL_0041:
    frame__.stack0_0__->enabled = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->enabled;
    if (stack0_2__ == false) goto IL_0115;
    frame__.stack0_3__ = *Celeste_ForsakenCitySatellite_uniqueCodes_REF__;
    stack0_4__ = System_Collections_Generic_List_String__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_ForsakenCitySatellite_Added__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_008b;
    IL_005e:
        stack0_1__ = &local0__;
        frame__.stack0_10__ = System_Collections_Generic_List_String__Enumerator_get_Current(stack0_1__);
        frame__.uniqueCode = frame__.stack0_10__;
        frame__.stack0_0__ = this__;
        stack0_8__ = frame__.stack0_0__->birdFlyPosition;
        frame__.stack1_6__ = frame__.uniqueCode;
        frame__.stack0_11__ = il2c_get_uninitialized_object(Celeste_ForsakenCitySatellite_CodeBird);
        Celeste_ForsakenCitySatellite_CodeBird__ctor__Microsoft_Xna_Framework_Vector2_System_String(frame__.stack0_11__, stack0_8__, frame__.stack1_6__);
        frame__.codeBird = frame__.stack0_11__;
        frame__.stack0_0__ = this__;
        frame__.stack0_12__ = frame__.stack0_0__->birds;
        frame__.stack1_8__ = frame__.codeBird;
        System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Add__Celeste_ForsakenCitySatellite_CodeBird(frame__.stack0_12__, frame__.stack1_8__);
        frame__.stack0_0__ = this__;
        frame__.stack0_6__ = frame__.stack0_0__->level;
        frame__.stack1_8__ = frame__.codeBird;
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_8__);
    IL_008b:
        stack0_1__ = &local0__;
        stack0_2__ = System_Collections_Generic_List_String__Enumerator_MoveNext(stack0_1__);
        if (stack0_2__ != false) goto IL_005e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_1__ = &local0__;
        System_Collections_Generic_List_String__Enumerator_Dispose(stack0_1__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00a4);
    }
    il2c_end_try(nest0);
IL_00a4:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_3__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local3__ = frame__.stack3_1__;
    frame__.stack1_2__->birdFlyingSfx = frame__.stack2_3__;
    frame__.stack1_9__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_3__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local3__ = frame__.stack3_1__;
    frame__.stack1_2__->birdFinishSfx = frame__.stack2_3__;
    frame__.stack1_9__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_3__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local3__ = frame__.stack3_1__;
    frame__.stack1_2__->birdThrustSfx = frame__.stack2_3__;
    frame__.stack1_9__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->birdFlyingSfx;
    frame__.stack1_2__ = this__;
    stack1_10__ = frame__.stack1_2__->birdFlyPosition;
    frame__.stack2_4__ = this__;
    stack2_5__ = frame__.stack2_4__->Position;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_5__);
    frame__.stack0_5__->Position = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->birdFlyingSfx;
    frame__.stack1_6__ = Scan_string2767__;
    stack2_2__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_5__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_5__, frame__.stack1_6__, (System_String*)stack2_2__, stack3_0__);
    goto IL_012c;
IL_0115:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->staticLoopSfx;
    frame__.stack1_6__ = Scan_string2766__;
    stack2_2__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_5__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_5__, frame__.stack1_6__, (System_String*)stack2_2__, stack3_0__);
IL_012c:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    stack0_2__ = frame__.stack0_7__->HeartGem;
    if (stack0_2__ != false) goto IL_016f;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    frame__.stack1_6__ = Scan_string2765__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_7__, frame__.stack1_6__);
    if (stack0_2__ == false) goto IL_016f;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->gemSpawnPosition;
    frame__.stack0_9__ = il2c_get_uninitialized_object(Celeste_HeartGem);
    Celeste_HeartGem__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack0_8__);
    frame__.entity = frame__.stack0_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack1_7__ = frame__.entity;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_7__);
IL_016f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ForsakenCitySatellite.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Image* stack0_2__;
    Celeste_BloomPoint* stack0_3__;
    Celeste_ForsakenCitySatellite* stack1_0__;
    Monocle_Image* stack1_1__;
    Celeste_BloomPoint* stack1_4__;
} Celeste_ForsakenCitySatellite_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite_Update(Celeste_ForsakenCitySatellite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->computerScreenNoise;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->pulse;
    stack1_2__ = frame__.stack1_1__->Visible;
    stack2_0__ = 0;
    stack1_3__ = (int32_t)stack1_2__ == (int32_t)stack2_0__;
    frame__.stack0_1__->Visible = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->computerScreen;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->pulse;
    stack1_2__ = frame__.stack1_1__->Visible;
    frame__.stack0_2__->Visible = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->screenBloom;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->pulseBloom;
    stack1_2__ = frame__.stack1_4__->Visible;
    frame__.stack0_3__->Visible = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.PulseRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_PulseRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite__PulseRoutine_d__29* stack0_1__;
    Celeste_ForsakenCitySatellite__PulseRoutine_d__29* stack1_0__;
    Celeste_ForsakenCitySatellite* stack2_0__;
} Celeste_ForsakenCitySatellite_PulseRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_ForsakenCitySatellite_PulseRoutine(Celeste_ForsakenCitySatellite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_PulseRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_ForsakenCitySatellite__PulseRoutine_d__29);
    Celeste_ForsakenCitySatellite__PulseRoutine_d__29__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_ForsakenCitySatellite__PulseRoutine_d__29, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.UnlockGem()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_UnlockGem_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite__UnlockGem_d__30* stack0_1__;
    Celeste_ForsakenCitySatellite__UnlockGem_d__30* stack1_0__;
    Celeste_ForsakenCitySatellite* stack2_0__;
} Celeste_ForsakenCitySatellite_UnlockGem_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_ForsakenCitySatellite_UnlockGem(Celeste_ForsakenCitySatellite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_UnlockGem_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_ForsakenCitySatellite__UnlockGem_d__30);
    Celeste_ForsakenCitySatellite__UnlockGem_d__30__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_ForsakenCitySatellite__UnlockGem_d__30, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_Color_* stack0_0__;
    System_Collections_Generic_Dictionary_String_String_* stack0_1__;
    System_Collections_Generic_Dictionary_String_ParticleType_* stack0_2__;
    il2c_arraytype(System_String)* stack0_4__;
    System_Collections_Generic_List_String_* stack0_5__;
    System_Collections_Generic_Dictionary_String_Color_* stack1_0__;
    System_Collections_Generic_Dictionary_String_String_* stack1_1__;
    il2c_arraytype(System_String)* stack1_2__;
    System_String* stack2_0__;
    System_String* stack3_0__;
} Celeste_ForsakenCitySatellite__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Color stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_Color_);
    System_Collections_Generic_Dictionary_String_Color___ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = Scan_string2768__;
    frame__.stack3_0__ = Scan_string2769__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    System_Collections_Generic_Dictionary_String_Color__Add__System_String_Microsoft_Xna_Framework_Color(frame__.stack1_0__, frame__.stack2_0__, stack3_1__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = Scan_string2770__;
    frame__.stack3_0__ = Scan_string2771__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    System_Collections_Generic_Dictionary_String_Color__Add__System_String_Microsoft_Xna_Framework_Color(frame__.stack1_0__, frame__.stack2_0__, stack3_1__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = Scan_string2772__;
    frame__.stack3_0__ = Scan_string2773__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    System_Collections_Generic_Dictionary_String_Color__Add__System_String_Microsoft_Xna_Framework_Color(frame__.stack1_0__, frame__.stack2_0__, stack3_1__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = Scan_string2774__;
    frame__.stack3_0__ = Scan_string2775__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    System_Collections_Generic_Dictionary_String_Color__Add__System_String_Microsoft_Xna_Framework_Color(frame__.stack1_0__, frame__.stack2_0__, stack3_1__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = Scan_string2776__;
    frame__.stack3_0__ = Scan_string2777__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    System_Collections_Generic_Dictionary_String_Color__Add__System_String_Microsoft_Xna_Framework_Color(frame__.stack1_0__, frame__.stack2_0__, stack3_1__);
    Celeste_ForsakenCitySatellite_STATIC_FIELDS__.Colors = frame__.stack0_0__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_String_);
    System_Collections_Generic_Dictionary_String_String___ctor(frame__.stack0_1__);
    frame__.stack1_1__ = frame__.stack0_1__;
    frame__.stack2_0__ = Scan_string2768__;
    frame__.stack3_0__ = Scan_string2778__;
    System_Collections_Generic_Dictionary_String_String__Add__System_String_System_String(frame__.stack1_1__, frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack1_1__ = frame__.stack0_1__;
    frame__.stack2_0__ = Scan_string2770__;
    frame__.stack3_0__ = Scan_string2779__;
    System_Collections_Generic_Dictionary_String_String__Add__System_String_System_String(frame__.stack1_1__, frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack1_1__ = frame__.stack0_1__;
    frame__.stack2_0__ = Scan_string2772__;
    frame__.stack3_0__ = Scan_string2780__;
    System_Collections_Generic_Dictionary_String_String__Add__System_String_System_String(frame__.stack1_1__, frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack1_1__ = frame__.stack0_1__;
    frame__.stack2_0__ = Scan_string2774__;
    frame__.stack3_0__ = Scan_string2781__;
    System_Collections_Generic_Dictionary_String_String__Add__System_String_System_String(frame__.stack1_1__, frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack1_1__ = frame__.stack0_1__;
    frame__.stack2_0__ = Scan_string2776__;
    frame__.stack3_0__ = Scan_string2782__;
    System_Collections_Generic_Dictionary_String_String__Add__System_String_System_String(frame__.stack1_1__, frame__.stack2_0__, frame__.stack3_0__);
    Celeste_ForsakenCitySatellite_STATIC_FIELDS__.Sounds = frame__.stack0_1__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_ParticleType_);
    System_Collections_Generic_Dictionary_String_ParticleType___ctor(frame__.stack0_2__);
    Celeste_ForsakenCitySatellite_STATIC_FIELDS__.Particles = frame__.stack0_2__;
    stack0_3__ = 6;
    frame__.stack0_4__ = il2c_new_array(System_String, stack0_3__);
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 0;
    frame__.stack3_0__ = Scan_string2768__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 1;
    frame__.stack3_0__ = Scan_string2770__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 2;
    frame__.stack3_0__ = Scan_string2772__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 3;
    frame__.stack3_0__ = Scan_string2774__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 4;
    frame__.stack3_0__ = Scan_string2770__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_4__;
    stack2_1__ = 5;
    frame__.stack3_0__ = Scan_string2776__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_0__;
    Celeste_ForsakenCitySatellite_STATIC_FIELDS__.Code = frame__.stack0_4__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_5__);
    Celeste_ForsakenCitySatellite_STATIC_FIELDS__.uniqueCodes = frame__.stack0_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.<.ctor>b__26_0(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite___ctor_b__26_0__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    System_String* stack0_0__;
    Celeste_ForsakenCitySatellite* stack0_3__;
    System_Collections_Generic_List_String_* stack0_4__;
    Celeste_Level* stack0_7__;
    Monocle_Camera* stack0_8__;
    System_String* stack1_1__;
    il2c_arraytype(System_String)* stack1_2__;
    Celeste_ForsakenCitySatellite* stack1_5__;
    System_Collections_IEnumerator* stack1_7__;
    Monocle_Coroutine* stack1_8__;
} Celeste_ForsakenCitySatellite___ctor_b__26_0__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite___ctor_b__26_0__Microsoft_Xna_Framework_Vector2(Celeste_ForsakenCitySatellite* this__, Microsoft_Xna_Framework_Vector2 dir)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    int32_t stack0_5__;
    bool stack0_6__;
    float stack1_0__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2* stack1_6__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite___ctor_b__26_0__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string18__;
    frame__.text = frame__.stack0_0__;
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_001b;
    frame__.stack0_0__ = Scan_string2768__;
    frame__.text = frame__.stack0_0__;
    goto IL_002e;
IL_001b:
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_002e;
    frame__.stack0_0__ = Scan_string2343__;
    frame__.text = frame__.stack0_0__;
IL_002e:
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_0049;
    frame__.stack0_0__ = frame__.text;
    frame__.stack1_1__ = Scan_string2770__;
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.text = frame__.stack0_0__;
    goto IL_0062;
IL_0049:
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0062;
    frame__.stack0_0__ = frame__.text;
    frame__.stack1_1__ = Scan_string2783__;
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.text = frame__.stack0_0__;
IL_0062:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->currentInputs;
    frame__.stack1_1__ = frame__.text;
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_4__, frame__.stack1_1__);
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->currentInputs;
    stack0_5__ = System_Collections_Generic_List_String__get_Count(frame__.stack0_4__);
    frame__.stack1_2__ = *Celeste_ForsakenCitySatellite_Code_REF__;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_5__ <= stack1_4__) goto IL_008e;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->currentInputs;
    stack1_4__ = 0;
    System_Collections_Generic_List_String__RemoveAt__System_Int32(frame__.stack0_4__, stack1_4__);
IL_008e:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->currentInputs;
    stack0_5__ = System_Collections_Generic_List_String__get_Count(frame__.stack0_4__);
    frame__.stack1_2__ = *Celeste_ForsakenCitySatellite_Code_REF__;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_5__ != stack1_4__) goto IL_0115;
    stack0_5__ = 1;
    flag = (bool)stack0_5__;
    stack0_5__ = 0;
    j = stack0_5__;
    goto IL_00cb;
IL_00ab:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->currentInputs;
    stack1_4__ = j;
    frame__.stack0_0__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_4__, stack1_4__);
    frame__.stack1_2__ = *Celeste_ForsakenCitySatellite_Code_REF__;
    stack2_0__ = j;
    frame__.stack1_1__ = il2c_array_item(frame__.stack1_2__, System_String*, stack2_0__);
    stack0_6__ = System_String_Equals__System_String(frame__.stack0_0__, frame__.stack1_1__);
    if (stack0_6__ != false) goto IL_00c7;
    stack0_5__ = 0;
    flag = (bool)stack0_5__;
IL_00c7:
    stack0_5__ = j;
    stack1_4__ = 1;
    stack0_5__ = stack0_5__ + stack1_4__;
    j = stack0_5__;
IL_00cb:
    stack0_5__ = j;
    frame__.stack1_2__ = *Celeste_ForsakenCitySatellite_Code_REF__;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_5__ < stack1_4__) goto IL_00ab;
    stack0_6__ = flag;
    if (stack0_6__ == false) goto IL_0115;
    frame__.stack0_3__ = this__;
    frame__.stack0_7__ = frame__.stack0_3__->level;
    frame__.stack0_8__ = frame__.stack0_7__->Camera;
    stack0_2__ = Monocle_Camera_get_Left(frame__.stack0_8__);
    stack1_0__ = 32.0f;
    stack0_2__ = stack0_2__ + stack1_0__;
    frame__.stack1_5__ = this__;
    stack1_6__ = &frame__.stack1_5__->gemSpawnPosition;
    stack1_0__ = stack1_6__->X;
    if (!(stack0_2__ < stack1_0__)) goto IL_0115;
    frame__.stack0_3__ = this__;
    stack0_6__ = frame__.stack0_3__->enabled;
    if (stack0_6__ == false) goto IL_0115;
    frame__.stack0_3__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_7__ = Celeste_ForsakenCitySatellite_UnlockGem(frame__.stack1_5__);
    stack2_0__ = 1;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_8__, frame__.stack1_7__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_3__, (Monocle_Component*)frame__.stack1_8__);
IL_0115:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.<PulseRoutine>b__29_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite__PulseRoutine_b__29_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite* stack0_0__;
    Celeste_SoundSource* stack0_2__;
    Celeste_ForsakenCitySatellite* stack1_0__;
    System_String* stack1_2__;
    Celeste_ForsakenCitySatellite* stack2_0__;
} Celeste_ForsakenCitySatellite__PulseRoutine_b__29_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite__PulseRoutine_b__29_0(Celeste_ForsakenCitySatellite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    untyped_ptr stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite__PulseRoutine_b__29_0_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->enabled;
    if (stack0_1__ == false) goto IL_003b;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->birdThrustSfx;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->birdFlyPosition;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_2__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->birdThrustSfx;
    frame__.stack1_2__ = Scan_string2784__;
    stack2_2__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_2__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_2__, frame__.stack1_2__, (System_String*)stack2_2__, stack3_0__);
IL_003b:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ForsakenCitySatellite_VTABLE_DECL__ Celeste_ForsakenCitySatellite_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ForsakenCitySatellite_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_ForsakenCitySatellite_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ForsakenCitySatellite_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForsakenCitySatellite, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ForsakenCitySatellite_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForsakenCitySatellite, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ForsakenCitySatellite, "Celeste.ForsakenCitySatellite", IL2C_TYPE_REFERENCE, sizeof(Celeste_ForsakenCitySatellite), Monocle_Entity, 18, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite, currentInputs)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite, birds)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ForsakenCitySatellite, Microsoft_Xna_Framework_Vector2, gemSpawnPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ForsakenCitySatellite, Microsoft_Xna_Framework_Vector2, birdFlyPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite, pulse)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite, computer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite, computerScreen)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite, computerScreenNoise)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite, computerScreenShine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite, pulseBloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite, screenBloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite, dashListener)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite, birdFlyingSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite, birdThrustSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite, birdFinishSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite, staticLoopSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForsakenCitySatellite, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForsakenCitySatellite, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ForsakenCitySatellite.CodeBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ForsakenCitySatellite.CodeBird.<AimlessFlightRoutine>d__12

extern /* public sealed */ void Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12__ctor__System_Int32(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_IDisposable_Dispose(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* this__);
extern /* private sealed */ void Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_IEnumerator_Reset(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_IEnumerator_get_Current(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ForsakenCitySatellite.CodeBird.<AimlessFlightRoutine>d__12

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.<AimlessFlightRoutine>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* stack0_0__;
} Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12__ctor__System_Int32(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.ForsakenCitySatellite.CodeBird.<AimlessFlightRoutine>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_IDisposable_Dispose(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.<AimlessFlightRoutine>d__12.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird* local1__;
    Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* stack0_0__;
    Celeste_ForsakenCitySatellite_CodeBird* stack0_2__;
    Monocle_Sprite* stack0_6__;
    Celeste_ForsakenCitySatellite_CodeBird* stack1_2__;
    Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* stack1_4__;
    System_Random* stack2_0__;
    Celeste_ForsakenCitySatellite_CodeBird* stack2_3__;
    System_Random* stack4_0__;
} Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_MoveNext(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_3__;
    untyped_ptr stack1_5__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    if (stack0_1__ == stack1_0__) goto IL_016a;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_2__->speed = stack1_1__;
IL_002c:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_1__ = frame__.stack1_2__->origin;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 6.2831855f;
    stack2_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_0__, stack3_0__);
    stack3_0__ = 16.0f;
    frame__.stack4_0__ = *Monocle_Calc_Random_REF__;
    stack5_0__ = 40.0f;
    stack4_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack4_0__, stack5_0__);
    stack3_0__ = stack3_0__ + stack4_1__;
    stack2_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_1__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    frame__.stack0_0__->_target_5__2 = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_reset_5__3 = stack1_3__;
    goto IL_0171;
IL_0076:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_target_5__2;
    frame__.stack1_2__ = frame__.local1__;
    stack1_1__ = frame__.stack1_2__->Position;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_1__);
    val = stack0_5__;
    stack0_4__ = &val;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_Length(stack0_4__);
    stack1_3__ = 8.0f;
    if (!(stack0_3__ > stack1_3__)) goto IL_0181;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_target_5__2;
    frame__.stack1_2__ = frame__.local1__;
    stack1_1__ = frame__.stack1_2__->Position;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_1__);
    stack0_5__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_5__);
    val2 = stack0_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_1__ = frame__.stack1_2__->speed;
    stack2_2__ = val2;
    stack3_0__ = 420.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    frame__.stack0_2__->speed = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = &frame__.stack0_2__->speed;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_Length(stack0_4__);
    stack1_3__ = 90.0f;
    if (!(stack0_3__ > stack1_3__)) goto IL_00fe;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_1__ = frame__.stack1_2__->speed;
    stack2_1__ = 90.0f;
    stack1_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__);
    frame__.stack0_2__->speed = stack1_1__;
IL_00fe:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_1__ = frame__.stack1_2__->Position;
    frame__.stack2_3__ = frame__.local1__;
    stack2_2__ = frame__.stack2_3__->speed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    frame__.stack0_2__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->_reset_5__3;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_3__ = stack1_3__ + stack2_1__;
    frame__.stack0_0__->_reset_5__3 = stack1_3__;
    stack0_5__ = val2;
    stack0_3__ = stack0_5__.X;
    stack0_1__ = System_Math_Sign__System_Single(stack0_3__);
    if (stack0_1__ == 0) goto IL_015a;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->sprite;
    stack0_4__ = &frame__.stack0_6__->Scale;
    stack1_1__ = val2;
    stack1_3__ = stack1_1__.X;
    stack1_0__ = System_Math_Sign__System_Single(stack1_3__);
    stack1_3__ = (float)stack1_0__;
    stack0_4__->X = stack1_3__;
IL_015a:
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_016a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0171:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_reset_5__3;
    stack1_3__ = 1.0f;
    if (stack0_3__ < stack1_3__) goto IL_0076;
IL_0181:
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->_target_5__2;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    goto IL_002c;
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.<AimlessFlightRoutine>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.<AimlessFlightRoutine>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_IEnumerator_Reset(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.<AimlessFlightRoutine>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_IEnumerator_get_Current(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12, "Celeste.ForsakenCitySatellite+CodeBird+<AimlessFlightRoutine>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12, Microsoft_Xna_Framework_Vector2, _target_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ForsakenCitySatellite.CodeBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ForsakenCitySatellite.CodeBird.<DashRoutine>d__13

extern /* public sealed */ void Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13__ctor__System_Int32(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_IDisposable_Dispose(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* this__);
extern /* private sealed */ void Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_IEnumerator_Reset(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_IEnumerator_get_Current(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ForsakenCitySatellite.CodeBird.<DashRoutine>d__13

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.<DashRoutine>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* stack0_0__;
} Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13__ctor__System_Int32(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.ForsakenCitySatellite.CodeBird.<DashRoutine>d__13.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_IDisposable_Dispose(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.<DashRoutine>d__13.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird* local1__;
    Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* stack0_0__;
    Celeste_ForsakenCitySatellite_CodeBird* stack0_2__;
    Monocle_Sprite* stack0_5__;
    Monocle_Scene* stack0_6__;
    Celeste_Level* stack0_7__;
    Celeste_DisplacementRenderer* stack0_8__;
    Celeste_DisplacementRenderer_Burst* stack0_9__;
    Monocle_Coroutine* stack0_10__;
    Monocle_ParticleSystem* stack0_12__;
    Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* stack1_2__;
    Celeste_ForsakenCitySatellite_CodeBird* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    System_Collections_IEnumerator* stack1_8__;
    System_Collections_Generic_Dictionary_String_ParticleType_* stack1_10__;
    Monocle_ParticleType* stack1_11__;
    Celeste_ForsakenCitySatellite_CodeBird* stack2_1__;
    Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* stack2_3__;
    System_String* stack2_5__;
    Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* stack3_1__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_ForsakenCitySatellite_CodeBird* stack3_4__;
    Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* stack4_1__;
    Celeste_ForsakenCitySatellite_CodeBird* stack5_1__;
} Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_MoveNext(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    bool stack0_11__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Vector2* stack1_5__;
    untyped_ptr stack1_9__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_4__;
    int32_t stack2_6__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_2__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 25 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0094;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0186;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01d7;
    if ((uint32_t)stack0_1__ == 4u) goto IL_031b;
    if ((uint32_t)stack0_1__ == 5u) goto IL_035d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack0_0__->_t3_5__4 = stack1_1__;
    goto IL_00ad;
IL_0042:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = frame__.stack1_3__->speed;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_0__ = 200.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_2__, stack3_0__);
    frame__.stack0_2__->speed = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->speed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack0_2__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0094:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_t3_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->_t3_5__4 = stack1_1__;
IL_00ad:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_t3_5__4;
    stack1_1__ = 0.0f;
    if (stack0_3__ > stack1_1__) goto IL_0042;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_0__->_from_5__2 = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = frame__.stack1_3__->origin;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->dash;
    stack3_0__ = 8.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack0_0__->_to_5__3 = stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->_to_5__3;
    stack0_3__ = stack0_4__->X;
    frame__.stack1_2__ = this__;
    stack1_5__ = &frame__.stack1_2__->_from_5__2;
    stack1_1__ = stack1_5__->X;
    stack0_3__ = stack0_3__ - stack1_1__;
    stack0_1__ = System_Math_Sign__System_Single(stack0_3__);
    if (stack0_1__ == 0) goto IL_0132;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->sprite;
    stack0_4__ = &frame__.stack0_5__->Scale;
    frame__.stack1_2__ = this__;
    stack1_5__ = &frame__.stack1_2__->_to_5__3;
    stack1_1__ = stack1_5__->X;
    frame__.stack2_3__ = this__;
    stack2_4__ = &frame__.stack2_3__->_from_5__2;
    stack2_0__ = stack2_4__->X;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack1_0__ = System_Math_Sign__System_Single(stack1_1__);
    stack1_1__ = (float)stack1_0__;
    stack0_4__->X = stack1_1__;
IL_0132:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_t3_5__4 = stack1_1__;
    goto IL_01a5;
IL_013f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->_from_5__2;
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->_to_5__3;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->_from_5__2;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    frame__.stack3_3__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_t3_5__4;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack0_2__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0186:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_t3_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 1.5f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_t3_5__4 = stack1_1__;
IL_01a5:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_t3_5__4;
    stack1_1__ = 1.0f;
    if (stack0_3__ < stack1_1__) goto IL_013f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->_to_5__3;
    frame__.stack0_2__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01d7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = &frame__.stack0_2__->dash;
    stack0_3__ = stack0_4__->X;
    stack1_1__ = 0.0f;
    if (stack0_3__ == stack1_1__) goto IL_0211;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->sprite;
    stack0_4__ = &frame__.stack0_5__->Scale;
    frame__.stack1_3__ = frame__.local1__;
    stack1_5__ = &frame__.stack1_3__->dash;
    stack1_1__ = stack1_5__->X;
    stack1_0__ = System_Math_Sign__System_Single(stack1_1__);
    stack1_1__ = (float)stack1_0__;
    stack0_4__->X = stack1_1__;
IL_0211:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_Level);
    frame__.stack0_8__ = frame__.stack0_7__->Displacement;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = frame__.stack1_3__->Position;
    stack2_0__ = 0.25f;
    stack3_0__ = 4.0f;
    stack4_0__ = 24.0f;
    stack5_0__ = 0.4f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_9__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_8__, stack1_4__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = frame__.stack1_3__->dash;
    stack2_0__ = 300.0f;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_0__);
    frame__.stack0_2__->speed = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.4f;
    frame__.stack0_0__->_t3_5__4 = stack1_1__;
    goto IL_0334;
IL_0269:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_t3_5__4;
    stack1_1__ = 0.1f;
    if (!(stack0_3__ > stack1_1__)) goto IL_02c9;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_1__ = 0.02f;
    stack0_11__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_6__, stack1_1__);
    if (stack0_11__ == false) goto IL_02c9;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_12__ = frame__.stack0_7__->ParticlesBG;
    frame__.stack1_10__ = *Celeste_ForsakenCitySatellite_Particles_REF__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_5__ = frame__.stack2_1__->code;
    frame__.stack1_11__ = System_Collections_Generic_Dictionary_String_ParticleType__get_Item__System_String(frame__.stack1_10__, frame__.stack2_5__);
    stack2_6__ = 1;
    frame__.stack3_4__ = frame__.local1__;
    stack3_2__ = frame__.stack3_4__->Position;
    stack4_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 2.0f;
    stack4_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_2__, stack5_0__);
    frame__.stack5_1__ = frame__.local1__;
    stack5_2__ = frame__.stack5_1__->dash;
    stack5_0__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack5_2__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_12__, frame__.stack1_11__, stack2_6__, stack3_2__, stack4_2__, stack5_0__);
IL_02c9:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = frame__.stack1_3__->speed;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_0__ = 800.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_2__, stack3_0__);
    frame__.stack0_2__->speed = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->speed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack0_2__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_031b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_t3_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->_t3_5__4 = stack1_1__;
IL_0334:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_t3_5__4;
    stack1_1__ = 0.0f;
    if (stack0_3__ > stack1_1__) goto IL_0269;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.4f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_035d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->routine;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_8__ = Celeste_ForsakenCitySatellite_CodeBird_AimlessFlightRoutine(frame__.stack1_3__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_10__, frame__.stack1_8__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.<DashRoutine>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.<DashRoutine>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_IEnumerator_Reset(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.<DashRoutine>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_IEnumerator_get_Current(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13, "Celeste.ForsakenCitySatellite+CodeBird+<DashRoutine>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13, Microsoft_Xna_Framework_Vector2, _from_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13, Microsoft_Xna_Framework_Vector2, _to_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ForsakenCitySatellite.CodeBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ForsakenCitySatellite.CodeBird.<TransformRoutine>d__14

extern /* public sealed */ void Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14__ctor__System_Int32(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_IDisposable_Dispose(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* this__);
extern /* private sealed */ void Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_IEnumerator_Reset(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_IEnumerator_get_Current(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ForsakenCitySatellite.CodeBird.<TransformRoutine>d__14

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.<TransformRoutine>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* stack0_0__;
} Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14__ctor__System_Int32(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.ForsakenCitySatellite.CodeBird.<TransformRoutine>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_IDisposable_Dispose(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.<TransformRoutine>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird* local1__;
    Monocle_Image* local2__;
    Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* stack0_0__;
    Celeste_ForsakenCitySatellite_CodeBird* stack0_2__;
    Monocle_Image* stack0_3__;
    Monocle_Sprite* stack0_7__;
    Celeste_ForsakenCitySatellite_CodeBird* stack1_1__;
    Monocle_Sprite* stack1_2__;
    Monocle_Image* stack1_5__;
    Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* stack1_7__;
    Monocle_Atlas* stack2_0__;
    Monocle_MTexture* stack2_1__;
    Monocle_Image* stack2_2__;
    Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* stack2_5__;
    Celeste_ForsakenCitySatellite_CodeBird* stack2_6__;
    System_String* stack3_0__;
    Monocle_Image* stack3_1__;
    Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* stack3_2__;
    Celeste_ForsakenCitySatellite_CodeBird* stack3_5__;
} Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_MoveNext(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2* stack1_8__;
    untyped_ptr stack1_9__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Color stack2_7__;
    int32_t stack2_8__;
    Microsoft_Xna_Framework_Vector2* stack2_9__;
    float stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    Microsoft_Xna_Framework_Vector2* stack3_6__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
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
    if (stack0_1__ == stack1_0__) goto IL_023b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->sprite;
    stack1_3__ = frame__.stack1_2__->Color;
    frame__.stack0_0__->_colorFrom_5__2 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->_colorTo_5__3 = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_4__ = frame__.stack1_1__->origin;
    frame__.stack0_0__->_target_5__4 = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string2787__;
    frame__.stack2_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_2__, frame__.stack2_1__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local2__ = frame__.stack3_1__;
    frame__.stack1_1__->heartImage = frame__.stack2_2__;
    frame__.stack1_5__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->heartImage;
    frame__.stack0_3__ = Monocle_Image_CenterOrigin(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->heartImage;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_3__->Scale = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.0f;
    frame__.stack0_0__->_t_5__5 = stack1_6__;
    goto IL_025b;
IL_0098:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_target_5__4;
    frame__.stack1_1__ = frame__.local1__;
    stack1_4__ = frame__.stack1_1__->Position;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_4__);
    stack0_5__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_5__);
    val = stack0_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_4__ = frame__.stack1_1__->speed;
    stack2_3__ = 400.0f;
    stack3_4__ = val;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_4__);
    stack3_3__ = Monocle_Engine_get_DeltaTime();
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_3__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_4__);
    frame__.stack0_2__->speed = stack1_4__;
    stack0_4__ = 20.0f;
    stack1_6__ = 1.0f;
    frame__.stack2_5__ = this__;
    stack2_3__ = frame__.stack2_5__->_t_5__5;
    stack1_6__ = stack1_6__ - stack2_3__;
    stack2_3__ = 200.0f;
    stack1_6__ = stack1_6__ * stack2_3__;
    stack0_4__ = System_Math_Max__System_Single_System_Single(stack0_4__, stack1_6__);
    num = stack0_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = &frame__.stack0_2__->speed;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_Length(stack0_6__);
    stack1_6__ = num;
    if (!(stack0_4__ > stack1_6__)) goto IL_0115;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_4__ = frame__.stack1_1__->speed;
    stack2_3__ = num;
    stack1_4__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_3__);
    frame__.stack0_2__->speed = stack1_4__;
IL_0115:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_4__ = frame__.stack1_1__->Position;
    frame__.stack2_6__ = frame__.local1__;
    stack2_4__ = frame__.stack2_6__->speed;
    stack3_3__ = Monocle_Engine_get_DeltaTime();
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_3__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_4__);
    frame__.stack0_2__->Position = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->sprite;
    frame__.stack1_7__ = this__;
    stack1_3__ = frame__.stack1_7__->_colorFrom_5__2;
    frame__.stack2_5__ = this__;
    stack2_7__ = frame__.stack2_5__->_colorTo_5__3;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->_t_5__5;
    stack1_3__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_7__, stack3_3__);
    frame__.stack0_7__->Color = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->heartImage;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_3__ = 0.0f;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->_t_5__5;
    stack4_0__ = 0.75f;
    stack3_3__ = stack3_3__ - stack4_0__;
    stack4_0__ = 4.0f;
    stack3_3__ = stack3_3__ * stack4_0__;
    stack2_3__ = System_Math_Max__System_Single_System_Single(stack2_3__, stack3_3__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_3__);
    frame__.stack0_3__->Scale = stack1_4__;
    stack0_5__ = val;
    stack0_4__ = stack0_5__.X;
    stack1_6__ = 0.0f;
    if (stack0_4__ == stack1_6__) goto IL_01c8;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->sprite;
    stack0_6__ = &frame__.stack0_7__->Scale;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->sprite;
    stack1_8__ = &frame__.stack1_2__->Scale;
    stack1_6__ = stack1_8__->X;
    stack1_6__ = System_Math_Abs__System_Single(stack1_6__);
    stack2_4__ = val;
    stack2_3__ = stack2_4__.X;
    stack2_8__ = System_Math_Sign__System_Single(stack2_3__);
    stack2_3__ = (float)stack2_8__;
    stack1_6__ = stack1_6__ * stack2_3__;
    stack0_6__->X = stack1_6__;
IL_01c8:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->sprite;
    stack0_6__ = &frame__.stack0_7__->Scale;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->sprite;
    stack1_8__ = &frame__.stack1_2__->Scale;
    stack1_6__ = stack1_8__->X;
    stack1_0__ = System_Math_Sign__System_Single(stack1_6__);
    stack1_6__ = (float)stack1_0__;
    stack2_3__ = 1.0f;
    frame__.stack3_5__ = frame__.local1__;
    frame__.stack3_1__ = frame__.stack3_5__->heartImage;
    stack3_6__ = &frame__.stack3_1__->Scale;
    stack3_3__ = stack3_6__->X;
    stack2_3__ = stack2_3__ - stack3_3__;
    stack1_6__ = stack1_6__ * stack2_3__;
    stack0_6__->X = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->sprite;
    stack0_6__ = &frame__.stack0_7__->Scale;
    stack1_6__ = 1.0f;
    frame__.stack2_6__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_6__->heartImage;
    stack2_9__ = &frame__.stack2_2__->Scale;
    stack2_3__ = stack2_9__->X;
    stack1_6__ = stack1_6__ - stack2_3__;
    stack0_6__->Y = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_023b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack1_6__ = frame__.stack1_7__->_t_5__5;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->duration;
    stack2_3__ = stack2_3__ / stack3_3__;
    stack1_6__ = stack1_6__ + stack2_3__;
    frame__.stack0_0__->_t_5__5 = stack1_6__;
IL_025b:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_t_5__5;
    stack1_6__ = 1.0f;
    if (stack0_4__ < stack1_6__) goto IL_0098;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.<TransformRoutine>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.<TransformRoutine>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_IEnumerator_Reset(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.<TransformRoutine>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_IEnumerator_get_Current(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14, "Celeste.ForsakenCitySatellite+CodeBird+<TransformRoutine>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14, Microsoft_Xna_Framework_Color, _colorFrom_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14, Microsoft_Xna_Framework_Color, _colorTo_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14, Microsoft_Xna_Framework_Vector2, _target_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ForsakenCitySatellite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ForsakenCitySatellite.CodeBird

extern /* public */ void Celeste_ForsakenCitySatellite_CodeBird__ctor__Microsoft_Xna_Framework_Vector2_System_String(Celeste_ForsakenCitySatellite_CodeBird* this__, Microsoft_Xna_Framework_Vector2 origin, System_String* code);
extern /* public override */ void Celeste_ForsakenCitySatellite_CodeBird_Update(Celeste_ForsakenCitySatellite_CodeBird* this__);
extern /* public */ void Celeste_ForsakenCitySatellite_CodeBird_Dash(Celeste_ForsakenCitySatellite_CodeBird* this__);
extern /* public */ void Celeste_ForsakenCitySatellite_CodeBird_Transform__System_Single(Celeste_ForsakenCitySatellite_CodeBird* this__, float duration);
extern /* private */ System_Collections_IEnumerator* Celeste_ForsakenCitySatellite_CodeBird_AimlessFlightRoutine(Celeste_ForsakenCitySatellite_CodeBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_ForsakenCitySatellite_CodeBird_DashRoutine(Celeste_ForsakenCitySatellite_CodeBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_ForsakenCitySatellite_CodeBird_TransformRoutine__System_Single(Celeste_ForsakenCitySatellite_CodeBird* this__, float duration);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ForsakenCitySatellite.CodeBird

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird..ctor(Microsoft.Xna.Framework.Vector2,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird__ctor__Microsoft_Xna_Framework_Vector2_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local1__;
    Monocle_Coroutine* local2__;
    Celeste_ForsakenCitySatellite_CodeBird* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Image* stack0_2__;
    System_Random* stack1_0__;
    System_String* stack1_3__;
    Celeste_ForsakenCitySatellite_CodeBird* stack1_4__;
    Monocle_Sprite* stack1_5__;
    System_Collections_Generic_Dictionary_String_Color_* stack1_6__;
    Monocle_Coroutine* stack1_10__;
    Monocle_Atlas* stack2_0__;
    Monocle_Sprite* stack2_1__;
    System_String* stack2_2__;
    Celeste_ForsakenCitySatellite_CodeBird* stack2_4__;
    System_Collections_IEnumerator* stack2_5__;
    Monocle_Coroutine* stack2_6__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    Monocle_Coroutine* stack3_4__;
} Celeste_ForsakenCitySatellite_CodeBird__ctor__Microsoft_Xna_Framework_Vector2_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite_CodeBird__ctor__Microsoft_Xna_Framework_Vector2_System_String(Celeste_ForsakenCitySatellite_CodeBird* this__, Microsoft_Xna_Framework_Vector2 origin, System_String* code)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 zero;
    memset(&zero, 0x00, sizeof zero);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Color stack1_7__;
    bool stack1_8__;
    int32_t stack1_9__;
    int32_t stack2_3__;
    float stack3_2__;
    int32_t stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird__ctor__Microsoft_Xna_Framework_Vector2_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    stack1_1__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_0__);
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = origin;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = code;
    frame__.stack0_0__->code = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = origin;
    frame__.stack0_0__->origin = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string2785__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack2_1__, frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local1__ = frame__.stack3_1__;
    frame__.stack1_4__->sprite = frame__.stack2_1__;
    frame__.stack1_5__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = Scan_string1218__;
    frame__.stack2_2__ = Scan_string2786__;
    stack3_2__ = 0.08f;
    Monocle_Sprite_AddLoop__System_String_System_String_System_Single(frame__.stack0_1__, frame__.stack1_3__, frame__.stack2_2__, stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = Scan_string1218__;
    stack2_3__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_3__, (bool)stack2_3__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_2__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_6__ = *Celeste_ForsakenCitySatellite_Colors_REF__;
    frame__.stack2_2__ = code;
    stack1_7__ = System_Collections_Generic_Dictionary_String_Color__get_Item__System_String(frame__.stack1_6__, frame__.stack2_2__);
    frame__.stack0_1__->Color = stack1_7__;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    zero = stack0_3__;
    stack0_4__ = &zero;
    frame__.stack1_3__ = code;
    stack2_3__ = 76;
    stack1_8__ = System_String_Contains__System_Char(frame__.stack1_3__, (wchar_t)stack2_3__);
    if (stack1_8__ != false) goto IL_00b0;
    frame__.stack1_3__ = code;
    stack2_3__ = 82;
    stack1_8__ = System_String_Contains__System_Char(frame__.stack1_3__, (wchar_t)stack2_3__);
    stack2_3__ = 0;
    stack1_9__ = (uint32_t)stack1_8__ > (uint32_t)stack2_3__;
    goto IL_00b1;
IL_00b0:
    stack1_9__ = -1;
IL_00b1:
    stack1_1__ = (float)stack1_9__;
    stack0_4__->X = stack1_1__;
    stack0_4__ = &zero;
    frame__.stack1_3__ = code;
    stack2_3__ = 85;
    stack1_8__ = System_String_Contains__System_Char(frame__.stack1_3__, (wchar_t)stack2_3__);
    if (stack1_8__ != false) goto IL_00d0;
    frame__.stack1_3__ = code;
    stack2_3__ = 68;
    stack1_8__ = System_String_Contains__System_Char(frame__.stack1_3__, (wchar_t)stack2_3__);
    stack2_3__ = 0;
    stack1_9__ = (uint32_t)stack1_8__ > (uint32_t)stack2_3__;
    goto IL_00d1;
IL_00d0:
    stack1_9__ = -1;
IL_00d1:
    stack1_1__ = (float)stack1_9__;
    stack0_4__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = zero;
    stack1_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_0__->dash = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = Celeste_ForsakenCitySatellite_CodeBird_AimlessFlightRoutine(frame__.stack2_4__);
    stack3_3__ = 1;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_6__, frame__.stack2_5__, (bool)stack3_3__);
    frame__.stack3_4__ = frame__.stack2_6__;
    frame__.local2__ = frame__.stack3_4__;
    frame__.stack1_4__->routine = frame__.stack2_6__;
    frame__.stack1_10__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ForsakenCitySatellite.CodeBird.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_ForsakenCitySatellite_CodeBird* stack1_0__;
} Celeste_ForsakenCitySatellite_CodeBird_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite_CodeBird_Update(Celeste_ForsakenCitySatellite_CodeBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    double stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack1_2__ = (double)stack1_1__;
    stack1_2__ = System_Math_Sin__System_Double(stack1_2__);
    stack1_1__ = (float)stack1_2__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.Dash()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird_Dash_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird* stack0_0__;
    Monocle_Coroutine* stack0_1__;
    Celeste_ForsakenCitySatellite_CodeBird* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
} Celeste_ForsakenCitySatellite_CodeBird_Dash_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite_CodeBird_Dash(Celeste_ForsakenCitySatellite_CodeBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird_Dash_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->routine;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_ForsakenCitySatellite_CodeBird_DashRoutine(frame__.stack1_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.Transform(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird_Transform__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird* stack0_0__;
    Monocle_Coroutine* stack0_1__;
    Monocle_BitTag* stack1_0__;
    Celeste_ForsakenCitySatellite_CodeBird* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
} Celeste_ForsakenCitySatellite_CodeBird_Transform__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite_CodeBird_Transform__System_Single(Celeste_ForsakenCitySatellite_CodeBird* this__, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird_Transform__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_FrozenUpdate_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->routine;
    frame__.stack1_2__ = this__;
    stack2_0__ = duration;
    frame__.stack1_3__ = Celeste_ForsakenCitySatellite_CodeBird_TransformRoutine__System_Single(frame__.stack1_2__, stack2_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_1__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.AimlessFlightRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird_AimlessFlightRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* stack0_1__;
    Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12* stack1_0__;
    Celeste_ForsakenCitySatellite_CodeBird* stack2_0__;
} Celeste_ForsakenCitySatellite_CodeBird_AimlessFlightRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_ForsakenCitySatellite_CodeBird_AimlessFlightRoutine(Celeste_ForsakenCitySatellite_CodeBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird_AimlessFlightRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12);
    Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_ForsakenCitySatellite_CodeBird__AimlessFlightRoutine_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.DashRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird_DashRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* stack0_1__;
    Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13* stack1_0__;
    Celeste_ForsakenCitySatellite_CodeBird* stack2_0__;
} Celeste_ForsakenCitySatellite_CodeBird_DashRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_ForsakenCitySatellite_CodeBird_DashRoutine(Celeste_ForsakenCitySatellite_CodeBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird_DashRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13);
    Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_ForsakenCitySatellite_CodeBird__DashRoutine_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.CodeBird.TransformRoutine(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite_CodeBird_TransformRoutine__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* stack0_1__;
    Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14* stack1_0__;
    Celeste_ForsakenCitySatellite_CodeBird* stack2_0__;
} Celeste_ForsakenCitySatellite_CodeBird_TransformRoutine__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_ForsakenCitySatellite_CodeBird_TransformRoutine__System_Single(Celeste_ForsakenCitySatellite_CodeBird* this__, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite_CodeBird_TransformRoutine__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14);
    Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = duration;
    frame__.stack1_0__->duration = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_ForsakenCitySatellite_CodeBird__TransformRoutine_d__14, frame__.stack0_1__));
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ForsakenCitySatellite_CodeBird_VTABLE_DECL__ Celeste_ForsakenCitySatellite_CodeBird_VTABLE__ = {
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
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_ForsakenCitySatellite_CodeBird_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ForsakenCitySatellite_CodeBird_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForsakenCitySatellite_CodeBird, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ForsakenCitySatellite_CodeBird_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForsakenCitySatellite_CodeBird, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ForsakenCitySatellite_CodeBird, "Celeste.ForsakenCitySatellite+CodeBird", IL2C_TYPE_REFERENCE, sizeof(Celeste_ForsakenCitySatellite_CodeBird), Monocle_Entity, 7, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite_CodeBird, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite_CodeBird, routine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ForsakenCitySatellite_CodeBird, Microsoft_Xna_Framework_Vector2, speed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite_CodeBird, heartImage)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite_CodeBird, code)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ForsakenCitySatellite_CodeBird, Microsoft_Xna_Framework_Vector2, origin)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ForsakenCitySatellite_CodeBird, Microsoft_Xna_Framework_Vector2, dash)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForsakenCitySatellite_CodeBird, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForsakenCitySatellite_CodeBird, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ForsakenCitySatellite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ForsakenCitySatellite.<PulseRoutine>d__29

extern /* public sealed */ void Celeste_ForsakenCitySatellite__PulseRoutine_d__29__ctor__System_Int32(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_IDisposable_Dispose(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__);
extern /* private sealed */ void Celeste_ForsakenCitySatellite__PulseRoutine_d__29___m__Finally1(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__);
extern /* private sealed */ void Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_IEnumerator_Reset(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_IEnumerator_get_Current(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ForsakenCitySatellite.<PulseRoutine>d__29

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.<PulseRoutine>d__29..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite__PulseRoutine_d__29__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite__PulseRoutine_d__29* stack0_0__;
} Celeste_ForsakenCitySatellite__PulseRoutine_d__29__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite__PulseRoutine_d__29__ctor__System_Int32(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite__PulseRoutine_d__29__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.ForsakenCitySatellite.<PulseRoutine>d__29.System.IDisposable.Dispose()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_IDisposable_Dispose_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_IDisposable_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite__PulseRoutine_d__29* stack0_0__;
} Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_IDisposable_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_IDisposable_Dispose(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_IDisposable_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = -3;
    if (stack0_1__ == stack1_0__) goto IL_0010;
    stack0_1__ = local0__;
    stack1_0__ = 4;
    if (stack0_1__ != stack1_0__) goto IL_001a;
IL_0010:
    il2c_try(nest0, Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_IDisposable_Dispose_ExceptionFilter0__)
    {
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_ForsakenCitySatellite__PulseRoutine_d__29___m__Finally1(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_001a);
    }
    il2c_end_try(nest0);
IL_001a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.<PulseRoutine>d__29.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ForsakenCitySatellite__PulseRoutine_d__29_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite__PulseRoutine_d__29_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite* local2__;
    Celeste_ForsakenCitySatellite_CodeBird* bird;
    Celeste_ForsakenCitySatellite__PulseRoutine_d__29* stack0_0__;
    Celeste_ForsakenCitySatellite* stack0_2__;
    Celeste_BloomPoint* stack0_3__;
    System_String* stack0_4__;
    System_Collections_Generic_List_ForsakenCitySatellite_CodeBird_* stack0_5__;
    FMOD_Studio_EventInstance* stack0_8__;
    Monocle_Image* stack0_9__;
    System_Collections_Generic_Dictionary_String_String_* stack0_10__;
    Celeste_ForsakenCitySatellite_CodeBird* stack0_11__;
    Celeste_ForsakenCitySatellite* stack1_1__;
    Monocle_Image* stack1_2__;
    il2c_arraytype(System_String)* stack1_4__;
    Monocle_Alarm* stack1_6__;
    System_Collections_Generic_List_ForsakenCitySatellite_CodeBird_* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_11__;
    System_String* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    il2c_boxedtype(System_Single)* stack1_16__;
    Celeste_ForsakenCitySatellite* stack2_1__;
    System_Action* stack2_2__;
    Monocle_Image* stack2_3__;
    System_Collections_Generic_Dictionary_String_Color_* stack2_5__;
    Celeste_ForsakenCitySatellite__PulseRoutine_d__29* stack2_7__;
    il2c_arraytype(System_String)* stack3_2__;
    System_String* stack3_3__;
    Celeste_ForsakenCitySatellite__PulseRoutine_d__29* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_8___type__;
    const System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator* stack1_8___value_ptr__;
} Celeste_ForsakenCitySatellite__PulseRoutine_d__29_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ForsakenCitySatellite__PulseRoutine_d__29_MoveNext(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local0__ = false;
    volatile int32_t local1__ = 0;
    volatile bool visible = false;
    volatile Microsoft_Xna_Framework_Color local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);
    volatile int32_t local5__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator* stack0_6__;
    bool stack0_7__;
    int32_t stack1_0__;
    bool stack1_3__;
    uintptr_t stack1_5__;
    System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator stack1_8__;
    memset(&stack1_8__, 0, sizeof stack1_8__);
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    float stack1_10__;
    Microsoft_Xna_Framework_Color stack1_12__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Color stack2_6__;
    intptr_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack3_4__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite__PulseRoutine_d__29_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 29, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator), NULL };
    frame__.stack1_8___value_ptr__ = &stack1_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    il2c_try(nest0, Celeste_ForsakenCitySatellite__PulseRoutine_d__29_MoveNext_ExceptionFilter0__)
    {
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->__1__state;
        local1__ = stack0_1__;
        frame__.stack0_0__ = this__;
        frame__.stack0_2__ = frame__.stack0_0__->__4__this;
        frame__.local2__ = frame__.stack0_2__;
        stack0_1__ = local1__;
        if ((uint32_t)stack0_1__ == 0u) goto IL_002f;
        if ((uint32_t)stack0_1__ == 1u) goto IL_0073;
        if ((uint32_t)stack0_1__ == 2u) goto IL_012c;
        if ((uint32_t)stack0_1__ == 3u) goto IL_01a4;
        if ((uint32_t)stack0_1__ == 4u) goto IL_024a;
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_002f:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_3__ = frame__.stack0_2__->pulseBloom;
        frame__.stack1_1__ = frame__.local2__;
        frame__.stack1_2__ = frame__.stack1_1__->pulse;
        stack2_0__ = 0;
        visible = (bool)stack2_0__;
        stack2_0__ = 0;
        frame__.stack1_2__->Visible = (bool)stack2_0__;
        stack1_3__ = visible;
        frame__.stack0_3__->Visible = stack1_3__;
        goto IL_0271;
    IL_0055:
        frame__.stack0_0__ = this__;
        stack1_10__ = 2.0f;
        frame__.stack1_16__ = il2c_box(&stack1_10__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_16__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 1;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0073:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 0;
        frame__.stack0_0__->_i_5__2 = stack1_0__;
        goto IL_01bd;
    IL_0086:
        frame__.stack0_2__ = frame__.local2__;
        stack0_7__ = frame__.stack0_2__->enabled;
        if (stack0_7__ == false) goto IL_01cf;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_9__ = frame__.stack0_2__->pulse;
        frame__.stack1_1__ = frame__.local2__;
        frame__.stack1_2__ = frame__.stack1_1__->computerScreen;
        frame__.stack2_5__ = *Celeste_ForsakenCitySatellite_Colors_REF__;
        frame__.stack3_2__ = *Celeste_ForsakenCitySatellite_Code_REF__;
        frame__.stack4_1__ = this__;
        stack4_0__ = frame__.stack4_1__->_i_5__2;
        frame__.stack3_3__ = il2c_array_item(frame__.stack3_2__, System_String*, stack4_0__);
        stack2_6__ = System_Collections_Generic_Dictionary_String_Color__get_Item__System_String(frame__.stack2_5__, frame__.stack3_3__);
        stack3_4__ = stack2_6__;
        local4__ = stack3_4__;
        frame__.stack1_2__->Color = stack2_6__;
        stack1_12__ = local4__;
        frame__.stack0_9__->Color = stack1_12__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_3__ = frame__.stack0_2__->pulseBloom;
        frame__.stack1_1__ = frame__.local2__;
        frame__.stack1_2__ = frame__.stack1_1__->pulse;
        stack2_0__ = 1;
        visible = (bool)stack2_0__;
        stack2_0__ = 1;
        frame__.stack1_2__->Visible = (bool)stack2_0__;
        stack1_3__ = visible;
        frame__.stack0_3__->Visible = stack1_3__;
        frame__.stack0_10__ = *Celeste_ForsakenCitySatellite_Sounds_REF__;
        frame__.stack1_4__ = *Celeste_ForsakenCitySatellite_Code_REF__;
        frame__.stack2_7__ = this__;
        stack2_0__ = frame__.stack2_7__->_i_5__2;
        frame__.stack1_13__ = il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__);
        frame__.stack0_4__ = System_Collections_Generic_Dictionary_String_String__get_Item__System_String(frame__.stack0_10__, frame__.stack1_13__);
        frame__.stack1_1__ = frame__.local2__;
        stack1_9__ = frame__.stack1_1__->Position;
        frame__.stack2_1__ = frame__.local2__;
        frame__.stack2_3__ = frame__.stack2_1__->computer;
        stack2_4__ = frame__.stack2_3__->Position;
        stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_4__);
        frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_9__);
        frame__.stack0_0__ = this__;
        stack1_10__ = 0.5f;
        frame__.stack1_14__ = il2c_box(&stack1_10__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 2;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_012c:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_3__ = frame__.stack0_2__->pulseBloom;
        frame__.stack1_1__ = frame__.local2__;
        frame__.stack1_2__ = frame__.stack1_1__->pulse;
        stack2_0__ = 0;
        visible = (bool)stack2_0__;
        stack2_0__ = 0;
        frame__.stack1_2__->Visible = (bool)stack2_0__;
        stack1_3__ = visible;
        frame__.stack0_3__->Visible = stack1_3__;
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->_i_5__2;
        frame__.stack1_4__ = *Celeste_ForsakenCitySatellite_Code_REF__;
        stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
        stack1_0__ = (int32_t)stack1_5__;
        stack2_0__ = 1;
        stack1_0__ = stack1_0__ - stack2_0__;
        if (stack0_1__ < stack1_0__) goto IL_0165;
        frame__.stack0_4__ = Scan_string2788__;
        goto IL_016a;
    IL_0165:
        frame__.stack0_4__ = Scan_string2789__;
    IL_016a:
        frame__.stack1_1__ = frame__.local2__;
        stack1_9__ = frame__.stack1_1__->Position;
        frame__.stack2_1__ = frame__.local2__;
        frame__.stack2_3__ = frame__.stack2_1__->computer;
        stack2_4__ = frame__.stack2_3__->Position;
        stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_4__);
        frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_9__);
        frame__.stack0_0__ = this__;
        stack1_10__ = 0.2f;
        frame__.stack1_11__ = il2c_box(&stack1_10__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 3;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_01a4:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->_i_5__2;
        local5__ = stack0_1__;
        frame__.stack0_0__ = this__;
        stack1_0__ = local5__;
        stack2_0__ = 1;
        stack1_0__ = stack1_0__ + stack2_0__;
        frame__.stack0_0__->_i_5__2 = stack1_0__;
    IL_01bd:
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->_i_5__2;
        frame__.stack1_4__ = *Celeste_ForsakenCitySatellite_Code_REF__;
        stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
        stack1_0__ = (int32_t)stack1_5__;
        if (stack0_1__ < stack1_0__) goto IL_0086;
    IL_01cf:
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 1;
        frame__.stack2_1__ = frame__.local2__;
        stack3_0__ = (intptr_t)Celeste_ForsakenCitySatellite__PulseRoutine_b__29_0;
        frame__.stack2_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_0__);
        stack3_1__ = 1.1f;
        stack4_0__ = 1;
        frame__.stack1_6__ = Monocle_Alarm_Create__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean((Monocle_Alarm_AlarmMode)stack1_0__, frame__.stack2_2__, stack3_1__, (bool)stack4_0__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_6__);
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_5__ = frame__.stack0_2__->birds;
        Monocle_Calc_Shuffle_ForsakenCitySatellite_CodeBird___System_Collections_Generic_List_ForsakenCitySatellite_CodeBird_(frame__.stack0_5__);
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = frame__.local2__;
        frame__.stack1_7__ = frame__.stack1_1__->birds;
        stack1_8__ = System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__GetEnumerator(frame__.stack1_7__);
        frame__.stack0_0__->__7__wrap2 = stack1_8__;
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
        goto IL_0252;
    IL_0213:
        frame__.stack0_0__ = this__;
        stack0_6__ = &frame__.stack0_0__->__7__wrap2;
        frame__.stack0_11__ = System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator_get_Current(stack0_6__);
        frame__.bird = frame__.stack0_11__;
        frame__.stack0_2__ = frame__.local2__;
        stack0_7__ = frame__.stack0_2__->enabled;
        if (stack0_7__ == false) goto IL_0252;
        frame__.stack0_11__ = frame__.bird;
        Celeste_ForsakenCitySatellite_CodeBird_Dash(frame__.stack0_11__);
        frame__.stack0_0__ = this__;
        stack1_10__ = 0.02f;
        frame__.stack1_15__ = il2c_box(&stack1_10__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 4;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_024a:
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_0252:
        frame__.stack0_0__ = this__;
        stack0_6__ = &frame__.stack0_0__->__7__wrap2;
        stack0_7__ = System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator_MoveNext(stack0_6__);
        if (stack0_7__ != false) goto IL_0213;
        frame__.stack0_0__ = this__;
        Celeste_ForsakenCitySatellite__PulseRoutine_d__29___m__Finally1(frame__.stack0_0__);
        frame__.stack0_0__ = this__;
        stack0_6__ = &frame__.stack0_0__->__7__wrap2;
        memset(stack0_6__, 0x00, sizeof(System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator));
    IL_0271:
        frame__.stack0_2__ = frame__.local2__;
        stack0_7__ = frame__.stack0_2__->enabled;
        if (stack0_7__ != false) goto IL_0055;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_3__ = frame__.stack0_2__->pulseBloom;
        frame__.stack1_1__ = frame__.local2__;
        frame__.stack1_2__ = frame__.stack1_1__->pulse;
        stack2_0__ = 0;
        visible = (bool)stack2_0__;
        stack2_0__ = 0;
        frame__.stack1_2__->Visible = (bool)stack2_0__;
        stack1_3__ = visible;
        frame__.stack0_3__->Visible = stack1_3__;
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_IDisposable_Dispose(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_02a1);
    }
    il2c_end_try(nest0);
IL_02a1:
    stack0_7__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.<PulseRoutine>d__29.<>m__Finally1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite__PulseRoutine_d__29___m__Finally1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite__PulseRoutine_d__29* stack0_0__;
} Celeste_ForsakenCitySatellite__PulseRoutine_d__29___m__Finally1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite__PulseRoutine_d__29___m__Finally1(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator* stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite__PulseRoutine_d__29___m__Finally1_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->__7__wrap2;
    System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator_Dispose(stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.<PulseRoutine>d__29.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite__PulseRoutine_d__29* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.<PulseRoutine>d__29.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_IEnumerator_Reset(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.<PulseRoutine>d__29.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite__PulseRoutine_d__29* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_IEnumerator_get_Current(Celeste_ForsakenCitySatellite__PulseRoutine_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForsakenCitySatellite__PulseRoutine_d__29, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForsakenCitySatellite__PulseRoutine_d__29, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_ForsakenCitySatellite__PulseRoutine_d__29_MoveNext,
    .Reset = (void (*)(void*))Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForsakenCitySatellite__PulseRoutine_d__29, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_ForsakenCitySatellite__PulseRoutine_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ForsakenCitySatellite__PulseRoutine_d__29, "Celeste.ForsakenCitySatellite+<PulseRoutine>d__29", IL2C_TYPE_REFERENCE, sizeof(Celeste_ForsakenCitySatellite__PulseRoutine_d__29), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite__PulseRoutine_d__29, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite__PulseRoutine_d__29, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ForsakenCitySatellite__PulseRoutine_d__29, System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator, __7__wrap2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForsakenCitySatellite__PulseRoutine_d__29, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForsakenCitySatellite__PulseRoutine_d__29, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForsakenCitySatellite__PulseRoutine_d__29, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ForsakenCitySatellite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ForsakenCitySatellite.<UnlockGem>d__30

extern /* public sealed */ void Celeste_ForsakenCitySatellite__UnlockGem_d__30__ctor__System_Int32(Celeste_ForsakenCitySatellite__UnlockGem_d__30* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_IDisposable_Dispose(Celeste_ForsakenCitySatellite__UnlockGem_d__30* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ForsakenCitySatellite__UnlockGem_d__30* this__);
extern /* private sealed */ void Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_IEnumerator_Reset(Celeste_ForsakenCitySatellite__UnlockGem_d__30* this__);
extern /* private sealed */ System_Object* Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_IEnumerator_get_Current(Celeste_ForsakenCitySatellite__UnlockGem_d__30* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ForsakenCitySatellite.<UnlockGem>d__30

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.<UnlockGem>d__30..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite__UnlockGem_d__30__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite__UnlockGem_d__30* stack0_0__;
} Celeste_ForsakenCitySatellite__UnlockGem_d__30__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite__UnlockGem_d__30__ctor__System_Int32(Celeste_ForsakenCitySatellite__UnlockGem_d__30* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite__UnlockGem_d__30__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.ForsakenCitySatellite.<UnlockGem>d__30.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_IDisposable_Dispose(Celeste_ForsakenCitySatellite__UnlockGem_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.<UnlockGem>d__30.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ForsakenCitySatellite__UnlockGem_d__30_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_ForsakenCitySatellite__UnlockGem_d__30_MoveNext_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite__UnlockGem_d__30_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite* local1__;
    Celeste_ForsakenCitySatellite__UnlockGem_d__30* stack0_0__;
    Celeste_ForsakenCitySatellite* stack0_2__;
    Celeste_Level* stack0_4__;
    Celeste_Session* stack0_5__;
    Celeste_SoundSource* stack0_6__;
    Celeste_DisplacementRenderer* stack0_7__;
    System_Collections_Generic_List_ForsakenCitySatellite_CodeBird_* stack0_8__;
    Celeste_BloomPoint* stack0_10__;
    Celeste_HeartGem* stack0_12__;
    Monocle_Wiggler* stack0_13__;
    Monocle_ParticleSystem* stack0_14__;
    Celeste_ForsakenCitySatellite_CodeBird* stack0_16__;
    System_String* stack1_1__;
    Celeste_ForsakenCitySatellite* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Monocle_BitTag* stack1_7__;
    Celeste_BloomPoint* stack1_8__;
    Celeste_ForsakenCitySatellite__UnlockGem_d__30* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_HeartGem* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_15__;
    Monocle_ParticleSystem* stack1_16__;
    Monocle_ParticleType* stack1_17__;
    Celeste_ForsakenCitySatellite* stack2_1__;
    Monocle_Ease_Easer* stack2_5__;
    Celeste_HeartGem* stack2_6__;
    Celeste_ForsakenCitySatellite__UnlockGem_d__30* stack3_1__;
    Celeste_HeartGem* stack3_2__;
    Celeste_ForsakenCitySatellite* stack3_4__;
    Monocle_BitTag* stack3_5__;
    Celeste_ForsakenCitySatellite* stack4_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator* stack0_9___value_ptr__;
} Celeste_ForsakenCitySatellite__UnlockGem_d__30_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ForsakenCitySatellite__UnlockGem_d__30_MoveNext(Celeste_ForsakenCitySatellite__UnlockGem_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator* stack0_3__;
    System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    float stack0_11__;
    bool stack0_15__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_4__;
    untyped_ptr stack1_6__;
    Monocle_SimpleCurve stack1_13__;
    Monocle_SimpleCurve* stack1_14__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    untyped_ptr stack2_3__;
    float stack2_4__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack3_6__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack4_2__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite__UnlockGem_d__30_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 33, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_003a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00c1;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00e8;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01af;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01e1;
    if ((uint32_t)stack0_1__ == 5u) goto IL_02bc;
    if ((uint32_t)stack0_1__ == 6u) goto IL_02ec;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0360;
    if ((uint32_t)stack0_1__ == 8u) goto IL_03c5;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->level;
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    frame__.stack1_1__ = Scan_string2765__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_1__, (bool)stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->birdFinishSfx;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = frame__.stack1_2__->birdFlyPosition;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->Position;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    frame__.stack0_6__->Position = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->birdFinishSfx;
    frame__.stack1_1__ = Scan_string2790__;
    stack2_3__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_6__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_6__, frame__.stack1_1__, (System_String*)stack2_3__, stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->staticLoopSfx;
    frame__.stack1_1__ = Scan_string2766__;
    stack2_3__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_6__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_6__, frame__.stack1_1__, (System_String*)stack2_3__, stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->enabled = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.25f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->level;
    frame__.stack0_7__ = frame__.stack0_4__->Displacement;
    Celeste_DisplacementRenderer_Clear(frame__.stack0_7__);
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->birdFlyingSfx;
    stack1_0__ = 1;
    frame__.stack0_6__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_6__, (bool)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->level;
    stack1_0__ = 1;
    frame__.stack0_4__->Frozen = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = *Celeste_Tags_FrozenUpdate_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_7__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = frame__.stack1_2__->birdFlyPosition;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->Position;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    stack2_4__ = 0.0f;
    stack3_0__ = 32.0f;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_8__, stack1_3__, stack2_4__, stack3_0__);
    frame__.stack0_0__->_bloom_5__2 = frame__.stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = this__;
    frame__.stack1_8__ = frame__.stack1_9__->_bloom_5__2;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->birds;
    stack0_9__ = System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__GetEnumerator(frame__.stack0_8__);
    local2__ = stack0_9__;
    il2c_try(nest0, Celeste_ForsakenCitySatellite__UnlockGem_d__30_MoveNext_ExceptionFilter0__)
    {
        goto IL_0169;
    IL_0158:
        stack0_3__ = &local2__;
        frame__.stack0_16__ = System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator_get_Current(stack0_3__);
        stack1_4__ = 3.0f;
        Celeste_ForsakenCitySatellite_CodeBird_Transform__System_Single(frame__.stack0_16__, stack1_4__);
    IL_0169:
        stack0_3__ = &local2__;
        stack0_15__ = System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator_MoveNext(stack0_3__);
        if (stack0_15__ != false) goto IL_0158;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local2__;
        System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01b6);
    }
    il2c_end_try(nest0);
IL_0182:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_bloom_5__2;
    frame__.stack1_8__ = frame__.stack0_10__;
    stack1_4__ = frame__.stack1_8__->Alpha;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 3.0f;
    stack2_4__ = stack2_4__ / stack3_0__;
    stack1_4__ = stack1_4__ + stack2_4__;
    frame__.stack0_10__->Alpha = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01af:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01b6:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_bloom_5__2;
    stack0_11__ = frame__.stack0_10__->Alpha;
    stack1_4__ = 1.0f;
    if (stack0_11__ < stack1_4__) goto IL_0182;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.25f;
    frame__.stack1_10__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01e1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->birds;
    stack0_9__ = System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__GetEnumerator(frame__.stack0_8__);
    local2__ = stack0_9__;
    il2c_try(nest0, Celeste_ForsakenCitySatellite__UnlockGem_d__30_MoveNext_ExceptionFilter1__)
    {
        goto IL_0202;
    IL_01f6:
        stack0_3__ = &local2__;
        frame__.stack0_16__ = System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator_get_Current(stack0_3__);
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_16__);
    IL_0202:
        stack0_3__ = &local2__;
        stack0_15__ = System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator_MoveNext(stack0_3__);
        if (stack0_15__ != false) goto IL_01f6;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local2__;
        System_Collections_Generic_List_ForsakenCitySatellite_CodeBird__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_021b);
    }
    il2c_end_try(nest0);
IL_021b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -10000;
    stack2_0__ = 100;
    frame__.stack1_16__ = il2c_get_uninitialized_object(Monocle_ParticleSystem);
    Monocle_ParticleSystem__ctor__System_Int32_System_Int32(frame__.stack1_16__, stack1_0__, stack2_0__);
    frame__.stack0_0__->_particles_5__3 = frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->_particles_5__3;
    frame__.stack1_7__ = *Celeste_Tags_FrozenUpdate_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_7__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_14__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->_particles_5__3;
    frame__.stack1_17__ = *Celeste_BirdNPC_P_Feather_REF__;
    stack2_0__ = 24;
    frame__.stack3_4__ = frame__.local1__;
    stack3_3__ = frame__.stack3_4__->birdFlyPosition;
    stack4_2__ = 4.0f;
    stack5_0__ = 4.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_2__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_14__, frame__.stack1_17__, stack2_0__, stack3_3__, stack4_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->level;
    frame__.stack1_9__ = this__;
    frame__.stack1_16__ = frame__.stack1_9__->_particles_5__3;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_16__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = frame__.stack1_2__->birdFlyPosition;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_HeartGem);
    Celeste_HeartGem__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_12__, stack1_3__);
    frame__.stack2_6__ = frame__.stack1_12__;
    frame__.stack3_5__ = *Celeste_Tags_FrozenUpdate_REF__;
    stack3_6__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack3_5__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack2_6__, stack3_6__);
    frame__.stack0_0__->_gem_5__4 = frame__.stack1_12__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->level;
    frame__.stack1_9__ = this__;
    frame__.stack1_12__ = frame__.stack1_9__->_gem_5__4;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02bc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->_gem_5__4;
    frame__.stack0_13__ = frame__.stack0_12__->ScaleWiggler;
    Monocle_Wiggler_Start(frame__.stack0_13__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.85f;
    frame__.stack1_11__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02ec:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    frame__.stack1_12__ = frame__.stack1_9__->_gem_5__4;
    stack1_3__ = frame__.stack1_12__->Position;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->gemSpawnPosition;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_gem_5__4;
    stack3_3__ = frame__.stack3_2__->Position;
    frame__.stack4_0__ = frame__.local1__;
    stack4_1__ = frame__.stack4_0__->gemSpawnPosition;
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_3__, stack4_1__);
    stack4_2__ = 2.0f;
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack3_3__, stack4_2__);
    stack4_2__ = 0.0f;
    stack5_0__ = -64.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_2__, stack5_0__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_3__, stack4_1__);
    memset(&stack1_13__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack1_13__, stack1_3__, stack2_2__, stack3_3__);
    frame__.stack0_0__->_curve_5__5 = stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_t_5__6 = stack1_4__;
    goto IL_039f;
IL_0350:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0360:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->_gem_5__4;
    frame__.stack1_9__ = this__;
    stack1_14__ = &frame__.stack1_9__->_curve_5__5;
    frame__.stack2_5__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_t_5__6;
    stack2_4__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_5__, stack3_0__);
    stack1_3__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_14__, stack2_4__);
    frame__.stack0_12__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_4__ = frame__.stack1_9__->_t_5__6;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = stack1_4__ + stack2_4__;
    frame__.stack0_0__->_t_5__6 = stack1_4__;
IL_039f:
    frame__.stack0_0__ = this__;
    stack0_11__ = frame__.stack0_0__->_t_5__6;
    stack1_4__ = 1.0f;
    if (stack0_11__ < stack1_4__) goto IL_0350;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.5f;
    frame__.stack1_15__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03c5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->_particles_5__3;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_14__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = this__;
    frame__.stack1_8__ = frame__.stack1_9__->_bloom_5__2;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->level;
    stack1_0__ = 0;
    frame__.stack0_4__->Frozen = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.<UnlockGem>d__30.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite__UnlockGem_d__30* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ForsakenCitySatellite__UnlockGem_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.<UnlockGem>d__30.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_IEnumerator_Reset(Celeste_ForsakenCitySatellite__UnlockGem_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ForsakenCitySatellite.<UnlockGem>d__30.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForsakenCitySatellite__UnlockGem_d__30* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_IEnumerator_get_Current(Celeste_ForsakenCitySatellite__UnlockGem_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForsakenCitySatellite__UnlockGem_d__30, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForsakenCitySatellite__UnlockGem_d__30, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_ForsakenCitySatellite__UnlockGem_d__30_MoveNext,
    .Reset = (void (*)(void*))Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForsakenCitySatellite__UnlockGem_d__30, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_ForsakenCitySatellite__UnlockGem_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ForsakenCitySatellite__UnlockGem_d__30, "Celeste.ForsakenCitySatellite+<UnlockGem>d__30", IL2C_TYPE_REFERENCE, sizeof(Celeste_ForsakenCitySatellite__UnlockGem_d__30), System_Object, 6, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite__UnlockGem_d__30, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite__UnlockGem_d__30, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite__UnlockGem_d__30, _bloom_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite__UnlockGem_d__30, _particles_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForsakenCitySatellite__UnlockGem_d__30, _gem_5__4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ForsakenCitySatellite__UnlockGem_d__30, Monocle_SimpleCurve, _curve_5__5)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForsakenCitySatellite__UnlockGem_d__30, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForsakenCitySatellite__UnlockGem_d__30, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForsakenCitySatellite__UnlockGem_d__30, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
