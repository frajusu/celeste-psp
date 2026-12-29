// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DustStyles

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DustStyles

static void Celeste_DustStyles__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_DustStyles_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_DustStyles_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* Styles;
} Celeste_DustStyles_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_DustStyles__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_DustStyles_TYPE_INITIALIZER_INFORMATION__, &Celeste_DustStyles_STATIC_FIELDS__, Celeste_DustStyles__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_** Celeste_DustStyles_Styles_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DustStyles_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DustStyles__TryIntialize__();
    }
    return &Celeste_DustStyles_STATIC_FIELDS__.Styles;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DustStyles

///////////////////////////////////////
// [3] Celeste.DustStyles.Get(Celeste.Session)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustStyles_Get__Celeste_Session_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_0__;
    Celeste_Session* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const Celeste_DustStyles_DustStyle* stack0_2___value_ptr__;
} Celeste_DustStyles_Get__Celeste_Session_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DustStyles_DustStyle Celeste_DustStyles_Get__Celeste_Session(Celeste_Session* session)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_DustStyles_DustStyle stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    Celeste_AreaKey* stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustStyles_Get__Celeste_Session_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL };
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_DustStyles_Styles_REF__;
    frame__.stack1_0__ = session;
    stack1_1__ = &frame__.stack1_0__->Area;
    stack1_2__ = stack1_1__->ID;
    stack0_1__ = System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__ContainsKey__System_Int32(frame__.stack0_0__, stack1_2__);
    if (stack0_1__ != false) goto IL_0023;
    frame__.stack0_0__ = *Celeste_DustStyles_Styles_REF__;
    stack1_2__ = 3;
    stack0_2__ = System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Item__System_Int32(frame__.stack0_0__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0023:
    frame__.stack0_0__ = *Celeste_DustStyles_Styles_REF__;
    frame__.stack1_0__ = session;
    stack1_1__ = &frame__.stack1_0__->Area;
    stack1_2__ = stack1_1__->ID;
    stack0_2__ = System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__get_Item__System_Int32(frame__.stack0_0__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.DustStyles.Get(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustStyles_Get__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const Celeste_DustStyles_DustStyle* stack0_3___value_ptr__;
} Celeste_DustStyles_Get__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DustStyles_DustStyle Celeste_DustStyles_Get__Monocle_Scene(Monocle_Scene* scene)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_DustStyles_DustStyle stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustStyles_Get__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL };
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Level);
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    stack0_3__ = Celeste_DustStyles_Get__Celeste_Session(frame__.stack0_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.DustStyles..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustStyles__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Vector3)* array;
    il2c_arraytype(Microsoft_Xna_Framework_Vector3)* array2;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector3)* stack1_2__;
    System_String* stack1_3__;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_* stack1_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector3)* stack2_1__;
    System_String* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE value_type__;
    const Celeste_DustStyles_DustStyle* value_value_ptr__;
    const IL2C_RUNTIME_TYPE stack3_2___type__;
    const Celeste_DustStyles_DustStyle* stack3_2___value_ptr__;
} Celeste_DustStyles__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustStyles__cctor(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_DustStyles_DustStyle value;
    memset(&value, 0x00, sizeof value);
    Microsoft_Xna_Framework_Color val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_DustStyles_DustStyle* stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Color stack1_4__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack2_2__;
    Microsoft_Xna_Framework_Color* stack3_0__;
    Microsoft_Xna_Framework_Vector3 stack3_1__;
    Celeste_DustStyles_DustStyle stack3_2__;
    memset(&stack3_2__, 0, sizeof stack3_2__);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustStyles__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL };
    frame__.value_value_ptr__ = &value;
    frame__.stack3_2___value_ptr__ = &stack3_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle_);
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle___ctor(frame__.stack0_0__);
    stack1_0__ = &value;
    memset(stack1_0__, 0x00, sizeof(Celeste_DustStyles_DustStyle));
    stack1_1__ = 3;
    frame__.stack1_2__ = il2c_new_array(Microsoft_Xna_Framework_Vector3, stack1_1__);
    frame__.array = frame__.stack1_2__;
    frame__.stack1_3__ = Scan_string2578__;
    stack1_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_3__);
    val = stack1_4__;
    frame__.stack1_2__ = frame__.array;
    stack2_0__ = 0;
    stack3_0__ = &val;
    stack3_1__ = Microsoft_Xna_Framework_Color_ToVector3(stack3_0__);
    il2c_array_item(frame__.stack1_2__, Microsoft_Xna_Framework_Vector3, stack2_0__) = stack3_1__;
    frame__.stack1_3__ = Scan_string2579__;
    stack1_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_3__);
    val = stack1_4__;
    frame__.stack1_2__ = frame__.array;
    stack2_0__ = 1;
    stack3_0__ = &val;
    stack3_1__ = Microsoft_Xna_Framework_Color_ToVector3(stack3_0__);
    il2c_array_item(frame__.stack1_2__, Microsoft_Xna_Framework_Vector3, stack2_0__) = stack3_1__;
    frame__.stack1_3__ = Scan_string2580__;
    stack1_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_3__);
    val = stack1_4__;
    frame__.stack1_2__ = frame__.array;
    stack2_0__ = 2;
    stack3_0__ = &val;
    stack3_1__ = Microsoft_Xna_Framework_Color_ToVector3(stack3_0__);
    il2c_array_item(frame__.stack1_2__, Microsoft_Xna_Framework_Vector3, stack2_0__) = stack3_1__;
    stack1_0__ = &value;
    frame__.stack2_1__ = frame__.array;
    frame__.stack2_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Vector3)*)frame__.stack2_1__;
    stack1_0__->EdgeColors = frame__.stack2_1__;
    stack1_0__ = &value;
    stack2_2__ = Microsoft_Xna_Framework_Color_get_Red();
    stack1_0__->EyeColor = stack2_2__;
    stack1_0__ = &value;
    frame__.stack2_3__ = Scan_string2581__;
    stack1_0__->EyeTextures = frame__.stack2_3__;
    frame__.stack1_5__ = frame__.stack0_0__;
    stack2_0__ = 3;
    stack3_2__ = value;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Add__System_Int32_Celeste_DustStyles_DustStyle(frame__.stack1_5__, stack2_0__, stack3_2__);
    stack1_0__ = &value;
    memset(stack1_0__, 0x00, sizeof(Celeste_DustStyles_DustStyle));
    stack1_1__ = 3;
    frame__.stack1_2__ = il2c_new_array(Microsoft_Xna_Framework_Vector3, stack1_1__);
    frame__.array2 = frame__.stack1_2__;
    frame__.stack1_3__ = Scan_string2582__;
    stack1_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_3__);
    val = stack1_4__;
    frame__.stack1_2__ = frame__.array2;
    stack2_0__ = 0;
    stack3_0__ = &val;
    stack3_1__ = Microsoft_Xna_Framework_Color_ToVector3(stack3_0__);
    il2c_array_item(frame__.stack1_2__, Microsoft_Xna_Framework_Vector3, stack2_0__) = stack3_1__;
    frame__.stack1_3__ = Scan_string2583__;
    stack1_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_3__);
    val = stack1_4__;
    frame__.stack1_2__ = frame__.array2;
    stack2_0__ = 1;
    stack3_0__ = &val;
    stack3_1__ = Microsoft_Xna_Framework_Color_ToVector3(stack3_0__);
    il2c_array_item(frame__.stack1_2__, Microsoft_Xna_Framework_Vector3, stack2_0__) = stack3_1__;
    frame__.stack1_3__ = Scan_string2583__;
    stack1_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_3__);
    val = stack1_4__;
    frame__.stack1_2__ = frame__.array2;
    stack2_0__ = 2;
    stack3_0__ = &val;
    stack3_1__ = Microsoft_Xna_Framework_Color_ToVector3(stack3_0__);
    il2c_array_item(frame__.stack1_2__, Microsoft_Xna_Framework_Vector3, stack2_0__) = stack3_1__;
    stack1_0__ = &value;
    frame__.stack2_1__ = frame__.array2;
    frame__.stack2_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Vector3)*)frame__.stack2_1__;
    stack1_0__->EdgeColors = frame__.stack2_1__;
    stack1_0__ = &value;
    frame__.stack2_3__ = Scan_string2582__;
    stack2_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_3__);
    stack1_0__->EyeColor = stack2_2__;
    stack1_0__ = &value;
    frame__.stack2_3__ = Scan_string2584__;
    stack1_0__->EyeTextures = frame__.stack2_3__;
    frame__.stack1_5__ = frame__.stack0_0__;
    stack2_0__ = 5;
    stack3_2__ = value;
    System_Collections_Generic_Dictionary_Int32_DustStyles_DustStyle__Add__System_Int32_Celeste_DustStyles_DustStyle(frame__.stack1_5__, stack2_0__, stack3_2__);
    Celeste_DustStyles_STATIC_FIELDS__.Styles = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DustStyles, "Celeste.DustStyles", IL2C_TYPE_REFERENCE, sizeof(Celeste_DustStyles), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DustStyles

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DustStyles.DustStyle

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DustStyles_DustStyle, "Celeste.DustStyles+DustStyle", IL2C_TYPE_VALUE, sizeof(Celeste_DustStyles_DustStyle), System_ValueType, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustStyles_DustStyle, EdgeColors)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DustStyles_DustStyle, Microsoft_Xna_Framework_Color, EyeColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustStyles_DustStyle, EyeTextures)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
