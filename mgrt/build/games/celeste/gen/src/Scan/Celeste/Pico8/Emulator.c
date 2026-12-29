// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Emulator

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Pico8.Emulator

extern System_String** Celeste_Pico8_Emulator_MapData_HANDLER__(void);
/* private const */ #define Celeste_Pico8_Emulator_MapData_REF__ (Celeste_Pico8_Emulator_MapData_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Emulator

extern /* private */ bool Celeste_Pico8_Emulator_get_booting(Celeste_Pico8_Emulator* this__);
extern /* private */ void Celeste_Pico8_Emulator_ResetScreen(Celeste_Pico8_Emulator* this__);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_Pico8_Emulator_aimVector(Celeste_Pico8_Emulator* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Pico8_Emulator_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Pico8_Emulator_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* MapData;
} Celeste_Pico8_Emulator_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Pico8_Emulator__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Pico8_Emulator_TYPE_INITIALIZER_INFORMATION__, &Celeste_Pico8_Emulator_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_Pico8_Emulator_MapData_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Pico8_Emulator_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Pico8_Emulator__TryIntialize__();
    }
    return &Celeste_Pico8_Emulator_STATIC_FIELDS__.MapData;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Emulator

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.get_CanPause()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_get_CanPause_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Pico8_Emulator_get_CanPause_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Pico8_Emulator_get_CanPause(Celeste_Pico8_Emulator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_get_CanPause_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5674__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.get_booting()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_get_booting_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator* stack0_0__;
    Celeste_Pico8_Classic* stack0_1__;
} Celeste_Pico8_Emulator_get_booting_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Pico8_Emulator_get_booting(Celeste_Pico8_Emulator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_get_booting_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->game;
    stack1_0__ = NULL;
    stack0_2__ = (intptr_t)frame__.stack0_1__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator..ctor(Monocle.Scene,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator__ctor__Monocle_Scene_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    System_String* input;
    Monocle_MTexture* mTexture2;
    System_String* s;
    Celeste_Pico8_Emulator* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Monocle_MTexture* stack0_2__;
    System_String* stack0_4__;
    Celeste_FadeWipe* stack0_9__;
    Monocle_RendererList* stack0_10__;
    il2c_arraytype(Monocle_MTexture)* stack0_11__;
    il2c_arraytype(System_Byte)* stack0_12__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_1__;
    il2c_arraytype(System_Byte)* stack1_3__;
    System_Collections_Generic_Dictionary_Color_Int32_* stack1_4__;
    System_String* stack1_5__;
    Monocle_Scene* stack1_6__;
    Monocle_VirtualRenderTarget* stack1_8__;
    Monocle_MTexture* stack1_9__;
    il2c_arraytype(Monocle_MTexture)* stack1_10__;
    Monocle_Atlas* stack1_13__;
    il2c_arraytype(System_Byte)* stack2_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_1__;
    Monocle_MTexture* stack2_3__;
    System_String* stack2_4__;
    Monocle_MTexture* stack3_2__;
    System_String* stack4_0__;
} Celeste_Pico8_Emulator__ctor__Monocle_Scene_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator__ctor__Monocle_Scene_System_Int32_System_Int32(Celeste_Pico8_Emulator* this__, Monocle_Scene* returnTo, int32_t levelX, int32_t levelY)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t k = 0;
    int32_t length = 0;
    int32_t num = 0;
    int32_t i = 0;
    int32_t j = 0;
    wchar_t c = L'\x0000';
    wchar_t c2 = L'\x0000';
    wchar_t local11__ = L'\x0000';
    wchar_t local12__ = L'\x0000';
    int32_t l = 0;
    int32_t m = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    wchar_t stack0_5__;
    wchar_t* stack0_6__;
    untyped_ptr stack0_7__;
    bool stack0_8__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Point stack1_7__;
    wchar_t stack1_11__;
    wchar_t* stack1_12__;
    int32_t stack2_2__;
    untyped_ptr stack2_5__;
    uint8_t stack2_6__;
    System_RuntimeFieldHandle stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Color stack4_1__;
    int32_t stack4_2__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator__ctor__Monocle_Scene_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 27 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->gameActive = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->skipFrame = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 16384;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack1_0__);
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack1_1__;
    frame__.stack0_0__->pixels = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->offset = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 128;
    frame__.stack1_3__ = il2c_new_array(System_Byte, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_3__;
    stack3_0__.size__ = sizeof(Scan_declaredValue20__);
    stack3_0__.field__ = Scan_declaredValue20__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack2_0__, stack3_0__);
    frame__.stack0_0__->mask = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 16;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack1_0__);
    frame__.stack2_1__ = frame__.stack1_1__;
    stack3_1__ = 0;
    frame__.stack4_0__ = Scan_string1256__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Color, stack3_1__) = stack4_1__;
    frame__.stack2_1__ = frame__.stack1_1__;
    stack3_1__ = 1;
    frame__.stack4_0__ = Scan_string5675__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Color, stack3_1__) = stack4_1__;
    frame__.stack2_1__ = frame__.stack1_1__;
    stack3_1__ = 2;
    frame__.stack4_0__ = Scan_string5676__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Color, stack3_1__) = stack4_1__;
    frame__.stack2_1__ = frame__.stack1_1__;
    stack3_1__ = 3;
    frame__.stack4_0__ = Scan_string5677__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Color, stack3_1__) = stack4_1__;
    frame__.stack2_1__ = frame__.stack1_1__;
    stack3_1__ = 4;
    frame__.stack4_0__ = Scan_string5678__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Color, stack3_1__) = stack4_1__;
    frame__.stack2_1__ = frame__.stack1_1__;
    stack3_1__ = 5;
    frame__.stack4_0__ = Scan_string5679__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Color, stack3_1__) = stack4_1__;
    frame__.stack2_1__ = frame__.stack1_1__;
    stack3_1__ = 6;
    frame__.stack4_0__ = Scan_string5680__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Color, stack3_1__) = stack4_1__;
    frame__.stack2_1__ = frame__.stack1_1__;
    stack3_1__ = 7;
    frame__.stack4_0__ = Scan_string5681__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Color, stack3_1__) = stack4_1__;
    frame__.stack2_1__ = frame__.stack1_1__;
    stack3_1__ = 8;
    frame__.stack4_0__ = Scan_string5682__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Color, stack3_1__) = stack4_1__;
    frame__.stack2_1__ = frame__.stack1_1__;
    stack3_1__ = 9;
    frame__.stack4_0__ = Scan_string5683__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Color, stack3_1__) = stack4_1__;
    frame__.stack2_1__ = frame__.stack1_1__;
    stack3_1__ = 10;
    frame__.stack4_0__ = Scan_string5684__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Color, stack3_1__) = stack4_1__;
    frame__.stack2_1__ = frame__.stack1_1__;
    stack3_1__ = 11;
    frame__.stack4_0__ = Scan_string5685__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Color, stack3_1__) = stack4_1__;
    frame__.stack2_1__ = frame__.stack1_1__;
    stack3_1__ = 12;
    frame__.stack4_0__ = Scan_string5686__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Color, stack3_1__) = stack4_1__;
    frame__.stack2_1__ = frame__.stack1_1__;
    stack3_1__ = 13;
    frame__.stack4_0__ = Scan_string5687__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Color, stack3_1__) = stack4_1__;
    frame__.stack2_1__ = frame__.stack1_1__;
    stack3_1__ = 14;
    frame__.stack4_0__ = Scan_string4100__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Color, stack3_1__) = stack4_1__;
    frame__.stack2_1__ = frame__.stack1_1__;
    stack3_1__ = 15;
    frame__.stack4_0__ = Scan_string5688__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Color, stack3_1__) = stack4_1__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack1_1__;
    frame__.stack0_0__->colors = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_Color_Int32_);
    System_Collections_Generic_Dictionary_Color_Int32___ctor(frame__.stack1_4__);
    frame__.stack0_0__->paletteSwap = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = Scan_string5689__;
    frame__.stack0_0__->fontMap = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    Monocle_Scene__ctor((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = returnTo;
    frame__.stack0_0__->ReturnTo = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = levelX;
    stack2_2__ = levelY;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack1_7__, stack1_0__, stack2_2__);
    frame__.stack0_0__->bootLevel = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = Scan_string5690__;
    stack2_2__ = 128;
    stack3_1__ = 128;
    stack4_2__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_8__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_5__, stack2_2__, stack3_1__, (bool)stack4_2__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->buffer = frame__.stack1_8__;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_5__ = Scan_string5691__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_5__);
    frame__.mTexture = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = frame__.mTexture;
    stack1_0__ = Monocle_MTexture_get_Width(frame__.stack1_9__);
    stack2_2__ = 8;
    stack1_0__ = stack1_0__ / stack2_2__;
    frame__.stack2_3__ = frame__.mTexture;
    stack2_2__ = Monocle_MTexture_get_Height(frame__.stack2_3__);
    stack3_1__ = 8;
    stack2_2__ = stack2_2__ / stack3_1__;
    stack1_0__ = stack1_0__ * stack2_2__;
    frame__.stack1_10__ = il2c_new_array(Monocle_MTexture, stack1_0__);
    frame__.stack0_0__->sprites = frame__.stack1_10__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0233;
IL_01f0:
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_0221;
IL_01f5:
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->sprites;
    stack1_0__ = j;
    stack2_2__ = i;
    frame__.stack3_2__ = frame__.mTexture;
    stack3_1__ = Monocle_MTexture_get_Width(frame__.stack3_2__);
    stack4_2__ = 8;
    stack3_1__ = stack3_1__ / stack4_2__;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack1_0__ = stack1_0__ + stack2_2__;
    frame__.stack2_3__ = frame__.mTexture;
    stack3_1__ = j;
    stack4_2__ = 8;
    stack3_1__ = stack3_1__ * stack4_2__;
    stack4_2__ = i;
    stack5_0__ = 8;
    stack4_2__ = stack4_2__ * stack5_0__;
    stack5_0__ = 8;
    stack6_0__ = 8;
    stack7_0__ = NULL;
    frame__.stack2_3__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack2_3__, stack3_1__, stack4_2__, stack5_0__, stack6_0__, (Monocle_MTexture*)stack7_0__);
    il2c_array_item(frame__.stack0_11__, Monocle_MTexture*, stack1_0__) = frame__.stack2_3__;
    stack0_3__ = j;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    j = stack0_3__;
IL_0221:
    stack0_3__ = j;
    frame__.stack1_9__ = frame__.mTexture;
    stack1_0__ = Monocle_MTexture_get_Width(frame__.stack1_9__);
    stack2_2__ = 8;
    stack1_0__ = stack1_0__ / stack2_2__;
    if (stack0_3__ < stack1_0__) goto IL_01f5;
    stack0_3__ = i;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_0233:
    stack0_3__ = i;
    frame__.stack1_9__ = frame__.mTexture;
    stack1_0__ = Monocle_MTexture_get_Height(frame__.stack1_9__);
    stack2_2__ = 8;
    stack1_0__ = stack1_0__ / stack2_2__;
    if (stack0_3__ < stack1_0__) goto IL_01f0;
    frame__.stack0_4__ = Scan_string5692__;
    frame__.input = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.input;
    frame__.stack1_5__ = Scan_string5693__;
    frame__.stack2_4__ = Scan_string18__;
    frame__.stack0_4__ = System_Text_RegularExpressions_Regex_Replace__System_String_System_String_System_String(frame__.stack0_4__, frame__.stack1_5__, frame__.stack2_4__);
    frame__.input = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.input;
    stack1_0__ = System_String_get_Length(frame__.stack1_5__);
    stack2_2__ = 2;
    stack1_0__ = stack1_0__ / stack2_2__;
    frame__.stack1_3__ = il2c_new_array(System_Byte, stack1_0__);
    frame__.stack0_0__->tilemap = frame__.stack1_3__;
    stack0_3__ = 0;
    k = stack0_3__;
    frame__.stack0_4__ = frame__.input;
    stack0_3__ = System_String_get_Length(frame__.stack0_4__);
    length = stack0_3__;
    stack0_3__ = length;
    stack1_0__ = 2;
    stack0_3__ = stack0_3__ / stack1_0__;
    num = stack0_3__;
    goto IL_02ef;
IL_0279:
    frame__.stack0_4__ = frame__.input;
    stack1_0__ = k;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_0__);
    c = stack0_5__;
    frame__.stack0_4__ = frame__.input;
    stack1_0__ = k;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_0__);
    c2 = stack0_5__;
    stack0_3__ = k;
    stack1_0__ = num;
    if (stack0_3__ < stack1_0__) goto IL_02b3;
    stack0_5__ = c2;
    local11__ = stack0_5__;
    stack0_6__ = &local11__;
    stack0_5__ = *stack0_6__;
    stack1_0__ = 1;
    frame__.stack0_4__ = System_String__ctor__System_Char_System_Int32(stack0_5__, stack1_0__);
    stack1_11__ = c;
    local12__ = stack1_11__;
    stack1_12__ = &local12__;
    stack1_11__ = *stack1_12__;
    stack2_2__ = 1;
    frame__.stack1_5__ = System_String__ctor__System_Char_System_Int32(stack1_11__, stack2_2__);
    frame__.stack0_4__ = System_String_Concat__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    goto IL_02d2;
IL_02b3:
    stack0_5__ = c;
    local12__ = stack0_5__;
    stack0_6__ = &local12__;
    stack0_5__ = *stack0_6__;
    stack1_0__ = 1;
    frame__.stack0_4__ = System_String__ctor__System_Char_System_Int32(stack0_5__, stack1_0__);
    stack1_11__ = c2;
    local11__ = stack1_11__;
    stack1_12__ = &local11__;
    stack1_11__ = *stack1_12__;
    stack2_2__ = 1;
    frame__.stack1_5__ = System_String__ctor__System_Char_System_Int32(stack1_11__, stack2_2__);
    frame__.stack0_4__ = System_String_Concat__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
IL_02d2:
    frame__.s = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->tilemap;
    stack1_0__ = k;
    stack2_2__ = 2;
    stack1_0__ = stack1_0__ / stack2_2__;
    frame__.stack2_4__ = frame__.s;
    stack3_1__ = 515;
    stack2_2__ = System_Int32_Parse__System_String_System_Globalization_NumberStyles(frame__.stack2_4__, (System_Globalization_NumberStyles)stack3_1__);
    stack2_6__ = (uint8_t)(uint32_t)stack2_2__;
    il2c_array_item(frame__.stack0_12__, System_Byte, stack1_0__) = stack2_6__;
    stack0_3__ = k;
    stack1_0__ = 2;
    stack0_3__ = stack0_3__ + stack1_0__;
    k = stack0_3__;
IL_02ef:
    stack0_3__ = k;
    stack1_0__ = length;
    if (stack0_3__ < stack1_0__) goto IL_0279;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_5__ = Scan_string5694__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_5__);
    frame__.mTexture2 = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = frame__.mTexture2;
    stack1_0__ = Monocle_MTexture_get_Width(frame__.stack1_9__);
    stack2_2__ = 4;
    stack1_0__ = stack1_0__ / stack2_2__;
    frame__.stack2_3__ = frame__.mTexture2;
    stack2_2__ = Monocle_MTexture_get_Height(frame__.stack2_3__);
    stack3_1__ = 6;
    stack2_2__ = stack2_2__ / stack3_1__;
    stack1_0__ = stack1_0__ * stack2_2__;
    frame__.stack1_10__ = il2c_new_array(Monocle_MTexture, stack1_0__);
    frame__.stack0_0__->font = frame__.stack1_10__;
    stack0_3__ = 0;
    l = stack0_3__;
    goto IL_036d;
IL_0327:
    stack0_3__ = 0;
    m = stack0_3__;
    goto IL_035a;
IL_032c:
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->font;
    stack1_0__ = m;
    stack2_2__ = l;
    frame__.stack3_2__ = frame__.mTexture2;
    stack3_1__ = Monocle_MTexture_get_Width(frame__.stack3_2__);
    stack4_2__ = 4;
    stack3_1__ = stack3_1__ / stack4_2__;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack1_0__ = stack1_0__ + stack2_2__;
    frame__.stack2_3__ = frame__.mTexture2;
    stack3_1__ = m;
    stack4_2__ = 4;
    stack3_1__ = stack3_1__ * stack4_2__;
    stack4_2__ = l;
    stack5_0__ = 6;
    stack4_2__ = stack4_2__ * stack5_0__;
    stack5_0__ = 4;
    stack6_0__ = 6;
    stack7_0__ = NULL;
    frame__.stack2_3__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack2_3__, stack3_1__, stack4_2__, stack5_0__, stack6_0__, (Monocle_MTexture*)stack7_0__);
    il2c_array_item(frame__.stack0_11__, Monocle_MTexture*, stack1_0__) = frame__.stack2_3__;
    stack0_3__ = m;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    m = stack0_3__;
IL_035a:
    stack0_3__ = m;
    frame__.stack1_9__ = frame__.mTexture2;
    stack1_0__ = Monocle_MTexture_get_Width(frame__.stack1_9__);
    stack2_2__ = 4;
    stack1_0__ = stack1_0__ / stack2_2__;
    if (stack0_3__ < stack1_0__) goto IL_032c;
    stack0_3__ = l;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    l = stack0_3__;
IL_036d:
    stack0_3__ = l;
    frame__.stack1_9__ = frame__.mTexture2;
    stack1_0__ = Monocle_MTexture_get_Height(frame__.stack1_9__);
    stack2_2__ = 6;
    stack1_0__ = stack1_0__ / stack2_2__;
    if (stack0_3__ < stack1_0__) goto IL_0327;
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_4__ = Scan_string5695__;
    frame__.stack1_9__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_13__, frame__.stack2_4__);
    frame__.stack0_0__->picoBootLogo = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    Celeste_Pico8_Emulator_ResetScreen(frame__.stack0_0__);
    stack0_7__ = NULL;
    stack1_0__ = 1;
    stack2_2__ = 1;
    stack0_8__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_7__, (bool)stack1_0__, (bool)stack2_2__);
    stack0_7__ = NULL;
    stack1_0__ = 1;
    stack0_8__ = Celeste_Audio_SetAmbience__System_String_System_Boolean((System_String*)stack0_7__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_5__ = NULL;
    frame__.stack0_9__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_9__, (Monocle_Scene*)frame__.stack0_0__, (bool)stack1_0__, (System_Action*)stack2_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_0__);
    Monocle_RendererList_UpdateLists(frame__.stack0_10__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Emulator.Begin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_Begin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator* stack0_0__;
    System_String* stack1_0__;
    FMOD_Studio_EventInstance* stack1_1__;
} Celeste_Pico8_Emulator_Begin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator_Begin(Celeste_Pico8_Emulator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_Begin_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5149__;
    frame__.stack1_1__ = Celeste_Audio_Play__System_String(frame__.stack1_0__);
    frame__.stack0_0__->bgSfx = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Scene_Begin((Monocle_Scene*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Emulator.End()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_End_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
} Celeste_Pico8_Emulator_End_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator_End(Celeste_Pico8_Emulator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_End_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
    frame__.stack0_2__ = Scan_string1100__;
    stack1_0__ = 0;
    Celeste_Audio_BusStopAll__System_String_System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->bgSfx;
    stack1_0__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_3__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->snapshot;
    stack1_1__ = NULL;
    stack0_4__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_3__, (FMOD_Studio_HandleBase*)stack1_1__);
    if (stack0_4__ == false) goto IL_003b;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->snapshot;
    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(frame__.stack0_3__);
IL_003b:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->snapshot = (FMOD_Studio_EventInstance*)stack1_1__;
    Celeste_Stats_Store();
    frame__.stack0_0__ = this__;
    Monocle_Scene_End((Monocle_Scene*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.ResetScreen()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_ResetScreen_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack0_2__;
    Celeste_Pico8_Emulator* stack0_4__;
    Monocle_VirtualRenderTarget* stack0_5__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack0_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_7__;
    Celeste_Pico8_Emulator* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_2__;
} Celeste_Pico8_Emulator_ResetScreen_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator_ResetScreen(Celeste_Pico8_Emulator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    int32_t stack1_0__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Color stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_ResetScreen_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Graphics();
    frame__.stack0_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_0__);
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_1__);
    stack1_0__ = 0;
    stack2_0__ = NULL;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_2__, stack1_0__, (Microsoft_Xna_Framework_Graphics_Texture*)stack2_0__);
    frame__.stack0_0__ = Monocle_Engine_get_Graphics();
    frame__.stack0_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_0__);
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_1__);
    stack1_0__ = 1;
    stack2_0__ = NULL;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_2__, stack1_0__, (Microsoft_Xna_Framework_Graphics_Texture*)stack2_0__);
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_005d;
IL_0030:
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_0051;
IL_0034:
    frame__.stack0_4__ = this__;
    frame__.stack0_7__ = frame__.stack0_4__->pixels;
    stack1_0__ = i;
    stack2_1__ = j;
    stack3_0__ = 128;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack2_2__ = Microsoft_Xna_Framework_Color_get_Black();
    il2c_array_item(frame__.stack0_7__, Microsoft_Xna_Framework_Color, stack1_0__) = stack2_2__;
    stack0_3__ = j;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    j = stack0_3__;
IL_0051:
    stack0_3__ = j;
    stack1_0__ = 128;
    if (stack0_3__ < stack1_0__) goto IL_0034;
    stack0_3__ = i;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_005d:
    stack0_3__ = i;
    stack1_0__ = 128;
    if (stack0_3__ < stack1_0__) goto IL_0030;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->buffer;
    frame__.stack0_6__ = Monocle_VirtualRenderTarget_get_Target(frame__.stack0_5__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->pixels;
    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color((Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack0_6__, frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Emulator.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator* stack0_0__;
    Celeste_TextMenu* stack0_1__;
    Monocle_VirtualButton* stack0_3__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_5__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_6__;
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack0_7__;
    Celeste_Pico8_Classic* stack0_9__;
    Monocle_VirtualRenderTarget* stack0_10__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack0_11__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_12__;
    System_Collections_Generic_Dictionary_Color_Int32_* stack0_13__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_14__;
    System_String* stack0_15__;
    FMOD_Studio_EventInstance* stack0_16__;
    Monocle_MTexture* stack0_17__;
    Celeste_Pico8_Emulator* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_4__;
    Monocle_VirtualRenderTarget* stack1_5__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_6__;
    System_String* stack1_11__;
    Celeste_Pico8_Classic* stack1_12__;
    Celeste_Pico8_Emulator* stack2_0__;
    Celeste_TextMenu* stack2_1__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_6__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_1__;
    System_Random* stack3_3__;
    System_Random* stack4_3__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_0__;
    Celeste_Pico8_Emulator* stack8_0__;
    Celeste_Pico8_Emulator* stack9_0__;
} Celeste_Pico8_Emulator_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator_Update(Celeste_Pico8_Emulator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;
    int32_t j = 0;
    int32_t k = 0;
    int32_t l = 0;
    int32_t m = 0;
    int32_t n = 0;
    int32_t num2 = 0;
    int32_t num3 = 0;
    int32_t num4 = 0;
    int32_t num5 = 0;
    int32_t num6 = 0;
    int32_t num7 = 0;
    System_Nullable_Matrix_ local13__;
    memset(&local13__, 0x00, sizeof local13__);
    int32_t num8 = 0;
    int32_t value = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack0_4__;
    int32_t stack0_8__;
    Microsoft_Xna_Framework_Point* stack0_18__;
    float stack1_1__;
    bool stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Color stack1_7__;
    untyped_ptr stack1_8__;
    uintptr_t stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    Microsoft_Xna_Framework_Point* stack1_13__;
    float stack2_2__;
    int32_t stack2_3__;
    untyped_ptr stack2_4__;
    Microsoft_Xna_Framework_Color stack2_7__;
    int32_t* stack2_8__;
    Microsoft_Xna_Framework_Point* stack2_9__;
    float stack3_0__;
    int32_t stack3_2__;
    float stack4_0__;
    untyped_ptr stack4_1__;
    int32_t stack4_2__;
    int32_t stack5_1__;
    untyped_ptr stack6_0__;
    float stack7_0__;
    Microsoft_Xna_Framework_Matrix stack7_1__;
    System_Nullable_Matrix_ stack7_2__;
    System_Nullable_Matrix_* stack7_3__;
    Microsoft_Xna_Framework_Vector2* stack8_1__;
    float stack8_2__;
    Microsoft_Xna_Framework_Vector2* stack9_1__;
    float stack9_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 31 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene_Update((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->pauseMenu;
    if (frame__.stack0_1__ == NULL) goto IL_001b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->pauseMenu;
    frame__.stack0_1__->vptr0__->Update((Monocle_Entity*)frame__.stack0_1__);
    goto IL_0055;
IL_001b:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->leaving;
    if (stack0_2__ != false) goto IL_0055;
    frame__.stack0_3__ = *Celeste_Input_Pause_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_2__ != false) goto IL_003b;
    frame__.stack0_3__ = *Celeste_Input_ESC_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_2__ == false) goto IL_0055;
IL_003b:
    frame__.stack0_3__ = *Celeste_Input_Pause_REF__;
    Monocle_VirtualButton_ConsumeBuffer(frame__.stack0_3__);
    frame__.stack0_3__ = *Celeste_Input_ESC_REF__;
    Monocle_VirtualButton_ConsumeBuffer(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    Celeste_Pico8_Emulator_CreatePauseMenu(frame__.stack0_0__);
IL_0055:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->pauseFade;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->pauseMenu;
    if (frame__.stack2_1__ != NULL) goto IL_006b;
    stack2_2__ = 0.0f;
    goto IL_0070;
IL_006b:
    stack2_2__ = 0.75f;
IL_0070:
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 6.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_2__, stack3_0__);
    frame__.stack0_0__->pauseFade = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->skipFrame;
    stack2_3__ = 0;
    stack1_3__ = (int32_t)stack1_2__ == (int32_t)stack2_3__;
    frame__.stack0_0__->skipFrame = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->skipFrame;
    if (stack0_2__ == false) goto IL_009d;
    il2c_return_unlink(&frame__);
IL_009d:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->gameDelay;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_2__;
    frame__.stack0_0__->gameDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->gameActive;
    if (stack0_2__ == false) goto IL_00c4;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->gameDelay;
    stack1_1__ = 0.0f;
    if (!(stack0_4__ > stack1_1__)) goto IL_00c5;
IL_00c4:
    il2c_return_unlink(&frame__);
IL_00c5:
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Pico8_Emulator_get_booting(frame__.stack0_0__);
    if (stack0_2__ == false) goto IL_04fd;
    frame__.stack0_5__ = Monocle_Engine_get_Graphics();
    frame__.stack0_6__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_5__);
    frame__.stack0_7__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_6__);
    stack1_3__ = 0;
    stack2_4__ = NULL;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_7__, stack1_3__, (Microsoft_Xna_Framework_Graphics_Texture*)stack2_4__);
    frame__.stack0_5__ = Monocle_Engine_get_Graphics();
    frame__.stack0_6__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_5__);
    frame__.stack0_7__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_6__);
    stack1_3__ = 1;
    stack2_4__ = NULL;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_7__, stack1_3__, (Microsoft_Xna_Framework_Graphics_Texture*)stack2_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->gameFrame;
    stack2_3__ = 1;
    stack1_3__ = stack1_3__ + stack2_3__;
    frame__.stack0_0__->gameFrame = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->gameFrame;
    stack1_3__ = 20;
    stack0_8__ = stack0_8__ - stack1_3__;
    num = stack0_8__;
    stack0_8__ = num;
    stack1_3__ = 1;
    if (stack0_8__ != stack1_3__) goto IL_017d;
    stack0_8__ = 0;
    i = stack0_8__;
    goto IL_015f;
IL_011c:
    stack0_8__ = 2;
    j = stack0_8__;
    goto IL_0153;
IL_0120:
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->pixels;
    stack1_3__ = j;
    stack2_3__ = i;
    stack3_2__ = 128;
    stack2_3__ = stack2_3__ * stack3_2__;
    stack1_3__ = stack1_3__ + stack2_3__;
    frame__.stack2_0__ = this__;
    frame__.stack2_6__ = frame__.stack2_0__->colors;
    frame__.stack3_3__ = *Monocle_Calc_Random_REF__;
    stack4_2__ = 4;
    stack3_2__ = frame__.stack3_3__->vptr0__->Next__System_Int32(frame__.stack3_3__, stack4_2__);
    stack4_2__ = i;
    stack5_1__ = 32;
    stack4_2__ = stack4_2__ / stack5_1__;
    stack3_2__ = stack3_2__ + stack4_2__;
    stack2_7__ = il2c_array_item(frame__.stack2_6__, Microsoft_Xna_Framework_Color, stack3_2__);
    il2c_array_item(frame__.stack0_14__, Microsoft_Xna_Framework_Color, stack1_3__) = stack2_7__;
    stack0_8__ = j;
    stack1_3__ = 8;
    stack0_8__ = stack0_8__ + stack1_3__;
    j = stack0_8__;
IL_0153:
    stack0_8__ = j;
    stack1_3__ = 128;
    if (stack0_8__ < stack1_3__) goto IL_0120;
    stack0_8__ = i;
    stack1_3__ = 1;
    stack0_8__ = stack0_8__ + stack1_3__;
    i = stack0_8__;
IL_015f:
    stack0_8__ = i;
    stack1_3__ = 128;
    if (stack0_8__ < stack1_3__) goto IL_011c;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->buffer;
    frame__.stack0_11__ = Monocle_VirtualRenderTarget_get_Target(frame__.stack0_10__);
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->pixels;
    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color((Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack0_11__, frame__.stack1_4__);
IL_017d:
    stack0_8__ = num;
    stack1_3__ = 4;
    if (stack0_8__ != stack1_3__) goto IL_01e5;
    stack0_8__ = 0;
    k = stack0_8__;
    goto IL_01c7;
IL_0185:
    stack0_8__ = 0;
    l = stack0_8__;
    goto IL_01ba;
IL_018a:
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->pixels;
    stack1_3__ = l;
    stack2_3__ = k;
    stack3_2__ = 128;
    stack2_3__ = stack2_3__ * stack3_2__;
    stack1_3__ = stack1_3__ + stack2_3__;
    frame__.stack2_0__ = this__;
    frame__.stack2_6__ = frame__.stack2_0__->colors;
    stack3_2__ = 6;
    stack4_2__ = l;
    stack5_1__ = k;
    stack4_2__ = stack4_2__ + stack5_1__;
    stack5_1__ = 8;
    stack4_2__ = stack4_2__ / stack5_1__;
    stack5_1__ = 7;
    stack4_2__ = stack4_2__ & stack5_1__;
    stack3_2__ = stack3_2__ + stack4_2__;
    stack2_7__ = il2c_array_item(frame__.stack2_6__, Microsoft_Xna_Framework_Color, stack3_2__);
    il2c_array_item(frame__.stack0_14__, Microsoft_Xna_Framework_Color, stack1_3__) = stack2_7__;
    stack0_8__ = l;
    stack1_3__ = 4;
    stack0_8__ = stack0_8__ + stack1_3__;
    l = stack0_8__;
IL_01ba:
    stack0_8__ = l;
    stack1_3__ = 128;
    if (stack0_8__ < stack1_3__) goto IL_018a;
    stack0_8__ = k;
    stack1_3__ = 2;
    stack0_8__ = stack0_8__ + stack1_3__;
    k = stack0_8__;
IL_01c7:
    stack0_8__ = k;
    stack1_3__ = 128;
    if (stack0_8__ < stack1_3__) goto IL_0185;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->buffer;
    frame__.stack0_11__ = Monocle_VirtualRenderTarget_get_Target(frame__.stack0_10__);
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->pixels;
    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color((Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack0_11__, frame__.stack1_4__);
IL_01e5:
    stack0_8__ = num;
    stack1_3__ = 7;
    if (stack0_8__ != stack1_3__) goto IL_0256;
    stack0_8__ = 0;
    m = stack0_8__;
    goto IL_0237;
IL_01ee:
    stack0_8__ = 2;
    n = stack0_8__;
    goto IL_0228;
IL_01f3:
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->pixels;
    stack1_3__ = n;
    stack2_3__ = m;
    stack3_2__ = 128;
    stack2_3__ = stack2_3__ * stack3_2__;
    stack1_3__ = stack1_3__ + stack2_3__;
    frame__.stack2_0__ = this__;
    frame__.stack2_6__ = frame__.stack2_0__->colors;
    stack3_2__ = 10;
    frame__.stack4_3__ = *Monocle_Calc_Random_REF__;
    stack5_1__ = 4;
    stack4_2__ = frame__.stack4_3__->vptr0__->Next__System_Int32(frame__.stack4_3__, stack5_1__);
    stack3_2__ = stack3_2__ + stack4_2__;
    stack2_7__ = il2c_array_item(frame__.stack2_6__, Microsoft_Xna_Framework_Color, stack3_2__);
    il2c_array_item(frame__.stack0_14__, Microsoft_Xna_Framework_Color, stack1_3__) = stack2_7__;
    stack0_8__ = n;
    stack1_3__ = 4;
    stack0_8__ = stack0_8__ + stack1_3__;
    n = stack0_8__;
IL_0228:
    stack0_8__ = n;
    stack1_3__ = 128;
    if (stack0_8__ < stack1_3__) goto IL_01f3;
    stack0_8__ = m;
    stack1_3__ = 3;
    stack0_8__ = stack0_8__ + stack1_3__;
    m = stack0_8__;
IL_0237:
    stack0_8__ = m;
    stack1_3__ = 128;
    if (stack0_8__ < stack1_3__) goto IL_01ee;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->buffer;
    frame__.stack0_11__ = Monocle_VirtualRenderTarget_get_Target(frame__.stack0_10__);
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->pixels;
    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color((Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack0_11__, frame__.stack1_4__);
IL_0256:
    stack0_8__ = num;
    stack1_3__ = 9;
    if (stack0_8__ != stack1_3__) goto IL_02c4;
    stack0_8__ = 0;
    num2 = stack0_8__;
    goto IL_02a5;
IL_0260:
    stack0_8__ = 1;
    num3 = stack0_8__;
    goto IL_0299;
IL_0265:
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->pixels;
    stack1_3__ = num3;
    stack2_3__ = num2;
    stack3_2__ = 128;
    stack2_3__ = stack2_3__ * stack3_2__;
    stack1_3__ = stack1_3__ + stack2_3__;
    frame__.stack2_0__ = this__;
    frame__.stack2_6__ = frame__.stack2_0__->pixels;
    stack3_2__ = num3;
    stack4_2__ = 1;
    stack3_2__ = stack3_2__ + stack4_2__;
    stack4_2__ = num2;
    stack5_1__ = 128;
    stack4_2__ = stack4_2__ * stack5_1__;
    stack3_2__ = stack3_2__ + stack4_2__;
    stack2_7__ = il2c_array_item(frame__.stack2_6__, Microsoft_Xna_Framework_Color, stack3_2__);
    il2c_array_item(frame__.stack0_14__, Microsoft_Xna_Framework_Color, stack1_3__) = stack2_7__;
    stack0_8__ = num3;
    stack1_3__ = 2;
    stack0_8__ = stack0_8__ + stack1_3__;
    num3 = stack0_8__;
IL_0299:
    stack0_8__ = num3;
    stack1_3__ = 127;
    if (stack0_8__ < stack1_3__) goto IL_0265;
    stack0_8__ = num2;
    stack1_3__ = 1;
    stack0_8__ = stack0_8__ + stack1_3__;
    num2 = stack0_8__;
IL_02a5:
    stack0_8__ = num2;
    stack1_3__ = 128;
    if (stack0_8__ < stack1_3__) goto IL_0260;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->buffer;
    frame__.stack0_11__ = Monocle_VirtualRenderTarget_get_Target(frame__.stack0_10__);
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->pixels;
    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color((Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack0_11__, frame__.stack1_4__);
IL_02c4:
    stack0_8__ = num;
    stack1_3__ = 12;
    if (stack0_8__ != stack1_3__) goto IL_0330;
    stack0_8__ = 0;
    num4 = stack0_8__;
    goto IL_0311;
IL_02ce:
    stack0_8__ = num4;
    stack1_3__ = 3;
    stack0_8__ = stack0_8__ & stack1_3__;
    stack1_3__ = 0;
    if (stack0_8__ <= stack1_3__) goto IL_030b;
    stack0_8__ = 0;
    num5 = stack0_8__;
    goto IL_0302;
IL_02da:
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->pixels;
    stack1_3__ = num5;
    stack2_3__ = num4;
    stack3_2__ = 128;
    stack2_3__ = stack2_3__ * stack3_2__;
    stack1_3__ = stack1_3__ + stack2_3__;
    frame__.stack2_0__ = this__;
    frame__.stack2_6__ = frame__.stack2_0__->colors;
    stack3_2__ = 0;
    stack2_7__ = il2c_array_item(frame__.stack2_6__, Microsoft_Xna_Framework_Color, stack3_2__);
    il2c_array_item(frame__.stack0_14__, Microsoft_Xna_Framework_Color, stack1_3__) = stack2_7__;
    stack0_8__ = num5;
    stack1_3__ = 1;
    stack0_8__ = stack0_8__ + stack1_3__;
    num5 = stack0_8__;
IL_0302:
    stack0_8__ = num5;
    stack1_3__ = 128;
    if (stack0_8__ < stack1_3__) goto IL_02da;
IL_030b:
    stack0_8__ = num4;
    stack1_3__ = 1;
    stack0_8__ = stack0_8__ + stack1_3__;
    num4 = stack0_8__;
IL_0311:
    stack0_8__ = num4;
    stack1_3__ = 128;
    if (stack0_8__ < stack1_3__) goto IL_02ce;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->buffer;
    frame__.stack0_11__ = Monocle_VirtualRenderTarget_get_Target(frame__.stack0_10__);
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->pixels;
    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color((Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack0_11__, frame__.stack1_4__);
IL_0330:
    stack0_8__ = num;
    stack1_3__ = 15;
    if (stack0_8__ != stack1_3__) goto IL_0395;
    stack0_8__ = 0;
    num6 = stack0_8__;
    goto IL_0376;
IL_033a:
    stack0_8__ = 0;
    num7 = stack0_8__;
    goto IL_0367;
IL_033f:
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->pixels;
    stack1_3__ = num7;
    stack2_3__ = num6;
    stack3_2__ = 128;
    stack2_3__ = stack2_3__ * stack3_2__;
    stack1_3__ = stack1_3__ + stack2_3__;
    frame__.stack2_0__ = this__;
    frame__.stack2_6__ = frame__.stack2_0__->colors;
    stack3_2__ = 0;
    stack2_7__ = il2c_array_item(frame__.stack2_6__, Microsoft_Xna_Framework_Color, stack3_2__);
    il2c_array_item(frame__.stack0_14__, Microsoft_Xna_Framework_Color, stack1_3__) = stack2_7__;
    stack0_8__ = num7;
    stack1_3__ = 1;
    stack0_8__ = stack0_8__ + stack1_3__;
    num7 = stack0_8__;
IL_0367:
    stack0_8__ = num7;
    stack1_3__ = 128;
    if (stack0_8__ < stack1_3__) goto IL_033f;
    stack0_8__ = num6;
    stack1_3__ = 1;
    stack0_8__ = stack0_8__ + stack1_3__;
    num6 = stack0_8__;
IL_0376:
    stack0_8__ = num6;
    stack1_3__ = 128;
    if (stack0_8__ < stack1_3__) goto IL_033a;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->buffer;
    frame__.stack0_11__ = Monocle_VirtualRenderTarget_get_Target(frame__.stack0_10__);
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->pixels;
    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color((Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack0_11__, frame__.stack1_4__);
IL_0395:
    stack0_8__ = num;
    stack1_3__ = 30;
    if (stack0_8__ != stack1_3__) goto IL_03a5;
    frame__.stack0_15__ = Scan_string4463__;
    frame__.stack0_16__ = Celeste_Audio_Play__System_String(frame__.stack0_15__);
IL_03a5:
    stack0_8__ = num;
    stack1_3__ = 30;
    if (stack0_8__ == stack1_3__) goto IL_03b7;
    stack0_8__ = num;
    stack1_3__ = 35;
    if (stack0_8__ == stack1_3__) goto IL_03b7;
    stack0_8__ = num;
    stack1_3__ = 40;
    if (stack0_8__ != stack1_3__) goto IL_049e;
IL_03b7:
    frame__.stack0_5__ = Monocle_Engine_get_Graphics();
    frame__.stack0_6__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_5__);
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->buffer;
    frame__.stack1_6__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_5__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_6__, frame__.stack1_6__);
    frame__.stack0_5__ = Monocle_Engine_get_Graphics();
    frame__.stack0_6__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_5__);
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->colors;
    stack2_3__ = 0;
    stack1_7__ = il2c_array_item(frame__.stack1_4__, Microsoft_Xna_Framework_Color, stack2_3__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_6__, stack1_7__);
    frame__.stack0_12__ = Monocle_Draw_get_SpriteBatch();
    stack1_3__ = 0;
    frame__.stack2_5__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_1__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    stack4_1__ = NULL;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    stack7_3__ = &local13__;
    memset(stack7_3__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_2__ = local13__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_12__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_3__, frame__.stack2_5__, frame__.stack3_1__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_1__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->picoBootLogo;
    stack1_1__ = 1.0f;
    stack2_2__ = 1.0f;
    memset(&stack1_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_10__, stack1_1__, stack2_2__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_17__, stack1_10__);
    stack0_8__ = num;
    stack1_3__ = 35;
    if (stack0_8__ < stack1_3__) goto IL_044b;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = Scan_string5696__;
    stack2_2__ = 1.0f;
    stack3_0__ = 18.0f;
    stack4_0__ = 6.0f;
    Celeste_Pico8_Emulator_print__System_String_System_Single_System_Single_System_Single(frame__.stack0_0__, frame__.stack1_11__, stack2_2__, stack3_0__, stack4_0__);
IL_044b:
    stack0_8__ = num;
    stack1_3__ = 40;
    if (stack0_8__ < stack1_3__) goto IL_0484;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = Scan_string5697__;
    stack2_2__ = 1.0f;
    stack3_0__ = 24.0f;
    stack4_0__ = 6.0f;
    Celeste_Pico8_Emulator_print__System_String_System_Single_System_Single_System_Single(frame__.stack0_0__, frame__.stack1_11__, stack2_2__, stack3_0__, stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = Scan_string5698__;
    stack2_2__ = 1.0f;
    stack3_0__ = 36.0f;
    stack4_0__ = 6.0f;
    Celeste_Pico8_Emulator_print__System_String_System_Single_System_Single_System_Single(frame__.stack0_0__, frame__.stack1_11__, stack2_2__, stack3_0__, stack4_0__);
IL_0484:
    frame__.stack0_12__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_12__);
    frame__.stack0_5__ = Monocle_Engine_get_Graphics();
    frame__.stack0_6__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_5__);
    stack1_8__ = NULL;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_6__, (Microsoft_Xna_Framework_Graphics_RenderTarget2D*)stack1_8__);
IL_049e:
    stack0_8__ = num;
    stack1_3__ = 90;
    if (stack0_8__ != stack1_3__) goto IL_04fc;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->gameFrame = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_Pico8_Classic);
    Celeste_Pico8_Classic__ctor(frame__.stack1_12__);
    frame__.stack0_0__->game = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->game;
    frame__.stack1_0__ = this__;
    Celeste_Pico8_Classic_Init__Celeste_Pico8_Emulator(frame__.stack0_9__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_18__ = &frame__.stack0_0__->bootLevel;
    stack0_8__ = stack0_18__->X;
    if (stack0_8__ != 0) goto IL_04db;
    frame__.stack0_0__ = this__;
    stack0_18__ = &frame__.stack0_0__->bootLevel;
    stack0_8__ = stack0_18__->Y;
    if (stack0_8__ == 0) goto IL_04fc;
IL_04db:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->game;
    frame__.stack1_0__ = this__;
    stack1_13__ = &frame__.stack1_0__->bootLevel;
    stack1_3__ = stack1_13__->X;
    frame__.stack2_0__ = this__;
    stack2_9__ = &frame__.stack2_0__->bootLevel;
    stack2_3__ = stack2_9__->Y;
    Celeste_Pico8_Classic_load_room__System_Int32_System_Int32(frame__.stack0_9__, stack1_3__, stack2_3__);
IL_04fc:
    il2c_return_unlink(&frame__);
IL_04fd:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->gameFrame;
    stack2_3__ = 1;
    stack1_3__ = stack1_3__ + stack2_3__;
    frame__.stack0_0__->gameFrame = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->game;
    Celeste_Pico8_Classic_Update(frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->game;
    stack0_8__ = frame__.stack0_9__->freeze;
    stack1_3__ = 0;
    if (stack0_8__ <= stack1_3__) goto IL_0525;
    il2c_return_unlink(&frame__);
IL_0525:
    frame__.stack0_5__ = Monocle_Engine_get_Graphics();
    frame__.stack0_6__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_5__);
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->buffer;
    frame__.stack1_6__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_5__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_6__, frame__.stack1_6__);
    frame__.stack0_5__ = Monocle_Engine_get_Graphics();
    frame__.stack0_6__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_5__);
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->colors;
    stack2_3__ = 0;
    stack1_7__ = il2c_array_item(frame__.stack1_4__, Microsoft_Xna_Framework_Color, stack2_3__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_6__, stack1_7__);
    frame__.stack0_12__ = Monocle_Draw_get_SpriteBatch();
    stack1_3__ = 0;
    frame__.stack2_5__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_1__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    stack4_1__ = NULL;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    stack7_0__ = 0.0f;
    frame__.stack8_0__ = this__;
    stack8_1__ = &frame__.stack8_0__->offset;
    stack8_2__ = stack8_1__->X;
    stack7_0__ = stack7_0__ - stack8_2__;
    stack8_2__ = 0.0f;
    frame__.stack9_0__ = this__;
    stack9_1__ = &frame__.stack9_0__->offset;
    stack9_2__ = stack9_1__->Y;
    stack8_2__ = stack8_2__ - stack9_2__;
    stack9_2__ = 0.0f;
    stack7_1__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single(stack7_0__, stack8_2__, stack9_2__);
    memset(&stack7_2__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_2__, stack7_1__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_12__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_3__, frame__.stack2_5__, frame__.stack3_1__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_1__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->game;
    Celeste_Pico8_Classic_Draw(frame__.stack0_9__);
    frame__.stack0_12__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_12__);
    frame__.stack0_5__ = Monocle_Engine_get_Graphics();
    frame__.stack0_6__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_5__);
    stack1_8__ = NULL;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_6__, (Microsoft_Xna_Framework_Graphics_RenderTarget2D*)stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->paletteSwap;
    stack0_8__ = System_Collections_Generic_Dictionary_Color_Int32__get_Count(frame__.stack0_13__);
    stack1_3__ = 0;
    if (stack0_8__ > stack1_3__) goto IL_05db;
    il2c_return_unlink(&frame__);
IL_05db:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->buffer;
    frame__.stack0_11__ = Monocle_VirtualRenderTarget_get_Target(frame__.stack0_10__);
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->pixels;
    Microsoft_Xna_Framework_Graphics_Texture2D_GetData_Color___System_Array__Microsoft_Xna_Framework_Color((Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack0_11__, frame__.stack1_4__);
    stack0_8__ = 0;
    num8 = stack0_8__;
    goto IL_0635;
IL_05f6:
    stack0_8__ = 0;
    value = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->paletteSwap;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->pixels;
    stack2_3__ = num8;
    stack1_7__ = il2c_array_item(frame__.stack1_4__, Microsoft_Xna_Framework_Color, stack2_3__);
    stack2_8__ = &value;
    stack0_2__ = System_Collections_Generic_Dictionary_Color_Int32__TryGetValue__Microsoft_Xna_Framework_Color_System_Int32_REF(frame__.stack0_13__, stack1_7__, stack2_8__);
    if (stack0_2__ == false) goto IL_062f;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->pixels;
    stack1_3__ = num8;
    frame__.stack2_0__ = this__;
    frame__.stack2_6__ = frame__.stack2_0__->colors;
    stack3_2__ = value;
    stack2_7__ = il2c_array_item(frame__.stack2_6__, Microsoft_Xna_Framework_Color, stack3_2__);
    il2c_array_item(frame__.stack0_14__, Microsoft_Xna_Framework_Color, stack1_3__) = stack2_7__;
IL_062f:
    stack0_8__ = num8;
    stack1_3__ = 1;
    stack0_8__ = stack0_8__ + stack1_3__;
    num8 = stack0_8__;
IL_0635:
    stack0_8__ = num8;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->pixels;
    stack1_9__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_3__ = (int32_t)stack1_9__;
    if (stack0_8__ < stack1_3__) goto IL_05f6;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->buffer;
    frame__.stack0_11__ = Monocle_VirtualRenderTarget_get_Target(frame__.stack0_10__);
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->pixels;
    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color((Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack0_11__, frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Pico8.Emulator.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Celeste_SaveData* stack0_5__;
    Monocle_Atlas* stack0_8__;
    Monocle_MTexture* stack0_9__;
    Celeste_Pico8_Emulator* stack0_10__;
    Celeste_TextMenu* stack0_11__;
    Celeste_Pico8_Emulator* stack1_1__;
    Monocle_VirtualRenderTarget* stack1_2__;
    System_String* stack1_5__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_6__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_7__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    Celeste_Pico8_Emulator* stack2_2__;
    Monocle_VirtualRenderTarget* stack2_3__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
    Celeste_Pico8_Emulator* stack3_3__;
    Monocle_VirtualRenderTarget* stack3_4__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_0__;
    Celeste_Pico8_Emulator* stack5_2__;
} Celeste_Pico8_Emulator_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator_Render(Celeste_Pico8_Emulator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Celeste_Assists* stack0_6__;
    bool stack0_7__;
    int32_t stack1_0__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_1__;
    float stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    Microsoft_Xna_Framework_Rectangle stack3_5__;
    System_Nullable_Rectangle_ stack3_6__;
    float stack3_7__;
    untyped_ptr stack4_0__;
    int32_t stack4_1__;
    float stack4_2__;
    Microsoft_Xna_Framework_Color stack4_3__;
    float stack5_1__;
    untyped_ptr stack6_0__;
    Microsoft_Xna_Framework_Vector2 stack6_1__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;
    int32_t stack7_2__;
    float stack7_3__;
    bool stack8_0__;
    int32_t stack8_1__;
    int32_t stack9_0__;
    float stack9_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    stack4_0__ = NULL;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    stack7_0__ = *Monocle_Engine_ScreenMatrix_REF__;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, frame__.stack2_0__, frame__.stack3_0__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    stack0_1__ = 6;
    num = stack0_1__;
    stack0_2__ = &val;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_2__ = &val;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->buffer;
    stack1_0__ = frame__.stack1_2__->Width;
    stack2_1__ = num;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack1_3__ = (float)stack1_0__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->buffer;
    stack2_1__ = frame__.stack2_3__->Height;
    stack3_1__ = num;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack2_4__ = (float)stack2_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_3__, stack2_4__);
    stack0_3__ = 1920.0f;
    stack1_4__ = val;
    stack1_3__ = stack1_4__.X;
    stack0_3__ = stack0_3__ - stack1_3__;
    stack1_3__ = 1080.0f;
    stack2_5__ = val;
    stack2_4__ = stack2_5__.Y;
    stack1_3__ = stack1_3__ - stack2_4__;
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_4__, stack0_3__, stack1_3__);
    stack1_3__ = 2.0f;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_3__);
    val2 = stack0_4__;
    frame__.stack0_5__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_5__ == NULL) goto IL_0093;
    frame__.stack0_5__ = *Celeste_SaveData_Instance_REF__;
    stack0_6__ = &frame__.stack0_5__->Assists;
    stack0_7__ = stack0_6__->MirrorMode;
    { stack0_1__ = (int)stack0_7__; goto IL_0094; };
IL_0093:
    stack0_1__ = 0;
IL_0094:
    flag = (bool)stack0_1__;
    frame__.stack0_8__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_5__ = Scan_string5699__;
    frame__.stack0_9__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_8__, frame__.stack1_5__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_1__ = num;
    stack4_2__ = (float)stack4_1__;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_9__, stack1_4__, stack2_5__, stack3_2__, stack4_2__);
    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->buffer;
    frame__.stack1_6__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_2__);
    frame__.stack1_7__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_6__;
    stack2_5__ = val2;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->buffer;
    stack3_5__ = Monocle_VirtualRenderTarget_get_Bounds(frame__.stack3_4__);
    memset(&stack3_6__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_6__, stack3_5__);
    stack4_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_1__ = 0.0f;
    stack6_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack7_2__ = num;
    stack7_3__ = (float)stack7_2__;
    stack8_0__ = flag;
    stack9_0__ = 0;
    stack8_1__ = (uint32_t)stack8_0__ > (uint32_t)stack9_0__;
    stack9_1__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_0__, frame__.stack1_7__, stack2_5__, stack3_6__, stack4_3__, stack5_1__, stack6_1__, stack7_3__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_1__, stack9_1__);
    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_0__);
    frame__.stack0_10__ = this__;
    frame__.stack0_11__ = frame__.stack0_10__->pauseMenu;
    if (frame__.stack0_11__ != NULL) goto IL_011e;
    frame__.stack0_10__ = this__;
    stack0_3__ = frame__.stack0_10__->pauseFade;
    stack1_3__ = 0.0f;
    if (!(stack0_3__ > stack1_3__)) goto IL_018a;
IL_011e:
    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    stack4_0__ = NULL;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    stack7_0__ = *Monocle_Engine_ScreenMatrix_REF__;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, frame__.stack2_0__, frame__.stack3_0__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    stack0_3__ = -1.0f;
    stack1_3__ = -1.0f;
    stack2_4__ = 1922.0f;
    stack3_7__ = 1082.0f;
    stack4_3__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_2__ = this__;
    stack5_1__ = frame__.stack5_2__->pauseFade;
    stack4_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_3__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_3__, stack2_4__, stack3_7__, stack4_3__);
    frame__.stack0_10__ = this__;
    frame__.stack0_11__ = frame__.stack0_10__->pauseMenu;
    if (frame__.stack0_11__ == NULL) goto IL_0180;
    frame__.stack0_10__ = this__;
    frame__.stack0_11__ = frame__.stack0_10__->pauseMenu;
    frame__.stack0_11__->vptr0__->Render((Monocle_Entity*)frame__.stack0_11__);
IL_0180:
    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_0__);
IL_018a:
    frame__.stack0_10__ = this__;
    Monocle_Scene_Render((Monocle_Scene*)frame__.stack0_10__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.CreatePauseMenu()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_CreatePauseMenu_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator___c__DisplayClass34_0* CS___8__locals0;
    System_Action* local1__;
    Celeste_Pico8_Emulator___c__DisplayClass34_0* stack0_0__;
    System_String* stack0_1__;
    FMOD_Studio_EventInstance* stack0_2__;
    Celeste_Pico8_Emulator* stack0_4__;
    Celeste_TextMenu* stack0_5__;
    Celeste_Pico8_Emulator* stack1_0__;
    System_String* stack1_1__;
    FMOD_Studio_EventInstance* stack1_2__;
    Celeste_TextMenu* stack1_3__;
    Celeste_TextMenu_Button* stack1_4__;
    Celeste_TextMenu_Item* stack1_5__;
    Celeste_Pico8_Emulator___c__DisplayClass34_0* stack1_6__;
    System_Action* stack1_7__;
    Celeste_Pico8_Emulator___c__DisplayClass34_0* stack2_2__;
    System_Action* stack2_3__;
    Celeste_TextMenu* stack2_4__;
    Celeste_Pico8_Emulator___c__DisplayClass34_0* stack3_1__;
    System_Action* stack3_2__;
    System_Action* stack4_1__;
} Celeste_Pico8_Emulator_CreatePauseMenu_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator_CreatePauseMenu(Celeste_Pico8_Emulator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    int32_t stack1_8__;
    int32_t stack2_0__;
    untyped_ptr stack2_1__;
    intptr_t stack3_0__;
    intptr_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_CreatePauseMenu_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_Pico8_Emulator___c__DisplayClass34_0);
    Celeste_Pico8_Emulator___c__DisplayClass34_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_1__ = Scan_string2129__;
    frame__.stack0_2__ = Celeste_Audio_Play__System_String(frame__.stack0_1__);
    stack0_3__ = 1;
    Celeste_Audio_set_PauseGameplaySfx__System_Boolean((bool)stack0_3__);
    frame__.stack0_4__ = this__;
    frame__.stack1_1__ = Scan_string3270__;
    stack2_0__ = 1;
    frame__.stack1_2__ = Celeste_Audio_CreateSnapshot__System_String_System_Boolean(frame__.stack1_1__, (bool)stack2_0__);
    frame__.stack0_4__->snapshot = frame__.stack1_2__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_TextMenu);
    Celeste_TextMenu__ctor(frame__.stack1_3__);
    frame__.stack0_0__->menu = frame__.stack1_3__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_5__ = frame__.stack0_0__->menu;
    frame__.stack1_1__ = Scan_string5700__;
    stack2_1__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_1__);
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack1_4__, frame__.stack1_1__);
    frame__.stack2_2__ = frame__.CS___8__locals0;
    stack3_0__ = (intptr_t)Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__0;
    frame__.stack2_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_0__);
    frame__.stack1_5__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_4__, frame__.stack2_3__);
    frame__.stack0_5__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_5__, frame__.stack1_5__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_5__ = frame__.stack0_0__->menu;
    frame__.stack1_1__ = Scan_string5701__;
    stack2_1__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_1__);
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack1_4__, frame__.stack1_1__);
    frame__.stack2_2__ = frame__.CS___8__locals0;
    stack3_0__ = (intptr_t)Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__1;
    frame__.stack2_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_0__);
    frame__.stack1_5__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_4__, frame__.stack2_3__);
    frame__.stack0_5__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_5__, frame__.stack1_5__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_5__ = frame__.stack0_0__->menu;
    frame__.stack1_1__ = Scan_string5702__;
    stack2_1__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_1__);
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack1_4__, frame__.stack1_1__);
    frame__.stack2_2__ = frame__.CS___8__locals0;
    stack3_0__ = (intptr_t)Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__2;
    frame__.stack2_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_0__);
    frame__.stack1_5__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_4__, frame__.stack2_3__);
    frame__.stack0_5__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_5__, frame__.stack1_5__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_5__ = frame__.stack0_0__->menu;
    frame__.stack1_6__ = frame__.CS___8__locals0;
    frame__.stack1_3__ = frame__.stack1_6__->menu;
    frame__.stack2_2__ = frame__.CS___8__locals0;
    frame__.stack2_4__ = frame__.stack2_2__->menu;
    frame__.stack3_1__ = frame__.CS___8__locals0;
    stack4_0__ = (intptr_t)Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__3;
    frame__.stack3_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_1__, stack4_0__);
    frame__.stack4_1__ = frame__.stack3_2__;
    frame__.local1__ = frame__.stack4_1__;
    frame__.stack2_4__->OnPause = frame__.stack3_2__;
    frame__.stack2_3__ = frame__.local1__;
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local1__ = frame__.stack3_2__;
    frame__.stack1_3__->OnESC = frame__.stack2_3__;
    frame__.stack1_7__ = frame__.local1__;
    frame__.stack0_5__->OnCancel = frame__.stack1_7__;
    frame__.stack0_4__ = this__;
    stack1_8__ = 0;
    frame__.stack0_4__->gameActive = (bool)stack1_8__;
    frame__.stack0_4__ = this__;
    frame__.stack1_6__ = frame__.CS___8__locals0;
    frame__.stack1_3__ = frame__.stack1_6__->menu;
    frame__.stack0_4__->pauseMenu = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.music(System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_music__System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_3__;
} Celeste_Pico8_Emulator_music__System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator_music__System_Int32_System_Int32_System_Int32(Celeste_Pico8_Emulator* this__, int32_t index, int32_t fade, int32_t mask)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    untyped_ptr stack0_1__;
    bool stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_music__System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    stack1_0__ = 10;
    if (stack0_0__ > stack1_0__) goto IL_0012;
    stack0_0__ = index;
    stack1_0__ = -1;
    if (stack0_0__ == stack1_0__) goto IL_0022;
    stack0_0__ = index;
    if (stack0_0__ == 0) goto IL_002c;
    stack0_0__ = index;
    stack1_0__ = 10;
    if (stack0_0__ == stack1_0__) goto IL_003a;
    il2c_return_unlink(&frame__);
IL_0012:
    stack0_0__ = index;
    stack1_0__ = 20;
    if (stack0_0__ == stack1_0__) goto IL_0048;
    stack0_0__ = index;
    stack1_0__ = 30;
    if (stack0_0__ == stack1_0__) goto IL_0056;
    stack0_0__ = index;
    stack1_0__ = 40;
    if (stack0_0__ == stack1_0__) goto IL_0064;
    il2c_return_unlink(&frame__);
IL_0022:
    stack0_1__ = NULL;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_2__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_1__, (bool)stack1_0__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
IL_002c:
    frame__.stack0_3__ = Scan_string4453__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_2__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, (bool)stack1_0__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
IL_003a:
    frame__.stack0_3__ = Scan_string4457__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_2__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, (bool)stack1_0__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
IL_0048:
    frame__.stack0_3__ = Scan_string4455__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_2__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, (bool)stack1_0__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
IL_0056:
    frame__.stack0_3__ = Scan_string4459__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_2__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, (bool)stack1_0__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
IL_0064:
    frame__.stack0_3__ = Scan_string4451__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_2__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, (bool)stack1_0__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.sfx(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_sfx__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    System_String* stack1_1__;
} Celeste_Pico8_Emulator_sfx__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator_sfx__System_Int32(Celeste_Pico8_Emulator* this__, int32_t sfx)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_sfx__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5703__;
    stack1_0__ = &sfx;
    frame__.stack1_1__ = System_Int32_ToString(stack1_0__);
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.rnd(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_rnd__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} Celeste_Pico8_Emulator_rnd__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Pico8_Emulator_rnd__System_Single(Celeste_Pico8_Emulator* this__, float max)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_rnd__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = max;
    stack0_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.flr(System.Single)

//-------------------
// [3-2] Function body:

int32_t Celeste_Pico8_Emulator_flr__System_Single(Celeste_Pico8_Emulator* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack0_1__ = (double)stack0_0__;
    stack0_1__ = System_Math_Floor__System_Double(stack0_1__);
    stack0_2__ = (int32_t)stack0_1__;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.sign(System.Single)

//-------------------
// [3-2] Function body:

int32_t Celeste_Pico8_Emulator_sign__System_Single(Celeste_Pico8_Emulator* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack0_1__ = System_Math_Sign__System_Single(stack0_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.abs(System.Single)

//-------------------
// [3-2] Function body:

float Celeste_Pico8_Emulator_abs__System_Single(Celeste_Pico8_Emulator* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack0_0__ = System_Math_Abs__System_Single(stack0_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.min(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_Pico8_Emulator_min__System_Single_System_Single(Celeste_Pico8_Emulator* this__, float a, float b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = a;
    stack1_0__ = b;
    stack0_0__ = System_Math_Min__System_Single_System_Single(stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.max(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_Pico8_Emulator_max__System_Single_System_Single(Celeste_Pico8_Emulator* this__, float a, float b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = a;
    stack1_0__ = b;
    stack0_0__ = System_Math_Max__System_Single_System_Single(stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.sin(System.Single)

//-------------------
// [3-2] Function body:

float Celeste_Pico8_Emulator_sin__System_Single(Celeste_Pico8_Emulator* this__, float a)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    stack1_0__ = a;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = 6.2831855f;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack0_1__ = (double)stack0_0__;
    stack0_1__ = System_Math_Sin__System_Double(stack0_1__);
    stack0_0__ = (float)stack0_1__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.cos(System.Single)

//-------------------
// [3-2] Function body:

float Celeste_Pico8_Emulator_cos__System_Single(Celeste_Pico8_Emulator* this__, float a)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    stack1_0__ = a;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = 6.2831855f;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack0_1__ = (double)stack0_0__;
    stack0_1__ = System_Math_Cos__System_Double(stack0_1__);
    stack0_0__ = (float)stack0_1__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.mod(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_Pico8_Emulator_mod__System_Single_System_Single(Celeste_Pico8_Emulator* this__, float a, float b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = a;
    stack1_0__ = b;
    stack0_1__ = il2c_fmod(stack0_0__, stack1_0__);
    num = (float)stack0_1__;
    stack0_0__ = num;
    stack1_0__ = 0.0f;
    if (stack0_0__ >= stack1_0__) goto IL_0010;
    stack0_0__ = b;
    stack1_0__ = num;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_with_value(stack0_0__);
IL_0010:
    stack0_0__ = num;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.btn(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_btn__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_4__;
    Monocle_VirtualIntegerAxis* stack1_0__;
    Monocle_VirtualIntegerAxis* stack2_0__;
} Celeste_Pico8_Emulator_btn__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Pico8_Emulator_btn__System_Int32(Celeste_Pico8_Emulator* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    bool stack0_5__;
    float stack1_1__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_btn__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &val;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &val;
    frame__.stack1_0__ = *Celeste_Input_MoveX_REF__;
    stack1_1__ = Monocle_VirtualIntegerAxis_op_Implicit__Monocle_VirtualIntegerAxis(frame__.stack1_0__);
    stack1_1__ = (float)stack1_1__;
    frame__.stack2_0__ = *Celeste_Input_MoveY_REF__;
    stack2_1__ = Monocle_VirtualIntegerAxis_op_Implicit__Monocle_VirtualIntegerAxis(frame__.stack2_0__);
    stack2_1__ = (float)stack2_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_1__, stack2_1__);
    stack0_1__ = index;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0045;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0055;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0065;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0075;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0085;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0092;
    goto IL_009f;
IL_0045:
    stack0_2__ = val;
    stack0_3__ = stack0_2__.X;
    stack1_1__ = 0.0f;
    stack0_1__ = ((float)stack0_3__ < (float)stack1_1__);
    local1__ = (bool)stack0_1__;
    goto IL_00a1;
IL_0055:
    stack0_2__ = val;
    stack0_3__ = stack0_2__.X;
    stack1_1__ = 0.0f;
    stack0_1__ = ((float)stack0_3__ > (float)stack1_1__);
    local1__ = (bool)stack0_1__;
    goto IL_00a1;
IL_0065:
    stack0_2__ = val;
    stack0_3__ = stack0_2__.Y;
    stack1_1__ = 0.0f;
    stack0_1__ = ((float)stack0_3__ < (float)stack1_1__);
    local1__ = (bool)stack0_1__;
    goto IL_00a1;
IL_0075:
    stack0_2__ = val;
    stack0_3__ = stack0_2__.Y;
    stack1_1__ = 0.0f;
    stack0_1__ = ((float)stack0_3__ > (float)stack1_1__);
    local1__ = (bool)stack0_1__;
    goto IL_00a1;
IL_0085:
    frame__.stack0_4__ = *Celeste_Input_Jump_REF__;
    stack0_5__ = Monocle_VirtualButton_get_Check(frame__.stack0_4__);
    local1__ = stack0_5__;
    goto IL_00a1;
IL_0092:
    frame__.stack0_4__ = *Celeste_Input_Dash_REF__;
    stack0_5__ = Monocle_VirtualButton_get_Check(frame__.stack0_4__);
    local1__ = stack0_5__;
    goto IL_00a1;
IL_009f:
    stack0_1__ = 0;
    local1__ = (bool)stack0_1__;
IL_00a1:
    stack0_5__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.aimVector()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_aimVector_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualJoystick* stack0_0__;
    Celeste_SaveData* stack0_3__;
} Celeste_Pico8_Emulator_aimVector_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Pico8_Emulator_aimVector(Celeste_Pico8_Emulator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    int32_t num2 = 0;
    float num3 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    Celeste_Assists* stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_aimVector_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Input_Aim_REF__;
    stack0_1__ = Monocle_VirtualJoystick_get_Value(frame__.stack0_0__);
    val = stack0_1__;
    stack0_1__ = val;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    if (stack0_2__ == false) goto IL_0108;
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_3__ == NULL) goto IL_003f;
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    stack0_4__ = &frame__.stack0_3__->Assists;
    stack0_2__ = stack0_4__->ThreeSixtyDashing;
    if (stack0_2__ == false) goto IL_003f;
    stack0_1__ = val;
    stack0_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_1__);
    val = stack0_1__;
    goto IL_0108;
IL_003f:
    stack0_1__ = val;
    stack0_5__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_1__);
    num = stack0_5__;
    stack0_5__ = num;
    stack1_1__ = 0.0f;
    stack0_6__ = ((float)stack0_5__ < (float)stack1_1__);
    num2 = stack0_6__;
    stack0_5__ = 0.3926991f;
    stack1_2__ = num2;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = 0.08726646f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_5__ = stack0_5__ - stack1_1__;
    num3 = stack0_5__;
    stack0_5__ = num;
    stack1_1__ = 0.0f;
    stack0_5__ = Monocle_Calc_AbsAngleDiff__System_Single_System_Single(stack0_5__, stack1_1__);
    stack1_1__ = num3;
    if (!(stack0_5__ < stack1_1__)) goto IL_0082;
    stack0_7__ = &val;
    stack1_1__ = 1.0f;
    stack2_0__ = 0.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_7__, stack1_1__, stack2_0__);
    goto IL_0108;
IL_0082:
    stack0_5__ = num;
    stack1_1__ = 3.1415927f;
    stack0_5__ = Monocle_Calc_AbsAngleDiff__System_Single_System_Single(stack0_5__, stack1_1__);
    stack1_1__ = num3;
    if (!(stack0_5__ < stack1_1__)) goto IL_00a3;
    stack0_7__ = &val;
    stack1_1__ = -1.0f;
    stack2_0__ = 0.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_7__, stack1_1__, stack2_0__);
    goto IL_0108;
IL_00a3:
    stack0_5__ = num;
    stack1_1__ = -1.5707964f;
    stack0_5__ = Monocle_Calc_AbsAngleDiff__System_Single_System_Single(stack0_5__, stack1_1__);
    stack1_1__ = num3;
    if (!(stack0_5__ < stack1_1__)) goto IL_00c4;
    stack0_7__ = &val;
    stack1_1__ = 0.0f;
    stack2_0__ = -1.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_7__, stack1_1__, stack2_0__);
    goto IL_0108;
IL_00c4:
    stack0_5__ = num;
    stack1_1__ = 1.5707964f;
    stack0_5__ = Monocle_Calc_AbsAngleDiff__System_Single_System_Single(stack0_5__, stack1_1__);
    stack1_1__ = num3;
    if (!(stack0_5__ < stack1_1__)) goto IL_00e5;
    stack0_7__ = &val;
    stack1_1__ = 0.0f;
    stack2_0__ = 1.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_7__, stack1_1__, stack2_0__);
    goto IL_0108;
IL_00e5:
    stack0_1__ = val;
    stack0_5__ = stack0_1__.X;
    stack0_6__ = System_Math_Sign__System_Single(stack0_5__);
    stack0_5__ = (float)stack0_6__;
    stack1_0__ = val;
    stack1_1__ = stack1_0__.Y;
    stack1_2__ = System_Math_Sign__System_Single(stack1_1__);
    stack1_1__ = (float)stack1_2__;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_5__, stack1_1__);
    stack0_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_1__);
    val = stack0_1__;
IL_0108:
    stack0_1__ = val;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.dashDirectionX(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_dashDirectionX__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator* stack0_0__;
} Celeste_Pico8_Emulator_dashDirectionX__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Pico8_Emulator_dashDirectionX__System_Int32(Celeste_Pico8_Emulator* this__, int32_t facing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_dashDirectionX__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Pico8_Emulator_aimVector(frame__.stack0_0__);
    stack0_2__ = stack0_1__.X;
    stack0_3__ = System_Math_Sign__System_Single(stack0_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.dashDirectionY(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_dashDirectionY__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator* stack0_0__;
} Celeste_Pico8_Emulator_dashDirectionY__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Pico8_Emulator_dashDirectionY__System_Int32(Celeste_Pico8_Emulator* this__, int32_t facing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_dashDirectionY__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Pico8_Emulator_aimVector(frame__.stack0_0__);
    stack0_2__ = stack0_1__.Y;
    stack0_3__ = System_Math_Sign__System_Single(stack0_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.mget(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_mget__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_1__;
} Celeste_Pico8_Emulator_mget__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Pico8_Emulator_mget__System_Int32_System_Int32(Celeste_Pico8_Emulator* this__, int32_t tx, int32_t ty)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint8_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_mget__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tilemap;
    stack1_0__ = tx;
    stack2_0__ = ty;
    stack3_0__ = 128;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_2__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    il2c_return_unlink_with_value(&frame__, (int32_t)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.fget(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_fget__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator* stack0_1__;
    il2c_arraytype(System_Byte)* stack0_2__;
    Celeste_Pico8_Emulator* stack1_0__;
    il2c_arraytype(System_Byte)* stack1_1__;
} Celeste_Pico8_Emulator_fget__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Pico8_Emulator_fget__System_Int32_System_Int32(Celeste_Pico8_Emulator* this__, int32_t tile, int32_t flag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uint8_t stack0_3__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_fget__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = tile;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->mask;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_0__ >= stack1_3__) goto IL_001e;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->mask;
    stack1_3__ = tile;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, uint8_t, stack1_3__);
    stack1_3__ = 1;
    stack2_0__ = flag;
    stack3_0__ = 31;
    stack2_0__ = stack2_0__ & stack3_0__;
    stack1_3__ = (int32_t)((uint32_t)stack1_3__ << (int32_t)stack2_0__);
    stack0_0__ = stack0_3__ & stack1_3__;
    stack1_3__ = 0;
    stack0_0__ = (uint32_t)stack0_0__ > (uint32_t)stack1_3__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_001e:
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.camera()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_camera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator* stack0_0__;
} Celeste_Pico8_Emulator_camera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator_camera(Celeste_Pico8_Emulator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_camera_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->offset = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.camera(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_camera__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator* stack0_0__;
} Celeste_Pico8_Emulator_camera__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator_camera__System_Single_System_Single(Celeste_Pico8_Emulator* this__, float x, float y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    double stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    double stack2_1__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_camera__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = x;
    stack1_1__ = (double)stack1_0__;
    stack1_1__ = System_Math_Round__System_Double(stack1_1__);
    stack1_2__ = (int32_t)stack1_1__;
    stack1_0__ = (float)stack1_2__;
    stack2_0__ = y;
    stack2_1__ = (double)stack2_0__;
    stack2_1__ = System_Math_Round__System_Double(stack2_1__);
    stack2_2__ = (int32_t)stack2_1__;
    stack2_0__ = (float)stack2_2__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_0__);
    frame__.stack0_0__->offset = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.pal()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_pal_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator* stack0_0__;
    System_Collections_Generic_Dictionary_Color_Int32_* stack0_1__;
} Celeste_Pico8_Emulator_pal_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator_pal(Celeste_Pico8_Emulator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_pal_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->paletteSwap;
    System_Collections_Generic_Dictionary_Color_Int32__Clear(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.pal(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_pal__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_1__;
    System_Collections_Generic_Dictionary_Color_Int32_* stack0_3__;
} Celeste_Pico8_Emulator_pal__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator_pal__System_Int32_System_Int32(Celeste_Pico8_Emulator* this__, int32_t a, int32_t b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color key;
    memset(&key, 0x00, sizeof key);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_2__;
    bool stack0_4__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_pal__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->colors;
    stack1_0__ = a;
    stack0_2__ = il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Color, stack1_0__);
    key = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->paletteSwap;
    stack1_1__ = key;
    stack0_4__ = System_Collections_Generic_Dictionary_Color_Int32__ContainsKey__Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_1__);
    if (stack0_4__ == false) goto IL_0029;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->paletteSwap;
    stack1_1__ = key;
    stack2_0__ = b;
    System_Collections_Generic_Dictionary_Color_Int32__set_Item__Microsoft_Xna_Framework_Color_System_Int32(frame__.stack0_3__, stack1_1__, stack2_0__);
    il2c_return_unlink(&frame__);
IL_0029:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->paletteSwap;
    stack1_1__ = key;
    stack2_0__ = b;
    System_Collections_Generic_Dictionary_Color_Int32__Add__Microsoft_Xna_Framework_Color_System_Int32(frame__.stack0_3__, stack1_1__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.rectfill(System.Single,System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator* stack4_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack4_1__;
} Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single(Celeste_Pico8_Emulator* this__, float x, float y, float x2, float y2, float c)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    float width = 0.0f;
    float height = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_2__;
    float stack5_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = x2;
    stack0_0__ = System_Math_Min__System_Single_System_Single(stack0_0__, stack1_0__);
    num = stack0_0__;
    stack0_0__ = y;
    stack1_0__ = y2;
    stack0_0__ = System_Math_Min__System_Single_System_Single(stack0_0__, stack1_0__);
    num2 = stack0_0__;
    stack0_0__ = x;
    stack1_0__ = x2;
    stack0_0__ = System_Math_Max__System_Single_System_Single(stack0_0__, stack1_0__);
    stack1_0__ = num;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = 1.0f;
    stack0_0__ = stack0_0__ + stack1_0__;
    width = stack0_0__;
    stack0_0__ = y;
    stack1_0__ = y2;
    stack0_0__ = System_Math_Max__System_Single_System_Single(stack0_0__, stack1_0__);
    stack1_0__ = num2;
    stack0_0__ = stack0_0__ - stack1_0__;
    stack1_0__ = 1.0f;
    stack0_0__ = stack0_0__ + stack1_0__;
    height = stack0_0__;
    stack0_0__ = num;
    stack1_0__ = num2;
    stack2_0__ = width;
    stack3_0__ = height;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->colors;
    stack5_0__ = c;
    stack5_1__ = (int32_t)stack5_0__;
    stack6_0__ = 16;
    stack5_1__ = stack5_1__ % stack6_0__;
    stack4_2__ = il2c_array_item(frame__.stack4_1__, Microsoft_Xna_Framework_Color, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.circfill(System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_circfill__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_1__;
} Celeste_Pico8_Emulator_circfill__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator_circfill__System_Single_System_Single_System_Single_System_Single(Celeste_Pico8_Emulator* this__, float x, float y, float r, float c)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_2__;
    float stack0_3__;
    float stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    float stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_circfill__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->colors;
    stack1_0__ = c;
    stack1_1__ = (int32_t)stack1_0__;
    stack2_0__ = 16;
    stack1_1__ = stack1_1__ % stack2_0__;
    stack0_2__ = il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Color, stack1_1__);
    color = stack0_2__;
    stack0_3__ = r;
    stack1_0__ = 1.0f;
    if (!(stack0_3__ <= stack1_0__)) goto IL_004b;
    stack0_3__ = x;
    stack1_0__ = 1.0f;
    stack0_3__ = stack0_3__ - stack1_0__;
    stack1_0__ = y;
    stack2_1__ = 3.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_0__, stack2_1__, stack3_0__, stack4_0__);
    stack0_3__ = x;
    stack1_0__ = y;
    stack2_1__ = 1.0f;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_1__ = 1.0f;
    stack3_0__ = 3.0f;
    stack4_0__ = color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_0__, stack2_1__, stack3_0__, stack4_0__);
    il2c_return_unlink(&frame__);
IL_004b:
    stack0_3__ = r;
    stack1_0__ = 2.0f;
    if (!(stack0_3__ <= stack1_0__)) goto IL_0090;
    stack0_3__ = x;
    stack1_0__ = 2.0f;
    stack0_3__ = stack0_3__ - stack1_0__;
    stack1_0__ = y;
    stack2_1__ = 1.0f;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_1__ = 5.0f;
    stack3_0__ = 3.0f;
    stack4_0__ = color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_0__, stack2_1__, stack3_0__, stack4_0__);
    stack0_3__ = x;
    stack1_0__ = 1.0f;
    stack0_3__ = stack0_3__ - stack1_0__;
    stack1_0__ = y;
    stack2_1__ = 2.0f;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_1__ = 3.0f;
    stack3_0__ = 5.0f;
    stack4_0__ = color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_0__, stack2_1__, stack3_0__, stack4_0__);
    il2c_return_unlink(&frame__);
IL_0090:
    stack0_3__ = r;
    stack1_0__ = 3.0f;
    if (!(stack0_3__ <= stack1_0__)) goto IL_00f2;
    stack0_3__ = x;
    stack1_0__ = 3.0f;
    stack0_3__ = stack0_3__ - stack1_0__;
    stack1_0__ = y;
    stack2_1__ = 1.0f;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_1__ = 7.0f;
    stack3_0__ = 3.0f;
    stack4_0__ = color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_0__, stack2_1__, stack3_0__, stack4_0__);
    stack0_3__ = x;
    stack1_0__ = 1.0f;
    stack0_3__ = stack0_3__ - stack1_0__;
    stack1_0__ = y;
    stack2_1__ = 3.0f;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_1__ = 3.0f;
    stack3_0__ = 7.0f;
    stack4_0__ = color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_0__, stack2_1__, stack3_0__, stack4_0__);
    stack0_3__ = x;
    stack1_0__ = 2.0f;
    stack0_3__ = stack0_3__ - stack1_0__;
    stack1_0__ = y;
    stack2_1__ = 2.0f;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_1__ = 5.0f;
    stack3_0__ = 5.0f;
    stack4_0__ = color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_0__, stack2_1__, stack3_0__, stack4_0__);
IL_00f2:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.print(System.String,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_print__System_String_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local2__;
    Celeste_Pico8_Emulator* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_2__;
    System_String* stack0_4__;
    il2c_arraytype(Monocle_MTexture)* stack0_7__;
    Monocle_MTexture* stack0_8__;
    System_String* stack1_2__;
    Celeste_Pico8_Emulator* stack1_3__;
} Celeste_Pico8_Emulator_print__System_String_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator_print__System_String_System_Single_System_Single_System_Single(Celeste_Pico8_Emulator* this__, System_String* str, float x, float y, float c)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    int32_t local3__ = 0;
    wchar_t c2 = L'\x0000';
    int32_t num2 = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Color stack0_3__;
    int32_t stack0_5__;
    wchar_t stack0_6__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    wchar_t stack1_5__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Color stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_print__System_String_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->colors;
    stack1_0__ = c;
    stack1_1__ = (int32_t)stack1_0__;
    stack2_0__ = 16;
    stack1_1__ = stack1_1__ % stack2_0__;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Color, stack1_1__);
    color = stack0_3__;
    frame__.stack0_4__ = str;
    frame__.local2__ = frame__.stack0_4__;
    stack0_5__ = 0;
    local3__ = stack0_5__;
    goto IL_0083;
IL_001a:
    frame__.stack0_4__ = frame__.local2__;
    stack1_1__ = local3__;
    stack0_6__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_1__);
    c2 = stack0_6__;
    stack0_5__ = -1;
    num2 = stack0_5__;
    stack0_5__ = 0;
    j = stack0_5__;
    goto IL_0048;
IL_002b:
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->fontMap;
    stack1_1__ = j;
    stack0_6__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_1__);
    stack1_5__ = c2;
    if (stack0_6__ != stack1_5__) goto IL_0042;
    stack0_5__ = j;
    num2 = stack0_5__;
    goto IL_0057;
IL_0042:
    stack0_5__ = j;
    stack1_1__ = 1;
    stack0_5__ = stack0_5__ + stack1_1__;
    j = stack0_5__;
IL_0048:
    stack0_5__ = j;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->fontMap;
    stack1_1__ = System_String_get_Length(frame__.stack1_2__);
    if (stack0_5__ < stack1_1__) goto IL_002b;
IL_0057:
    stack0_5__ = num2;
    stack1_1__ = 0;
    if (stack0_5__ < stack1_1__) goto IL_0077;
    frame__.stack0_1__ = this__;
    frame__.stack0_7__ = frame__.stack0_1__->font;
    stack1_1__ = num2;
    frame__.stack0_8__ = il2c_array_item(frame__.stack0_7__, Monocle_MTexture*, stack1_1__);
    stack1_0__ = num;
    stack2_1__ = y;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_0__, stack2_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_0__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_4__, stack2_2__, stack3_0__);
IL_0077:
    stack0_0__ = num;
    stack1_0__ = 4.0f;
    stack0_0__ = stack0_0__ + stack1_0__;
    num = stack0_0__;
    stack0_5__ = local3__;
    stack1_1__ = 1;
    stack0_5__ = stack0_5__ + stack1_1__;
    local3__ = stack0_5__;
IL_0083:
    stack0_5__ = local3__;
    frame__.stack1_2__ = frame__.local2__;
    stack1_1__ = System_String_get_Length(frame__.stack1_2__);
    if (stack0_5__ < stack1_1__) goto IL_001a;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.map(System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_map__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator* stack0_1__;
    il2c_arraytype(System_Byte)* stack0_2__;
    il2c_arraytype(Monocle_MTexture)* stack0_5__;
    Monocle_MTexture* stack0_6__;
    Celeste_Pico8_Emulator* stack1_1__;
    il2c_arraytype(Monocle_MTexture)* stack1_2__;
} Celeste_Pico8_Emulator_map__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator_map__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(Celeste_Pico8_Emulator* this__, int32_t mx, int32_t my, int32_t tx, int32_t ty, int32_t mw, int32_t mh, int32_t mask)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;
    uint8_t b = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uint8_t stack0_3__;
    bool stack0_4__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;
    uint8_t stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_map__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0063;
IL_0004:
    stack0_0__ = 0;
    j = stack0_0__;
    goto IL_005a;
IL_0008:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->tilemap;
    stack1_0__ = i;
    stack2_0__ = mx;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = j;
    stack3_0__ = my;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 128;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, uint8_t, stack1_0__);
    b = stack0_3__;
    stack0_3__ = b;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->sprites;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_3__ >= stack1_0__) goto IL_0056;
    stack0_0__ = mask;
    if (stack0_0__ == 0) goto IL_0037;
    frame__.stack0_1__ = this__;
    stack1_4__ = b;
    stack2_0__ = mask;
    stack0_4__ = Celeste_Pico8_Emulator_fget__System_Int32_System_Int32(frame__.stack0_1__, (int32_t)stack1_4__, stack2_0__);
    if (stack0_4__ == false) goto IL_0056;
IL_0037:
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->sprites;
    stack1_4__ = b;
    frame__.stack0_6__ = il2c_array_item(frame__.stack0_5__, Monocle_MTexture*, stack1_4__);
    stack1_0__ = tx;
    stack2_0__ = i;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_5__ = (float)stack1_0__;
    stack2_0__ = ty;
    stack3_0__ = j;
    stack4_0__ = 8;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_1__ = (float)stack2_0__;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_5__, stack2_1__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_6__);
IL_0056:
    stack0_0__ = j;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    j = stack0_0__;
IL_005a:
    stack0_0__ = j;
    stack1_0__ = mh;
    if (stack0_0__ < stack1_0__) goto IL_0008;
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_0063:
    stack0_0__ = i;
    stack1_0__ = mw;
    if (stack0_0__ < stack1_0__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.spr(System.Single,System.Single,System.Single,System.Int32,System.Int32,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator* stack0_3__;
    il2c_arraytype(Monocle_MTexture)* stack0_4__;
    Monocle_MTexture* stack0_5__;
} Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(Celeste_Pico8_Emulator* this__, float sprite, float x, float y, int32_t columns, int32_t rows, bool flipX, bool flipY)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Graphics_SpriteEffects val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_1__;
    Microsoft_Xna_Framework_Graphics_SpriteEffects stack0_2__;
    int32_t stack1_0__;
    float stack1_1__;
    double stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;
    float stack2_1__;
    double stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    int32_t stack4_0__;
    float stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Graphics_SpriteEffects stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    val = (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack0_0__;
    stack0_1__ = flipX;
    if (stack0_1__ == false) goto IL_000a;
    stack0_2__ = val;
    stack1_0__ = 1;
    stack0_0__ = stack0_2__ | stack1_0__;
    val = (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack0_0__;
IL_000a:
    stack0_1__ = flipY;
    if (stack0_1__ == false) goto IL_0012;
    stack0_2__ = val;
    stack1_0__ = 2;
    stack0_0__ = stack0_2__ | stack1_0__;
    val = (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack0_0__;
IL_0012:
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0072;
IL_0016:
    stack0_0__ = 0;
    j = stack0_0__;
    goto IL_0069;
IL_001a:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->sprites;
    stack1_1__ = sprite;
    stack1_0__ = (int32_t)stack1_1__;
    stack2_0__ = i;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = j;
    stack3_0__ = 16;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, Monocle_MTexture*, stack1_0__);
    stack1_1__ = x;
    stack2_0__ = i;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack1_2__ = (double)stack1_1__;
    stack1_2__ = System_Math_Floor__System_Double(stack1_2__);
    stack1_0__ = (int32_t)stack1_2__;
    stack1_1__ = (float)stack1_0__;
    stack2_1__ = y;
    stack3_0__ = j;
    stack4_0__ = 8;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack2_2__ = (double)stack2_1__;
    stack2_2__ = System_Math_Floor__System_Double(stack2_2__);
    stack2_0__ = (int32_t)stack2_2__;
    stack2_1__ = (float)stack2_0__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_1__, stack2_1__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_1__ = 1.0f;
    stack5_0__ = 0.0f;
    stack6_0__ = val;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(frame__.stack0_5__, stack1_3__, stack2_3__, stack3_2__, stack4_1__, stack5_0__, stack6_0__);
    stack0_0__ = j;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    j = stack0_0__;
IL_0069:
    stack0_0__ = j;
    stack1_0__ = rows;
    if (stack0_0__ < stack1_0__) goto IL_001a;
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_0072:
    stack0_0__ = i;
    stack1_0__ = columns;
    if (stack0_0__ < stack1_0__) goto IL_0016;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Pico8_Emulator_VTABLE_DECL__ Celeste_Pico8_Emulator_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_Scene_AfterRender,
    (void (*)(void*))Monocle_Scene_AfterUpdate,
    (void (*)(void*))Monocle_Scene_BeforeRender,
    (void (*)(void*))Monocle_Scene_BeforeUpdate,
    (void (*)(void*))Celeste_Pico8_Emulator_Begin,
    (void (*)(void*))Celeste_Pico8_Emulator_End,
    (void (*)(void*))Monocle_Scene_GainFocus,
    (void (*)(void*))Monocle_Scene_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Scene_HandleGraphicsReset,
    (void (*)(void*))Monocle_Scene_LoseFocus,
    (void (*)(void*))Celeste_Pico8_Emulator_Render,
    (void (*)(void*))Celeste_Pico8_Emulator_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Pico8_Emulator_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Pico8_Emulator, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Celeste_Pico8_Emulator_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Pico8_Emulator, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Emulator, "Celeste.Pico8.Emulator", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Emulator), Monocle_Scene, 17, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Emulator, ReturnTo)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Emulator, game)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Pico8_Emulator, Microsoft_Xna_Framework_Point, bootLevel)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Emulator, bgSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Emulator, buffer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Emulator, pixels)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Pico8_Emulator, Microsoft_Xna_Framework_Vector2, offset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Emulator, pauseMenu)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Emulator, snapshot)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Emulator, picoBootLogo)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Emulator, tilemap)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Emulator, sprites)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Emulator, mask)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Emulator, colors)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Emulator, paletteSwap)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Emulator, font)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Emulator, fontMap)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Pico8_Emulator, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Pico8_Emulator, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pico8.Emulator

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Emulator.<>c__DisplayClass34_0

extern /* public sealed */ void Celeste_Pico8_Emulator___c__DisplayClass34_0__ctor(Celeste_Pico8_Emulator___c__DisplayClass34_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pico8.Emulator.<>c__DisplayClass34_0

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.<>c__DisplayClass34_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator___c__DisplayClass34_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator___c__DisplayClass34_0* stack0_0__;
} Celeste_Pico8_Emulator___c__DisplayClass34_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator___c__DisplayClass34_0__ctor(Celeste_Pico8_Emulator___c__DisplayClass34_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator___c__DisplayClass34_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.<>c__DisplayClass34_0.<CreatePauseMenu>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator___c__DisplayClass34_0* stack0_0__;
    Celeste_TextMenu* stack0_1__;
    System_Action* stack0_2__;
} Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__0(Celeste_Pico8_Emulator___c__DisplayClass34_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->menu;
    frame__.stack0_2__ = frame__.stack0_1__->OnCancel;
    System_Action_Invoke(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.<>c__DisplayClass34_0.<CreatePauseMenu>b__1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator___c__DisplayClass34_0* stack0_0__;
    Celeste_Pico8_Emulator* stack0_1__;
    Celeste_FadeWipe* stack0_2__;
    Celeste_Pico8_Emulator___c__DisplayClass34_0* stack2_1__;
    System_Action* stack2_2__;
} Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__1(Celeste_Pico8_Emulator___c__DisplayClass34_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    intptr_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__1_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_0__ = NULL;
    frame__.stack0_1__->pauseMenu = (Celeste_TextMenu*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_1__ = -1;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Celeste_Pico8_Emulator_music__System_Int32_System_Int32_System_Int32(frame__.stack0_1__, stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_1__ = 0;
    frame__.stack2_1__ = this__;
    stack3_1__ = (intptr_t)Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__4;
    frame__.stack2_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_1__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_2__, (Monocle_Scene*)frame__.stack0_1__, (bool)stack1_1__, frame__.stack2_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.<>c__DisplayClass34_0.<CreatePauseMenu>b__4()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__4_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_Pico8_Emulator___c__DisplayClass34_0* stack0_2__;
    Celeste_Pico8_Emulator* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_FadeWipe* stack0_5__;
} Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__4_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__4(Celeste_Pico8_Emulator___c__DisplayClass34_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__4_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1100__;
    stack1_0__ = 0;
    Celeste_Audio_BusStopAll__System_String_System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    stack0_1__ = 0;
    Celeste_Audio_set_PauseGameplaySfx__System_Boolean((bool)stack0_1__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    frame__.stack0_4__ = frame__.stack0_3__->snapshot;
    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(frame__.stack0_4__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    stack1_1__ = NULL;
    frame__.stack0_3__->snapshot = (FMOD_Studio_EventInstance*)stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    Celeste_Pico8_Emulator_ResetScreen(frame__.stack0_3__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    stack1_1__ = NULL;
    frame__.stack0_3__->game = (Celeste_Pico8_Classic*)stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    stack1_0__ = 0;
    frame__.stack0_3__->gameFrame = stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    stack1_0__ = 1;
    frame__.stack0_3__->gameActive = (bool)stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    stack1_0__ = 1;
    stack2_0__ = NULL;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_5__, (Monocle_Scene*)frame__.stack0_3__, (bool)stack1_0__, (System_Action*)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.<>c__DisplayClass34_0.<CreatePauseMenu>b__2()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator___c__DisplayClass34_0* stack0_0__;
    Celeste_Pico8_Emulator* stack0_1__;
    Celeste_FadeWipe* stack0_2__;
    Celeste_Pico8_Emulator___c__DisplayClass34_0* stack2_1__;
    System_Action* stack2_2__;
} Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__2(Celeste_Pico8_Emulator___c__DisplayClass34_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    intptr_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_0__ = 1;
    frame__.stack0_1__->leaving = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_0__ = 0;
    frame__.stack0_1__->gameActive = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_1__ = NULL;
    frame__.stack0_1__->pauseMenu = (Celeste_TextMenu*)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_0__ = -1;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Celeste_Pico8_Emulator_music__System_Int32_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_0__ = 0;
    frame__.stack2_1__ = this__;
    stack3_1__ = (intptr_t)Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__5;
    frame__.stack2_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_1__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_2__, (Monocle_Scene*)frame__.stack0_1__, (bool)stack1_0__, frame__.stack2_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.<>c__DisplayClass34_0.<CreatePauseMenu>b__5()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__5_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_Pico8_Emulator___c__DisplayClass34_0* stack0_2__;
    Celeste_Pico8_Emulator* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Monocle_Scene* stack0_5__;
    Celeste_Level* stack0_6__;
    Celeste_Session* stack0_7__;
    Celeste_AudioState* stack0_8__;
    Celeste_FadeWipe* stack0_9__;
    Celeste_OverworldLoader* stack0_10__;
} Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__5_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__5(Celeste_Pico8_Emulator___c__DisplayClass34_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__5_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1100__;
    stack1_0__ = 0;
    Celeste_Audio_BusStopAll__System_String_System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    stack0_1__ = 0;
    Celeste_Audio_set_PauseGameplaySfx__System_Boolean((bool)stack0_1__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    frame__.stack0_4__ = frame__.stack0_3__->snapshot;
    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(frame__.stack0_4__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    frame__.stack0_4__ = frame__.stack0_3__->bgSfx;
    stack1_0__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_4__, (bool)stack1_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    stack1_1__ = NULL;
    frame__.stack0_3__->snapshot = (FMOD_Studio_EventInstance*)stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    frame__.stack0_5__ = frame__.stack0_3__->ReturnTo;
    if (frame__.stack0_5__ == NULL) goto IL_00a1;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    frame__.stack0_5__ = frame__.stack0_3__->ReturnTo;
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Level);
    if (frame__.stack0_6__ == NULL) goto IL_0090;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    frame__.stack0_5__ = frame__.stack0_3__->ReturnTo;
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Level);
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    frame__.stack0_8__ = frame__.stack0_7__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_8__, (bool)stack1_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    frame__.stack0_5__ = frame__.stack0_3__->ReturnTo;
    stack1_0__ = 1;
    stack2_0__ = NULL;
    frame__.stack0_9__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_9__, frame__.stack0_5__, (bool)stack1_0__, (System_Action*)stack2_0__);
IL_0090:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->__4__this;
    frame__.stack0_5__ = frame__.stack0_3__->ReturnTo;
    Monocle_Engine_set_Scene__Monocle_Scene(frame__.stack0_5__);
    il2c_return_unlink(&frame__);
IL_00a1:
    stack0_1__ = 0;
    stack1_1__ = NULL;
    frame__.stack0_10__ = il2c_get_uninitialized_object(Celeste_OverworldLoader);
    Celeste_OverworldLoader__ctor__Celeste_Overworld_StartMode_Celeste_HiresSnow(frame__.stack0_10__, (Celeste_Overworld_StartMode)stack0_1__, (Celeste_HiresSnow*)stack1_1__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_10__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pico8.Emulator.<>c__DisplayClass34_0.<CreatePauseMenu>b__3()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pico8_Emulator___c__DisplayClass34_0* stack0_1__;
    Celeste_Pico8_Emulator* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_TextMenu* stack0_4__;
} Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__3(Celeste_Pico8_Emulator___c__DisplayClass34_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    untyped_ptr stack1_0__;
    float stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__3_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    Celeste_Audio_set_PauseGameplaySfx__System_Boolean((bool)stack0_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->__4__this;
    frame__.stack0_3__ = frame__.stack0_2__->snapshot;
    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->__4__this;
    stack1_0__ = NULL;
    frame__.stack0_2__->snapshot = (FMOD_Studio_EventInstance*)stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->__4__this;
    stack1_1__ = 0.1f;
    frame__.stack0_2__->gameDelay = stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->__4__this;
    stack1_0__ = NULL;
    frame__.stack0_2__->pauseMenu = (Celeste_TextMenu*)stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->__4__this;
    stack1_2__ = 1;
    frame__.stack0_2__->gameActive = (bool)stack1_2__;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->menu;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pico8_Emulator___c__DisplayClass34_0, "Celeste.Pico8.Emulator+<>c__DisplayClass34_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pico8_Emulator___c__DisplayClass34_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Emulator___c__DisplayClass34_0, menu)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pico8_Emulator___c__DisplayClass34_0, __4__this)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
