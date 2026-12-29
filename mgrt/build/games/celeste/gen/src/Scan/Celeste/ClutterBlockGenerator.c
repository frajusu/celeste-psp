// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClutterBlockGenerator

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ClutterBlockGenerator

extern Celeste_Level** Celeste_ClutterBlockGenerator_level_HANDLER__(void);
/* private static */ #define Celeste_ClutterBlockGenerator_level_REF__ (Celeste_ClutterBlockGenerator_level_HANDLER__())

extern System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile_** Celeste_ClutterBlockGenerator_tiles_HANDLER__(void);
/* private static */ #define Celeste_ClutterBlockGenerator_tiles_REF__ (Celeste_ClutterBlockGenerator_tiles_HANDLER__())

extern System_Collections_Generic_List_Point_** Celeste_ClutterBlockGenerator_active_HANDLER__(void);
/* private static */ #define Celeste_ClutterBlockGenerator_active_REF__ (Celeste_ClutterBlockGenerator_active_HANDLER__())

extern System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet__** Celeste_ClutterBlockGenerator_textures_HANDLER__(void);
/* private static */ #define Celeste_ClutterBlockGenerator_textures_REF__ (Celeste_ClutterBlockGenerator_textures_HANDLER__())

extern int32_t* Celeste_ClutterBlockGenerator_columns_HANDLER__(void);
/* private static */ #define Celeste_ClutterBlockGenerator_columns_REF__ (Celeste_ClutterBlockGenerator_columns_HANDLER__())

extern int32_t* Celeste_ClutterBlockGenerator_rows_HANDLER__(void);
/* private static */ #define Celeste_ClutterBlockGenerator_rows_REF__ (Celeste_ClutterBlockGenerator_rows_HANDLER__())

extern il2c_arraytype(System_Boolean)** Celeste_ClutterBlockGenerator_enabled_HANDLER__(void);
/* private static */ #define Celeste_ClutterBlockGenerator_enabled_REF__ (Celeste_ClutterBlockGenerator_enabled_HANDLER__())

extern bool* Celeste_ClutterBlockGenerator_initialized_HANDLER__(void);
/* private static */ #define Celeste_ClutterBlockGenerator_initialized_REF__ (Celeste_ClutterBlockGenerator_initialized_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterBlockGenerator

extern /* private static sealed */ void Celeste_ClutterBlockGenerator_SetAboveToOnGround__Celeste_ClutterBlock(Celeste_ClutterBlock* block);
static void Celeste_ClutterBlockGenerator__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_ClutterBlockGenerator_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_ClutterBlockGenerator_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile_* tiles;
    System_Collections_Generic_List_Point_* active;
    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet__* textures;
    il2c_arraytype(System_Boolean)* enabled;
} Celeste_ClutterBlockGenerator_STATIC_FIELDS__ = { NULL, 5, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_ClutterBlockGenerator_columns = 0;
static int32_t Celeste_ClutterBlockGenerator_rows = 0;
static bool Celeste_ClutterBlockGenerator_initialized = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_ClutterBlockGenerator__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_ClutterBlockGenerator_TYPE_INITIALIZER_INFORMATION__, &Celeste_ClutterBlockGenerator_STATIC_FIELDS__, Celeste_ClutterBlockGenerator__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_Level** Celeste_ClutterBlockGenerator_level_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterBlockGenerator_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterBlockGenerator__TryIntialize__();
    }
    return &Celeste_ClutterBlockGenerator_STATIC_FIELDS__.level;
}

System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile_** Celeste_ClutterBlockGenerator_tiles_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterBlockGenerator_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterBlockGenerator__TryIntialize__();
    }
    return &Celeste_ClutterBlockGenerator_STATIC_FIELDS__.tiles;
}

System_Collections_Generic_List_Point_** Celeste_ClutterBlockGenerator_active_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterBlockGenerator_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterBlockGenerator__TryIntialize__();
    }
    return &Celeste_ClutterBlockGenerator_STATIC_FIELDS__.active;
}

System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet__** Celeste_ClutterBlockGenerator_textures_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterBlockGenerator_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterBlockGenerator__TryIntialize__();
    }
    return &Celeste_ClutterBlockGenerator_STATIC_FIELDS__.textures;
}

int32_t* Celeste_ClutterBlockGenerator_columns_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterBlockGenerator_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterBlockGenerator__TryIntialize__();
    }
    return &Celeste_ClutterBlockGenerator_columns;
}

int32_t* Celeste_ClutterBlockGenerator_rows_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterBlockGenerator_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterBlockGenerator__TryIntialize__();
    }
    return &Celeste_ClutterBlockGenerator_rows;
}

il2c_arraytype(System_Boolean)** Celeste_ClutterBlockGenerator_enabled_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterBlockGenerator_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterBlockGenerator__TryIntialize__();
    }
    return &Celeste_ClutterBlockGenerator_STATIC_FIELDS__.enabled;
}

bool* Celeste_ClutterBlockGenerator_initialized_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterBlockGenerator_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterBlockGenerator__TryIntialize__();
    }
    return &Celeste_ClutterBlockGenerator_initialized;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClutterBlockGenerator

///////////////////////////////////////
// [3] Celeste.ClutterBlockGenerator.Init(Celeste.Level)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ClutterBlockGenerator_Init__Celeste_Level_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_ClutterBlockGenerator_Init__Celeste_Level_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterBlockGenerator_Init__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* list;
    Monocle_MTexture* atlasSubtexture;
    Celeste_ClutterBlockGenerator_TextureSet* textureSet;
    Celeste_ClutterBlockGenerator_TextureSet* item;
    Celeste_ClutterBlockGenerator_TextureSet* obj;
    Celeste_Level* stack0_4__;
    System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile_* stack0_6__;
    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet__* stack0_7__;
    il2c_arraytype(System_Boolean)* stack0_8__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_11__;
    Monocle_Atlas* stack0_12__;
    System_Collections_Generic_List_MTexture_* stack0_13__;
    Monocle_MTexture* stack0_15__;
    Celeste_ClutterBlockGenerator_TextureSet* stack0_18__;
    il2c_arraytype(System_Boolean)* stack1_1__;
    System_String* stack1_4__;
    System_Comparison_ClutterBlockGenerator_TextureSet_* stack1_5__;
    Celeste_ClutterBlockGenerator___c* stack1_6__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack1_7__;
    Celeste_Level* stack1_8__;
    Monocle_VirtualMap_Char_* stack1_9__;
    Celeste_ClutterBlockGenerator_TextureSet* stack1_11__;
    Monocle_MTexture* stack1_12__;
    Celeste_Level* stack2_0__;
    Celeste_Session* stack2_1__;
    il2c_boxedtype(Celeste_ClutterBlock_Colors)* stack2_5__;
    System_String* stack2_6__;
    System_Comparison_ClutterBlockGenerator_TextureSet_* stack2_7__;
    System_String* stack3_0__;
    System_String* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local7___type__;
    const System_Collections_Generic_List_MTexture__Enumerator* local7___value_ptr__;
    const IL2C_RUNTIME_TYPE local12___type__;
    const System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator* local12___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_14___type__;
    const System_Collections_Generic_List_MTexture__Enumerator* stack0_14___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_17___type__;
    const System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator* stack0_17___value_ptr__;
} Celeste_ClutterBlockGenerator_Init__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterBlockGenerator_Init__Celeste_Level(Celeste_Level* lvl)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Point levelSolidOffset;
    memset((void*)&levelSolidOffset, 0x00, sizeof levelSolidOffset);
    volatile int32_t i = 0;
    volatile int32_t j = 0;
    volatile int32_t k = 0;
    volatile int32_t l = 0;
    volatile Celeste_ClutterBlock_Colors colors;
    memset((void*)&colors, 0x00, sizeof colors);
    volatile System_Collections_Generic_List_MTexture__Enumerator local7__;
    memset((void*)&local7__, 0x00, sizeof local7__);
    volatile int32_t num = 0;
    volatile int32_t num2 = 0;
    volatile System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator local12__;
    memset((void*)&local12__, 0x00, sizeof local12__);
    volatile int32_t m = 0;
    volatile int32_t n = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    System_Collections_Generic_List_MTexture__Enumerator* stack0_1__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator* stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Rectangle stack0_5__;
    Microsoft_Xna_Framework_Point stack0_9__;
    Celeste_ClutterBlockGenerator_Tile* stack0_10__;
    System_Collections_Generic_List_MTexture__Enumerator stack0_14__;
    memset(&stack0_14__, 0, sizeof stack0_14__);
    untyped_ptr stack0_16__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator stack0_17__;
    memset(&stack0_17__, 0, sizeof stack0_17__);
    int32_t stack1_0__;
    uintptr_t stack1_2__;
    untyped_ptr stack1_3__;
    wchar_t stack1_10__;
    bool stack2_2__;
    int32_t stack2_3__;
    Celeste_ClutterBlock_Colors* stack2_4__;
    intptr_t stack2_8__;
    Microsoft_Xna_Framework_Point stack2_9__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Point stack3_2__;
    int32_t* stack4_0__;
    int32_t stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterBlockGenerator_Init__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 30, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_MTexture__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_MTexture__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator), NULL };
    frame__.local7___value_ptr__ = &local7__;
    frame__.local12___value_ptr__ = &local12__;
    frame__.stack0_14___value_ptr__ = &stack0_14__;
    frame__.stack0_17___value_ptr__ = &stack0_17__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_ClutterBlockGenerator_initialized_REF__;
    if (stack0_0__ == false) goto IL_0008;
    il2c_return_unlink(&frame__);
IL_0008:
    stack0_3__ = 1;
    *Celeste_ClutterBlockGenerator_initialized_REF__ = (bool)stack0_3__;
    frame__.stack0_4__ = lvl;
    *Celeste_ClutterBlockGenerator_level_REF__ = frame__.stack0_4__;
    frame__.stack0_4__ = *Celeste_ClutterBlockGenerator_level_REF__;
    stack0_5__ = Celeste_Level_get_Bounds(frame__.stack0_4__);
    stack0_3__ = stack0_5__.Width;
    stack1_0__ = 8;
    stack0_3__ = stack0_3__ / stack1_0__;
    *Celeste_ClutterBlockGenerator_columns_REF__ = stack0_3__;
    frame__.stack0_4__ = *Celeste_ClutterBlockGenerator_level_REF__;
    stack0_5__ = Celeste_Level_get_Bounds(frame__.stack0_4__);
    stack0_3__ = stack0_5__.Height;
    stack1_0__ = 8;
    stack0_3__ = stack0_3__ / stack1_0__;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    *Celeste_ClutterBlockGenerator_rows_REF__ = stack0_3__;
    frame__.stack0_6__ = *Celeste_ClutterBlockGenerator_tiles_REF__;
    if (frame__.stack0_6__ != NULL) goto IL_005d;
    stack0_3__ = 200;
    stack1_0__ = 200;
    frame__.stack0_6__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile_);
    System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile___ctor__System_Int32_System_Int32(frame__.stack0_6__, stack0_3__, stack1_0__);
    *Celeste_ClutterBlockGenerator_tiles_REF__ = frame__.stack0_6__;
IL_005d:
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0099;
IL_0061:
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_008d;
IL_0065:
    frame__.stack0_6__ = *Celeste_ClutterBlockGenerator_tiles_REF__;
    stack1_0__ = i;
    stack2_3__ = j;
    stack0_10__ = System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile__Address__System_Int32_System_Int32(frame__.stack0_6__, stack1_0__, stack2_3__);
    stack1_0__ = -1;
    stack0_10__->Color = stack1_0__;
    frame__.stack0_6__ = *Celeste_ClutterBlockGenerator_tiles_REF__;
    stack1_0__ = i;
    stack2_3__ = j;
    stack0_10__ = System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile__Address__System_Int32_System_Int32(frame__.stack0_6__, stack1_0__, stack2_3__);
    stack1_3__ = NULL;
    stack0_10__->Block = (Celeste_ClutterBlock*)stack1_3__;
    stack0_3__ = j;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    j = stack0_3__;
IL_008d:
    stack0_3__ = j;
    stack1_0__ = *Celeste_ClutterBlockGenerator_rows_REF__;
    if (stack0_3__ < stack1_0__) goto IL_0065;
    stack0_3__ = i;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_0099:
    stack0_3__ = i;
    stack1_0__ = *Celeste_ClutterBlockGenerator_columns_REF__;
    if (stack0_3__ < stack1_0__) goto IL_0061;
    stack0_3__ = 0;
    k = stack0_3__;
    goto IL_00d3;
IL_00a5:
    frame__.stack0_8__ = *Celeste_ClutterBlockGenerator_enabled_REF__;
    stack1_0__ = k;
    frame__.stack2_0__ = *Celeste_ClutterBlockGenerator_level_REF__;
    frame__.stack2_1__ = frame__.stack2_0__->Session;
    frame__.stack3_0__ = Scan_string2004__;
    stack4_0__ = &k;
    frame__.stack4_1__ = System_Int32_ToString(stack4_0__);
    frame__.stack3_0__ = System_String_Concat__System_String_System_String(frame__.stack3_0__, frame__.stack4_1__);
    stack2_2__ = Celeste_Session_GetFlag__System_String(frame__.stack2_1__, frame__.stack3_0__);
    stack3_1__ = 0;
    stack2_3__ = (int32_t)stack2_2__ == (int32_t)stack3_1__;
    il2c_array_item(frame__.stack0_8__, System_Boolean, stack1_0__) = (bool)stack2_3__;
    stack0_3__ = k;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    k = stack0_3__;
IL_00d3:
    stack0_3__ = k;
    frame__.stack1_1__ = *Celeste_ClutterBlockGenerator_enabled_REF__;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_2__;
    if (stack0_3__ < stack1_0__) goto IL_00a5;
    frame__.stack0_7__ = *Celeste_ClutterBlockGenerator_textures_REF__;
    if (frame__.stack0_7__ != NULL) goto IL_0233;
    frame__.stack0_7__ = il2c_get_uninitialized_object(System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet__);
    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet____ctor(frame__.stack0_7__);
    *Celeste_ClutterBlockGenerator_textures_REF__ = frame__.stack0_7__;
    stack0_3__ = 0;
    l = stack0_3__;
    goto IL_022b;
IL_00f9:
    frame__.stack0_11__ = il2c_get_uninitialized_object(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_);
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet___ctor(frame__.stack0_11__);
    frame__.list = frame__.stack0_11__;
    frame__.stack0_12__ = *Celeste_GFX_Game_REF__;
    stack1_0__ = l;
    colors = (Celeste_ClutterBlock_Colors)stack1_0__;
    frame__.stack1_4__ = Scan_string2005__;
    stack2_4__ = &colors;
    frame__.stack2_5__ = il2c_box(stack2_4__, Celeste_ClutterBlock_Colors);
    frame__.stack2_6__ = System_Enum_ToString((System_Enum*)frame__.stack2_5__);
    frame__.stack3_0__ = Scan_string233__;
    frame__.stack1_4__ = System_String_Concat__System_String_System_String_System_String(frame__.stack1_4__, frame__.stack2_6__, frame__.stack3_0__);
    frame__.stack0_13__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_12__, frame__.stack1_4__);
    stack0_14__ = System_Collections_Generic_List_MTexture__GetEnumerator(frame__.stack0_13__);
    local7__ = stack0_14__;
    il2c_try(nest0, Celeste_ClutterBlockGenerator_Init__Celeste_Level_ExceptionFilter0__)
    {
        goto IL_01d7;
    IL_0136:
        stack0_1__ = &local7__;
        frame__.stack0_15__ = System_Collections_Generic_List_MTexture__Enumerator_get_Current(stack0_1__);
        frame__.atlasSubtexture = frame__.stack0_15__;
        frame__.stack0_15__ = frame__.atlasSubtexture;
        stack0_3__ = Monocle_MTexture_get_Width(frame__.stack0_15__);
        stack1_0__ = 8;
        stack0_3__ = stack0_3__ / stack1_0__;
        num = stack0_3__;
        frame__.stack0_15__ = frame__.atlasSubtexture;
        stack0_3__ = Monocle_MTexture_get_Height(frame__.stack0_15__);
        stack1_0__ = 8;
        stack0_3__ = stack0_3__ / stack1_0__;
        num2 = stack0_3__;
        stack0_16__ = NULL;
        frame__.textureSet = (Celeste_ClutterBlockGenerator_TextureSet*)stack0_16__;
        frame__.stack0_11__ = frame__.list;
        stack0_17__ = System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__GetEnumerator(frame__.stack0_11__);
        local12__ = stack0_17__;
        il2c_try(nest1, Celeste_ClutterBlockGenerator_Init__Celeste_Level_ExceptionFilter1__)
        {
            goto IL_0188;
        IL_0163:
            stack0_2__ = &local12__;
            frame__.stack0_18__ = System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator_get_Current(stack0_2__);
            frame__.item = frame__.stack0_18__;
            frame__.stack0_18__ = frame__.item;
            stack0_3__ = frame__.stack0_18__->Columns;
            stack1_0__ = num;
            if (stack0_3__ != stack1_0__) goto IL_0188;
            frame__.stack0_18__ = frame__.item;
            stack0_3__ = frame__.stack0_18__->Rows;
            stack1_0__ = num2;
            if (stack0_3__ != stack1_0__) goto IL_0188;
            frame__.stack0_18__ = frame__.item;
            frame__.textureSet = frame__.stack0_18__;
            il2c_leave(nest1, 1);
        IL_0188:
            stack0_2__ = &local12__;
            stack0_0__ = System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator_MoveNext(stack0_2__);
            if (stack0_0__ != false) goto IL_0163;
            il2c_leave(nest1, 1);
        }
        il2c_finally(nest1)
        {
            stack0_2__ = &local12__;
            System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Enumerator_Dispose(stack0_2__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_bind(nest1, 1, IL_01a1);
        }
        il2c_end_try(nest1);
    IL_01a1:
        frame__.stack0_18__ = frame__.textureSet;
        if (frame__.stack0_18__ != NULL) goto IL_01c9;
        frame__.stack0_18__ = il2c_get_uninitialized_object(Celeste_ClutterBlockGenerator_TextureSet);
        Celeste_ClutterBlockGenerator_TextureSet__ctor(frame__.stack0_18__);
        frame__.stack1_11__ = frame__.stack0_18__;
        stack2_3__ = num;
        frame__.stack1_11__->Columns = stack2_3__;
        frame__.stack1_11__ = frame__.stack0_18__;
        stack2_3__ = num2;
        frame__.stack1_11__->Rows = stack2_3__;
        frame__.obj = frame__.stack0_18__;
        frame__.stack0_18__ = frame__.obj;
        frame__.textureSet = frame__.stack0_18__;
        frame__.stack0_11__ = frame__.list;
        frame__.stack1_11__ = frame__.obj;
        System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Add__Celeste_ClutterBlockGenerator_TextureSet(frame__.stack0_11__, frame__.stack1_11__);
    IL_01c9:
        frame__.stack0_18__ = frame__.textureSet;
        frame__.stack0_13__ = frame__.stack0_18__->textures;
        frame__.stack1_12__ = frame__.atlasSubtexture;
        System_Collections_Generic_List_MTexture__Add__Monocle_MTexture(frame__.stack0_13__, frame__.stack1_12__);
    IL_01d7:
        stack0_1__ = &local7__;
        stack0_0__ = System_Collections_Generic_List_MTexture__Enumerator_MoveNext(stack0_1__);
        if (stack0_0__ != false) goto IL_0136;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_1__ = &local7__;
        System_Collections_Generic_List_MTexture__Enumerator_Dispose(stack0_1__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01f3);
        il2c_leave_bind(nest0, 1, IL_01a1);
    }
    il2c_end_try(nest0);
IL_01f3:
    frame__.stack0_11__ = frame__.list;
    frame__.stack1_5__ = *Celeste_ClutterBlockGenerator___c___9__10_0_REF__;
    frame__.stack2_7__ = frame__.stack1_5__;
    if (frame__.stack2_7__ != NULL) goto IL_0214;
    frame__.stack1_6__ = *Celeste_ClutterBlockGenerator___c___9_REF__;
    stack2_8__ = (intptr_t)Celeste_ClutterBlockGenerator___c__Init_b__10_0__Celeste_ClutterBlockGenerator_TextureSet_Celeste_ClutterBlockGenerator_TextureSet;
    frame__.stack1_5__ = il2c_new_delegate(System_Comparison_ClutterBlockGenerator_TextureSet_, (System_Object*)frame__.stack1_6__, stack2_8__);
    frame__.stack2_7__ = frame__.stack1_5__;
    *Celeste_ClutterBlockGenerator___c___9__10_0_REF__ = frame__.stack2_7__;
IL_0214:
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__Sort__System_Comparison_ClutterBlockGenerator_TextureSet_(frame__.stack0_11__, frame__.stack1_5__);
    frame__.stack0_7__ = *Celeste_ClutterBlockGenerator_textures_REF__;
    frame__.stack1_7__ = frame__.list;
    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Add__System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_(frame__.stack0_7__, frame__.stack1_7__);
    stack0_3__ = l;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    l = stack0_3__;
IL_022b:
    stack0_3__ = l;
    stack1_0__ = 3;
    if (stack0_3__ < stack1_0__) goto IL_00f9;
IL_0233:
    frame__.stack0_4__ = *Celeste_ClutterBlockGenerator_level_REF__;
    stack0_9__ = Celeste_Level_get_LevelSolidOffset(frame__.stack0_4__);
    levelSolidOffset = stack0_9__;
    stack0_3__ = 0;
    m = stack0_3__;
    goto IL_0298;
IL_0243:
    stack0_3__ = 0;
    n = stack0_3__;
    goto IL_0289;
IL_0248:
    frame__.stack0_6__ = *Celeste_ClutterBlockGenerator_tiles_REF__;
    stack1_0__ = m;
    stack2_3__ = n;
    stack0_10__ = System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile__Address__System_Int32_System_Int32(frame__.stack0_6__, stack1_0__, stack2_3__);
    frame__.stack1_8__ = *Celeste_ClutterBlockGenerator_level_REF__;
    frame__.stack1_9__ = frame__.stack1_8__->SolidsData;
    stack2_9__ = levelSolidOffset;
    stack2_3__ = stack2_9__.X;
    stack3_1__ = m;
    stack2_3__ = stack2_3__ + stack3_1__;
    stack3_2__ = levelSolidOffset;
    stack3_1__ = stack3_2__.Y;
    stack4_2__ = n;
    stack3_1__ = stack3_1__ + stack4_2__;
    stack1_10__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack1_9__, stack2_3__, stack3_1__);
    stack2_3__ = 48;
    stack1_0__ = (int32_t)stack1_10__ == (int32_t)stack2_3__;
    stack2_3__ = 0;
    stack1_0__ = (int32_t)stack1_0__ == (int32_t)stack2_3__;
    stack0_10__->Wall = (bool)stack1_0__;
    stack0_3__ = n;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    n = stack0_3__;
IL_0289:
    stack0_3__ = n;
    stack1_0__ = *Celeste_ClutterBlockGenerator_rows_REF__;
    if (stack0_3__ < stack1_0__) goto IL_0248;
    stack0_3__ = m;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    m = stack0_3__;
IL_0298:
    stack0_3__ = m;
    stack1_0__ = *Celeste_ClutterBlockGenerator_columns_REF__;
    if (stack0_3__ < stack1_0__) goto IL_0243;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterBlockGenerator.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_ClutterBlockGenerator_Dispose(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    *Celeste_ClutterBlockGenerator_textures_REF__ = (System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet__*)stack0_0__;
    stack0_0__ = NULL;
    *Celeste_ClutterBlockGenerator_tiles_REF__ = (System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile_*)stack0_0__;
    stack0_1__ = 0;
    *Celeste_ClutterBlockGenerator_initialized_REF__ = (bool)stack0_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.ClutterBlockGenerator.Add(System.Int32,System.Int32,System.Int32,System.Int32,Celeste.ClutterBlock.Colors)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterBlockGenerator_Add__System_Int32_System_Int32_System_Int32_System_Int32_Celeste_ClutterBlock_Colors_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    il2c_arraytype(System_Boolean)* stack0_1__;
    System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile_* stack0_5__;
    System_Collections_Generic_List_Point_* stack0_7__;
    Celeste_Level* stack1_0__;
    Celeste_ClutterBlockBase* stack1_5__;
    Celeste_Level* stack2_0__;
    il2c_arraytype(System_Boolean)* stack4_1__;
} Celeste_ClutterBlockGenerator_Add__System_Int32_System_Int32_System_Int32_System_Int32_Celeste_ClutterBlock_Colors_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterBlockGenerator_Add__System_Int32_System_Int32_System_Int32_System_Int32_Celeste_ClutterBlock_Colors(int32_t x, int32_t y, int32_t w, int32_t h, Celeste_ClutterBlock_Colors color)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    Microsoft_Xna_Framework_Point val;
    memset(&val, 0x00, sizeof val);
    int32_t num = 0;
    int32_t j = 0;
    int32_t num2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint8_t stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Point* stack0_4__;
    Celeste_ClutterBlockGenerator_Tile* stack0_6__;
    Microsoft_Xna_Framework_Rectangle stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Celeste_ClutterBlock_Colors stack1_6__;
    Microsoft_Xna_Framework_Point stack1_7__;
    Microsoft_Xna_Framework_Rectangle stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Point stack2_5__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;
    uint8_t stack4_2__;
    Celeste_ClutterBlock_Colors stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterBlockGenerator_Add__System_Int32_System_Int32_System_Int32_System_Int32_Celeste_ClutterBlock_Colors_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_ClutterBlockGenerator_level_REF__;
    frame__.stack1_0__ = *Celeste_ClutterBlockGenerator_level_REF__;
    stack1_1__ = Celeste_Level_get_Bounds(frame__.stack1_0__);
    stack1_2__ = stack1_1__.X;
    stack1_3__ = (float)stack1_2__;
    frame__.stack2_0__ = *Celeste_ClutterBlockGenerator_level_REF__;
    stack2_1__ = Celeste_Level_get_Bounds(frame__.stack2_0__);
    stack2_2__ = stack2_1__.Y;
    stack2_3__ = (float)stack2_2__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_3__, stack2_3__);
    stack2_2__ = x;
    stack2_3__ = (float)stack2_2__;
    stack3_0__ = y;
    stack3_1__ = (float)stack3_0__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_3__, stack3_1__);
    stack3_1__ = 8.0f;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_1__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_4__);
    stack2_2__ = w;
    stack3_0__ = 8;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack3_0__ = h;
    stack4_0__ = 8;
    stack3_0__ = stack3_0__ * stack4_0__;
    frame__.stack4_1__ = *Celeste_ClutterBlockGenerator_enabled_REF__;
    stack5_0__ = color;
    stack4_2__ = (uint8_t)(int)il2c_array_item(frame__.stack4_1__, bool, stack5_0__);
    stack5_0__ = color;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_ClutterBlockBase);
    Celeste_ClutterBlockBase__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_System_Boolean_Celeste_ClutterBlock_Colors(frame__.stack1_5__, stack1_4__, stack2_2__, stack3_0__, (bool)stack4_2__, stack5_0__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_5__);
    frame__.stack0_1__ = *Celeste_ClutterBlockGenerator_enabled_REF__;
    stack1_6__ = color;
    stack0_2__ = (uint8_t)(int)il2c_array_item(frame__.stack0_1__, bool, stack1_6__);
    if (stack0_2__ != 0) goto IL_0067;
    il2c_return_unlink(&frame__);
IL_0067:
    stack0_3__ = 0;
    stack1_2__ = x;
    stack0_3__ = System_Math_Max__System_Int32_System_Int32(stack0_3__, stack1_2__);
    i = stack0_3__;
    stack0_4__ = &val;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    stack0_3__ = *Celeste_ClutterBlockGenerator_columns_REF__;
    stack1_2__ = x;
    stack2_2__ = w;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_3__ = System_Math_Min__System_Int32_System_Int32(stack0_3__, stack1_2__);
    num = stack0_3__;
    goto IL_00de;
IL_0087:
    stack0_3__ = 0;
    stack1_2__ = y;
    stack0_3__ = System_Math_Max__System_Int32_System_Int32(stack0_3__, stack1_2__);
    j = stack0_3__;
    stack0_3__ = *Celeste_ClutterBlockGenerator_rows_REF__;
    stack1_2__ = y;
    stack2_2__ = h;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_3__ = System_Math_Min__System_Int32_System_Int32(stack0_3__, stack1_2__);
    num2 = stack0_3__;
    goto IL_00d5;
IL_00a0:
    stack0_4__ = &val;
    stack1_2__ = i;
    stack2_2__ = j;
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(stack0_4__, stack1_2__, stack2_2__);
    frame__.stack0_5__ = *Celeste_ClutterBlockGenerator_tiles_REF__;
    stack1_7__ = val;
    stack1_2__ = stack1_7__.X;
    stack2_5__ = val;
    stack2_2__ = stack2_5__.Y;
    stack0_6__ = System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile__Address__System_Int32_System_Int32(frame__.stack0_5__, stack1_2__, stack2_2__);
    stack1_6__ = color;
    stack0_6__->Color = (int32_t)stack1_6__;
    frame__.stack0_7__ = *Celeste_ClutterBlockGenerator_active_REF__;
    stack1_7__ = val;
    System_Collections_Generic_List_Point__Add__Microsoft_Xna_Framework_Point(frame__.stack0_7__, stack1_7__);
    stack0_3__ = j;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    j = stack0_3__;
IL_00d5:
    stack0_3__ = j;
    stack1_2__ = num2;
    if (stack0_3__ < stack1_2__) goto IL_00a0;
    stack0_3__ = i;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    i = stack0_3__;
IL_00de:
    stack0_3__ = i;
    stack1_2__ = num;
    if (stack0_3__ < stack1_2__) goto IL_0087;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterBlockGenerator.Generate()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ClutterBlockGenerator_Generate_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_ClutterBlockGenerator_Generate_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterBlockGenerator_Generate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterBlock_* list;
    Celeste_ClutterBlockGenerator_TextureSet* textureSet;
    Celeste_ClutterBlock* clutterBlock;
    Celeste_ClutterBlock* block;
    Celeste_ClutterBlock* item2;
    System_Collections_Generic_List_Point_* stack0_3__;
    System_Collections_Generic_List_ClutterBlock_* stack0_4__;
    Celeste_Level* stack0_5__;
    System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile_* stack0_9__;
    Celeste_ClutterBlock* stack0_11__;
    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet__* stack0_13__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_14__;
    Celeste_ClutterBlockGenerator_TextureSet* stack0_15__;
    System_Collections_Generic_HashSet_ClutterBlock_* stack0_21__;
    Celeste_ClutterBlockGenerator_TextureSet* stack1_2__;
    System_Random* stack1_6__;
    Monocle_MTexture* stack1_7__;
    Celeste_ClutterBlock* stack1_8__;
    Celeste_ClutterBlockGenerator_TextureSet* stack2_3__;
    System_Collections_Generic_List_MTexture_* stack2_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Point__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE tile_type__;
    const Celeste_ClutterBlockGenerator_Tile* tile_value_ptr__;
    const IL2C_RUNTIME_TYPE tile2_type__;
    const Celeste_ClutterBlockGenerator_Tile* tile2_value_ptr__;
    const IL2C_RUNTIME_TYPE tile3_type__;
    const Celeste_ClutterBlockGenerator_Tile* tile3_value_ptr__;
    const IL2C_RUNTIME_TYPE local21___type__;
    const System_Collections_Generic_List_ClutterBlock__Enumerator* local21___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_Point__Enumerator* stack0_7___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_16___type__;
    const System_Collections_Generic_List_ClutterBlock__Enumerator* stack0_16___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_20___type__;
    const Celeste_ClutterBlockGenerator_Tile* stack0_20___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_9___type__;
    const Celeste_ClutterBlockGenerator_Tile* stack1_9___value_ptr__;
} Celeste_ClutterBlockGenerator_Generate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterBlockGenerator_Generate(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile System_Collections_Generic_List_Point__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile Microsoft_Xna_Framework_Point item;
    memset((void*)&item, 0x00, sizeof item);
    volatile int32_t num = 0;
    volatile int32_t color = 0;
    volatile bool flag = false;
    volatile int32_t num2 = 0;
    volatile int32_t num3 = 0;
    volatile int32_t num4 = 0;
    volatile int32_t num5 = 0;
    volatile Celeste_ClutterBlockGenerator_Tile tile;
    memset((void*)&tile, 0x00, sizeof tile);
    volatile int32_t i = 0;
    volatile int32_t j = 0;
    volatile int32_t k = 0;
    volatile int32_t l = 0;
    volatile Celeste_ClutterBlockGenerator_Tile tile2;
    memset((void*)&tile2, 0x00, sizeof tile2);
    volatile Celeste_ClutterBlockGenerator_Tile tile3;
    memset((void*)&tile3, 0x00, sizeof tile3);
    volatile System_Collections_Generic_List_ClutterBlock__Enumerator local21__;
    memset((void*)&local21__, 0x00, sizeof local21__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    System_Collections_Generic_List_Point__Enumerator* stack0_1__;
    System_Collections_Generic_List_ClutterBlock__Enumerator* stack0_2__;
    Microsoft_Xna_Framework_Rectangle stack0_6__;
    System_Collections_Generic_List_Point__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    Microsoft_Xna_Framework_Point stack0_8__;
    Celeste_ClutterBlockGenerator_Tile* stack0_10__;
    int32_t stack0_12__;
    System_Collections_Generic_List_ClutterBlock__Enumerator stack0_16__;
    memset(&stack0_16__, 0, sizeof stack0_16__);
    float stack0_17__;
    Microsoft_Xna_Framework_Vector2 stack0_18__;
    untyped_ptr stack0_19__;
    Celeste_ClutterBlockGenerator_Tile stack0_20__;
    memset(&stack0_20__, 0, sizeof stack0_20__);
    Microsoft_Xna_Framework_Point stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Celeste_ClutterBlockGenerator_Tile stack1_9__;
    memset(&stack1_9__, 0, sizeof stack1_9__);
    Microsoft_Xna_Framework_Point stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterBlockGenerator_Generate_EXECUTION_FRAME__ frame__ =
        { NULL, 20, 9, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Point__Enumerator), NULL, il2c_typeof(Celeste_ClutterBlockGenerator_Tile), NULL, il2c_typeof(Celeste_ClutterBlockGenerator_Tile), NULL, il2c_typeof(Celeste_ClutterBlockGenerator_Tile), NULL, il2c_typeof(System_Collections_Generic_List_ClutterBlock__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Point__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_ClutterBlock__Enumerator), NULL, il2c_typeof(Celeste_ClutterBlockGenerator_Tile), NULL, il2c_typeof(Celeste_ClutterBlockGenerator_Tile), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.tile_value_ptr__ = &tile;
    frame__.tile2_value_ptr__ = &tile2;
    frame__.tile3_value_ptr__ = &tile3;
    frame__.local21___value_ptr__ = &local21__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    frame__.stack0_16___value_ptr__ = &stack0_16__;
    frame__.stack0_20___value_ptr__ = &stack0_20__;
    frame__.stack1_9___value_ptr__ = &stack1_9__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_ClutterBlockGenerator_initialized_REF__;
    if (stack0_0__ != false) goto IL_0008;
    il2c_return_unlink(&frame__);
IL_0008:
    frame__.stack0_3__ = *Celeste_ClutterBlockGenerator_active_REF__;
    Monocle_Calc_Shuffle_Point___System_Collections_Generic_List_Point_(frame__.stack0_3__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Collections_Generic_List_ClutterBlock_);
    System_Collections_Generic_List_ClutterBlock___ctor(frame__.stack0_4__);
    frame__.list = frame__.stack0_4__;
    frame__.stack0_5__ = *Celeste_ClutterBlockGenerator_level_REF__;
    stack0_6__ = Celeste_Level_get_Bounds(frame__.stack0_5__);
    bounds = stack0_6__;
    frame__.stack0_3__ = *Celeste_ClutterBlockGenerator_active_REF__;
    stack0_7__ = System_Collections_Generic_List_Point__GetEnumerator(frame__.stack0_3__);
    local2__ = stack0_7__;
    il2c_try(nest0, Celeste_ClutterBlockGenerator_Generate_ExceptionFilter0__)
    {
        goto IL_0209;
    IL_0033:
        stack0_1__ = &local2__;
        stack0_8__ = System_Collections_Generic_List_Point__Enumerator_get_Current(stack0_1__);
        item = stack0_8__;
        frame__.stack0_9__ = *Celeste_ClutterBlockGenerator_tiles_REF__;
        stack1_0__ = item;
        stack1_1__ = stack1_0__.X;
        stack2_0__ = item;
        stack2_1__ = stack2_0__.Y;
        stack0_10__ = System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile__Address__System_Int32_System_Int32(frame__.stack0_9__, stack1_1__, stack2_1__);
        frame__.stack0_11__ = stack0_10__->Block;
        if (frame__.stack0_11__ != NULL) goto IL_0209;
        stack0_12__ = 0;
        num = stack0_12__;
    IL_005e:
        frame__.stack0_9__ = *Celeste_ClutterBlockGenerator_tiles_REF__;
        stack1_0__ = item;
        stack1_1__ = stack1_0__.X;
        stack2_0__ = item;
        stack2_1__ = stack2_0__.Y;
        stack0_10__ = System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile__Address__System_Int32_System_Int32(frame__.stack0_9__, stack1_1__, stack2_1__);
        stack0_12__ = stack0_10__->Color;
        color = stack0_12__;
        frame__.stack0_13__ = *Celeste_ClutterBlockGenerator_textures_REF__;
        stack1_1__ = color;
        frame__.stack0_14__ = System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___get_Item__System_Int32(frame__.stack0_13__, stack1_1__);
        stack1_1__ = num;
        frame__.stack0_15__ = System_Collections_Generic_List_ClutterBlockGenerator_TextureSet__get_Item__System_Int32(frame__.stack0_14__, stack1_1__);
        frame__.textureSet = frame__.stack0_15__;
        stack0_12__ = 1;
        flag = (bool)stack0_12__;
        stack0_8__ = item;
        stack0_12__ = stack0_8__.X;
        frame__.stack1_2__ = frame__.textureSet;
        stack1_1__ = frame__.stack1_2__->Columns;
        stack0_12__ = stack0_12__ + stack1_1__;
        stack1_1__ = *Celeste_ClutterBlockGenerator_columns_REF__;
        if (stack0_12__ > stack1_1__) goto IL_0142;
        stack0_8__ = item;
        stack0_12__ = stack0_8__.Y;
        frame__.stack1_2__ = frame__.textureSet;
        stack1_1__ = frame__.stack1_2__->Rows;
        stack0_12__ = stack0_12__ + stack1_1__;
        stack1_1__ = *Celeste_ClutterBlockGenerator_rows_REF__;
        if (stack0_12__ > stack1_1__) goto IL_0142;
        stack0_8__ = item;
        stack0_12__ = stack0_8__.X;
        num2 = stack0_12__;
        stack0_8__ = item;
        stack0_12__ = stack0_8__.X;
        frame__.stack1_2__ = frame__.textureSet;
        stack1_1__ = frame__.stack1_2__->Columns;
        stack0_12__ = stack0_12__ + stack1_1__;
        num3 = stack0_12__;
        goto IL_0134;
    IL_00dd:
        stack0_8__ = item;
        stack0_12__ = stack0_8__.Y;
        num4 = stack0_12__;
        stack0_8__ = item;
        stack0_12__ = stack0_8__.Y;
        frame__.stack1_2__ = frame__.textureSet;
        stack1_1__ = frame__.stack1_2__->Rows;
        stack0_12__ = stack0_12__ + stack1_1__;
        num5 = stack0_12__;
        goto IL_0124;
    IL_00f7:
        frame__.stack0_9__ = *Celeste_ClutterBlockGenerator_tiles_REF__;
        stack1_1__ = num2;
        stack2_1__ = num4;
        stack0_20__ = System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile__Get__System_Int32_System_Int32(frame__.stack0_9__, stack1_1__, stack2_1__);
        tile = stack0_20__;
        stack0_20__ = tile;
        frame__.stack0_11__ = stack0_20__.Block;
        if (frame__.stack0_11__ != NULL) goto IL_011b;
        stack0_20__ = tile;
        stack0_12__ = stack0_20__.Color;
        stack1_1__ = color;
        if (stack0_12__ == stack1_1__) goto IL_011e;
    IL_011b:
        stack0_12__ = 0;
        flag = (bool)stack0_12__;
    IL_011e:
        stack0_12__ = num4;
        stack1_1__ = 1;
        stack0_12__ = stack0_12__ + stack1_1__;
        num4 = stack0_12__;
    IL_0124:
        stack0_0__ = flag;
        if (stack0_0__ == false) goto IL_012e;
        stack0_12__ = num4;
        stack1_1__ = num5;
        if (stack0_12__ < stack1_1__) goto IL_00f7;
    IL_012e:
        stack0_12__ = num2;
        stack1_1__ = 1;
        stack0_12__ = stack0_12__ + stack1_1__;
        num2 = stack0_12__;
    IL_0134:
        stack0_0__ = flag;
        if (stack0_0__ == false) goto IL_013e;
        stack0_12__ = num2;
        stack1_1__ = num3;
        if (stack0_12__ < stack1_1__) goto IL_00dd;
    IL_013e:
        stack0_0__ = flag;
        if (stack0_0__ != false) goto IL_014d;
    IL_0142:
        stack0_12__ = num;
        stack1_1__ = 1;
        stack0_12__ = stack0_12__ + stack1_1__;
        num = stack0_12__;
        goto IL_005e;
    IL_014d:
        stack0_6__ = bounds;
        stack0_12__ = stack0_6__.X;
        stack0_17__ = (float)stack0_12__;
        stack1_3__ = bounds;
        stack1_1__ = stack1_3__.Y;
        stack1_4__ = (float)stack1_1__;
        memset(&stack0_18__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_18__, stack0_17__, stack1_4__);
        stack1_0__ = item;
        stack1_1__ = stack1_0__.X;
        stack1_4__ = (float)stack1_1__;
        stack2_0__ = item;
        stack2_1__ = stack2_0__.Y;
        stack2_2__ = (float)stack2_1__;
        memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_4__, stack2_2__);
        stack2_2__ = 8.0f;
        stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_2__);
        stack0_18__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_18__, stack1_5__);
        frame__.stack1_6__ = *Monocle_Calc_Random_REF__;
        frame__.stack2_3__ = frame__.textureSet;
        frame__.stack2_4__ = frame__.stack2_3__->textures;
        frame__.stack1_7__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack1_6__, frame__.stack2_4__);
        stack2_1__ = color;
        frame__.stack0_11__ = il2c_get_uninitialized_object(Celeste_ClutterBlock);
        Celeste_ClutterBlock__ctor__Microsoft_Xna_Framework_Vector2_Monocle_MTexture_Celeste_ClutterBlock_Colors(frame__.stack0_11__, stack0_18__, frame__.stack1_7__, (Celeste_ClutterBlock_Colors)stack2_1__);
        frame__.clutterBlock = frame__.stack0_11__;
        stack0_8__ = item;
        stack0_12__ = stack0_8__.X;
        i = stack0_12__;
        goto IL_01e3;
    IL_01a6:
        stack0_8__ = item;
        stack0_12__ = stack0_8__.Y;
        j = stack0_12__;
        goto IL_01cb;
    IL_01b0:
        frame__.stack0_9__ = *Celeste_ClutterBlockGenerator_tiles_REF__;
        stack1_1__ = i;
        stack2_1__ = j;
        stack0_10__ = System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile__Address__System_Int32_System_Int32(frame__.stack0_9__, stack1_1__, stack2_1__);
        frame__.stack1_8__ = frame__.clutterBlock;
        stack0_10__->Block = frame__.stack1_8__;
        stack0_12__ = j;
        stack1_1__ = 1;
        stack0_12__ = stack0_12__ + stack1_1__;
        j = stack0_12__;
    IL_01cb:
        stack0_12__ = j;
        stack1_0__ = item;
        stack1_1__ = stack1_0__.Y;
        frame__.stack2_3__ = frame__.textureSet;
        stack2_1__ = frame__.stack2_3__->Rows;
        stack1_1__ = stack1_1__ + stack2_1__;
        if (stack0_12__ < stack1_1__) goto IL_01b0;
        stack0_12__ = i;
        stack1_1__ = 1;
        stack0_12__ = stack0_12__ + stack1_1__;
        i = stack0_12__;
    IL_01e3:
        stack0_12__ = i;
        stack1_0__ = item;
        stack1_1__ = stack1_0__.X;
        frame__.stack2_3__ = frame__.textureSet;
        stack2_1__ = frame__.stack2_3__->Columns;
        stack1_1__ = stack1_1__ + stack2_1__;
        if (stack0_12__ < stack1_1__) goto IL_01a6;
        frame__.stack0_4__ = frame__.list;
        frame__.stack1_8__ = frame__.clutterBlock;
        System_Collections_Generic_List_ClutterBlock__Add__Celeste_ClutterBlock(frame__.stack0_4__, frame__.stack1_8__);
        frame__.stack0_5__ = *Celeste_ClutterBlockGenerator_level_REF__;
        frame__.stack1_8__ = frame__.clutterBlock;
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_8__);
    IL_0209:
        stack0_1__ = &local2__;
        stack0_0__ = System_Collections_Generic_List_Point__Enumerator_MoveNext(stack0_1__);
        if (stack0_0__ != false) goto IL_0033;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_1__ = &local2__;
        System_Collections_Generic_List_Point__Enumerator_Dispose(stack0_1__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0225);
    }
    il2c_end_try(nest0);
IL_0225:
    stack0_12__ = 0;
    k = stack0_12__;
    goto IL_039f;
IL_022d:
    stack0_12__ = 0;
    l = stack0_12__;
    goto IL_038d;
IL_0235:
    frame__.stack0_9__ = *Celeste_ClutterBlockGenerator_tiles_REF__;
    stack1_1__ = k;
    stack2_1__ = l;
    stack0_20__ = System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile__Get__System_Int32_System_Int32(frame__.stack0_9__, stack1_1__, stack2_1__);
    tile2 = stack0_20__;
    stack0_20__ = tile2;
    frame__.stack0_11__ = stack0_20__.Block;
    if (frame__.stack0_11__ == NULL) goto IL_0387;
    stack0_20__ = tile2;
    frame__.stack0_11__ = stack0_20__.Block;
    frame__.block = frame__.stack0_11__;
    frame__.stack0_11__ = frame__.block;
    stack0_0__ = frame__.stack0_11__->TopSideOpen;
    if (stack0_0__ != false) goto IL_0286;
    stack0_12__ = l;
    if (stack0_12__ == 0) goto IL_027e;
    frame__.stack0_9__ = *Celeste_ClutterBlockGenerator_tiles_REF__;
    stack1_1__ = k;
    stack2_1__ = l;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack0_10__ = System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile__Address__System_Int32_System_Int32(frame__.stack0_9__, stack1_1__, stack2_1__);
    stack0_0__ = Celeste_ClutterBlockGenerator_Tile_get_Empty(stack0_10__);
    if (stack0_0__ == false) goto IL_0286;
IL_027e:
    frame__.stack0_11__ = frame__.block;
    stack1_1__ = 1;
    frame__.stack0_11__->TopSideOpen = (bool)stack1_1__;
IL_0286:
    frame__.stack0_11__ = frame__.block;
    stack0_0__ = frame__.stack0_11__->LeftSideOpen;
    if (stack0_0__ != false) goto IL_02b2;
    stack0_12__ = k;
    if (stack0_12__ == 0) goto IL_02aa;
    frame__.stack0_9__ = *Celeste_ClutterBlockGenerator_tiles_REF__;
    stack1_1__ = k;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = l;
    stack0_10__ = System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile__Address__System_Int32_System_Int32(frame__.stack0_9__, stack1_1__, stack2_1__);
    stack0_0__ = Celeste_ClutterBlockGenerator_Tile_get_Empty(stack0_10__);
    if (stack0_0__ == false) goto IL_02b2;
IL_02aa:
    frame__.stack0_11__ = frame__.block;
    stack1_1__ = 1;
    frame__.stack0_11__->LeftSideOpen = (bool)stack1_1__;
IL_02b2:
    frame__.stack0_11__ = frame__.block;
    stack0_0__ = frame__.stack0_11__->RightSideOpen;
    if (stack0_0__ != false) goto IL_02e5;
    stack0_12__ = k;
    stack1_1__ = *Celeste_ClutterBlockGenerator_columns_REF__;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ - stack2_1__;
    if (stack0_12__ == stack1_1__) goto IL_02dd;
    frame__.stack0_9__ = *Celeste_ClutterBlockGenerator_tiles_REF__;
    stack1_1__ = k;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_1__ = l;
    stack0_10__ = System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile__Address__System_Int32_System_Int32(frame__.stack0_9__, stack1_1__, stack2_1__);
    stack0_0__ = Celeste_ClutterBlockGenerator_Tile_get_Empty(stack0_10__);
    if (stack0_0__ == false) goto IL_02e5;
IL_02dd:
    frame__.stack0_11__ = frame__.block;
    stack1_1__ = 1;
    frame__.stack0_11__->RightSideOpen = (bool)stack1_1__;
IL_02e5:
    frame__.stack0_11__ = frame__.block;
    stack0_0__ = frame__.stack0_11__->OnTheGround;
    if (stack0_0__ != false) goto IL_0387;
    stack0_12__ = l;
    stack1_1__ = *Celeste_ClutterBlockGenerator_rows_REF__;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ - stack2_1__;
    if (stack0_12__ >= stack1_1__) goto IL_0387;
    frame__.stack0_9__ = *Celeste_ClutterBlockGenerator_tiles_REF__;
    stack1_1__ = k;
    stack2_1__ = l;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack0_20__ = System_Runtime_CompilerServices_MgrtArray2_ClutterBlockGenerator_Tile__Get__System_Int32_System_Int32(frame__.stack0_9__, stack1_1__, stack2_1__);
    tile3 = stack0_20__;
    stack0_20__ = tile3;
    stack0_0__ = stack0_20__.Wall;
    if (stack0_0__ == false) goto IL_0324;
    frame__.stack0_11__ = frame__.block;
    stack1_1__ = 1;
    frame__.stack0_11__->OnTheGround = (bool)stack1_1__;
    goto IL_0387;
IL_0324:
    stack0_20__ = tile3;
    frame__.stack0_11__ = stack0_20__.Block;
    if (frame__.stack0_11__ == NULL) goto IL_0387;
    stack0_20__ = tile3;
    frame__.stack0_11__ = stack0_20__.Block;
    frame__.stack1_8__ = frame__.block;
    if (frame__.stack0_11__ == frame__.stack1_8__) goto IL_0387;
    frame__.stack0_11__ = frame__.block;
    frame__.stack0_21__ = frame__.stack0_11__->HasBelow;
    stack1_9__ = tile3;
    frame__.stack1_8__ = stack1_9__.Block;
    stack0_0__ = System_Collections_Generic_HashSet_ClutterBlock__Contains__Celeste_ClutterBlock(frame__.stack0_21__, frame__.stack1_8__);
    if (stack0_0__ != false) goto IL_0387;
    frame__.stack0_11__ = frame__.block;
    frame__.stack0_21__ = frame__.stack0_11__->HasBelow;
    stack1_9__ = tile3;
    frame__.stack1_8__ = stack1_9__.Block;
    stack0_0__ = System_Collections_Generic_HashSet_ClutterBlock__Add__Celeste_ClutterBlock(frame__.stack0_21__, frame__.stack1_8__);
    frame__.stack0_11__ = frame__.block;
    frame__.stack0_4__ = frame__.stack0_11__->Below;
    stack1_9__ = tile3;
    frame__.stack1_8__ = stack1_9__.Block;
    System_Collections_Generic_List_ClutterBlock__Add__Celeste_ClutterBlock(frame__.stack0_4__, frame__.stack1_8__);
    stack0_20__ = tile3;
    frame__.stack0_11__ = stack0_20__.Block;
    frame__.stack0_4__ = frame__.stack0_11__->Above;
    frame__.stack1_8__ = frame__.block;
    System_Collections_Generic_List_ClutterBlock__Add__Celeste_ClutterBlock(frame__.stack0_4__, frame__.stack1_8__);
IL_0387:
    stack0_12__ = l;
    stack1_1__ = 1;
    stack0_12__ = stack0_12__ + stack1_1__;
    l = stack0_12__;
IL_038d:
    stack0_12__ = l;
    stack1_1__ = *Celeste_ClutterBlockGenerator_rows_REF__;
    if (stack0_12__ < stack1_1__) goto IL_0235;
    stack0_12__ = k;
    stack1_1__ = 1;
    stack0_12__ = stack0_12__ + stack1_1__;
    k = stack0_12__;
IL_039f:
    stack0_12__ = k;
    stack1_1__ = *Celeste_ClutterBlockGenerator_columns_REF__;
    if (stack0_12__ < stack1_1__) goto IL_022d;
    frame__.stack0_4__ = frame__.list;
    stack0_16__ = System_Collections_Generic_List_ClutterBlock__GetEnumerator(frame__.stack0_4__);
    local21__ = stack0_16__;
    il2c_try(nest0, Celeste_ClutterBlockGenerator_Generate_ExceptionFilter1__)
    {
        goto IL_03ce;
    IL_03b5:
        stack0_2__ = &local21__;
        frame__.stack0_11__ = System_Collections_Generic_List_ClutterBlock__Enumerator_get_Current(stack0_2__);
        frame__.item2 = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.item2;
        stack0_0__ = frame__.stack0_11__->OnTheGround;
        if (stack0_0__ == false) goto IL_03ce;
        frame__.stack0_11__ = frame__.item2;
        Celeste_ClutterBlockGenerator_SetAboveToOnGround__Celeste_ClutterBlock(frame__.stack0_11__);
    IL_03ce:
        stack0_2__ = &local21__;
        stack0_0__ = System_Collections_Generic_List_ClutterBlock__Enumerator_MoveNext(stack0_2__);
        if (stack0_0__ != false) goto IL_03b5;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local21__;
        System_Collections_Generic_List_ClutterBlock__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_03e7);
    }
    il2c_end_try(nest0);
IL_03e7:
    stack0_12__ = 0;
    *Celeste_ClutterBlockGenerator_initialized_REF__ = (bool)stack0_12__;
    stack0_19__ = NULL;
    *Celeste_ClutterBlockGenerator_level_REF__ = (Celeste_Level*)stack0_19__;
    frame__.stack0_3__ = *Celeste_ClutterBlockGenerator_active_REF__;
    System_Collections_Generic_List_Point__Clear(frame__.stack0_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterBlockGenerator.SetAboveToOnGround(Celeste.ClutterBlock)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ClutterBlockGenerator_SetAboveToOnGround__Celeste_ClutterBlock_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterBlockGenerator_SetAboveToOnGround__Celeste_ClutterBlock_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterBlock* item;
    Celeste_ClutterBlock* stack0_0__;
    System_Collections_Generic_List_ClutterBlock_* stack0_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_ClutterBlock__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_ClutterBlock__Enumerator* stack0_2___value_ptr__;
} Celeste_ClutterBlockGenerator_SetAboveToOnGround__Celeste_ClutterBlock_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterBlockGenerator_SetAboveToOnGround__Celeste_ClutterBlock(Celeste_ClutterBlock* block)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_ClutterBlock__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_ClutterBlock__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_ClutterBlock__Enumerator* stack0_3__;
    bool stack0_4__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterBlockGenerator_SetAboveToOnGround__Celeste_ClutterBlock_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_ClutterBlock__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_ClutterBlock__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = block;
    frame__.stack0_1__ = frame__.stack0_0__->Above;
    stack0_2__ = System_Collections_Generic_List_ClutterBlock__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_ClutterBlockGenerator_SetAboveToOnGround__Celeste_ClutterBlock_ExceptionFilter0__)
    {
        goto IL_002b;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_0__ = System_Collections_Generic_List_ClutterBlock__Enumerator_get_Current(stack0_3__);
        frame__.item = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.item;
        stack0_4__ = frame__.stack0_0__->OnTheGround;
        if (stack0_4__ != false) goto IL_002b;
        frame__.stack0_0__ = frame__.item;
        stack1_0__ = 1;
        frame__.stack0_0__->OnTheGround = (bool)stack1_0__;
        frame__.stack0_0__ = frame__.item;
        Celeste_ClutterBlockGenerator_SetAboveToOnGround__Celeste_ClutterBlock(frame__.stack0_0__);
    IL_002b:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_ClutterBlock__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_ClutterBlock__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0044);
    }
    il2c_end_try(nest0);
IL_0044:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterBlockGenerator..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterBlockGenerator__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Point_* stack0_0__;
    il2c_arraytype(System_Boolean)* stack0_2__;
} Celeste_ClutterBlockGenerator__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterBlockGenerator__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterBlockGenerator__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Point_);
    System_Collections_Generic_List_Point___ctor(frame__.stack0_0__);
    Celeste_ClutterBlockGenerator_STATIC_FIELDS__.active = frame__.stack0_0__;
    stack0_1__ = 3;
    frame__.stack0_2__ = il2c_new_array(System_Boolean, stack0_1__);
    Celeste_ClutterBlockGenerator_STATIC_FIELDS__.enabled = frame__.stack0_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClutterBlockGenerator, "Celeste.ClutterBlockGenerator", IL2C_TYPE_REFERENCE, sizeof(Celeste_ClutterBlockGenerator), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClutterBlockGenerator

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterBlockGenerator.Tile

extern /* public sealed */ bool Celeste_ClutterBlockGenerator_Tile_get_Empty(Celeste_ClutterBlockGenerator_Tile* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClutterBlockGenerator.Tile

///////////////////////////////////////
// [3] Celeste.ClutterBlockGenerator.Tile.get_Empty()

//-------------------
// [3-2] Function body:

bool Celeste_ClutterBlockGenerator_Tile_get_Empty(Celeste_ClutterBlockGenerator_Tile* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_ClutterBlockGenerator_Tile* stack0_0__;
    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->Wall;
    if (stack0_1__ != false) goto IL_0012;
    stack0_0__ = this__;
    stack0_2__ = stack0_0__->Color;
    stack1_0__ = -1;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_2__);
IL_0012:
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Celeste.ClutterBlockGenerator.Tile.get_Empty()
static bool Celeste_ClutterBlockGenerator_Tile_get_Empty__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Celeste_ClutterBlockGenerator_Tile* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Celeste_ClutterBlockGenerator_Tile);
    return Celeste_ClutterBlockGenerator_Tile_get_Empty(pUnboxedValue__);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClutterBlockGenerator_Tile, "Celeste.ClutterBlockGenerator+Tile", IL2C_TYPE_VALUE, sizeof(Celeste_ClutterBlockGenerator_Tile), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterBlockGenerator_Tile, Block)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClutterBlockGenerator

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterBlockGenerator.TextureSet

extern /* public */ void Celeste_ClutterBlockGenerator_TextureSet__ctor(Celeste_ClutterBlockGenerator_TextureSet* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClutterBlockGenerator.TextureSet

///////////////////////////////////////
// [3] Celeste.ClutterBlockGenerator.TextureSet..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterBlockGenerator_TextureSet__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterBlockGenerator_TextureSet* stack0_0__;
    System_Collections_Generic_List_MTexture_* stack1_0__;
} Celeste_ClutterBlockGenerator_TextureSet__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterBlockGenerator_TextureSet__ctor(Celeste_ClutterBlockGenerator_TextureSet* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterBlockGenerator_TextureSet__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_MTexture_);
    System_Collections_Generic_List_MTexture___ctor(frame__.stack1_0__);
    frame__.stack0_0__->textures = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClutterBlockGenerator_TextureSet, "Celeste.ClutterBlockGenerator+TextureSet", IL2C_TYPE_REFERENCE, sizeof(Celeste_ClutterBlockGenerator_TextureSet), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterBlockGenerator_TextureSet, textures)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClutterBlockGenerator

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ClutterBlockGenerator.<>c

extern Celeste_ClutterBlockGenerator___c** Celeste_ClutterBlockGenerator___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_ClutterBlockGenerator___c___9_REF__ (Celeste_ClutterBlockGenerator___c___9_HANDLER__())

extern System_Comparison_ClutterBlockGenerator_TextureSet_** Celeste_ClutterBlockGenerator___c___9__10_0_HANDLER__(void);
/* public static */ #define Celeste_ClutterBlockGenerator___c___9__10_0_REF__ (Celeste_ClutterBlockGenerator___c___9__10_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterBlockGenerator.<>c

static void Celeste_ClutterBlockGenerator___c__cctor(void);
extern /* public sealed */ void Celeste_ClutterBlockGenerator___c__ctor(Celeste_ClutterBlockGenerator___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_ClutterBlockGenerator___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_ClutterBlockGenerator___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterBlockGenerator___c* __9;
    System_Comparison_ClutterBlockGenerator_TextureSet_* __9__10_0;
} Celeste_ClutterBlockGenerator___c_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_ClutterBlockGenerator___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_ClutterBlockGenerator___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_ClutterBlockGenerator___c_STATIC_FIELDS__, Celeste_ClutterBlockGenerator___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_ClutterBlockGenerator___c** Celeste_ClutterBlockGenerator___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterBlockGenerator___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterBlockGenerator___c__TryIntialize__();
    }
    return &Celeste_ClutterBlockGenerator___c_STATIC_FIELDS__.__9;
}

System_Comparison_ClutterBlockGenerator_TextureSet_** Celeste_ClutterBlockGenerator___c___9__10_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterBlockGenerator___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterBlockGenerator___c__TryIntialize__();
    }
    return &Celeste_ClutterBlockGenerator___c_STATIC_FIELDS__.__9__10_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClutterBlockGenerator.<>c

///////////////////////////////////////
// [3] Celeste.ClutterBlockGenerator.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterBlockGenerator___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterBlockGenerator___c* stack0_0__;
} Celeste_ClutterBlockGenerator___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterBlockGenerator___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterBlockGenerator___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_ClutterBlockGenerator___c);
    Celeste_ClutterBlockGenerator___c__ctor(frame__.stack0_0__);
    Celeste_ClutterBlockGenerator___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterBlockGenerator.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterBlockGenerator___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterBlockGenerator___c* stack0_0__;
} Celeste_ClutterBlockGenerator___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterBlockGenerator___c__ctor(Celeste_ClutterBlockGenerator___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterBlockGenerator___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterBlockGenerator.<>c.<Init>b__10_0(Celeste.ClutterBlockGenerator.TextureSet,Celeste.ClutterBlockGenerator.TextureSet)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterBlockGenerator___c__Init_b__10_0__Celeste_ClutterBlockGenerator_TextureSet_Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterBlockGenerator_TextureSet* stack0_0__;
    Celeste_ClutterBlockGenerator_TextureSet* stack1_0__;
    Celeste_ClutterBlockGenerator_TextureSet* stack2_0__;
} Celeste_ClutterBlockGenerator___c__Init_b__10_0__Celeste_ClutterBlockGenerator_TextureSet_Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_ClutterBlockGenerator___c__Init_b__10_0__Celeste_ClutterBlockGenerator_TextureSet_Celeste_ClutterBlockGenerator_TextureSet(Celeste_ClutterBlockGenerator___c* this__, Celeste_ClutterBlockGenerator_TextureSet* a, Celeste_ClutterBlockGenerator_TextureSet* b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterBlockGenerator___c__Init_b__10_0__Celeste_ClutterBlockGenerator_TextureSet_Celeste_ClutterBlockGenerator_TextureSet_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    stack0_1__ = frame__.stack0_0__->Columns;
    frame__.stack1_0__ = a;
    stack1_1__ = frame__.stack1_0__->Rows;
    stack0_1__ = stack0_1__ * stack1_1__;
    frame__.stack1_0__ = b;
    stack1_1__ = frame__.stack1_0__->Columns;
    frame__.stack2_0__ = b;
    stack2_1__ = frame__.stack2_0__->Rows;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack0_1__ = System_Math_Sign__System_Int32(stack0_1__);
    stack0_1__ = -stack0_1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClutterBlockGenerator___c, "Celeste.ClutterBlockGenerator+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_ClutterBlockGenerator___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
