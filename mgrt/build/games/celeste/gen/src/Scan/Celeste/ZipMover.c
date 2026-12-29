// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ZipMover

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ZipMover.Themes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ZipMover_Themes, "Celeste.ZipMover+Themes", IL2C_TYPE_INTEGER, sizeof(Celeste_ZipMover_Themes), System_Enum, 0, 0)
    (uintptr_t)2,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Normal",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Moon",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ZipMover

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ZipMover

extern Microsoft_Xna_Framework_Color* Celeste_ZipMover_ropeColor_HANDLER__(void);
/* private static readonly */ #define Celeste_ZipMover_ropeColor_REF__ (Celeste_ZipMover_ropeColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_ZipMover_ropeLightColor_HANDLER__(void);
/* private static readonly */ #define Celeste_ZipMover_ropeLightColor_REF__ (Celeste_ZipMover_ropeLightColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ZipMover

extern /* private */ void Celeste_ZipMover_ScrapeParticlesCheck__Microsoft_Xna_Framework_Vector2(Celeste_ZipMover* this__, Microsoft_Xna_Framework_Vector2 to);
extern /* private */ System_Collections_IEnumerator* Celeste_ZipMover_Sequence(Celeste_ZipMover* this__);
extern /* private */ float Celeste_ZipMover_mod__System_Single_System_Single(Celeste_ZipMover* this__, float x, float m);
static void Celeste_ZipMover__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_ZipMover_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_ZipMover_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Scrape;
    Monocle_ParticleType* P_Sparks;
} Celeste_ZipMover_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Color Celeste_ZipMover_ropeColor = { };
static Microsoft_Xna_Framework_Color Celeste_ZipMover_ropeLightColor = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_ZipMover__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_ZipMover_TYPE_INITIALIZER_INFORMATION__, &Celeste_ZipMover_STATIC_FIELDS__, Celeste_ZipMover__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_ZipMover_P_Scrape_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ZipMover_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ZipMover__TryIntialize__();
    }
    return &Celeste_ZipMover_STATIC_FIELDS__.P_Scrape;
}

Monocle_ParticleType** Celeste_ZipMover_P_Sparks_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ZipMover_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ZipMover__TryIntialize__();
    }
    return &Celeste_ZipMover_STATIC_FIELDS__.P_Sparks;
}

Microsoft_Xna_Framework_Color* Celeste_ZipMover_ropeColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ZipMover_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ZipMover__TryIntialize__();
    }
    return &Celeste_ZipMover_ropeColor;
}

Microsoft_Xna_Framework_Color* Celeste_ZipMover_ropeLightColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ZipMover_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ZipMover__TryIntialize__();
    }
    return &Celeste_ZipMover_ropeLightColor;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ZipMover

///////////////////////////////////////
// [3] Celeste.ZipMover..ctor(Microsoft.Xna.Framework.Vector2,System.Int32,System.Int32,Microsoft.Xna.Framework.Vector2,Celeste.ZipMover.Themes)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ZipMover__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_Microsoft_Xna_Framework_Vector2_Celeste_ZipMover_Themes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* path;
    System_String* id;
    System_String* key;
    Monocle_Sprite* local3__;
    Celeste_BloomPoint* local4__;
    Celeste_ZipMover* stack0_0__;
    System_String* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_BloomPoint* stack0_4__;
    Celeste_SoundSource* stack0_6__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack0_7__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack1_1__;
    Monocle_MTexture* stack1_2__;
    Celeste_SoundSource* stack1_3__;
    Celeste_ZipMover* stack1_5__;
    System_Collections_IEnumerator* stack1_7__;
    Monocle_Coroutine* stack1_8__;
    Celeste_LightOcclude* stack1_10__;
    Monocle_Atlas* stack1_11__;
    System_Collections_Generic_List_MTexture_* stack1_12__;
    Monocle_Sprite* stack1_13__;
    System_String* stack1_14__;
    Celeste_BloomPoint* stack1_15__;
    System_String* stack2_2__;
    Monocle_Atlas* stack2_3__;
    Monocle_Sprite* stack2_4__;
    Celeste_ZipMover* stack2_5__;
    Celeste_BloomPoint* stack2_6__;
    System_String* stack3_2__;
    Monocle_Sprite* stack3_3__;
    Celeste_BloomPoint* stack3_4__;
    Monocle_Atlas* stack3_5__;
    Monocle_MTexture* stack3_6__;
    System_String* stack4_1__;
} Celeste_ZipMover__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_Microsoft_Xna_Framework_Vector2_Celeste_ZipMover_Themes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ZipMover__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_Microsoft_Xna_Framework_Vector2_Celeste_ZipMover_Themes(Celeste_ZipMover* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width, int32_t height, Microsoft_Xna_Framework_Vector2 target, Celeste_ZipMover_Themes theme)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_ZipMover_Themes stack0_1__;
    int32_t stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Celeste_ZipMover_Themes stack1_6__;
    float stack1_9__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;
    untyped_ptr stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ZipMover__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_Microsoft_Xna_Framework_Vector2_Celeste_ZipMover_Themes_EXECUTION_FRAME__ frame__ =
        { NULL, 34 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    stack2_0__ = 3;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_MTexture_);
    System_Runtime_CompilerServices_MgrtArray2_MTexture___ctor__System_Int32_System_Int32(frame__.stack1_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__->edges = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor(frame__.stack1_2__);
    frame__.stack0_0__->temp = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack1_3__);
    frame__.stack0_0__->sfx = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = position;
    stack2_0__ = width;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = height;
    stack3_1__ = (float)stack3_0__;
    stack4_0__ = 0;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_4__, stack2_1__, stack3_1__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -9999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->Position;
    frame__.stack0_0__->start = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = target;
    frame__.stack0_0__->target = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_6__ = theme;
    frame__.stack0_0__->theme = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_7__ = Celeste_ZipMover_Sequence(frame__.stack1_5__);
    stack2_0__ = 1;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_8__, frame__.stack1_7__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_9__ = 1.0f;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack1_10__, stack1_9__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    stack0_1__ = theme;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_0098;
    frame__.stack0_2__ = Scan_string5658__;
    frame__.path = frame__.stack0_2__;
    frame__.stack0_2__ = Scan_string5659__;
    frame__.id = frame__.stack0_2__;
    frame__.stack0_2__ = Scan_string5660__;
    frame__.key = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->drawBlackBorder = (bool)stack1_0__;
    goto IL_00b1;
IL_0098:
    frame__.stack0_2__ = Scan_string5661__;
    frame__.path = frame__.stack0_2__;
    frame__.stack0_2__ = Scan_string5662__;
    frame__.id = frame__.stack0_2__;
    frame__.stack0_2__ = Scan_string5663__;
    frame__.key = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->drawBlackBorder = (bool)stack1_0__;
IL_00b1:
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_2__ = frame__.key;
    frame__.stack1_12__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_11__, frame__.stack2_2__);
    frame__.stack0_0__->innerCogs = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_2__ = frame__.path;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack2_4__, frame__.stack2_3__, frame__.stack3_2__);
    frame__.stack3_3__ = frame__.stack2_4__;
    frame__.local3__ = frame__.stack3_3__;
    frame__.stack1_5__->streetlight = frame__.stack2_4__;
    frame__.stack1_13__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->streetlight;
    frame__.stack1_14__ = Scan_string660__;
    frame__.stack2_2__ = Scan_string18__;
    stack3_1__ = 1.0f;
    Monocle_Sprite_Add__System_String_System_String_System_Single(frame__.stack0_3__, frame__.stack1_14__, frame__.stack2_2__, stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->streetlight;
    frame__.stack1_14__ = Scan_string660__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_14__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->streetlight;
    stack1_0__ = 0;
    frame__.stack0_3__->Active = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->streetlight;
    stack1_0__ = 1;
    Monocle_Sprite_SetAnimationFrame__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->streetlight;
    frame__.stack1_5__ = this__;
    stack1_9__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_5__);
    stack2_1__ = 2.0f;
    stack1_9__ = stack1_9__ / stack2_1__;
    frame__.stack2_5__ = this__;
    frame__.stack2_4__ = frame__.stack2_5__->streetlight;
    stack2_1__ = frame__.stack2_4__->vptr0__->get_Width((Monocle_Image*)frame__.stack2_4__);
    stack3_1__ = 2.0f;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack1_9__ = stack1_9__ - stack2_1__;
    stack2_1__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_9__, stack2_1__);
    frame__.stack0_3__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_1__ = 1.0f;
    stack3_1__ = 6.0f;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_6__, stack2_1__, stack3_1__);
    frame__.stack3_4__ = frame__.stack2_6__;
    frame__.local4__ = frame__.stack3_4__;
    frame__.stack1_5__->bloom = frame__.stack2_6__;
    frame__.stack1_15__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->bloom;
    frame__.stack1_5__ = this__;
    stack1_9__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_5__);
    stack2_1__ = 2.0f;
    stack1_9__ = stack1_9__ / stack2_1__;
    stack2_1__ = 4.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_9__, stack2_1__);
    frame__.stack0_4__->Position = stack1_4__;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_01d9;
IL_0199:
    stack0_5__ = 0;
    j = stack0_5__;
    goto IL_01ce;
IL_019e:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->edges;
    stack1_0__ = i;
    stack2_0__ = j;
    frame__.stack3_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack4_1__ = frame__.id;
    frame__.stack3_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack3_5__, frame__.stack4_1__);
    stack4_0__ = i;
    stack5_0__ = 8;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack5_0__ = j;
    stack6_0__ = 8;
    stack5_0__ = stack5_0__ * stack6_0__;
    stack6_0__ = 8;
    stack7_0__ = 8;
    stack8_0__ = NULL;
    frame__.stack3_6__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack3_6__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, (Monocle_MTexture*)stack8_0__);
    System_Runtime_CompilerServices_MgrtArray2_MTexture__Set__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_7__, stack1_0__, stack2_0__, frame__.stack3_6__);
    stack0_5__ = j;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    j = stack0_5__;
IL_01ce:
    stack0_5__ = j;
    stack1_0__ = 3;
    if (stack0_5__ < stack1_0__) goto IL_019e;
    stack0_5__ = i;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    i = stack0_5__;
IL_01d9:
    stack0_5__ = i;
    stack1_0__ = 3;
    if (stack0_5__ < stack1_0__) goto IL_0199;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->sfx;
    frame__.stack1_5__ = this__;
    stack1_9__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_5__);
    frame__.stack2_5__ = this__;
    stack2_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_5__);
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_9__, stack2_1__);
    stack2_1__ = 2.0f;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_1__);
    frame__.stack0_6__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_3__ = frame__.stack1_5__->sfx;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ZipMover..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ZipMover__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ZipMover* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
    Celeste_EntityData* stack4_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack4_1__;
    Celeste_EntityData* stack5_2__;
    System_String* stack6_0__;
} Celeste_ZipMover__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ZipMover__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ZipMover* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    int32_t stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    Celeste_ZipMover_Themes stack5_3__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ZipMover__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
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
    frame__.stack3_0__ = data;
    stack3_1__ = frame__.stack3_0__->Height;
    frame__.stack4_0__ = data;
    frame__.stack4_1__ = frame__.stack4_0__->Nodes;
    stack5_0__ = 0;
    stack4_2__ = il2c_array_item(frame__.stack4_1__, Microsoft_Xna_Framework_Vector2, stack5_0__);
    stack5_1__ = offset;
    stack4_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_2__, stack5_1__);
    frame__.stack5_2__ = data;
    frame__.stack6_0__ = Scan_string5490__;
    stack7_0__ = 0;
    stack5_3__ = Celeste_EntityData_Enum_ZipMover_Themes___System_String_Celeste_ZipMover_Themes(frame__.stack5_2__, frame__.stack6_0__, (Celeste_ZipMover_Themes)stack7_0__);
    Celeste_ZipMover__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_Microsoft_Xna_Framework_Vector2_Celeste_ZipMover_Themes(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_1__, stack4_2__, stack5_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ZipMover.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ZipMover_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ZipMover_ZipMoverPathRenderer* local0__;
    Celeste_ZipMover* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Scene* stack1_0__;
    Celeste_ZipMover* stack1_1__;
    Celeste_ZipMover_ZipMoverPathRenderer* stack1_2__;
    Celeste_ZipMover* stack2_0__;
    Celeste_ZipMover_ZipMoverPathRenderer* stack2_1__;
    Celeste_ZipMover_ZipMoverPathRenderer* stack3_0__;
} Celeste_ZipMover_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ZipMover_Added__Monocle_Scene(Celeste_ZipMover* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ZipMover_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_ZipMover_ZipMoverPathRenderer);
    Celeste_ZipMover_ZipMoverPathRenderer__ctor__Celeste_ZipMover(frame__.stack2_1__, frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_1__->pathRenderer = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ZipMover.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ZipMover_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_ZipMover* stack0_1__;
    Celeste_ZipMover* stack1_0__;
    Celeste_ZipMover_ZipMoverPathRenderer* stack1_1__;
    Monocle_Scene* stack1_3__;
} Celeste_ZipMover_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ZipMover_Removed__Monocle_Scene(Celeste_ZipMover* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ZipMover_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->pathRenderer;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_1__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_1__->pathRenderer = (Celeste_ZipMover_ZipMoverPathRenderer*)stack1_2__;
    frame__.stack0_1__ = this__;
    frame__.stack1_3__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_1__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ZipMover.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ZipMover_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ZipMover* stack0_0__;
    Celeste_BloomPoint* stack0_1__;
    Celeste_ZipMover* stack1_0__;
    Monocle_Sprite* stack1_1__;
} Celeste_ZipMover_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ZipMover_Update(Celeste_ZipMover* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    float stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ZipMover_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bloom;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->streetlight;
    stack1_2__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack1_1__);
    stack2_0__ = 3;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack1_3__ = (float)stack1_2__;
    Celeste_BloomPoint_set_Y__System_Single(frame__.stack0_1__, stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ZipMover.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ZipMover_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Celeste_ZipMover* stack0_0__;
    System_Collections_Generic_List_MTexture_* stack0_4__;
    Monocle_MTexture* stack0_6__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack0_9__;
    Celeste_ZipMover* stack1_0__;
    Celeste_ZipMover* stack2_0__;
    Celeste_ZipMover* stack3_1__;
    Monocle_MTexture* stack3_2__;
    Monocle_MTexture* stack4_2__;
    Celeste_ZipMover* stack5_0__;
    Monocle_MTexture* stack5_1__;
} Celeste_ZipMover_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ZipMover_Render(Celeste_ZipMover* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    int32_t num = 0;
    float num2 = 0.0f;
    int32_t count = 0;
    Microsoft_Xna_Framework_Rectangle val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    int32_t num3 = 0;
    int32_t j = 0;
    int32_t index = 0;
    Microsoft_Xna_Framework_Vector2 zero;
    memset(&zero, 0x00, sizeof zero);
    int32_t k = 0;
    int32_t l = 0;
    int32_t num4 = 0;
    int32_t num5 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Rectangle* stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    int32_t* stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    int32_t* stack1_4__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Rectangle stack2_4__;
    Microsoft_Xna_Framework_Color stack2_5__;
    float stack3_0__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Rectangle stack3_4__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    int32_t stack4_3__;
    Microsoft_Xna_Framework_Rectangle stack4_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ZipMover_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    position = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Platform_get_Shake((Celeste_Platform*)frame__.stack2_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = 1.0f;
    stack0_2__ = stack0_2__ + stack1_2__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_2__ = 1.0f;
    stack1_2__ = stack1_2__ + stack2_2__;
    frame__.stack2_0__ = this__;
    stack2_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 2.0f;
    stack2_2__ = stack2_2__ - stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Black();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_2__, stack3_0__, stack4_1__);
    stack0_3__ = 1;
    num = stack0_3__;
    stack0_2__ = 0.0f;
    num2 = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->innerCogs;
    stack0_3__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack0_4__);
    count = stack0_3__;
    stack0_5__ = &val;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    stack0_3__ = 4;
    i = stack0_3__;
    goto IL_021e;
IL_007c:
    stack0_3__ = num;
    num3 = stack0_3__;
    stack0_3__ = 4;
    j = stack0_3__;
    goto IL_01fc;
IL_0087:
    frame__.stack0_0__ = this__;
    stack1_2__ = num2;
    stack2_3__ = num;
    stack2_2__ = (float)stack2_3__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->percent;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack3_0__ = 3.1415927f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack3_0__ = 4.0f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack2_2__ = 1.5707964f;
    stack1_2__ = stack1_2__ / stack2_2__;
    stack2_2__ = 1.0f;
    stack0_2__ = Celeste_ZipMover_mod__System_Single_System_Single(frame__.stack0_0__, stack1_2__, stack2_2__);
    stack1_3__ = count;
    stack1_2__ = (float)stack1_3__;
    stack0_2__ = stack0_2__ * stack1_2__;
    stack0_3__ = (int32_t)stack0_2__;
    index = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->innerCogs;
    stack1_3__ = index;
    frame__.stack0_6__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_4__, stack1_3__);
    frame__.mTexture = frame__.stack0_6__;
    stack0_5__ = &val;
    stack1_3__ = 0;
    stack2_3__ = 0;
    frame__.stack3_2__ = frame__.mTexture;
    stack3_3__ = Monocle_MTexture_get_Width(frame__.stack3_2__);
    frame__.stack4_2__ = frame__.mTexture;
    stack4_3__ = Monocle_MTexture_get_Height(frame__.stack4_2__);
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(stack0_5__, stack1_3__, stack2_3__, stack3_3__, stack4_3__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    zero = stack0_1__;
    stack0_3__ = j;
    stack1_3__ = 4;
    if (stack0_3__ > stack1_3__) goto IL_0109;
    stack0_7__ = &zero;
    stack1_2__ = 2.0f;
    stack0_7__->X = stack1_2__;
    stack0_5__ = &val;
    stack1_3__ = 2;
    stack0_5__->X = stack1_3__;
    stack0_5__ = &val;
    stack0_8__ = &stack0_5__->Width;
    stack1_4__ = stack0_8__;
    stack1_3__ = *stack1_4__;
    stack2_3__ = 2;
    stack1_3__ = stack1_3__ - stack2_3__;
    *stack0_8__ = stack1_3__;
    goto IL_0132;
IL_0109:
    stack0_3__ = j;
    stack0_2__ = (float)stack0_3__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    stack2_2__ = 4.0f;
    stack1_2__ = stack1_2__ - stack2_2__;
    if (!(stack0_2__ >= stack1_2__)) goto IL_0132;
    stack0_7__ = &zero;
    stack1_2__ = -2.0f;
    stack0_7__->X = stack1_2__;
    stack0_5__ = &val;
    stack0_8__ = &stack0_5__->Width;
    stack1_4__ = stack0_8__;
    stack1_3__ = *stack1_4__;
    stack2_3__ = 2;
    stack1_3__ = stack1_3__ - stack2_3__;
    *stack0_8__ = stack1_3__;
IL_0132:
    stack0_3__ = i;
    stack1_3__ = 4;
    if (stack0_3__ > stack1_3__) goto IL_0159;
    stack0_7__ = &zero;
    stack1_2__ = 2.0f;
    stack0_7__->Y = stack1_2__;
    stack0_5__ = &val;
    stack1_3__ = 2;
    stack0_5__->Y = stack1_3__;
    stack0_5__ = &val;
    stack0_8__ = &stack0_5__->Height;
    stack1_4__ = stack0_8__;
    stack1_3__ = *stack1_4__;
    stack2_3__ = 2;
    stack1_3__ = stack1_3__ - stack2_3__;
    *stack0_8__ = stack1_3__;
    goto IL_0182;
IL_0159:
    stack0_3__ = i;
    stack0_2__ = (float)stack0_3__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_0__);
    stack2_2__ = 4.0f;
    stack1_2__ = stack1_2__ - stack2_2__;
    if (!(stack0_2__ >= stack1_2__)) goto IL_0182;
    stack0_7__ = &zero;
    stack1_2__ = -2.0f;
    stack0_7__->Y = stack1_2__;
    stack0_5__ = &val;
    stack0_8__ = &stack0_5__->Height;
    stack1_4__ = stack0_8__;
    stack1_3__ = *stack1_4__;
    stack2_3__ = 2;
    stack1_3__ = stack1_3__ - stack2_3__;
    *stack0_8__ = stack1_3__;
IL_0182:
    frame__.stack0_6__ = frame__.mTexture;
    stack1_5__ = val;
    stack1_3__ = stack1_5__.X;
    stack2_4__ = val;
    stack2_3__ = stack2_4__.Y;
    stack3_4__ = val;
    stack3_3__ = stack3_4__.Width;
    stack4_4__ = val;
    stack4_3__ = stack4_4__.Height;
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = frame__.stack5_0__->temp;
    frame__.stack0_6__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_6__, stack1_3__, stack2_3__, stack3_3__, stack4_3__, frame__.stack5_1__);
    frame__.mTexture = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.mTexture;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_3__ = j;
    stack2_2__ = (float)stack2_3__;
    stack3_3__ = i;
    stack3_0__ = (float)stack3_3__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_2__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack2_1__ = zero;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack2_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_3__ = num;
    stack4_3__ = 0;
    if (stack3_3__ < stack4_3__) goto IL_01dc;
    stack3_0__ = 1.0f;
    goto IL_01e1;
IL_01dc:
    stack3_0__ = 0.5f;
IL_01e1:
    stack2_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_5__, stack3_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_6__, stack1_1__, stack2_5__);
    stack0_3__ = num;
    stack0_3__ = -stack0_3__;
    num = stack0_3__;
    stack0_2__ = num2;
    stack1_2__ = 1.0471976f;
    stack0_2__ = stack0_2__ + stack1_2__;
    num2 = stack0_2__;
    stack0_3__ = j;
    stack1_3__ = 8;
    stack0_3__ = stack0_3__ + stack1_3__;
    j = stack0_3__;
IL_01fc:
    stack0_3__ = j;
    stack0_2__ = (float)stack0_3__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    stack2_2__ = 4.0f;
    stack1_2__ = stack1_2__ - stack2_2__;
    if (stack0_2__ <= stack1_2__) goto IL_0087;
    stack0_3__ = num3;
    stack1_3__ = num;
    if (stack0_3__ != stack1_3__) goto IL_0218;
    stack0_3__ = num;
    stack0_3__ = -stack0_3__;
    num = stack0_3__;
IL_0218:
    stack0_3__ = i;
    stack1_3__ = 8;
    stack0_3__ = stack0_3__ + stack1_3__;
    i = stack0_3__;
IL_021e:
    stack0_3__ = i;
    stack0_2__ = (float)stack0_3__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_0__);
    stack2_2__ = 4.0f;
    stack1_2__ = stack1_2__ - stack2_2__;
    if (stack0_2__ <= stack1_2__) goto IL_007c;
    stack0_3__ = 0;
    k = stack0_3__;
    goto IL_02e5;
IL_023a:
    stack0_3__ = 0;
    l = stack0_3__;
    goto IL_02cb;
IL_0242:
    stack0_3__ = k;
    if (stack0_3__ != 0) goto IL_0249;
    stack0_3__ = 0;
    goto IL_0264;
IL_0249:
    stack0_3__ = k;
    stack0_2__ = (float)stack0_3__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    stack2_2__ = 8.0f;
    stack1_2__ = stack1_2__ / stack2_2__;
    stack2_2__ = 1.0f;
    stack1_2__ = stack1_2__ - stack2_2__;
    if (stack0_2__ != stack1_2__) goto IL_0263;
    stack0_3__ = 2;
    goto IL_0264;
IL_0263:
    stack0_3__ = 1;
IL_0264:
    num4 = stack0_3__;
    stack0_3__ = l;
    if (stack0_3__ != 0) goto IL_026d;
    stack0_3__ = 0;
    goto IL_0288;
IL_026d:
    stack0_3__ = l;
    stack0_2__ = (float)stack0_3__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_0__);
    stack2_2__ = 8.0f;
    stack1_2__ = stack1_2__ / stack2_2__;
    stack2_2__ = 1.0f;
    stack1_2__ = stack1_2__ - stack2_2__;
    if (stack0_2__ != stack1_2__) goto IL_0287;
    stack0_3__ = 2;
    goto IL_0288;
IL_0287:
    stack0_3__ = 1;
IL_0288:
    num5 = stack0_3__;
    stack0_3__ = num4;
    stack1_3__ = 1;
    if (stack0_3__ != stack1_3__) goto IL_0294;
    stack0_3__ = num5;
    stack1_3__ = 1;
    if (stack0_3__ == stack1_3__) goto IL_02c5;
IL_0294:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->edges;
    stack1_3__ = num4;
    stack2_3__ = num5;
    frame__.stack0_6__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_9__, stack1_3__, stack2_3__);
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack2_3__ = k;
    stack3_3__ = 8;
    stack2_3__ = stack2_3__ * stack3_3__;
    stack2_2__ = (float)stack2_3__;
    stack1_2__ = stack1_2__ + stack2_2__;
    frame__.stack2_0__ = this__;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    stack3_3__ = l;
    stack4_3__ = 8;
    stack3_3__ = stack3_3__ * stack4_3__;
    stack3_0__ = (float)stack3_3__;
    stack2_2__ = stack2_2__ + stack3_0__;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_2__, stack2_2__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_1__);
IL_02c5:
    stack0_3__ = l;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    l = stack0_3__;
IL_02cb:
    stack0_3__ = l;
    stack0_2__ = (float)stack0_3__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_0__);
    stack2_2__ = 8.0f;
    stack1_2__ = stack1_2__ / stack2_2__;
    if (stack0_2__ < stack1_2__) goto IL_0242;
    stack0_3__ = k;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    k = stack0_3__;
IL_02e5:
    stack0_3__ = k;
    stack0_2__ = (float)stack0_3__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    stack2_2__ = 8.0f;
    stack1_2__ = stack1_2__ / stack2_2__;
    if (stack0_2__ < stack1_2__) goto IL_023a;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    frame__.stack0_0__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ZipMover.ScrapeParticlesCheck(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ZipMover_ScrapeParticlesCheck__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ZipMover* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_6__;
    Monocle_ParticleSystem* stack0_7__;
    Celeste_ZipMover* stack1_1__;
    Monocle_ParticleType* stack1_5__;
    Celeste_ZipMover* stack2_3__;
    Celeste_ZipMover* stack3_3__;
} Celeste_ZipMover_ScrapeParticlesCheck__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ZipMover_ScrapeParticlesCheck__Microsoft_Xna_Framework_Vector2(Celeste_ZipMover* this__, Microsoft_Xna_Framework_Vector2 to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    bool flag2 = false;
    int32_t num = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t num2 = 0;
    int32_t num3 = 0;
    int32_t i = 0;
    int32_t j = 0;
    int32_t num4 = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t num5 = 0;
    int32_t num6 = 0;
    int32_t k = 0;
    int32_t l = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack0_4__;
    int32_t stack0_5__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    bool stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    float stack5_1__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ZipMover_ScrapeParticlesCheck__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.03f;
    stack0_2__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_1__, stack1_0__);
    if (stack0_2__ != false) goto IL_0013;
    il2c_return_unlink(&frame__);
IL_0013:
    stack0_3__ = to;
    stack0_4__ = stack0_3__.Y;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack1_1__);
    stack1_0__ = stack1_2__.Y;
    stack0_5__ = ((float)stack0_4__ == (float)stack1_0__);
    stack1_3__ = 0;
    stack0_5__ = (int32_t)stack0_5__ == (int32_t)stack1_3__;
    flag = (bool)stack0_5__;
    stack0_3__ = to;
    stack0_4__ = stack0_3__.X;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack1_1__);
    stack1_0__ = stack1_2__.X;
    stack0_5__ = ((float)stack0_4__ == (float)stack1_0__);
    stack1_3__ = 0;
    stack0_5__ = (int32_t)stack0_5__ == (int32_t)stack1_3__;
    flag2 = (bool)stack0_5__;
    stack0_2__ = flag;
    if (stack0_2__ == false) goto IL_01b1;
    stack0_2__ = flag2;
    if (stack0_2__ != false) goto IL_01b1;
    stack0_3__ = to;
    stack0_4__ = stack0_3__.Y;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack1_1__);
    stack1_0__ = stack1_2__.Y;
    stack0_4__ = stack0_4__ - stack1_0__;
    stack0_5__ = System_Math_Sign__System_Single(stack0_4__);
    num = stack0_5__;
    stack0_5__ = num;
    stack1_3__ = 1;
    if (stack0_5__ != stack1_3__) goto IL_0071;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_BottomLeft((Monocle_Entity*)frame__.stack0_0__);
    goto IL_0077;
IL_0071:
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_TopLeft((Monocle_Entity*)frame__.stack0_0__);
IL_0077:
    val = stack0_3__;
    stack0_5__ = 4;
    num2 = stack0_5__;
    stack0_5__ = num;
    stack1_3__ = 1;
    if (stack0_5__ != stack1_3__) goto IL_0092;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack0_0__);
    stack0_5__ = (int32_t)stack0_4__;
    stack1_3__ = 12;
    stack0_5__ = stack0_5__ - stack1_3__;
    stack1_3__ = 20;
    stack0_5__ = System_Math_Min__System_Int32_System_Int32(stack0_5__, stack1_3__);
    num2 = stack0_5__;
IL_0092:
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack0_0__);
    stack0_5__ = (int32_t)stack0_4__;
    num3 = stack0_5__;
    stack0_5__ = num;
    stack1_3__ = -1;
    if (stack0_5__ != stack1_3__) goto IL_00b2;
    stack0_5__ = 16;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_1__);
    stack1_3__ = (int32_t)stack1_0__;
    stack2_0__ = 16;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack0_5__ = System_Math_Max__System_Int32_System_Int32(stack0_5__, stack1_3__);
    num3 = stack0_5__;
IL_00b2:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = val;
    stack2_1__ = -2.0f;
    stack3_0__ = num;
    stack4_0__ = -2;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack3_1__ = (float)stack3_0__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack0_2__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_2__);
    if (stack0_2__ == false) goto IL_012c;
    stack0_5__ = num2;
    i = stack0_5__;
    goto IL_0126;
IL_00da:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = frame__.stack0_6__->ParticlesFG;
    frame__.stack1_5__ = *Celeste_ZipMover_P_Scrape_REF__;
    frame__.stack2_3__ = this__;
    stack2_2__ = Monocle_Entity_get_TopLeft((Monocle_Entity*)frame__.stack2_3__);
    stack3_1__ = 0.0f;
    stack4_0__ = i;
    stack4_1__ = (float)stack4_0__;
    stack5_0__ = num;
    stack5_1__ = (float)stack5_0__;
    stack6_0__ = 2.0f;
    stack5_1__ = stack5_1__ * stack6_0__;
    stack4_1__ = stack4_1__ + stack5_1__;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_0__ = num;
    stack4_0__ = 1;
    if (stack3_0__ == stack4_0__) goto IL_0116;
    stack3_1__ = 0.7853982f;
    goto IL_011b;
IL_0116:
    stack3_1__ = -0.7853982f;
IL_011b:
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_7__, frame__.stack1_5__, stack2_2__, stack3_1__);
    stack0_5__ = i;
    stack1_3__ = 8;
    stack0_5__ = stack0_5__ + stack1_3__;
    i = stack0_5__;
IL_0126:
    stack0_5__ = i;
    stack1_3__ = num3;
    if (stack0_5__ < stack1_3__) goto IL_00da;
IL_012c:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = val;
    frame__.stack2_3__ = this__;
    stack2_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_3__);
    stack3_1__ = 2.0f;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_0__ = num;
    stack4_0__ = -2;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack3_1__ = (float)stack3_0__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack0_2__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_2__);
    if (stack0_2__ == false) goto IL_0327;
    stack0_5__ = num2;
    j = stack0_5__;
    goto IL_01aa;
IL_015e:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = frame__.stack0_6__->ParticlesFG;
    frame__.stack1_5__ = *Celeste_ZipMover_P_Scrape_REF__;
    frame__.stack2_3__ = this__;
    stack2_2__ = Monocle_Entity_get_TopRight((Monocle_Entity*)frame__.stack2_3__);
    stack3_1__ = -1.0f;
    stack4_0__ = j;
    stack4_1__ = (float)stack4_0__;
    stack5_0__ = num;
    stack5_1__ = (float)stack5_0__;
    stack6_0__ = 2.0f;
    stack5_1__ = stack5_1__ * stack6_0__;
    stack4_1__ = stack4_1__ + stack5_1__;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_0__ = num;
    stack4_0__ = 1;
    if (stack3_0__ == stack4_0__) goto IL_019a;
    stack3_1__ = 2.3561945f;
    goto IL_019f;
IL_019a:
    stack3_1__ = -2.3561945f;
IL_019f:
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_7__, frame__.stack1_5__, stack2_2__, stack3_1__);
    stack0_5__ = j;
    stack1_3__ = 8;
    stack0_5__ = stack0_5__ + stack1_3__;
    j = stack0_5__;
IL_01aa:
    stack0_5__ = j;
    stack1_3__ = num3;
    if (stack0_5__ < stack1_3__) goto IL_015e;
    il2c_return_unlink(&frame__);
IL_01b1:
    stack0_2__ = flag2;
    stack1_3__ = 0;
    stack0_5__ = (int32_t)stack0_2__ == (int32_t)stack1_3__;
    stack1_4__ = flag;
    stack0_5__ = stack0_5__ | stack1_4__;
    if (stack0_5__ == 0) goto IL_01ba;
    il2c_return_unlink(&frame__);
IL_01ba:
    stack0_3__ = to;
    stack0_4__ = stack0_3__.X;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack1_1__);
    stack1_0__ = stack1_2__.X;
    stack0_4__ = stack0_4__ - stack1_0__;
    stack0_5__ = System_Math_Sign__System_Single(stack0_4__);
    num4 = stack0_5__;
    stack0_5__ = num4;
    stack1_3__ = 1;
    if (stack0_5__ != stack1_3__) goto IL_01e0;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_TopRight((Monocle_Entity*)frame__.stack0_0__);
    goto IL_01e6;
IL_01e0:
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_TopLeft((Monocle_Entity*)frame__.stack0_0__);
IL_01e6:
    val2 = stack0_3__;
    stack0_5__ = 4;
    num5 = stack0_5__;
    stack0_5__ = num4;
    stack1_3__ = 1;
    if (stack0_5__ != stack1_3__) goto IL_0203;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack0_0__);
    stack0_5__ = (int32_t)stack0_4__;
    stack1_3__ = 12;
    stack0_5__ = stack0_5__ - stack1_3__;
    stack1_3__ = 20;
    stack0_5__ = System_Math_Min__System_Int32_System_Int32(stack0_5__, stack1_3__);
    num5 = stack0_5__;
IL_0203:
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack0_0__);
    stack0_5__ = (int32_t)stack0_4__;
    num6 = stack0_5__;
    stack0_5__ = num4;
    stack1_3__ = -1;
    if (stack0_5__ != stack1_3__) goto IL_0224;
    stack0_5__ = 16;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack1_3__ = (int32_t)stack1_0__;
    stack2_0__ = 16;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack0_5__ = System_Math_Max__System_Int32_System_Int32(stack0_5__, stack1_3__);
    num6 = stack0_5__;
IL_0224:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = val2;
    stack2_0__ = num4;
    stack3_0__ = -2;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_1__ = -2.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack0_2__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_2__);
    if (stack0_2__ == false) goto IL_02a2;
    stack0_5__ = num5;
    k = stack0_5__;
    goto IL_029c;
IL_024e:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = frame__.stack0_6__->ParticlesFG;
    frame__.stack1_5__ = *Celeste_ZipMover_P_Scrape_REF__;
    frame__.stack2_3__ = this__;
    stack2_2__ = Monocle_Entity_get_TopLeft((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = k;
    stack3_1__ = (float)stack3_0__;
    stack4_0__ = num4;
    stack4_1__ = (float)stack4_0__;
    stack5_1__ = 2.0f;
    stack4_1__ = stack4_1__ * stack5_1__;
    stack3_1__ = stack3_1__ + stack4_1__;
    stack4_1__ = -1.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_0__ = num4;
    stack4_0__ = 1;
    if (stack3_0__ == stack4_0__) goto IL_028c;
    stack3_1__ = 0.7853982f;
    goto IL_0291;
IL_028c:
    stack3_1__ = 2.3561945f;
IL_0291:
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_7__, frame__.stack1_5__, stack2_2__, stack3_1__);
    stack0_5__ = k;
    stack1_3__ = 8;
    stack0_5__ = stack0_5__ + stack1_3__;
    k = stack0_5__;
IL_029c:
    stack0_5__ = k;
    stack1_3__ = num6;
    if (stack0_5__ < stack1_3__) goto IL_024e;
IL_02a2:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = val2;
    stack2_0__ = num4;
    stack3_0__ = -2;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_1__ = (float)stack2_0__;
    frame__.stack3_3__ = this__;
    stack3_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_3__);
    stack4_1__ = 2.0f;
    stack3_1__ = stack3_1__ + stack4_1__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack0_2__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_2__);
    if (stack0_2__ == false) goto IL_0327;
    stack0_5__ = num5;
    l = stack0_5__;
    goto IL_0321;
IL_02d3:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = frame__.stack0_6__->ParticlesFG;
    frame__.stack1_5__ = *Celeste_ZipMover_P_Scrape_REF__;
    frame__.stack2_3__ = this__;
    stack2_2__ = Monocle_Entity_get_BottomLeft((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = l;
    stack3_1__ = (float)stack3_0__;
    stack4_0__ = num4;
    stack4_1__ = (float)stack4_0__;
    stack5_1__ = 2.0f;
    stack4_1__ = stack4_1__ * stack5_1__;
    stack3_1__ = stack3_1__ + stack4_1__;
    stack4_1__ = 0.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_0__ = num4;
    stack4_0__ = 1;
    if (stack3_0__ == stack4_0__) goto IL_0311;
    stack3_1__ = -0.7853982f;
    goto IL_0316;
IL_0311:
    stack3_1__ = -2.3561945f;
IL_0316:
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_7__, frame__.stack1_5__, stack2_2__, stack3_1__);
    stack0_5__ = l;
    stack1_3__ = 8;
    stack0_5__ = stack0_5__ + stack1_3__;
    l = stack0_5__;
IL_0321:
    stack0_5__ = l;
    stack1_3__ = num6;
    if (stack0_5__ < stack1_3__) goto IL_02d3;
IL_0327:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ZipMover.Sequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ZipMover_Sequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ZipMover__Sequence_d__25* stack0_1__;
    Celeste_ZipMover__Sequence_d__25* stack1_0__;
    Celeste_ZipMover* stack2_0__;
} Celeste_ZipMover_Sequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_ZipMover_Sequence(Celeste_ZipMover* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ZipMover_Sequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_ZipMover__Sequence_d__25);
    Celeste_ZipMover__Sequence_d__25__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_ZipMover__Sequence_d__25, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.ZipMover.mod(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_ZipMover_mod__System_Single_System_Single(Celeste_ZipMover* this__, float x, float m)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = m;
    stack0_1__ = il2c_fmod(stack0_0__, stack1_0__);
    stack1_0__ = m;
    stack0_1__ = (double)stack0_1__ + (double)stack1_0__;
    stack1_0__ = m;
    stack0_1__ = il2c_fmod(stack0_1__, stack1_0__);
    il2c_return_with_value((float)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ZipMover..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ZipMover__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Celeste_ZipMover__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ZipMover__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ZipMover__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5664__;
    stack0_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_0__);
    Celeste_ZipMover_ropeColor = stack0_1__;
    frame__.stack0_0__ = Scan_string5665__;
    stack0_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_0__);
    Celeste_ZipMover_ropeLightColor = stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ZipMover_VTABLE_DECL__ Celeste_ZipMover_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ZipMover_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Solid_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_ZipMover_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_ZipMover_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_ZipMover_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ZipMover_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ZipMover, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ZipMover_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ZipMover, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ZipMover, "Celeste.ZipMover", IL2C_TYPE_REFERENCE, sizeof(Celeste_ZipMover), Celeste_Solid, 10, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ZipMover, Celeste_ZipMover_Themes, theme)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ZipMover, edges)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ZipMover, streetlight)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ZipMover, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ZipMover, pathRenderer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ZipMover, innerCogs)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ZipMover, temp)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ZipMover, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ZipMover, Microsoft_Xna_Framework_Vector2, target)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ZipMover, sfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ZipMover, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ZipMover, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ZipMover

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ZipMover.ZipMoverPathRenderer

extern /* public */ void Celeste_ZipMover_ZipMoverPathRenderer__ctor__Celeste_ZipMover(Celeste_ZipMover_ZipMoverPathRenderer* this__, Celeste_ZipMover* zipMover);
extern /* public */ void Celeste_ZipMover_ZipMoverPathRenderer_CreateSparks(Celeste_ZipMover_ZipMoverPathRenderer* this__);
extern /* public override */ void Celeste_ZipMover_ZipMoverPathRenderer_Render(Celeste_ZipMover_ZipMoverPathRenderer* this__);
extern /* private */ void Celeste_ZipMover_ZipMoverPathRenderer_DrawCogs__Microsoft_Xna_Framework_Vector2_System_Nullable_Color_(Celeste_ZipMover_ZipMoverPathRenderer* this__, Microsoft_Xna_Framework_Vector2 offset, System_Nullable_Color_ colorOverride);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ZipMover.ZipMoverPathRenderer

///////////////////////////////////////
// [3] Celeste.ZipMover.ZipMoverPathRenderer..ctor(Celeste.ZipMover)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ZipMover_ZipMoverPathRenderer__ctor__Celeste_ZipMover_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ZipMover_ZipMoverPathRenderer* stack0_0__;
    Celeste_ZipMover* stack0_3__;
    Celeste_ZipMover* stack1_1__;
    Celeste_ZipMover_ZipMoverPathRenderer* stack1_2__;
    Monocle_Atlas* stack1_5__;
    Monocle_MTexture* stack1_6__;
    Celeste_ZipMover_ZipMoverPathRenderer* stack2_0__;
    Celeste_ZipMover* stack2_1__;
    System_String* stack2_4__;
    Celeste_ZipMover_ZipMoverPathRenderer* stack3_1__;
    Celeste_ZipMover* stack3_2__;
} Celeste_ZipMover_ZipMoverPathRenderer__ctor__Celeste_ZipMover_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ZipMover_ZipMoverPathRenderer__ctor__Celeste_ZipMover(Celeste_ZipMover_ZipMoverPathRenderer* this__, Celeste_ZipMover* zipMover)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    Celeste_ZipMover_Themes stack0_4__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_4__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ZipMover_ZipMoverPathRenderer__ctor__Celeste_ZipMover_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = zipMover;
    frame__.stack0_0__->ZipMover = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->ZipMover;
    stack1_3__ = frame__.stack1_1__->start;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->ZipMover;
    stack2_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 2.0f;
    stack2_2__ = stack2_2__ / stack3_0__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->ZipMover;
    stack3_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_2__);
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_3__);
    frame__.stack0_0__->from = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->ZipMover;
    stack1_3__ = frame__.stack1_1__->target;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->ZipMover;
    stack2_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 2.0f;
    stack2_2__ = stack2_2__ / stack3_0__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->ZipMover;
    stack3_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_2__);
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_3__);
    frame__.stack0_0__->to = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->from;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->to;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_3__);
    stack2_2__ = 5.0f;
    stack1_3__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_2__);
    stack1_3__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack1_3__);
    frame__.stack0_0__->sparkAdd = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->from;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->to;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    stack0_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_1__);
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_4__ = num;
    stack2_2__ = 0.3926991f;
    stack1_4__ = stack1_4__ + stack2_2__;
    frame__.stack0_0__->sparkDirFromA = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = num;
    stack2_2__ = 0.3926991f;
    stack1_4__ = stack1_4__ - stack2_2__;
    frame__.stack0_0__->sparkDirFromB = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = num;
    stack2_2__ = 3.1415927f;
    stack1_4__ = stack1_4__ + stack2_2__;
    stack2_2__ = 0.3926991f;
    stack1_4__ = stack1_4__ - stack2_2__;
    frame__.stack0_0__->sparkDirToA = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = num;
    stack2_2__ = 3.1415927f;
    stack1_4__ = stack1_4__ + stack2_2__;
    stack2_2__ = 0.3926991f;
    stack1_4__ = stack1_4__ + stack2_2__;
    frame__.stack0_0__->sparkDirToB = stack1_4__;
    frame__.stack0_3__ = zipMover;
    stack0_4__ = frame__.stack0_3__->theme;
    stack1_0__ = 1;
    if (stack0_4__ != stack1_0__) goto IL_012e;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_4__ = Scan_string5666__;
    frame__.stack1_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_5__, frame__.stack2_4__);
    frame__.stack0_0__->cog = frame__.stack1_6__;
    il2c_return_unlink(&frame__);
IL_012e:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_4__ = Scan_string5667__;
    frame__.stack1_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_5__, frame__.stack2_4__);
    frame__.stack0_0__->cog = frame__.stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ZipMover.ZipMoverPathRenderer.CreateSparks()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ZipMover_ZipMoverPathRenderer_CreateSparks_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ZipMover_ZipMoverPathRenderer* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_ParticleSystem* stack0_2__;
    Monocle_ParticleType* stack1_0__;
    Celeste_ZipMover_ZipMoverPathRenderer* stack2_0__;
    Celeste_ZipMover_ZipMoverPathRenderer* stack3_0__;
    System_Random* stack3_2__;
} Celeste_ZipMover_ZipMoverPathRenderer_CreateSparks_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ZipMover_ZipMoverPathRenderer_CreateSparks(Celeste_ZipMover_ZipMoverPathRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ZipMover_ZipMoverPathRenderer_CreateSparks_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->ParticlesBG;
    frame__.stack1_0__ = *Celeste_ZipMover_P_Sparks_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->from;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->sparkAdd;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    frame__.stack3_2__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack4_0__);
    stack5_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack3_1__ = Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack3_2__, stack4_0__, stack5_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->sparkDirFromA;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_2__, frame__.stack1_0__, stack2_1__, stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->ParticlesBG;
    frame__.stack1_0__ = *Celeste_ZipMover_P_Sparks_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->from;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->sparkAdd;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    frame__.stack3_2__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack4_0__);
    stack5_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack3_1__ = Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack3_2__, stack4_0__, stack5_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->sparkDirFromB;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_2__, frame__.stack1_0__, stack2_1__, stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->ParticlesBG;
    frame__.stack1_0__ = *Celeste_ZipMover_P_Sparks_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->to;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->sparkAdd;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    frame__.stack3_2__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack4_0__);
    stack5_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack3_1__ = Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack3_2__, stack4_0__, stack5_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->sparkDirToA;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_2__, frame__.stack1_0__, stack2_1__, stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->ParticlesBG;
    frame__.stack1_0__ = *Celeste_ZipMover_P_Sparks_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->to;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->sparkAdd;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    frame__.stack3_2__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack4_0__);
    stack5_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack3_1__ = Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack3_2__, stack4_0__, stack5_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->sparkDirToB;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_2__, frame__.stack1_0__, stack2_1__, stack3_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ZipMover.ZipMoverPathRenderer.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ZipMover_ZipMoverPathRenderer_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ZipMover_ZipMoverPathRenderer* stack0_0__;
    Celeste_ZipMover* stack0_1__;
    Celeste_ZipMover_ZipMoverPathRenderer* stack1_1__;
    Celeste_ZipMover* stack1_2__;
    Celeste_ZipMover_ZipMoverPathRenderer* stack2_3__;
    Celeste_ZipMover* stack2_4__;
    Celeste_ZipMover_ZipMoverPathRenderer* stack3_1__;
    Celeste_ZipMover* stack3_2__;
} Celeste_ZipMover_ZipMoverPathRenderer_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ZipMover_ZipMoverPathRenderer_Render(Celeste_ZipMover_ZipMoverPathRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Color_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Rectangle stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Color stack1_5__;
    Microsoft_Xna_Framework_Color stack2_0__;
    System_Nullable_Color_ stack2_1__;
    System_Nullable_Color_* stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    float stack2_6__;
    int32_t stack2_7__;
    int32_t stack3_0__;
    float stack3_3__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ZipMover_ZipMoverPathRenderer_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_0__ = Microsoft_Xna_Framework_Color_get_Black();
    memset(&stack2_1__, 0x00, sizeof(System_Nullable_Color_));
    System_Nullable_Color___ctor__Microsoft_Xna_Framework_Color(&stack2_1__, stack2_0__);
    Celeste_ZipMover_ZipMoverPathRenderer_DrawCogs__Microsoft_Xna_Framework_Vector2_System_Nullable_Color_(frame__.stack0_0__, stack1_0__, stack2_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack2_2__ = &local0__;
    memset(stack2_2__, 0x00, sizeof(System_Nullable_Color_));
    stack2_1__ = local0__;
    Celeste_ZipMover_ZipMoverPathRenderer_DrawCogs__Microsoft_Xna_Framework_Vector2_System_Nullable_Color_(frame__.stack0_0__, stack1_0__, stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ZipMover;
    stack0_2__ = frame__.stack0_1__->drawBlackBorder;
    if (stack0_2__ == false) goto IL_00a7;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ZipMover;
    stack0_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->ZipMover;
    stack1_0__ = Celeste_Platform_get_Shake((Celeste_Platform*)frame__.stack1_2__);
    stack1_3__ = stack1_0__.X;
    stack0_3__ = stack0_3__ + stack1_3__;
    stack1_3__ = 1.0f;
    stack0_3__ = stack0_3__ - stack1_3__;
    stack0_4__ = (int32_t)stack0_3__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->ZipMover;
    stack1_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->ZipMover;
    stack2_5__ = Celeste_Platform_get_Shake((Celeste_Platform*)frame__.stack2_4__);
    stack2_6__ = stack2_5__.Y;
    stack1_3__ = stack1_3__ + stack2_6__;
    stack2_6__ = 1.0f;
    stack1_3__ = stack1_3__ - stack2_6__;
    stack1_4__ = (int32_t)stack1_3__;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->ZipMover;
    stack2_6__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_4__);
    stack2_7__ = (int32_t)stack2_6__;
    stack3_0__ = 2;
    stack2_7__ = stack2_7__ + stack3_0__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->ZipMover;
    stack3_3__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_2__);
    stack3_0__ = (int32_t)stack3_3__;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ + stack4_0__;
    memset(&stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_5__, stack0_4__, stack1_4__, stack2_7__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Color_get_Black();
    Monocle_Draw_Rect__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(stack0_5__, stack1_5__);
IL_00a7:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ZipMover.ZipMoverPathRenderer.DrawCogs(Microsoft.Xna.Framework.Vector2,System.Nullable(Color))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ZipMover_ZipMoverPathRenderer_DrawCogs__Microsoft_Xna_Framework_Vector2_System_Nullable_Color__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ZipMover_ZipMoverPathRenderer* stack0_0__;
    Celeste_ZipMover* stack0_2__;
    Monocle_MTexture* stack0_5__;
    Celeste_ZipMover_ZipMoverPathRenderer* stack1_0__;
    Celeste_ZipMover* stack1_3__;
    Celeste_ZipMover_ZipMoverPathRenderer* stack2_5__;
} Celeste_ZipMover_ZipMoverPathRenderer_DrawCogs__Microsoft_Xna_Framework_Vector2_System_Nullable_Color__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ZipMover_ZipMoverPathRenderer_DrawCogs__Microsoft_Xna_Framework_Vector2_System_Nullable_Color_(Celeste_ZipMover_ZipMoverPathRenderer* this__, Microsoft_Xna_Framework_Vector2 offset, System_Nullable_Color_ colorOverride)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    float rotation = 0.0f;
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    Microsoft_Xna_Framework_Vector2 val6;
    memset(&val6, 0x00, sizeof val6);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_3__;
    double stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    double stack1_4__;
    Microsoft_Xna_Framework_Vector2* stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    System_Nullable_Color_* stack2_1__;
    bool stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    float stack2_4__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ZipMover_ZipMoverPathRenderer_DrawCogs__Microsoft_Xna_Framework_Vector2_System_Nullable_Color__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->to;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    stack0_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_1__);
    val = stack0_1__;
    stack0_1__ = val;
    stack0_1__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack0_1__);
    stack1_2__ = 3.0f;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_2__);
    val2 = stack0_1__;
    stack0_1__ = val;
    stack0_1__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack0_1__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack0_1__);
    stack1_2__ = 4.0f;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_2__);
    val3 = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->ZipMover;
    stack0_3__ = frame__.stack0_2__->percent;
    stack1_2__ = 3.1415927f;
    stack0_3__ = stack0_3__ * stack1_2__;
    stack1_2__ = 2.0f;
    stack0_3__ = stack0_3__ * stack1_2__;
    rotation = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->from;
    stack1_1__ = val2;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    stack1_1__ = offset;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->to;
    stack2_0__ = val2;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = &colorOverride;
    stack2_2__ = System_Nullable_Color__get_HasValue(stack2_1__);
    if (stack2_2__ != false) goto IL_008a;
    stack2_3__ = *Celeste_ZipMover_ropeColor_REF__;
    goto IL_0091;
IL_008a:
    stack2_1__ = &colorOverride;
    stack2_3__ = System_Nullable_Color__get_Value(stack2_1__);
IL_0091:
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_3__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->from;
    stack1_1__ = val3;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    stack1_1__ = offset;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->to;
    stack2_0__ = val3;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = &colorOverride;
    stack2_2__ = System_Nullable_Color__get_HasValue(stack2_1__);
    if (stack2_2__ != false) goto IL_00ca;
    stack2_3__ = *Celeste_ZipMover_ropeColor_REF__;
    goto IL_00d1;
IL_00ca:
    stack2_1__ = &colorOverride;
    stack2_3__ = System_Nullable_Color__get_Value(stack2_1__);
IL_00d1:
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_3__);
    stack0_3__ = 4.0f;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->ZipMover;
    stack1_2__ = frame__.stack1_3__->percent;
    stack2_4__ = 3.1415927f;
    stack1_2__ = stack1_2__ * stack2_4__;
    stack2_4__ = 8.0f;
    stack1_2__ = stack1_2__ * stack2_4__;
    stack2_4__ = 4.0f;
    stack1_4__ = il2c_fmod(stack1_2__, stack2_4__);
    stack0_4__ = (double)stack0_3__ - (double)stack1_4__;
    num = (float)stack0_4__;
IL_00fb:
    stack0_3__ = num;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->to;
    frame__.stack2_5__ = this__;
    stack2_0__ = frame__.stack2_5__->from;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    val4 = stack1_1__;
    stack1_5__ = &val4;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_Length(stack1_5__);
    if (!(stack0_3__ < stack1_2__)) goto IL_01e4;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->from;
    stack1_1__ = val2;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    stack1_1__ = val;
    stack1_1__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack1_1__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    stack1_1__ = val;
    stack2_4__ = num;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_4__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    val5 = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->to;
    stack1_1__ = val3;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    stack1_1__ = val;
    stack2_4__ = num;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_4__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    val6 = stack0_1__;
    stack0_1__ = val5;
    stack1_1__ = offset;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    stack1_1__ = val5;
    stack2_0__ = val;
    stack3_0__ = 2.0f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = &colorOverride;
    stack2_2__ = System_Nullable_Color__get_HasValue(stack2_1__);
    if (stack2_2__ != false) goto IL_018d;
    stack2_3__ = *Celeste_ZipMover_ropeLightColor_REF__;
    goto IL_0194;
IL_018d:
    stack2_1__ = &colorOverride;
    stack2_3__ = System_Nullable_Color__get_Value(stack2_1__);
IL_0194:
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_3__);
    stack0_1__ = val6;
    stack1_1__ = offset;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    stack1_1__ = val6;
    stack2_0__ = val;
    stack3_0__ = 2.0f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = &colorOverride;
    stack2_2__ = System_Nullable_Color__get_HasValue(stack2_1__);
    if (stack2_2__ != false) goto IL_01c9;
    stack2_3__ = *Celeste_ZipMover_ropeLightColor_REF__;
    goto IL_01d0;
IL_01c9:
    stack2_1__ = &colorOverride;
    stack2_3__ = System_Nullable_Color__get_Value(stack2_1__);
IL_01d0:
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_3__);
    stack0_3__ = num;
    stack1_2__ = 4.0f;
    stack0_3__ = stack0_3__ + stack1_2__;
    num = stack0_3__;
    goto IL_00fb;
IL_01e4:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->cog;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = &colorOverride;
    stack2_2__ = System_Nullable_Color__get_HasValue(stack2_1__);
    if (stack2_2__ != false) goto IL_0206;
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    goto IL_020d;
IL_0206:
    stack2_1__ = &colorOverride;
    stack2_3__ = System_Nullable_Color__get_Value(stack2_1__);
IL_020d:
    stack3_0__ = 1.0f;
    stack4_0__ = rotation;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_5__, stack1_1__, stack2_3__, stack3_0__, stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->cog;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->to;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = &colorOverride;
    stack2_2__ = System_Nullable_Color__get_HasValue(stack2_1__);
    if (stack2_2__ != false) goto IL_023a;
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    goto IL_0241;
IL_023a:
    stack2_1__ = &colorOverride;
    stack2_3__ = System_Nullable_Color__get_Value(stack2_1__);
IL_0241:
    stack3_0__ = 1.0f;
    stack4_0__ = rotation;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_5__, stack1_1__, stack2_3__, stack3_0__, stack4_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ZipMover_ZipMoverPathRenderer_VTABLE_DECL__ Celeste_ZipMover_ZipMoverPathRenderer_VTABLE__ = {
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
    (void (*)(void*))Celeste_ZipMover_ZipMoverPathRenderer_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ZipMover_ZipMoverPathRenderer_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ZipMover_ZipMoverPathRenderer, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ZipMover_ZipMoverPathRenderer_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ZipMover_ZipMoverPathRenderer, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ZipMover_ZipMoverPathRenderer, "Celeste.ZipMover+ZipMoverPathRenderer", IL2C_TYPE_REFERENCE, sizeof(Celeste_ZipMover_ZipMoverPathRenderer), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ZipMover_ZipMoverPathRenderer, ZipMover)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ZipMover_ZipMoverPathRenderer, cog)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ZipMover_ZipMoverPathRenderer, Microsoft_Xna_Framework_Vector2, from)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ZipMover_ZipMoverPathRenderer, Microsoft_Xna_Framework_Vector2, to)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ZipMover_ZipMoverPathRenderer, Microsoft_Xna_Framework_Vector2, sparkAdd)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ZipMover_ZipMoverPathRenderer, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ZipMover_ZipMoverPathRenderer, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ZipMover

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ZipMover.<Sequence>d__25

extern /* public sealed */ void Celeste_ZipMover__Sequence_d__25__ctor__System_Int32(Celeste_ZipMover__Sequence_d__25* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ZipMover__Sequence_d__25_System_IDisposable_Dispose(Celeste_ZipMover__Sequence_d__25* this__);
extern /* private sealed */ System_Object* Celeste_ZipMover__Sequence_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ZipMover__Sequence_d__25* this__);
extern /* private sealed */ void Celeste_ZipMover__Sequence_d__25_System_Collections_IEnumerator_Reset(Celeste_ZipMover__Sequence_d__25* this__);
extern /* private sealed */ System_Object* Celeste_ZipMover__Sequence_d__25_System_Collections_IEnumerator_get_Current(Celeste_ZipMover__Sequence_d__25* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ZipMover.<Sequence>d__25

///////////////////////////////////////
// [3] Celeste.ZipMover.<Sequence>d__25..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ZipMover__Sequence_d__25__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ZipMover__Sequence_d__25* stack0_0__;
} Celeste_ZipMover__Sequence_d__25__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ZipMover__Sequence_d__25__ctor__System_Int32(Celeste_ZipMover__Sequence_d__25* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ZipMover__Sequence_d__25__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.ZipMover.<Sequence>d__25.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_ZipMover__Sequence_d__25_System_IDisposable_Dispose(Celeste_ZipMover__Sequence_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.ZipMover.<Sequence>d__25.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ZipMover__Sequence_d__25_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ZipMover* local1__;
    Celeste_ZipMover__Sequence_d__25* stack0_0__;
    Celeste_ZipMover* stack0_2__;
    Monocle_Sprite* stack0_4__;
    Monocle_Scene* stack0_6__;
    Celeste_ZipMover_ZipMoverPathRenderer* stack0_7__;
    Celeste_Level* stack0_9__;
    Celeste_SoundSource* stack0_10__;
    Celeste_ZipMover* stack1_1__;
    Celeste_ZipMover__Sequence_d__25* stack1_5__;
    Monocle_Ease_Easer* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    System_String* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_ZipMover__Sequence_d__25* stack2_1__;
    Celeste_ZipMover* stack2_2__;
    Monocle_Ease_Easer* stack2_3__;
    Celeste_ZipMover__Sequence_d__25* stack3_1__;
} Celeste_ZipMover__Sequence_d__25_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ZipMover__Sequence_d__25_MoveNext(Celeste_ZipMover__Sequence_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    float stack0_8__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    untyped_ptr stack1_3__;
    float stack1_4__;
    Celeste_ZipMover_Themes stack1_9__;
    float stack2_0__;
    untyped_ptr stack2_4__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ZipMover__Sequence_d__25_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0032;
    if ((uint32_t)stack0_1__ == 1u) goto IL_005d;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00b7;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00f1;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01c4;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01fb;
    if ((uint32_t)stack0_1__ == 6u) goto IL_02af;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_0__->_start_5__2 = stack1_2__;
IL_0045:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = Celeste_Solid_HasPlayerRider((Celeste_Solid*)frame__.stack0_2__);
    if (stack0_3__ != false) goto IL_0066;
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0045;
IL_0066:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->sfx;
    frame__.stack1_1__ = frame__.local1__;
    stack1_9__ = frame__.stack1_1__->theme;
    if (stack1_9__ == 0) goto IL_007b;
    frame__.stack1_10__ = Scan_string5108__;
    goto IL_0080;
IL_007b:
    frame__.stack1_10__ = Scan_string4775__;
IL_0080:
    stack2_4__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_10__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_10__, frame__.stack1_10__, (System_String*)stack2_4__, stack3_0__);
    stack0_1__ = 1;
    stack1_0__ = 0;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 0.1f;
    Celeste_Platform_StartShaking__System_Single((Celeste_Platform*)frame__.stack0_2__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.1f;
    frame__.stack1_11__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->streetlight;
    stack1_0__ = 3;
    Monocle_Sprite_SetAnimationFrame__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->StopPlayerRunIntoAnimation = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_at2_5__3 = stack1_4__;
    goto IL_0172;
IL_00e1:
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->_at2_5__3;
    stack2_0__ = 1.0f;
    stack3_0__ = 2.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_0__, stack3_0__);
    frame__.stack0_0__->_at2_5__3 = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = *Monocle_Ease_SineIn_REF__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_at2_5__3;
    stack1_4__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_6__, stack2_0__);
    frame__.stack0_2__->percent = stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_start_5__2;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->target;
    frame__.stack2_2__ = frame__.local1__;
    stack2_0__ = frame__.stack2_2__->percent;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_5__, stack1_2__, stack2_0__);
    val = stack0_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = val;
    Celeste_ZipMover_ScrapeParticlesCheck__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_4__ = 0.1f;
    stack0_3__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_6__, stack1_4__);
    if (stack0_3__ == false) goto IL_016b;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->pathRenderer;
    Celeste_ZipMover_ZipMoverPathRenderer_CreateSparks(frame__.stack0_7__);
IL_016b:
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = val;
    Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_2__, stack1_2__);
IL_0172:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_at2_5__3;
    stack1_4__ = 1.0f;
    if (stack0_8__ < stack1_4__) goto IL_00e1;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 0.2f;
    Celeste_Platform_StartShaking__System_Single((Celeste_Platform*)frame__.stack0_2__, stack1_4__);
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    stack1_4__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_9__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->StopPlayerRunIntoAnimation = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.5f;
    frame__.stack1_7__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01c4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->StopPlayerRunIntoAnimation = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->streetlight;
    stack1_0__ = 2;
    Monocle_Sprite_SetAnimationFrame__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_at2_5__3 = stack1_4__;
    goto IL_0268;
IL_01eb:
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01fb:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->_at2_5__3;
    stack2_0__ = 1.0f;
    stack3_0__ = 0.5f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_0__, stack3_0__);
    frame__.stack0_0__->_at2_5__3 = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 1.0f;
    frame__.stack2_3__ = *Monocle_Ease_SineIn_REF__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_at2_5__3;
    stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_3__, stack3_0__);
    stack1_4__ = stack1_4__ - stack2_0__;
    frame__.stack0_2__->percent = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->target;
    frame__.stack1_5__ = this__;
    stack1_2__ = frame__.stack1_5__->_start_5__2;
    frame__.stack2_3__ = *Monocle_Ease_SineIn_REF__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_at2_5__3;
    stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_3__, stack3_0__);
    stack0_5__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_5__, stack1_2__, stack2_0__);
    position = stack0_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = position;
    Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_2__, stack1_2__);
IL_0268:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_at2_5__3;
    stack1_4__ = 1.0f;
    if (stack0_8__ < stack1_4__) goto IL_01eb;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->StopPlayerRunIntoAnimation = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 0.2f;
    Celeste_Platform_StartShaking__System_Single((Celeste_Platform*)frame__.stack0_2__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->streetlight;
    stack1_0__ = 1;
    Monocle_Sprite_SetAnimationFrame__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.5f;
    frame__.stack1_8__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02af:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0045;
}

///////////////////////////////////////
// [3] Celeste.ZipMover.<Sequence>d__25.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ZipMover__Sequence_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ZipMover__Sequence_d__25* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ZipMover__Sequence_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ZipMover__Sequence_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ZipMover__Sequence_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ZipMover__Sequence_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ZipMover.<Sequence>d__25.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ZipMover__Sequence_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_ZipMover__Sequence_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ZipMover__Sequence_d__25_System_Collections_IEnumerator_Reset(Celeste_ZipMover__Sequence_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ZipMover__Sequence_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ZipMover.<Sequence>d__25.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ZipMover__Sequence_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ZipMover__Sequence_d__25* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ZipMover__Sequence_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ZipMover__Sequence_d__25_System_Collections_IEnumerator_get_Current(Celeste_ZipMover__Sequence_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ZipMover__Sequence_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_ZipMover__Sequence_d__25_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ZipMover__Sequence_d__25, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_ZipMover__Sequence_d__25_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_ZipMover__Sequence_d__25_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ZipMover__Sequence_d__25, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_ZipMover__Sequence_d__25_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_ZipMover__Sequence_d__25_MoveNext,
    .Reset = (void (*)(void*))Celeste_ZipMover__Sequence_d__25_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_ZipMover__Sequence_d__25_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ZipMover__Sequence_d__25, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_ZipMover__Sequence_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ZipMover__Sequence_d__25, "Celeste.ZipMover+<Sequence>d__25", IL2C_TYPE_REFERENCE, sizeof(Celeste_ZipMover__Sequence_d__25), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ZipMover__Sequence_d__25, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ZipMover__Sequence_d__25, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ZipMover__Sequence_d__25, Microsoft_Xna_Framework_Vector2, _start_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ZipMover__Sequence_d__25, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ZipMover__Sequence_d__25, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ZipMover__Sequence_d__25, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
