// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Console.h>
#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MTN

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MTN

extern bool* Celeste_MTN__Loaded_k__BackingField_HANDLER__(void);
/* private static */ #define Celeste_MTN__Loaded_k__BackingField_REF__ (Celeste_MTN__Loaded_k__BackingField_HANDLER__())

extern bool* Celeste_MTN__DataLoaded_k__BackingField_HANDLER__(void);
/* private static */ #define Celeste_MTN__DataLoaded_k__BackingField_REF__ (Celeste_MTN__DataLoaded_k__BackingField_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MTN

extern /* private static sealed */ void Celeste_MTN_set_Loaded__System_Boolean(bool value);
extern /* private static sealed */ void Celeste_MTN_set_DataLoaded__System_Boolean(bool value);
static void Celeste_MTN__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_MTN_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_MTN_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Atlas* FileSelect;
    Monocle_Atlas* Journal;
    Monocle_Atlas* Mountain;
    Monocle_Atlas* Checkpoints;
    Celeste_ObjModel* MountainTerrain;
    Celeste_ObjModel* MountainBuildings;
    Celeste_ObjModel* MountainCoreWall;
    Celeste_ObjModel* MountainMoon;
    Celeste_ObjModel* MountainBird;
    il2c_arraytype(Monocle_VirtualTexture)* MountainTerrainTextures;
    il2c_arraytype(Monocle_VirtualTexture)* MountainBuildingTextures;
    il2c_arraytype(Monocle_VirtualTexture)* MountainSkyboxTextures;
    il2c_arraytype(System_Array__Monocle_VirtualTexture)* MountainSkyboxFaces;
    Monocle_VirtualTexture* MountainFogTexture;
    Monocle_VirtualTexture* MountainMoonTexture;
    Monocle_VirtualTexture* MountainStarSky;
    Monocle_VirtualTexture* MountainStars;
    Monocle_VirtualTexture* MountainStarStream;
} Celeste_MTN_STATIC_FIELDS__ = { NULL, 18, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static bool Celeste_MTN_Disabled = false;
static bool Celeste_MTN__Loaded_k__BackingField = false;
static bool Celeste_MTN__DataLoaded_k__BackingField = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_MTN__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__, &Celeste_MTN_STATIC_FIELDS__, Celeste_MTN__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_Atlas** Celeste_MTN_FileSelect_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN_STATIC_FIELDS__.FileSelect;
}

Monocle_Atlas** Celeste_MTN_Journal_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN_STATIC_FIELDS__.Journal;
}

Monocle_Atlas** Celeste_MTN_Mountain_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN_STATIC_FIELDS__.Mountain;
}

Monocle_Atlas** Celeste_MTN_Checkpoints_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN_STATIC_FIELDS__.Checkpoints;
}

Celeste_ObjModel** Celeste_MTN_MountainTerrain_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN_STATIC_FIELDS__.MountainTerrain;
}

Celeste_ObjModel** Celeste_MTN_MountainBuildings_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN_STATIC_FIELDS__.MountainBuildings;
}

Celeste_ObjModel** Celeste_MTN_MountainCoreWall_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN_STATIC_FIELDS__.MountainCoreWall;
}

Celeste_ObjModel** Celeste_MTN_MountainMoon_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN_STATIC_FIELDS__.MountainMoon;
}

Celeste_ObjModel** Celeste_MTN_MountainBird_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN_STATIC_FIELDS__.MountainBird;
}

il2c_arraytype(Monocle_VirtualTexture)** Celeste_MTN_MountainTerrainTextures_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN_STATIC_FIELDS__.MountainTerrainTextures;
}

il2c_arraytype(Monocle_VirtualTexture)** Celeste_MTN_MountainBuildingTextures_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN_STATIC_FIELDS__.MountainBuildingTextures;
}

il2c_arraytype(Monocle_VirtualTexture)** Celeste_MTN_MountainSkyboxTextures_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN_STATIC_FIELDS__.MountainSkyboxTextures;
}

il2c_arraytype(System_Array__Monocle_VirtualTexture)** Celeste_MTN_MountainSkyboxFaces_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN_STATIC_FIELDS__.MountainSkyboxFaces;
}

Monocle_VirtualTexture** Celeste_MTN_MountainFogTexture_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN_STATIC_FIELDS__.MountainFogTexture;
}

Monocle_VirtualTexture** Celeste_MTN_MountainMoonTexture_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN_STATIC_FIELDS__.MountainMoonTexture;
}

Monocle_VirtualTexture** Celeste_MTN_MountainStarSky_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN_STATIC_FIELDS__.MountainStarSky;
}

Monocle_VirtualTexture** Celeste_MTN_MountainStars_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN_STATIC_FIELDS__.MountainStars;
}

Monocle_VirtualTexture** Celeste_MTN_MountainStarStream_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN_STATIC_FIELDS__.MountainStarStream;
}

bool* Celeste_MTN_Disabled_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN_Disabled;
}

bool* Celeste_MTN__Loaded_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN__Loaded_k__BackingField;
}

bool* Celeste_MTN__DataLoaded_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MTN_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MTN__TryIntialize__();
    }
    return &Celeste_MTN__DataLoaded_k__BackingField;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MTN

///////////////////////////////////////
// [3] Celeste.MTN.get_Loaded()

//-------------------
// [3-2] Function body:

bool Celeste_MTN_get_Loaded(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_MTN__Loaded_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.MTN.set_Loaded(System.Boolean)

//-------------------
// [3-2] Function body:

void Celeste_MTN_set_Loaded__System_Boolean(bool value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    *Celeste_MTN__Loaded_k__BackingField_REF__ = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.MTN.get_DataLoaded()

//-------------------
// [3-2] Function body:

bool Celeste_MTN_get_DataLoaded(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_MTN__DataLoaded_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.MTN.set_DataLoaded(System.Boolean)

//-------------------
// [3-2] Function body:

void Celeste_MTN_set_DataLoaded__System_Boolean(bool value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    *Celeste_MTN__DataLoaded_k__BackingField_REF__ = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.MTN.Load()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MTN_Load_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Diagnostics_Stopwatch* stopwatch;
    System_Diagnostics_Stopwatch* stack0_1__;
    System_String* stack0_2__;
    Monocle_Atlas* stack0_3__;
    il2c_arraytype(Monocle_VirtualTexture)* stack0_5__;
    il2c_arraytype(System_Array__Monocle_VirtualTexture)* stack0_6__;
    Monocle_MTexture* stack0_7__;
    Monocle_VirtualTexture* stack0_8__;
    System_String* stack1_0__;
    System_Diagnostics_Stopwatch* stack1_2__;
    System_String* stack2_0__;
    Monocle_Atlas* stack2_1__;
    Monocle_MTexture* stack2_2__;
    Monocle_VirtualTexture* stack2_3__;
    il2c_arraytype(Monocle_VirtualTexture)* stack2_5__;
    System_String* stack3_0__;
    System_String* stack4_1__;
    il2c_arraytype(System_String)* stack5_1__;
    System_String* stack5_2__;
    il2c_arraytype(System_String)* stack6_0__;
    System_String* stack8_0__;
} Celeste_MTN_Load_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MTN_Load(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t f = 0;
    int64_t local3__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_4__;
    int32_t stack1_1__;
    int64_t stack1_3__;
    int64_t* stack1_4__;
    int32_t stack2_4__;
    int32_t* stack4_0__;
    int32_t stack5_0__;
    int32_t stack7_0__;
    int32_t* stack8_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MTN_Load_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Celeste_MTN_get_Loaded();
    if (stack0_0__ != false) goto IL_0250;
    frame__.stack0_1__ = System_Diagnostics_Stopwatch_StartNew();
    frame__.stopwatch = frame__.stack0_1__;
    frame__.stack0_2__ = Scan_string1427__;
    frame__.stack1_0__ = Scan_string1428__;
    frame__.stack2_0__ = Scan_string3438__;
    frame__.stack0_2__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    stack1_1__ = 5;
    frame__.stack0_3__ = Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat(frame__.stack0_2__, (Monocle_Atlas_AtlasDataFormat)stack1_1__);
    *Celeste_MTN_FileSelect_REF__ = frame__.stack0_3__;
    frame__.stack0_2__ = Scan_string1427__;
    frame__.stack1_0__ = Scan_string1428__;
    frame__.stack2_0__ = Scan_string1840__;
    frame__.stack0_2__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    stack1_1__ = 5;
    frame__.stack0_3__ = Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat(frame__.stack0_2__, (Monocle_Atlas_AtlasDataFormat)stack1_1__);
    *Celeste_MTN_Journal_REF__ = frame__.stack0_3__;
    frame__.stack0_2__ = Scan_string1427__;
    frame__.stack1_0__ = Scan_string1428__;
    frame__.stack2_0__ = Scan_string3439__;
    frame__.stack0_2__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    stack1_1__ = 6;
    frame__.stack0_3__ = Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat(frame__.stack0_2__, (Monocle_Atlas_AtlasDataFormat)stack1_1__);
    *Celeste_MTN_Mountain_REF__ = frame__.stack0_3__;
    frame__.stack0_2__ = Scan_string1427__;
    frame__.stack1_0__ = Scan_string1428__;
    frame__.stack2_0__ = Scan_string1916__;
    frame__.stack0_2__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    stack1_1__ = 6;
    frame__.stack0_3__ = Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat(frame__.stack0_2__, (Monocle_Atlas_AtlasDataFormat)stack1_1__);
    *Celeste_MTN_Checkpoints_REF__ = frame__.stack0_3__;
    stack0_4__ = 3;
    frame__.stack0_5__ = il2c_new_array(Monocle_VirtualTexture, stack0_4__);
    *Celeste_MTN_MountainTerrainTextures_REF__ = frame__.stack0_5__;
    stack0_4__ = 3;
    frame__.stack0_5__ = il2c_new_array(Monocle_VirtualTexture, stack0_4__);
    *Celeste_MTN_MountainBuildingTextures_REF__ = frame__.stack0_5__;
    stack0_4__ = 3;
    frame__.stack0_5__ = il2c_new_array(Monocle_VirtualTexture, stack0_4__);
    *Celeste_MTN_MountainSkyboxTextures_REF__ = frame__.stack0_5__;
    stack0_4__ = 3;
    frame__.stack0_6__ = (il2c_arraytype(System_Array__Monocle_VirtualTexture)*)il2c_new_array(System_Array, stack0_4__);
    *Celeste_MTN_MountainSkyboxFaces_REF__ = frame__.stack0_6__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_01aa;
IL_00bf:
    frame__.stack0_5__ = *Celeste_MTN_MountainSkyboxTextures_REF__;
    stack1_1__ = i;
    frame__.stack2_1__ = *Celeste_MTN_Mountain_REF__;
    frame__.stack3_0__ = Scan_string3445__;
    stack4_0__ = &i;
    frame__.stack4_1__ = System_Int32_ToString(stack4_0__);
    frame__.stack3_0__ = System_String_Concat__System_String_System_String(frame__.stack3_0__, frame__.stack4_1__);
    frame__.stack2_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack2_3__ = frame__.stack2_2__->Texture;
    il2c_array_item(frame__.stack0_5__, Monocle_VirtualTexture*, stack1_1__) = frame__.stack2_3__;
    frame__.stack0_6__ = *Celeste_MTN_MountainSkyboxFaces_REF__;
    stack1_1__ = i;
    stack2_4__ = 5;
    frame__.stack2_5__ = il2c_new_array(Monocle_VirtualTexture, stack2_4__);
    il2c_array_item(frame__.stack0_6__, il2c_arraytype(Monocle_VirtualTexture)*, stack1_1__) = frame__.stack2_5__;
    stack0_4__ = 0;
    f = stack0_4__;
    goto IL_0154;
IL_00f7:
    frame__.stack0_6__ = *Celeste_MTN_MountainSkyboxFaces_REF__;
    stack1_1__ = i;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_6__, il2c_arraytype(Monocle_VirtualTexture)*, stack1_1__);
    stack1_1__ = f;
    frame__.stack2_0__ = Scan_string1427__;
    frame__.stack3_0__ = Scan_string1428__;
    frame__.stack4_1__ = Scan_string3439__;
    stack5_0__ = 5;
    frame__.stack5_1__ = il2c_new_array(System_String, stack5_0__);
    frame__.stack6_0__ = frame__.stack5_1__;
    stack7_0__ = 0;
    frame__.stack8_0__ = Scan_string3445__;
    il2c_array_item(frame__.stack6_0__, System_String*, stack7_0__) = frame__.stack8_0__;
    frame__.stack6_0__ = frame__.stack5_1__;
    stack7_0__ = 1;
    stack8_1__ = &i;
    frame__.stack8_0__ = System_Int32_ToString(stack8_1__);
    il2c_array_item(frame__.stack6_0__, System_String*, stack7_0__) = frame__.stack8_0__;
    frame__.stack6_0__ = frame__.stack5_1__;
    stack7_0__ = 2;
    frame__.stack8_0__ = Scan_string3448__;
    il2c_array_item(frame__.stack6_0__, System_String*, stack7_0__) = frame__.stack8_0__;
    frame__.stack6_0__ = frame__.stack5_1__;
    stack7_0__ = 3;
    stack8_1__ = &f;
    frame__.stack8_0__ = System_Int32_ToString(stack8_1__);
    il2c_array_item(frame__.stack6_0__, System_String*, stack7_0__) = frame__.stack8_0__;
    frame__.stack6_0__ = frame__.stack5_1__;
    stack7_0__ = 4;
    frame__.stack8_0__ = Scan_string32__;
    il2c_array_item(frame__.stack6_0__, System_String*, stack7_0__) = frame__.stack8_0__;
    frame__.stack5_2__ = System_String_Concat__System_Array__System_String(frame__.stack5_1__);
    frame__.stack2_0__ = System_IO_Path_Combine__System_String_System_String_System_String_System_String(frame__.stack2_0__, frame__.stack3_0__, frame__.stack4_1__, frame__.stack5_2__);
    frame__.stack2_3__ = Monocle_VirtualContent_CreateTexture__System_String(frame__.stack2_0__);
    il2c_array_item(frame__.stack0_5__, Monocle_VirtualTexture*, stack1_1__) = frame__.stack2_3__;
    stack0_4__ = f;
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ + stack1_1__;
    f = stack0_4__;
IL_0154:
    stack0_4__ = f;
    stack1_1__ = 5;
    if (stack0_4__ < stack1_1__) goto IL_00f7;
    frame__.stack0_5__ = *Celeste_MTN_MountainTerrainTextures_REF__;
    stack1_1__ = i;
    frame__.stack2_1__ = *Celeste_MTN_Mountain_REF__;
    frame__.stack3_0__ = Scan_string3446__;
    stack4_0__ = &i;
    frame__.stack4_1__ = System_Int32_ToString(stack4_0__);
    frame__.stack3_0__ = System_String_Concat__System_String_System_String(frame__.stack3_0__, frame__.stack4_1__);
    frame__.stack2_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack2_3__ = frame__.stack2_2__->Texture;
    il2c_array_item(frame__.stack0_5__, Monocle_VirtualTexture*, stack1_1__) = frame__.stack2_3__;
    frame__.stack0_5__ = *Celeste_MTN_MountainBuildingTextures_REF__;
    stack1_1__ = i;
    frame__.stack2_1__ = *Celeste_MTN_Mountain_REF__;
    frame__.stack3_0__ = Scan_string3447__;
    stack4_0__ = &i;
    frame__.stack4_1__ = System_Int32_ToString(stack4_0__);
    frame__.stack3_0__ = System_String_Concat__System_String_System_String(frame__.stack3_0__, frame__.stack4_1__);
    frame__.stack2_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack2_3__ = frame__.stack2_2__->Texture;
    il2c_array_item(frame__.stack0_5__, Monocle_VirtualTexture*, stack1_1__) = frame__.stack2_3__;
    stack0_4__ = i;
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ + stack1_1__;
    i = stack0_4__;
IL_01aa:
    stack0_4__ = i;
    stack1_1__ = 3;
    if (stack0_4__ < stack1_1__) goto IL_00bf;
    frame__.stack0_3__ = *Celeste_MTN_Mountain_REF__;
    frame__.stack1_0__ = Scan_string3440__;
    frame__.stack0_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack0_8__ = frame__.stack0_7__->Texture;
    *Celeste_MTN_MountainMoonTexture_REF__ = frame__.stack0_8__;
    frame__.stack0_3__ = *Celeste_MTN_Mountain_REF__;
    frame__.stack1_0__ = Scan_string3441__;
    frame__.stack0_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack0_8__ = frame__.stack0_7__->Texture;
    *Celeste_MTN_MountainFogTexture_REF__ = frame__.stack0_8__;
    frame__.stack0_3__ = *Celeste_MTN_Mountain_REF__;
    frame__.stack1_0__ = Scan_string3321__;
    frame__.stack0_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack0_8__ = frame__.stack0_7__->Texture;
    *Celeste_MTN_MountainStarSky_REF__ = frame__.stack0_8__;
    frame__.stack0_3__ = *Celeste_MTN_Mountain_REF__;
    frame__.stack1_0__ = Scan_string3442__;
    frame__.stack0_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack0_8__ = frame__.stack0_7__->Texture;
    *Celeste_MTN_MountainStars_REF__ = frame__.stack0_8__;
    frame__.stack0_3__ = *Celeste_MTN_Mountain_REF__;
    frame__.stack1_0__ = Scan_string3443__;
    frame__.stack0_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack0_8__ = frame__.stack0_7__->Texture;
    *Celeste_MTN_MountainStarStream_REF__ = frame__.stack0_8__;
    frame__.stack0_2__ = Scan_string3444__;
    frame__.stack1_2__ = frame__.stopwatch;
    stack1_3__ = System_Diagnostics_Stopwatch_get_ElapsedMilliseconds(frame__.stack1_2__);
    local3__ = stack1_3__;
    stack1_4__ = &local3__;
    frame__.stack1_0__ = System_Int64_ToString(stack1_4__);
    frame__.stack2_0__ = Scan_string748__;
    frame__.stack0_2__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
IL_0250:
    stack0_4__ = 1;
    Celeste_MTN_set_Loaded__System_Boolean((bool)stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MTN.LoadData()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MTN_LoadData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Diagnostics_Stopwatch* stopwatch;
    System_String* text;
    System_Diagnostics_Stopwatch* stack0_2__;
    System_String* stack0_3__;
    Celeste_ObjModel* stack0_4__;
    System_String* stack1_0__;
    System_Diagnostics_Stopwatch* stack1_1__;
    System_String* stack2_0__;
    System_String* stack3_0__;
} Celeste_MTN_LoadData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MTN_LoadData(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int64_t local2__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    int64_t stack1_2__;
    int64_t* stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MTN_LoadData_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_MTN_Disabled_REF__;
    if (stack0_0__ == false) goto IL_000e;
    stack0_1__ = 1;
    Celeste_MTN_set_DataLoaded__System_Boolean((bool)stack0_1__);
    il2c_return_unlink(&frame__);
IL_000e:
    stack0_0__ = Celeste_MTN_get_DataLoaded();
    if (stack0_0__ != false) goto IL_012c;
    frame__.stack0_2__ = System_Diagnostics_Stopwatch_StartNew();
    frame__.stopwatch = frame__.stack0_2__;
    frame__.stack0_3__ = Scan_string3449__;
    frame__.text = frame__.stack0_3__;
    frame__.stack0_3__ = Scan_string3450__;
    System_Console_WriteLine__System_String(frame__.stack0_3__);
    frame__.stack0_3__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_0__ = Scan_string1052__;
    frame__.stack2_0__ = Scan_string3451__;
    frame__.stack3_0__ = frame__.text;
    frame__.stack2_0__ = System_String_Concat__System_String_System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack0_3__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_4__ = Celeste_ObjModel_Create__System_String(frame__.stack0_3__);
    *Celeste_MTN_MountainTerrain_REF__ = frame__.stack0_4__;
    frame__.stack0_3__ = Scan_string3452__;
    System_Console_WriteLine__System_String(frame__.stack0_3__);
    frame__.stack0_3__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_0__ = Scan_string1052__;
    frame__.stack2_0__ = Scan_string3453__;
    frame__.stack3_0__ = frame__.text;
    frame__.stack2_0__ = System_String_Concat__System_String_System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack0_3__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_4__ = Celeste_ObjModel_Create__System_String(frame__.stack0_3__);
    *Celeste_MTN_MountainBuildings_REF__ = frame__.stack0_4__;
    frame__.stack0_3__ = Scan_string3454__;
    System_Console_WriteLine__System_String(frame__.stack0_3__);
    frame__.stack0_3__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_0__ = Scan_string1052__;
    frame__.stack2_0__ = Scan_string3455__;
    frame__.stack3_0__ = frame__.text;
    frame__.stack2_0__ = System_String_Concat__System_String_System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack0_3__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_4__ = Celeste_ObjModel_Create__System_String(frame__.stack0_3__);
    *Celeste_MTN_MountainCoreWall_REF__ = frame__.stack0_4__;
    frame__.stack0_3__ = Scan_string3456__;
    System_Console_WriteLine__System_String(frame__.stack0_3__);
    frame__.stack0_3__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_0__ = Scan_string1052__;
    frame__.stack2_0__ = Scan_string3440__;
    frame__.stack3_0__ = frame__.text;
    frame__.stack2_0__ = System_String_Concat__System_String_System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack0_3__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_4__ = Celeste_ObjModel_Create__System_String(frame__.stack0_3__);
    *Celeste_MTN_MountainMoon_REF__ = frame__.stack0_4__;
    frame__.stack0_3__ = Scan_string3457__;
    System_Console_WriteLine__System_String(frame__.stack0_3__);
    frame__.stack0_3__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_0__ = Scan_string1052__;
    frame__.stack2_0__ = Scan_string1211__;
    frame__.stack3_0__ = frame__.text;
    frame__.stack2_0__ = System_String_Concat__System_String_System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack0_3__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_4__ = Celeste_ObjModel_Create__System_String(frame__.stack0_3__);
    *Celeste_MTN_MountainBird_REF__ = frame__.stack0_4__;
    frame__.stack0_3__ = Scan_string3458__;
    frame__.stack1_1__ = frame__.stopwatch;
    stack1_2__ = System_Diagnostics_Stopwatch_get_ElapsedMilliseconds(frame__.stack1_1__);
    local2__ = stack1_2__;
    stack1_3__ = &local2__;
    frame__.stack1_0__ = System_Int64_ToString(stack1_3__);
    frame__.stack2_0__ = Scan_string748__;
    frame__.stack0_3__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    System_Console_WriteLine__System_String(frame__.stack0_3__);
IL_012c:
    stack0_1__ = 1;
    Celeste_MTN_set_DataLoaded__System_Boolean((bool)stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MTN.Unload()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MTN_Unload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_MTN_Unload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MTN_Unload(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MTN_Unload_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3459__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MTN.UnloadData()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MTN_UnloadData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_VirtualTexture)* faces;
    Celeste_ObjModel* stack0_1__;
    il2c_arraytype(System_Array__Monocle_VirtualTexture)* stack0_3__;
    il2c_arraytype(Monocle_VirtualTexture)* stack0_5__;
    Monocle_VirtualTexture* stack0_6__;
    il2c_arraytype(System_Array__Monocle_VirtualTexture)* stack1_0__;
    il2c_arraytype(Monocle_VirtualTexture)* stack1_3__;
} Celeste_MTN_UnloadData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MTN_UnloadData(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t f = 0;
    int32_t j = 0;
    int32_t k = 0;
    int32_t l = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    untyped_ptr stack0_2__;
    int32_t stack0_4__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MTN_UnloadData_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Celeste_MTN_get_DataLoaded();
    if (stack0_0__ == false) goto IL_01b1;
    frame__.stack0_1__ = *Celeste_MTN_MountainTerrain_REF__;
    if (frame__.stack0_1__ == NULL) goto IL_0021;
    frame__.stack0_1__ = *Celeste_MTN_MountainTerrain_REF__;
    Celeste_ObjModel_Dispose(frame__.stack0_1__);
    stack0_2__ = NULL;
    *Celeste_MTN_MountainTerrain_REF__ = (Celeste_ObjModel*)stack0_2__;
IL_0021:
    frame__.stack0_1__ = *Celeste_MTN_MountainBuildings_REF__;
    if (frame__.stack0_1__ == NULL) goto IL_0038;
    frame__.stack0_1__ = *Celeste_MTN_MountainBuildings_REF__;
    Celeste_ObjModel_Dispose(frame__.stack0_1__);
    stack0_2__ = NULL;
    *Celeste_MTN_MountainBuildings_REF__ = (Celeste_ObjModel*)stack0_2__;
IL_0038:
    frame__.stack0_1__ = *Celeste_MTN_MountainCoreWall_REF__;
    if (frame__.stack0_1__ == NULL) goto IL_004f;
    frame__.stack0_1__ = *Celeste_MTN_MountainCoreWall_REF__;
    Celeste_ObjModel_Dispose(frame__.stack0_1__);
    stack0_2__ = NULL;
    *Celeste_MTN_MountainCoreWall_REF__ = (Celeste_ObjModel*)stack0_2__;
IL_004f:
    frame__.stack0_1__ = *Celeste_MTN_MountainMoon_REF__;
    if (frame__.stack0_1__ == NULL) goto IL_0066;
    frame__.stack0_1__ = *Celeste_MTN_MountainMoon_REF__;
    Celeste_ObjModel_Dispose(frame__.stack0_1__);
    stack0_2__ = NULL;
    *Celeste_MTN_MountainMoon_REF__ = (Celeste_ObjModel*)stack0_2__;
IL_0066:
    frame__.stack0_1__ = *Celeste_MTN_MountainBird_REF__;
    if (frame__.stack0_1__ == NULL) goto IL_007d;
    frame__.stack0_1__ = *Celeste_MTN_MountainBird_REF__;
    Celeste_ObjModel_Dispose(frame__.stack0_1__);
    stack0_2__ = NULL;
    *Celeste_MTN_MountainBird_REF__ = (Celeste_ObjModel*)stack0_2__;
IL_007d:
    frame__.stack0_3__ = *Celeste_MTN_MountainSkyboxFaces_REF__;
    if (frame__.stack0_3__ == NULL) goto IL_00bc;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_00b2;
IL_0088:
    frame__.stack0_3__ = *Celeste_MTN_MountainSkyboxFaces_REF__;
    stack1_2__ = i;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_3__, il2c_arraytype(Monocle_VirtualTexture)*, stack1_2__);
    frame__.faces = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.faces;
    if (frame__.stack0_5__ == NULL) goto IL_00ae;
    stack0_4__ = 0;
    f = stack0_4__;
    goto IL_00a8;
IL_0097:
    frame__.stack0_5__ = frame__.faces;
    stack1_2__ = f;
    frame__.stack0_6__ = il2c_array_item(frame__.stack0_5__, Monocle_VirtualTexture*, stack1_2__);
    if (frame__.stack0_6__ == NULL) goto IL_00a4;
    frame__.stack0_5__ = frame__.faces;
    stack1_2__ = f;
    frame__.stack0_6__ = il2c_array_item(frame__.stack0_5__, Monocle_VirtualTexture*, stack1_2__);
    frame__.stack0_6__->vptr0__->Unload((Monocle_VirtualAsset*)frame__.stack0_6__);
IL_00a4:
    stack0_4__ = f;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    f = stack0_4__;
IL_00a8:
    stack0_4__ = f;
    frame__.stack1_3__ = frame__.faces;
    stack1_1__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_4__ < stack1_2__) goto IL_0097;
IL_00ae:
    stack0_4__ = i;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    i = stack0_4__;
IL_00b2:
    stack0_4__ = i;
    frame__.stack1_0__ = *Celeste_MTN_MountainSkyboxFaces_REF__;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_4__ < stack1_2__) goto IL_0088;
IL_00bc:
    frame__.stack0_5__ = *Celeste_MTN_MountainTerrainTextures_REF__;
    if (frame__.stack0_5__ == NULL) goto IL_00ea;
    stack0_4__ = 0;
    j = stack0_4__;
    goto IL_00e0;
IL_00c7:
    frame__.stack0_5__ = *Celeste_MTN_MountainTerrainTextures_REF__;
    stack1_2__ = j;
    frame__.stack0_6__ = il2c_array_item(frame__.stack0_5__, Monocle_VirtualTexture*, stack1_2__);
    if (frame__.stack0_6__ == NULL) goto IL_00dc;
    frame__.stack0_5__ = *Celeste_MTN_MountainTerrainTextures_REF__;
    stack1_2__ = j;
    frame__.stack0_6__ = il2c_array_item(frame__.stack0_5__, Monocle_VirtualTexture*, stack1_2__);
    frame__.stack0_6__->vptr0__->Unload((Monocle_VirtualAsset*)frame__.stack0_6__);
IL_00dc:
    stack0_4__ = j;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    j = stack0_4__;
IL_00e0:
    stack0_4__ = j;
    frame__.stack1_3__ = *Celeste_MTN_MountainTerrainTextures_REF__;
    stack1_1__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_4__ < stack1_2__) goto IL_00c7;
IL_00ea:
    frame__.stack0_5__ = *Celeste_MTN_MountainBuildingTextures_REF__;
    if (frame__.stack0_5__ == NULL) goto IL_011e;
    stack0_4__ = 0;
    k = stack0_4__;
    goto IL_0113;
IL_00f6:
    frame__.stack0_5__ = *Celeste_MTN_MountainBuildingTextures_REF__;
    stack1_2__ = k;
    frame__.stack0_6__ = il2c_array_item(frame__.stack0_5__, Monocle_VirtualTexture*, stack1_2__);
    if (frame__.stack0_6__ == NULL) goto IL_010d;
    frame__.stack0_5__ = *Celeste_MTN_MountainBuildingTextures_REF__;
    stack1_2__ = k;
    frame__.stack0_6__ = il2c_array_item(frame__.stack0_5__, Monocle_VirtualTexture*, stack1_2__);
    frame__.stack0_6__->vptr0__->Unload((Monocle_VirtualAsset*)frame__.stack0_6__);
IL_010d:
    stack0_4__ = k;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    k = stack0_4__;
IL_0113:
    stack0_4__ = k;
    frame__.stack1_3__ = *Celeste_MTN_MountainBuildingTextures_REF__;
    stack1_1__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_4__ < stack1_2__) goto IL_00f6;
IL_011e:
    frame__.stack0_5__ = *Celeste_MTN_MountainSkyboxTextures_REF__;
    if (frame__.stack0_5__ == NULL) goto IL_0152;
    stack0_4__ = 0;
    l = stack0_4__;
    goto IL_0147;
IL_012a:
    frame__.stack0_5__ = *Celeste_MTN_MountainSkyboxTextures_REF__;
    stack1_2__ = l;
    frame__.stack0_6__ = il2c_array_item(frame__.stack0_5__, Monocle_VirtualTexture*, stack1_2__);
    if (frame__.stack0_6__ == NULL) goto IL_0141;
    frame__.stack0_5__ = *Celeste_MTN_MountainSkyboxTextures_REF__;
    stack1_2__ = l;
    frame__.stack0_6__ = il2c_array_item(frame__.stack0_5__, Monocle_VirtualTexture*, stack1_2__);
    frame__.stack0_6__->vptr0__->Unload((Monocle_VirtualAsset*)frame__.stack0_6__);
IL_0141:
    stack0_4__ = l;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    l = stack0_4__;
IL_0147:
    stack0_4__ = l;
    frame__.stack1_3__ = *Celeste_MTN_MountainSkyboxTextures_REF__;
    stack1_1__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_4__ < stack1_2__) goto IL_012a;
IL_0152:
    frame__.stack0_6__ = *Celeste_MTN_MountainFogTexture_REF__;
    if (frame__.stack0_6__ == NULL) goto IL_0163;
    frame__.stack0_6__ = *Celeste_MTN_MountainFogTexture_REF__;
    frame__.stack0_6__->vptr0__->Unload((Monocle_VirtualAsset*)frame__.stack0_6__);
IL_0163:
    frame__.stack0_6__ = *Celeste_MTN_MountainMoonTexture_REF__;
    if (frame__.stack0_6__ == NULL) goto IL_0174;
    frame__.stack0_6__ = *Celeste_MTN_MountainMoonTexture_REF__;
    frame__.stack0_6__->vptr0__->Unload((Monocle_VirtualAsset*)frame__.stack0_6__);
IL_0174:
    frame__.stack0_6__ = *Celeste_MTN_MountainStarSky_REF__;
    if (frame__.stack0_6__ == NULL) goto IL_0185;
    frame__.stack0_6__ = *Celeste_MTN_MountainStarSky_REF__;
    frame__.stack0_6__->vptr0__->Unload((Monocle_VirtualAsset*)frame__.stack0_6__);
IL_0185:
    frame__.stack0_6__ = *Celeste_MTN_MountainStars_REF__;
    if (frame__.stack0_6__ == NULL) goto IL_0196;
    frame__.stack0_6__ = *Celeste_MTN_MountainStars_REF__;
    frame__.stack0_6__->vptr0__->Unload((Monocle_VirtualAsset*)frame__.stack0_6__);
IL_0196:
    frame__.stack0_6__ = *Celeste_MTN_MountainStarStream_REF__;
    if (frame__.stack0_6__ == NULL) goto IL_01a7;
    frame__.stack0_6__ = *Celeste_MTN_MountainStarStream_REF__;
    frame__.stack0_6__->vptr0__->Unload((Monocle_VirtualAsset*)frame__.stack0_6__);
IL_01a7:
    Microsoft_Xna_Framework_Native_mgrt_3d_release();
    Microsoft_Xna_Framework_Native_mgrt_core_trim_memory();
IL_01b1:
    stack0_4__ = 0;
    Celeste_MTN_set_DataLoaded__System_Boolean((bool)stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MTN..cctor()

//-------------------
// [3-2] Function body:

void Celeste_MTN__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    Celeste_MTN_Disabled = (bool)stack0_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MTN, "Celeste.MTN", IL2C_TYPE_REFERENCE, sizeof(Celeste_MTN), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
