// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SurfaceIndex

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SurfaceIndex

static void Celeste_SurfaceIndex__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_SurfaceIndex_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Param;
    System_Collections_Generic_Dictionary_Char_Int32_* TileToIndex;
} Celeste_SurfaceIndex_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_SurfaceIndex_Asphalt = 0;
static int32_t Celeste_SurfaceIndex_Car = 0;
static int32_t Celeste_SurfaceIndex_Dirt = 0;
static int32_t Celeste_SurfaceIndex_Snow = 0;
static int32_t Celeste_SurfaceIndex_Wood = 0;
static int32_t Celeste_SurfaceIndex_Girder = 0;
static int32_t Celeste_SurfaceIndex_Brick = 0;
static int32_t Celeste_SurfaceIndex_ZipMover = 0;
static int32_t Celeste_SurfaceIndex_ResortWood = 0;
static int32_t Celeste_SurfaceIndex_DreamBlockInactive = 0;
static int32_t Celeste_SurfaceIndex_DreamBlockActive = 0;
static int32_t Celeste_SurfaceIndex_ResortRoof = 0;
static int32_t Celeste_SurfaceIndex_ResortSinkingPlatforms = 0;
static int32_t Celeste_SurfaceIndex_ResortLinens = 0;
static int32_t Celeste_SurfaceIndex_ResortBoxes = 0;
static int32_t Celeste_SurfaceIndex_ResortBooks = 0;
static int32_t Celeste_SurfaceIndex_ClutterDoor = 0;
static int32_t Celeste_SurfaceIndex_ClutterSwitch = 0;
static int32_t Celeste_SurfaceIndex_ResortElevator = 0;
static int32_t Celeste_SurfaceIndex_CliffsideSnow = 0;
static int32_t Celeste_SurfaceIndex_CliffsideGrass = 0;
static int32_t Celeste_SurfaceIndex_CliffsideWhiteBlock = 0;
static int32_t Celeste_SurfaceIndex_Gondola = 0;
static int32_t Celeste_SurfaceIndex_AuroraGlass = 0;
static int32_t Celeste_SurfaceIndex_Grass = 0;
static int32_t Celeste_SurfaceIndex_CassetteBlock = 0;
static int32_t Celeste_SurfaceIndex_CoreIce = 0;
static int32_t Celeste_SurfaceIndex_CoreMoltenRock = 0;
static int32_t Celeste_SurfaceIndex_Glitch = 0;
static int32_t Celeste_SurfaceIndex_MoonCafe = 0;
static int32_t Celeste_SurfaceIndex_DreamClouds = 0;
static int32_t Celeste_SurfaceIndex_Moon = 0;
static int32_t Celeste_SurfaceIndex_StoneBridge = 0;
static int32_t Celeste_SurfaceIndex_ResortBasementTile = 0;
static int32_t Celeste_SurfaceIndex_ResortMagicButton = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_SurfaceIndex__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__, &Celeste_SurfaceIndex_STATIC_FIELDS__, Celeste_SurfaceIndex__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_SurfaceIndex_Param_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_STATIC_FIELDS__.Param;
}

int32_t* Celeste_SurfaceIndex_Asphalt_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_Asphalt;
}

int32_t* Celeste_SurfaceIndex_Car_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_Car;
}

int32_t* Celeste_SurfaceIndex_Dirt_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_Dirt;
}

int32_t* Celeste_SurfaceIndex_Snow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_Snow;
}

int32_t* Celeste_SurfaceIndex_Wood_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_Wood;
}

int32_t* Celeste_SurfaceIndex_Girder_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_Girder;
}

int32_t* Celeste_SurfaceIndex_Brick_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_Brick;
}

int32_t* Celeste_SurfaceIndex_ZipMover_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_ZipMover;
}

int32_t* Celeste_SurfaceIndex_ResortWood_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_ResortWood;
}

int32_t* Celeste_SurfaceIndex_DreamBlockInactive_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_DreamBlockInactive;
}

int32_t* Celeste_SurfaceIndex_DreamBlockActive_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_DreamBlockActive;
}

int32_t* Celeste_SurfaceIndex_ResortRoof_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_ResortRoof;
}

int32_t* Celeste_SurfaceIndex_ResortSinkingPlatforms_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_ResortSinkingPlatforms;
}

int32_t* Celeste_SurfaceIndex_ResortLinens_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_ResortLinens;
}

int32_t* Celeste_SurfaceIndex_ResortBoxes_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_ResortBoxes;
}

int32_t* Celeste_SurfaceIndex_ResortBooks_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_ResortBooks;
}

int32_t* Celeste_SurfaceIndex_ClutterDoor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_ClutterDoor;
}

int32_t* Celeste_SurfaceIndex_ClutterSwitch_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_ClutterSwitch;
}

int32_t* Celeste_SurfaceIndex_ResortElevator_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_ResortElevator;
}

int32_t* Celeste_SurfaceIndex_CliffsideSnow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_CliffsideSnow;
}

int32_t* Celeste_SurfaceIndex_CliffsideGrass_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_CliffsideGrass;
}

int32_t* Celeste_SurfaceIndex_CliffsideWhiteBlock_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_CliffsideWhiteBlock;
}

int32_t* Celeste_SurfaceIndex_Gondola_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_Gondola;
}

int32_t* Celeste_SurfaceIndex_AuroraGlass_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_AuroraGlass;
}

int32_t* Celeste_SurfaceIndex_Grass_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_Grass;
}

int32_t* Celeste_SurfaceIndex_CassetteBlock_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_CassetteBlock;
}

int32_t* Celeste_SurfaceIndex_CoreIce_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_CoreIce;
}

int32_t* Celeste_SurfaceIndex_CoreMoltenRock_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_CoreMoltenRock;
}

int32_t* Celeste_SurfaceIndex_Glitch_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_Glitch;
}

int32_t* Celeste_SurfaceIndex_MoonCafe_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_MoonCafe;
}

int32_t* Celeste_SurfaceIndex_DreamClouds_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_DreamClouds;
}

int32_t* Celeste_SurfaceIndex_Moon_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_Moon;
}

int32_t* Celeste_SurfaceIndex_StoneBridge_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_StoneBridge;
}

int32_t* Celeste_SurfaceIndex_ResortBasementTile_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_ResortBasementTile;
}

int32_t* Celeste_SurfaceIndex_ResortMagicButton_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_ResortMagicButton;
}

System_Collections_Generic_Dictionary_Char_Int32_** Celeste_SurfaceIndex_TileToIndex_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SurfaceIndex_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SurfaceIndex__TryIntialize__();
    }
    return &Celeste_SurfaceIndex_STATIC_FIELDS__.TileToIndex;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SurfaceIndex

///////////////////////////////////////
// [3] Celeste.SurfaceIndex.GetPlatformByPriority(System.Collections.Generic.List(Entity))

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_SurfaceIndex_GetPlatformByPriority__System_Collections_Generic_List_Entity__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SurfaceIndex_GetPlatformByPriority__System_Collections_Generic_List_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* platform;
    Monocle_Entity* platform2;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_Platform* stack0_6__;
    Celeste_Platform* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Celeste_SurfaceIndex_GetPlatformByPriority__System_Collections_Generic_List_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Platform* Celeste_SurfaceIndex_GetPlatformByPriority__System_Collections_Generic_List_Entity_(System_Collections_Generic_List_Entity_* platforms)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    int32_t stack0_7__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SurfaceIndex_GetPlatformByPriority__System_Collections_Generic_List_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.platform = (Celeste_Platform*)stack0_0__;
    frame__.stack0_1__ = platforms;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local1__ = stack0_2__;
    il2c_try(nest0, Celeste_SurfaceIndex_GetPlatformByPriority__System_Collections_Generic_List_Entity__ExceptionFilter0__)
    {
        goto IL_0038;
    IL_000b:
        stack0_3__ = &local1__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.platform2 = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.platform2;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Platform);
        if (frame__.stack0_6__ == NULL) goto IL_0038;
        frame__.stack0_6__ = frame__.platform;
        if (frame__.stack0_6__ == NULL) goto IL_0031;
        frame__.stack0_5__ = frame__.platform2;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Platform);
        stack0_7__ = frame__.stack0_6__->SurfaceSoundPriority;
        frame__.stack1_0__ = frame__.platform;
        stack1_1__ = frame__.stack1_0__->SurfaceSoundPriority;
        if (stack0_7__ <= stack1_1__) goto IL_0038;
    IL_0031:
        frame__.stack0_5__ = frame__.platform2;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Platform);
        frame__.platform = frame__.stack0_6__;
    IL_0038:
        stack0_3__ = &local1__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000b;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0051);
    }
    il2c_end_try(nest0);
IL_0051:
    frame__.stack0_6__ = frame__.platform;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.SurfaceIndex..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SurfaceIndex__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SurfaceIndex* stack0_0__;
} Celeste_SurfaceIndex__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SurfaceIndex__ctor(Celeste_SurfaceIndex* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SurfaceIndex__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SurfaceIndex..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SurfaceIndex__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Char_Int32_* stack0_0__;
    System_Collections_Generic_Dictionary_Char_Int32_* stack1_0__;
} Celeste_SurfaceIndex__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SurfaceIndex__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SurfaceIndex__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_Char_Int32_);
    System_Collections_Generic_Dictionary_Char_Int32___ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 49;
    stack3_0__ = 3;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 51;
    stack3_0__ = 4;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 52;
    stack3_0__ = 7;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 53;
    stack3_0__ = 8;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 54;
    stack3_0__ = 8;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 55;
    stack3_0__ = 8;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 56;
    stack3_0__ = 8;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 57;
    stack3_0__ = 13;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 97;
    stack3_0__ = 8;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 98;
    stack3_0__ = 23;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 99;
    stack3_0__ = 8;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 100;
    stack3_0__ = 8;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 101;
    stack3_0__ = 8;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 102;
    stack3_0__ = 8;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 103;
    stack3_0__ = 8;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 104;
    stack3_0__ = 33;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 105;
    stack3_0__ = 4;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 106;
    stack3_0__ = 8;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 107;
    stack3_0__ = 3;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 108;
    stack3_0__ = 25;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 109;
    stack3_0__ = 44;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 110;
    stack3_0__ = 40;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 111;
    stack3_0__ = 43;
    System_Collections_Generic_Dictionary_Char_Int32__Add__System_Char_System_Int32(frame__.stack1_0__, (wchar_t)stack2_0__, stack3_0__);
    Celeste_SurfaceIndex_STATIC_FIELDS__.TileToIndex = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SurfaceIndex, "Celeste.SurfaceIndex", IL2C_TYPE_REFERENCE, sizeof(Celeste_SurfaceIndex), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
