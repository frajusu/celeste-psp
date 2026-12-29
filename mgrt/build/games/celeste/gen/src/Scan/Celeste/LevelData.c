// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LevelData

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelData

extern /* private */ Celeste_EntityData* Celeste_LevelData_CreateEntityData__Celeste_BinaryPacker_Element(Celeste_LevelData* this__, Celeste_BinaryPacker_Element* entity);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LevelData

///////////////////////////////////////
// [3] Celeste.LevelData.get_TileBounds()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelData_get_TileBounds_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelData* stack0_0__;
    Celeste_LevelData* stack1_1__;
    Celeste_LevelData* stack2_1__;
    Celeste_LevelData* stack3_1__;
} Celeste_LevelData_get_TileBounds_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Celeste_LevelData_get_TileBounds(Celeste_LevelData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Rectangle stack0_3__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle* stack1_2__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Rectangle* stack2_2__;
    float stack2_3__;
    double stack2_4__;
    float stack3_0__;
    Microsoft_Xna_Framework_Rectangle* stack3_2__;
    int32_t stack3_3__;
    double stack3_4__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelData_get_TileBounds_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Bounds;
    stack0_2__ = stack0_1__->X;
    stack1_0__ = 8;
    stack0_2__ = stack0_2__ / stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->Bounds;
    stack1_0__ = stack1_2__->Y;
    stack2_0__ = 8;
    stack1_0__ = stack1_0__ / stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->Bounds;
    stack2_0__ = stack2_2__->Width;
    stack2_3__ = (float)stack2_0__;
    stack3_0__ = 8.0f;
    stack2_3__ = stack2_3__ / stack3_0__;
    stack2_4__ = (double)stack2_3__;
    stack2_4__ = System_Math_Ceiling__System_Double(stack2_4__);
    stack2_0__ = (int32_t)stack2_4__;
    frame__.stack3_1__ = this__;
    stack3_2__ = &frame__.stack3_1__->Bounds;
    stack3_3__ = stack3_2__->Height;
    stack3_0__ = (float)stack3_3__;
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack3_4__ = (double)stack3_0__;
    stack3_4__ = System_Math_Ceiling__System_Double(stack3_4__);
    stack3_3__ = (int32_t)stack3_4__;
    memset(&stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_3__, stack0_2__, stack1_0__, stack2_0__, stack3_3__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.LevelData.get_Position()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelData_get_Position_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_LevelData_get_Position_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_LevelData_get_Position(Celeste_LevelData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelData_get_Position_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3314__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LevelData.set_Position(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelData_set_Position__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_LevelData_set_Position__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelData_set_Position__Microsoft_Xna_Framework_Vector2(Celeste_LevelData* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelData_set_Position__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3315__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LevelData.get_LoadSeed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelData_get_LoadSeed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local1__;
    Celeste_LevelData* stack0_1__;
    System_String* stack0_2__;
    System_String* stack1_0__;
} Celeste_LevelData_get_LoadSeed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_LevelData_get_LoadSeed(Celeste_LevelData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t local2__ = 0;
    wchar_t c = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_3__;
    int32_t stack1_1__;
    wchar_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelData_get_LoadSeed_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.local1__ = frame__.stack0_2__;
    stack0_0__ = 0;
    local2__ = stack0_0__;
    goto IL_001d;
IL_000d:
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = local2__;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_1__);
    c = stack0_3__;
    stack0_0__ = num;
    stack1_2__ = c;
    stack0_0__ = stack0_0__ + stack1_2__;
    num = stack0_0__;
    stack0_0__ = local2__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local2__ = stack0_0__;
IL_001d:
    stack0_0__ = local2__;
    frame__.stack1_0__ = frame__.local1__;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_000d;
    stack0_0__ = num;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.LevelData..ctor(Celeste.BinaryPacker.Element)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_LevelData__ctor__Celeste_BinaryPacker_Element_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_LevelData__ctor__Celeste_BinaryPacker_Element_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_LevelData__ctor__Celeste_BinaryPacker_Element_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_LevelData__ctor__Celeste_BinaryPacker_Element_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_LevelData__ctor__Celeste_BinaryPacker_Element_ExceptionFilter4__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_LevelData__ctor__Celeste_BinaryPacker_Element_ExceptionFilter5__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelData__ctor__Celeste_BinaryPacker_Element_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local2__;
    System_String* text2;
    System_String* text;
    Celeste_BinaryPacker_Element* child;
    Celeste_BinaryPacker_Element* child2;
    Celeste_BinaryPacker_Element* child3;
    Celeste_BinaryPacker_Element* child4;
    Celeste_BinaryPacker_Element* child5;
    Celeste_LevelData* stack0_0__;
    Celeste_BinaryPacker_Element* stack0_2__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_3__;
    System_String* stack0_10__;
    System_Collections_Generic_List_BinaryPacker_Element_* stack0_12__;
    System_Object* stack0_15__;
    il2c_arraytype(System_Single)* stack0_16__;
    System_Collections_Generic_List_Vector2_* stack0_18__;
    System_Collections_Generic_List_EntityData_* stack0_19__;
    System_Collections_Generic_List_DecalData_* stack0_20__;
    System_String* stack1_0__;
    il2c_arraytype(System_Single)* stack1_2__;
    System_Collections_Generic_List_Vector2_* stack1_3__;
    System_Collections_Generic_List_EntityData_* stack1_4__;
    System_Collections_Generic_List_DecalData_* stack1_5__;
    System_Object* stack1_7__;
    Celeste_LevelData* stack1_9__;
    System_Type* stack1_12__;
    Celeste_EntityData* stack1_17__;
    Celeste_BinaryPacker_Element* stack1_18__;
    Celeste_DecalData* stack1_19__;
    System_Object* stack2_2__;
    System_String* stack2_5__;
    System_Globalization_CultureInfo* stack2_6__;
    Celeste_BinaryPacker_Element* stack2_7__;
    System_Collections_Generic_Dictionary_String_Object_* stack2_8__;
    Celeste_LevelData* stack2_9__;
    Celeste_DecalData* stack2_11__;
    System_String* stack3_0__;
    System_Globalization_CultureInfo* stack3_1__;
    Celeste_BinaryPacker_Element* stack3_2__;
    System_Collections_Generic_Dictionary_String_Object_* stack3_3__;
    System_Object* stack3_4__;
    System_String* stack4_0__;
    System_Globalization_CultureInfo* stack4_1__;
    Celeste_BinaryPacker_Element* stack4_2__;
    System_Collections_Generic_Dictionary_String_Object_* stack4_3__;
    System_Object* stack4_4__;
    System_String* stack5_0__;
    System_Globalization_CultureInfo* stack5_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_Dictionary_String_Object__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE attribute_type__;
    const System_Collections_Generic_KeyValuePair_String_Object_* attribute_value_ptr__;
    const IL2C_RUNTIME_TYPE local7___type__;
    const System_Collections_Generic_List_BinaryPacker_Element__Enumerator* local7___value_ptr__;
    const IL2C_RUNTIME_TYPE local9___type__;
    const System_Collections_Generic_List_BinaryPacker_Element__Enumerator* local9___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_Dictionary_String_Object__Enumerator* stack0_4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_KeyValuePair_String_Object_* stack0_8___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_13___type__;
    const System_Collections_Generic_List_BinaryPacker_Element__Enumerator* stack0_13___value_ptr__;
} Celeste_LevelData__ctor__Celeste_BinaryPacker_Element_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelData__ctor__Celeste_BinaryPacker_Element(Celeste_LevelData* this__, Celeste_BinaryPacker_Element* data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_Dictionary_String_Object__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile System_Collections_Generic_KeyValuePair_String_Object_ attribute;
    memset((void*)&attribute, 0x00, sizeof attribute);
    volatile int32_t local3__ = 0;
    volatile wchar_t local4__ = L'\x0000';
    volatile System_Collections_Generic_List_BinaryPacker_Element__Enumerator local7__;
    memset((void*)&local7__, 0x00, sizeof local7__);
    volatile System_Collections_Generic_List_BinaryPacker_Element__Enumerator local9__;
    memset((void*)&local9__, 0x00, sizeof local9__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_Dictionary_String_Object__Enumerator* stack0_5__;
    System_Collections_Generic_List_BinaryPacker_Element__Enumerator* stack0_6__;
    bool stack0_7__;
    System_Collections_Generic_KeyValuePair_String_Object_ stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    System_Collections_Generic_KeyValuePair_String_Object_* stack0_9__;
    int32_t stack0_11__;
    System_Collections_Generic_List_BinaryPacker_Element__Enumerator stack0_13__;
    memset(&stack0_13__, 0, sizeof stack0_13__);
    wchar_t stack0_14__;
    Microsoft_Xna_Framework_Vector2* stack0_17__;
    int32_t stack1_1__;
    System_Collections_Generic_KeyValuePair_String_Object_* stack1_6__;
    bool stack1_8__;
    int32_t* stack1_10__;
    System_RuntimeTypeHandle stack1_11__;
    Celeste_WindController_Patterns stack1_13__;
    float stack1_14__;
    Microsoft_Xna_Framework_Rectangle* stack1_15__;
    Microsoft_Xna_Framework_Vector2 stack1_16__;
    int32_t stack2_0__;
    System_Collections_Generic_KeyValuePair_String_Object_* stack2_1__;
    bool stack2_3__;
    float stack2_4__;
    Microsoft_Xna_Framework_Rectangle* stack2_10__;
    float stack3_5__;
    Microsoft_Xna_Framework_Vector2 stack3_6__;
    float stack4_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelData__ctor__Celeste_BinaryPacker_Element_EXECUTION_FRAME__ frame__ =
        { NULL, 48, 7, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_Object__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_Object_), NULL, il2c_typeof(System_Collections_Generic_List_BinaryPacker_Element__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_BinaryPacker_Element__Enumerator), NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_Object__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_Object_), NULL, il2c_typeof(System_Collections_Generic_List_BinaryPacker_Element__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.attribute_value_ptr__ = &attribute;
    frame__.local7___value_ptr__ = &local7__;
    frame__.local9___value_ptr__ = &local9__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    frame__.stack0_13___value_ptr__ = &stack0_13__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    frame__.stack0_0__->Solids = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    frame__.stack0_0__->Bg = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    frame__.stack0_0__->FgTiles = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    frame__.stack0_0__->BgTiles = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    frame__.stack0_0__->ObjTiles = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    frame__.stack0_0__->Music = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    frame__.stack0_0__->AltMusic = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    frame__.stack0_0__->Ambience = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 4;
    frame__.stack1_2__ = il2c_new_array(System_Single, stack1_1__);
    frame__.stack0_0__->MusicLayers = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = -1;
    frame__.stack0_0__->MusicProgress = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = -1;
    frame__.stack0_0__->AmbienceProgress = stack1_1__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Bounds;
    memset(stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    frame__.stack0_2__ = data;
    frame__.stack0_3__ = frame__.stack0_2__->Attributes;
    stack0_4__ = System_Collections_Generic_Dictionary_String_Object__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_LevelData__ctor__Celeste_BinaryPacker_Element_ExceptionFilter0__)
    {
        goto IL_06dd;
    IL_0095:
        stack0_5__ = &local0__;
        stack0_8__ = System_Collections_Generic_Dictionary_String_Object__Enumerator_get_Current(stack0_5__);
        attribute = stack0_8__;
        stack0_9__ = &attribute;
        frame__.stack0_10__ = System_Collections_Generic_KeyValuePair_String_Object__get_Key(stack0_9__);
        frame__.local2__ = frame__.stack0_10__;
        frame__.stack0_10__ = frame__.local2__;
        if (frame__.stack0_10__ == NULL) goto IL_06dd;
        frame__.stack0_10__ = frame__.local2__;
        stack0_11__ = System_String_get_Length(frame__.stack0_10__);
        local3__ = stack0_11__;
        stack0_11__ = local3__;
        stack1_1__ = 1;
        stack0_11__ = stack0_11__ - stack1_1__;
        if ((uint32_t)stack0_11__ == 0u) goto IL_0133;
        if ((uint32_t)stack0_11__ == 1u) goto IL_06dd;
        if ((uint32_t)stack0_11__ == 2u) goto IL_06dd;
        if ((uint32_t)stack0_11__ == 3u) goto IL_0113;
        if ((uint32_t)stack0_11__ == 4u) goto IL_015c;
        if ((uint32_t)stack0_11__ == 5u) goto IL_026a;
        if ((uint32_t)stack0_11__ == 6u) goto IL_037b;
        if ((uint32_t)stack0_11__ == 7u) goto IL_0294;
        if ((uint32_t)stack0_11__ == 8u) goto IL_027f;
        if ((uint32_t)stack0_11__ == 9u) goto IL_0312;
        if ((uint32_t)stack0_11__ == 10u) goto IL_0185;
        if ((uint32_t)stack0_11__ == 11u) goto IL_06dd;
        if ((uint32_t)stack0_11__ == 12u) goto IL_01b7;
        if ((uint32_t)stack0_11__ == 13u) goto IL_06dd;
        if ((uint32_t)stack0_11__ == 14u) goto IL_06dd;
        if ((uint32_t)stack0_11__ == 15u) goto IL_0366;
        if ((uint32_t)stack0_11__ == 16u) goto IL_01e1;
        if ((uint32_t)stack0_11__ == 17u) goto IL_06dd;
        if ((uint32_t)stack0_11__ == 18u) goto IL_06dd;
        if ((uint32_t)stack0_11__ == 19u) goto IL_06dd;
        if ((uint32_t)stack0_11__ == 20u) goto IL_0390;
        goto IL_06dd;
    IL_0113:
        frame__.stack0_10__ = frame__.local2__;
        stack1_1__ = 0;
        stack0_14__ = System_String_get_Chars__System_Int32(frame__.stack0_10__, stack1_1__);
        local4__ = stack0_14__;
        stack0_14__ = local4__;
        stack1_1__ = 100;
        if (stack0_14__ == stack1_1__) goto IL_0216;
        stack0_14__ = local4__;
        stack1_1__ = 110;
        if (stack0_14__ == stack1_1__) goto IL_0201;
        goto IL_06dd;
    IL_0133:
        frame__.stack0_10__ = frame__.local2__;
        stack1_1__ = 0;
        stack0_14__ = System_String_get_Chars__System_Int32(frame__.stack0_10__, stack1_1__);
        local4__ = stack0_14__;
        stack0_14__ = local4__;
        stack1_1__ = 99;
        if (stack0_14__ == stack1_1__) goto IL_0481;
        stack0_14__ = local4__;
        stack1_1__ = 120;
        if (stack0_14__ == stack1_1__) goto IL_03ec;
        stack0_14__ = local4__;
        stack1_1__ = 121;
        if (stack0_14__ == stack1_1__) goto IL_0408;
        goto IL_06dd;
    IL_015c:
        frame__.stack0_10__ = frame__.local2__;
        stack1_1__ = 0;
        stack0_14__ = System_String_get_Chars__System_Int32(frame__.stack0_10__, stack1_1__);
        local4__ = stack0_14__;
        stack0_14__ = local4__;
        stack1_1__ = 109;
        if (stack0_14__ == stack1_1__) goto IL_0240;
        stack0_14__ = local4__;
        stack1_1__ = 115;
        if (stack0_14__ == stack1_1__) goto IL_0255;
        stack0_14__ = local4__;
        stack1_1__ = 119;
        if (stack0_14__ == stack1_1__) goto IL_022b;
        goto IL_06dd;
    IL_0185:
        frame__.stack0_10__ = frame__.local2__;
        stack1_1__ = 10;
        stack0_14__ = System_String_get_Chars__System_Int32(frame__.stack0_10__, stack1_1__);
        local4__ = stack0_14__;
        stack0_14__ = local4__;
        stack1_1__ = 49;
        stack0_11__ = stack0_14__ - stack1_1__;
        if ((uint32_t)stack0_11__ == 0u) goto IL_02be;
        if ((uint32_t)stack0_11__ == 1u) goto IL_02d3;
        if ((uint32_t)stack0_11__ == 2u) goto IL_02e8;
        if ((uint32_t)stack0_11__ == 3u) goto IL_02fd;
        stack0_14__ = local4__;
        stack1_1__ = 110;
        if (stack0_14__ == stack1_1__) goto IL_02a9;
        goto IL_06dd;
    IL_01b7:
        frame__.stack0_10__ = frame__.local2__;
        stack1_1__ = 12;
        stack0_14__ = System_String_get_Chars__System_Int32(frame__.stack0_10__, stack1_1__);
        local4__ = stack0_14__;
        stack0_14__ = local4__;
        stack1_1__ = 88;
        if (stack0_14__ == stack1_1__) goto IL_0327;
        stack0_14__ = local4__;
        stack1_1__ = 89;
        if (stack0_14__ == stack1_1__) goto IL_033c;
        stack0_14__ = local4__;
        stack1_1__ = 115;
        if (stack0_14__ == stack1_1__) goto IL_0351;
        goto IL_06dd;
    IL_01e1:
        frame__.stack0_10__ = frame__.local2__;
        stack1_1__ = 0;
        stack0_14__ = System_String_get_Chars__System_Int32(frame__.stack0_10__, stack1_1__);
        local4__ = stack0_14__;
        stack0_14__ = local4__;
        stack1_1__ = 100;
        if (stack0_14__ == stack1_1__) goto IL_03a5;
        stack0_14__ = local4__;
        stack1_1__ = 101;
        if (stack0_14__ == stack1_1__) goto IL_03ba;
        goto IL_06dd;
    IL_0201:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string25__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_03cf;
        goto IL_06dd;
    IL_0216:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string1077__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_0508;
        goto IL_06dd;
    IL_022b:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string113__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_0424;
        goto IL_06dd;
    IL_0240:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string2841__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_0498;
        goto IL_06dd;
    IL_0255:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string3321__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_0536;
        goto IL_06dd;
    IL_026a:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string115__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_0440;
        goto IL_06dd;
    IL_027f:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string3317__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_04af;
        goto IL_06dd;
    IL_0294:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string1079__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_04c6;
        goto IL_06dd;
    IL_02a9:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string3326__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_04dd;
        goto IL_06dd;
    IL_02be:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string3322__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_058f;
        goto IL_06dd;
    IL_02d3:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string3323__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_05b6;
        goto IL_06dd;
    IL_02e8:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string3324__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_05dd;
        goto IL_06dd;
    IL_02fd:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string3325__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_0604;
        goto IL_06dd;
    IL_0312:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string3318__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_051f;
        goto IL_06dd;
    IL_0327:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string3327__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_054d;
        goto IL_06dd;
    IL_033c:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string3328__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_056e;
        goto IL_06dd;
    IL_0351:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string3329__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_062b;
        goto IL_06dd;
    IL_0366:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string3319__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_0660;
        goto IL_06dd;
    IL_037b:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string3316__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_068f;
        goto IL_06dd;
    IL_0390:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string3320__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_06a3;
        goto IL_06dd;
    IL_03a5:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string3330__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_06b7;
        goto IL_06dd;
    IL_03ba:
        frame__.stack0_10__ = frame__.local2__;
        frame__.stack1_0__ = Scan_string3331__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ != false) goto IL_06cb;
        goto IL_06dd;
    IL_03cf:
        frame__.stack0_0__ = this__;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        frame__.stack1_0__ = frame__.stack1_7__->vptr0__->ToString(frame__.stack1_7__);
        stack2_0__ = 4;
        frame__.stack1_0__ = System_String_Substring__System_Int32(frame__.stack1_0__, stack2_0__);
        frame__.stack0_0__->Name = frame__.stack1_0__;
        goto IL_06dd;
    IL_03ec:
        frame__.stack0_0__ = this__;
        stack0_1__ = &frame__.stack0_0__->Bounds;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        stack1_1__ = *il2c_unbox(frame__.stack1_7__, System_Int32);
        stack0_1__->X = stack1_1__;
        goto IL_06dd;
    IL_0408:
        frame__.stack0_0__ = this__;
        stack0_1__ = &frame__.stack0_0__->Bounds;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        stack1_1__ = *il2c_unbox(frame__.stack1_7__, System_Int32);
        stack0_1__->Y = stack1_1__;
        goto IL_06dd;
    IL_0424:
        frame__.stack0_0__ = this__;
        stack0_1__ = &frame__.stack0_0__->Bounds;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        stack1_1__ = *il2c_unbox(frame__.stack1_7__, System_Int32);
        stack0_1__->Width = stack1_1__;
        goto IL_06dd;
    IL_0440:
        frame__.stack0_0__ = this__;
        stack0_1__ = &frame__.stack0_0__->Bounds;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        stack1_1__ = *il2c_unbox(frame__.stack1_7__, System_Int32);
        stack0_1__->Height = stack1_1__;
        frame__.stack0_0__ = this__;
        stack0_1__ = &frame__.stack0_0__->Bounds;
        stack0_11__ = stack0_1__->Height;
        stack1_1__ = 184;
        if (stack0_11__ != stack1_1__) goto IL_06dd;
        frame__.stack0_0__ = this__;
        stack0_1__ = &frame__.stack0_0__->Bounds;
        stack1_1__ = 180;
        stack0_1__->Height = stack1_1__;
        goto IL_06dd;
    IL_0481:
        frame__.stack0_0__ = this__;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        stack1_1__ = *il2c_unbox(frame__.stack1_7__, System_Int32);
        frame__.stack0_0__->EditorColorIndex = stack1_1__;
        goto IL_06dd;
    IL_0498:
        frame__.stack0_0__ = this__;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        frame__.stack1_0__ = il2c_castclass(frame__.stack1_7__, System_String);
        frame__.stack0_0__->Music = frame__.stack1_0__;
        goto IL_06dd;
    IL_04af:
        frame__.stack0_0__ = this__;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        frame__.stack1_0__ = il2c_castclass(frame__.stack1_7__, System_String);
        frame__.stack0_0__->AltMusic = frame__.stack1_0__;
        goto IL_06dd;
    IL_04c6:
        frame__.stack0_0__ = this__;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        frame__.stack1_0__ = il2c_castclass(frame__.stack1_7__, System_String);
        frame__.stack0_0__->Ambience = frame__.stack1_0__;
        goto IL_06dd;
    IL_04dd:
        frame__.stack0_0__ = this__;
        stack1_11__.type__ = il2c_typeof(Celeste_WindController_Patterns);
        frame__.stack1_12__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_11__);
        stack2_1__ = &attribute;
        frame__.stack2_2__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack2_1__);
        frame__.stack2_5__ = il2c_castclass(frame__.stack2_2__, System_String);
        frame__.stack1_7__ = System_Enum_Parse__System_Type_System_String(frame__.stack1_12__, frame__.stack2_5__);
        stack1_13__ = *il2c_unbox(frame__.stack1_7__, Celeste_WindController_Patterns);
        frame__.stack0_0__->WindPattern = stack1_13__;
        goto IL_06dd;
    IL_0508:
        frame__.stack0_0__ = this__;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        stack1_8__ = *il2c_unbox(frame__.stack1_7__, System_Boolean);
        frame__.stack0_0__->Dark = stack1_8__;
        goto IL_06dd;
    IL_051f:
        frame__.stack0_0__ = this__;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        stack1_8__ = *il2c_unbox(frame__.stack1_7__, System_Boolean);
        frame__.stack0_0__->Underwater = stack1_8__;
        goto IL_06dd;
    IL_0536:
        frame__.stack0_0__ = this__;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        stack1_8__ = *il2c_unbox(frame__.stack1_7__, System_Boolean);
        frame__.stack0_0__->Space = stack1_8__;
        goto IL_06dd;
    IL_054d:
        frame__.stack0_0__ = this__;
        stack0_17__ = &frame__.stack0_0__->CameraOffset;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        frame__.stack2_6__ = System_Globalization_CultureInfo_get_InvariantCulture();
        stack1_14__ = System_Convert_ToSingle__System_Object_System_IFormatProvider(frame__.stack1_7__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack2_6__));
        stack0_17__->X = stack1_14__;
        goto IL_06dd;
    IL_056e:
        frame__.stack0_0__ = this__;
        stack0_17__ = &frame__.stack0_0__->CameraOffset;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        frame__.stack2_6__ = System_Globalization_CultureInfo_get_InvariantCulture();
        stack1_14__ = System_Convert_ToSingle__System_Object_System_IFormatProvider(frame__.stack1_7__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack2_6__));
        stack0_17__->Y = stack1_14__;
        goto IL_06dd;
    IL_058f:
        frame__.stack0_0__ = this__;
        frame__.stack0_16__ = frame__.stack0_0__->MusicLayers;
        stack1_1__ = 0;
        stack2_1__ = &attribute;
        frame__.stack2_2__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack2_1__);
        stack2_3__ = *il2c_unbox(frame__.stack2_2__, System_Boolean);
        if (stack2_3__ != false) goto IL_05ab;
        stack2_4__ = 0.0f;
        goto IL_05b0;
    IL_05ab:
        stack2_4__ = 1.0f;
    IL_05b0:
        il2c_array_item(frame__.stack0_16__, System_Single, stack1_1__) = stack2_4__;
        goto IL_06dd;
    IL_05b6:
        frame__.stack0_0__ = this__;
        frame__.stack0_16__ = frame__.stack0_0__->MusicLayers;
        stack1_1__ = 1;
        stack2_1__ = &attribute;
        frame__.stack2_2__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack2_1__);
        stack2_3__ = *il2c_unbox(frame__.stack2_2__, System_Boolean);
        if (stack2_3__ != false) goto IL_05d2;
        stack2_4__ = 0.0f;
        goto IL_05d7;
    IL_05d2:
        stack2_4__ = 1.0f;
    IL_05d7:
        il2c_array_item(frame__.stack0_16__, System_Single, stack1_1__) = stack2_4__;
        goto IL_06dd;
    IL_05dd:
        frame__.stack0_0__ = this__;
        frame__.stack0_16__ = frame__.stack0_0__->MusicLayers;
        stack1_1__ = 2;
        stack2_1__ = &attribute;
        frame__.stack2_2__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack2_1__);
        stack2_3__ = *il2c_unbox(frame__.stack2_2__, System_Boolean);
        if (stack2_3__ != false) goto IL_05f9;
        stack2_4__ = 0.0f;
        goto IL_05fe;
    IL_05f9:
        stack2_4__ = 1.0f;
    IL_05fe:
        il2c_array_item(frame__.stack0_16__, System_Single, stack1_1__) = stack2_4__;
        goto IL_06dd;
    IL_0604:
        frame__.stack0_0__ = this__;
        frame__.stack0_16__ = frame__.stack0_0__->MusicLayers;
        stack1_1__ = 3;
        stack2_1__ = &attribute;
        frame__.stack2_2__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack2_1__);
        stack2_3__ = *il2c_unbox(frame__.stack2_2__, System_Boolean);
        if (stack2_3__ != false) goto IL_0620;
        stack2_4__ = 0.0f;
        goto IL_0625;
    IL_0620:
        stack2_4__ = 1.0f;
    IL_0625:
        il2c_array_item(frame__.stack0_16__, System_Single, stack1_1__) = stack2_4__;
        goto IL_06dd;
    IL_062b:
        stack0_9__ = &attribute;
        frame__.stack0_15__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack0_9__);
        frame__.stack0_10__ = frame__.stack0_15__->vptr0__->ToString(frame__.stack0_15__);
        frame__.text2 = frame__.stack0_10__;
        frame__.stack0_10__ = frame__.text2;
        stack0_7__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_10__);
        if (stack0_7__ != false) goto IL_0654;
        frame__.stack0_10__ = frame__.text2;
        frame__.stack1_9__ = this__;
        stack1_10__ = &frame__.stack1_9__->MusicProgress;
        stack0_7__ = System_Int32_TryParse__System_String_System_Int32_REF(frame__.stack0_10__, stack1_10__);
        if (stack0_7__ != false) goto IL_06dd;
    IL_0654:
        frame__.stack0_0__ = this__;
        stack1_1__ = -1;
        frame__.stack0_0__->MusicProgress = stack1_1__;
        goto IL_06dd;
    IL_0660:
        stack0_9__ = &attribute;
        frame__.stack0_15__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack0_9__);
        frame__.stack0_10__ = frame__.stack0_15__->vptr0__->ToString(frame__.stack0_15__);
        frame__.text = frame__.stack0_10__;
        frame__.stack0_10__ = frame__.text;
        stack0_7__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_10__);
        if (stack0_7__ != false) goto IL_0686;
        frame__.stack0_10__ = frame__.text;
        frame__.stack1_9__ = this__;
        stack1_10__ = &frame__.stack1_9__->AmbienceProgress;
        stack0_7__ = System_Int32_TryParse__System_String_System_Int32_REF(frame__.stack0_10__, stack1_10__);
        if (stack0_7__ != false) goto IL_06dd;
    IL_0686:
        frame__.stack0_0__ = this__;
        stack1_1__ = -1;
        frame__.stack0_0__->AmbienceProgress = stack1_1__;
        goto IL_06dd;
    IL_068f:
        frame__.stack0_0__ = this__;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        stack1_8__ = *il2c_unbox(frame__.stack1_7__, System_Boolean);
        frame__.stack0_0__->MusicWhispers = stack1_8__;
        goto IL_06dd;
    IL_06a3:
        frame__.stack0_0__ = this__;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        stack1_8__ = *il2c_unbox(frame__.stack1_7__, System_Boolean);
        frame__.stack0_0__->DisableDownTransition = stack1_8__;
        goto IL_06dd;
    IL_06b7:
        frame__.stack0_0__ = this__;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        stack1_8__ = *il2c_unbox(frame__.stack1_7__, System_Boolean);
        frame__.stack0_0__->DelayAltMusic = stack1_8__;
        goto IL_06dd;
    IL_06cb:
        frame__.stack0_0__ = this__;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        stack1_1__ = *il2c_unbox(frame__.stack1_7__, System_Int32);
        frame__.stack0_0__->EnforceDashNumber = stack1_1__;
    IL_06dd:
        stack0_5__ = &local0__;
        stack0_7__ = System_Collections_Generic_Dictionary_String_Object__Enumerator_MoveNext(stack0_5__);
        if (stack0_7__ != false) goto IL_0095;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_Dictionary_String_Object__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_06f9);
    }
    il2c_end_try(nest0);
IL_06f9:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack1_3__);
    frame__.stack0_0__->Spawns = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(System_Collections_Generic_List_EntityData_);
    System_Collections_Generic_List_EntityData___ctor(frame__.stack1_4__);
    frame__.stack0_0__->Entities = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(System_Collections_Generic_List_EntityData_);
    System_Collections_Generic_List_EntityData___ctor(frame__.stack1_4__);
    frame__.stack0_0__->Triggers = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(System_Collections_Generic_List_DecalData_);
    System_Collections_Generic_List_DecalData___ctor(frame__.stack1_5__);
    frame__.stack0_0__->BgDecals = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(System_Collections_Generic_List_DecalData_);
    System_Collections_Generic_List_DecalData___ctor(frame__.stack1_5__);
    frame__.stack0_0__->FgDecals = frame__.stack1_5__;
    frame__.stack0_2__ = data;
    frame__.stack0_12__ = frame__.stack0_2__->Children;
    stack0_13__ = System_Collections_Generic_List_BinaryPacker_Element__GetEnumerator(frame__.stack0_12__);
    local7__ = stack0_13__;
    il2c_try(nest0, Celeste_LevelData__ctor__Celeste_BinaryPacker_Element_ExceptionFilter1__)
    {
        goto IL_0c2b;
    IL_0742:
        stack0_6__ = &local7__;
        frame__.stack0_2__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_get_Current(stack0_6__);
        frame__.child = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.child;
        frame__.stack0_10__ = frame__.stack0_2__->Name;
        frame__.stack1_0__ = Scan_string3332__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ == false) goto IL_08ce;
        frame__.stack0_2__ = frame__.child;
        frame__.stack0_12__ = frame__.stack0_2__->Children;
        if (frame__.stack0_12__ == NULL) goto IL_0c2b;
        frame__.stack0_2__ = frame__.child;
        frame__.stack0_12__ = frame__.stack0_2__->Children;
        stack0_13__ = System_Collections_Generic_List_BinaryPacker_Element__GetEnumerator(frame__.stack0_12__);
        local9__ = stack0_13__;
        il2c_try(nest1, Celeste_LevelData__ctor__Celeste_BinaryPacker_Element_ExceptionFilter2__)
        {
            goto IL_08af;
        IL_0780:
            stack0_6__ = &local9__;
            frame__.stack0_2__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_get_Current(stack0_6__);
            frame__.child2 = frame__.stack0_2__;
            frame__.stack0_2__ = frame__.child2;
            frame__.stack0_10__ = frame__.stack0_2__->Name;
            frame__.stack1_0__ = Scan_string2806__;
            stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
            if (stack0_7__ == false) goto IL_0801;
            frame__.stack0_0__ = this__;
            frame__.stack0_18__ = frame__.stack0_0__->Spawns;
            frame__.stack1_9__ = this__;
            stack1_15__ = &frame__.stack1_9__->Bounds;
            stack1_1__ = stack1_15__->X;
            stack1_14__ = (float)stack1_1__;
            frame__.stack2_7__ = frame__.child2;
            frame__.stack2_8__ = frame__.stack2_7__->Attributes;
            frame__.stack3_0__ = Scan_string33__;
            frame__.stack2_2__ = System_Collections_Generic_Dictionary_String_Object__get_Item__System_String(frame__.stack2_8__, frame__.stack3_0__);
            frame__.stack3_1__ = System_Globalization_CultureInfo_get_InvariantCulture();
            stack2_4__ = System_Convert_ToSingle__System_Object_System_IFormatProvider(frame__.stack2_2__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack3_1__));
            stack1_14__ = stack1_14__ + stack2_4__;
            frame__.stack2_9__ = this__;
            stack2_10__ = &frame__.stack2_9__->Bounds;
            stack2_0__ = stack2_10__->Y;
            stack2_4__ = (float)stack2_0__;
            frame__.stack3_2__ = frame__.child2;
            frame__.stack3_3__ = frame__.stack3_2__->Attributes;
            frame__.stack4_0__ = Scan_string34__;
            frame__.stack3_4__ = System_Collections_Generic_Dictionary_String_Object__get_Item__System_String(frame__.stack3_3__, frame__.stack4_0__);
            frame__.stack4_1__ = System_Globalization_CultureInfo_get_InvariantCulture();
            stack3_5__ = System_Convert_ToSingle__System_Object_System_IFormatProvider(frame__.stack3_4__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack4_1__));
            stack2_4__ = stack2_4__ + stack3_5__;
            memset(&stack1_16__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
            Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_16__, stack1_14__, stack2_4__);
            System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_18__, stack1_16__);
            goto IL_0889;
        IL_0801:
            frame__.stack0_2__ = frame__.child2;
            frame__.stack0_10__ = frame__.stack0_2__->Name;
            frame__.stack1_0__ = Scan_string3065__;
            stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
            if (stack0_7__ != false) goto IL_0827;
            frame__.stack0_2__ = frame__.child2;
            frame__.stack0_10__ = frame__.stack0_2__->Name;
            frame__.stack1_0__ = Scan_string3336__;
            stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
            if (stack0_7__ == false) goto IL_0837;
        IL_0827:
            frame__.stack0_0__ = this__;
            frame__.stack1_9__ = this__;
            stack1_1__ = frame__.stack1_9__->Strawberries;
            stack2_0__ = 1;
            stack1_1__ = stack1_1__ + stack2_0__;
            frame__.stack0_0__->Strawberries = stack1_1__;
            goto IL_0889;
        IL_0837:
            frame__.stack0_2__ = frame__.child2;
            frame__.stack0_10__ = frame__.stack0_2__->Name;
            frame__.stack1_0__ = Scan_string3340__;
            stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
            if (stack0_7__ == false) goto IL_0853;
            frame__.stack0_0__ = this__;
            stack1_1__ = 1;
            frame__.stack0_0__->HasGem = (bool)stack1_1__;
            goto IL_0889;
        IL_0853:
            frame__.stack0_2__ = frame__.child2;
            frame__.stack0_10__ = frame__.stack0_2__->Name;
            frame__.stack1_0__ = Scan_string3087__;
            stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
            if (stack0_7__ == false) goto IL_086f;
            frame__.stack0_0__ = this__;
            stack1_1__ = 1;
            frame__.stack0_0__->HasHeartGem = (bool)stack1_1__;
            goto IL_0889;
        IL_086f:
            frame__.stack0_2__ = frame__.child2;
            frame__.stack0_10__ = frame__.stack0_2__->Name;
            frame__.stack1_0__ = Scan_string3210__;
            stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
            if (stack0_7__ == false) goto IL_0889;
            frame__.stack0_0__ = this__;
            stack1_1__ = 1;
            frame__.stack0_0__->HasCheckpoint = (bool)stack1_1__;
        IL_0889:
            frame__.stack0_2__ = frame__.child2;
            frame__.stack0_10__ = frame__.stack0_2__->Name;
            frame__.stack1_0__ = Scan_string2806__;
            stack0_7__ = System_String_Equals__System_String(frame__.stack0_10__, frame__.stack1_0__);
            if (stack0_7__ != false) goto IL_08af;
            frame__.stack0_0__ = this__;
            frame__.stack0_19__ = frame__.stack0_0__->Entities;
            frame__.stack1_9__ = this__;
            frame__.stack2_7__ = frame__.child2;
            frame__.stack1_17__ = Celeste_LevelData_CreateEntityData__Celeste_BinaryPacker_Element(frame__.stack1_9__, frame__.stack2_7__);
            System_Collections_Generic_List_EntityData__Add__Celeste_EntityData(frame__.stack0_19__, frame__.stack1_17__);
        IL_08af:
            stack0_6__ = &local9__;
            stack0_7__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_MoveNext(stack0_6__);
            if (stack0_7__ != false) goto IL_0780;
            il2c_leave(nest1, 2);
        }
        il2c_finally(nest1)
        {
            stack0_6__ = &local9__;
            System_Collections_Generic_List_BinaryPacker_Element__Enumerator_Dispose(stack0_6__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_through(nest1, 2, nest0);
        }
        il2c_end_try(nest1);
    IL_08ce:
        frame__.stack0_2__ = frame__.child;
        frame__.stack0_10__ = frame__.stack0_2__->Name;
        frame__.stack1_0__ = Scan_string3333__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ == false) goto IL_0935;
        frame__.stack0_2__ = frame__.child;
        frame__.stack0_12__ = frame__.stack0_2__->Children;
        if (frame__.stack0_12__ == NULL) goto IL_0c2b;
        frame__.stack0_2__ = frame__.child;
        frame__.stack0_12__ = frame__.stack0_2__->Children;
        stack0_13__ = System_Collections_Generic_List_BinaryPacker_Element__GetEnumerator(frame__.stack0_12__);
        local9__ = stack0_13__;
        il2c_try(nest1, Celeste_LevelData__ctor__Celeste_BinaryPacker_Element_ExceptionFilter3__)
        {
            goto IL_0919;
        IL_08fd:
            stack0_6__ = &local9__;
            frame__.stack0_2__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_get_Current(stack0_6__);
            frame__.child3 = frame__.stack0_2__;
            frame__.stack0_0__ = this__;
            frame__.stack0_19__ = frame__.stack0_0__->Triggers;
            frame__.stack1_9__ = this__;
            frame__.stack2_7__ = frame__.child3;
            frame__.stack1_17__ = Celeste_LevelData_CreateEntityData__Celeste_BinaryPacker_Element(frame__.stack1_9__, frame__.stack2_7__);
            System_Collections_Generic_List_EntityData__Add__Celeste_EntityData(frame__.stack0_19__, frame__.stack1_17__);
        IL_0919:
            stack0_6__ = &local9__;
            stack0_7__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_MoveNext(stack0_6__);
            if (stack0_7__ != false) goto IL_08fd;
            il2c_leave(nest1, 2);
        }
        il2c_finally(nest1)
        {
            stack0_6__ = &local9__;
            System_Collections_Generic_List_BinaryPacker_Element__Enumerator_Dispose(stack0_6__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_through(nest1, 2, nest0);
        }
        il2c_end_try(nest1);
    IL_0935:
        frame__.stack0_2__ = frame__.child;
        frame__.stack0_10__ = frame__.stack0_2__->Name;
        frame__.stack1_0__ = Scan_string3334__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ == false) goto IL_0a40;
        frame__.stack0_2__ = frame__.child;
        frame__.stack0_12__ = frame__.stack0_2__->Children;
        if (frame__.stack0_12__ == NULL) goto IL_0c2b;
        frame__.stack0_2__ = frame__.child;
        frame__.stack0_12__ = frame__.stack0_2__->Children;
        stack0_13__ = System_Collections_Generic_List_BinaryPacker_Element__GetEnumerator(frame__.stack0_12__);
        local9__ = stack0_13__;
        il2c_try(nest1, Celeste_LevelData__ctor__Celeste_BinaryPacker_Element_ExceptionFilter4__)
        {
            goto IL_0a21;
        IL_096a:
            stack0_6__ = &local9__;
            frame__.stack0_2__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_get_Current(stack0_6__);
            frame__.child4 = frame__.stack0_2__;
            frame__.stack0_0__ = this__;
            frame__.stack0_20__ = frame__.stack0_0__->BgDecals;
            frame__.stack1_19__ = il2c_get_uninitialized_object(Celeste_DecalData);
            Celeste_DecalData__ctor(frame__.stack1_19__);
            frame__.stack2_11__ = frame__.stack1_19__;
            frame__.stack3_2__ = frame__.child4;
            frame__.stack3_3__ = frame__.stack3_2__->Attributes;
            frame__.stack4_0__ = Scan_string33__;
            frame__.stack3_4__ = System_Collections_Generic_Dictionary_String_Object__get_Item__System_String(frame__.stack3_3__, frame__.stack4_0__);
            frame__.stack4_1__ = System_Globalization_CultureInfo_get_InvariantCulture();
            stack3_5__ = System_Convert_ToSingle__System_Object_System_IFormatProvider(frame__.stack3_4__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack4_1__));
            frame__.stack4_2__ = frame__.child4;
            frame__.stack4_3__ = frame__.stack4_2__->Attributes;
            frame__.stack5_0__ = Scan_string34__;
            frame__.stack4_4__ = System_Collections_Generic_Dictionary_String_Object__get_Item__System_String(frame__.stack4_3__, frame__.stack5_0__);
            frame__.stack5_1__ = System_Globalization_CultureInfo_get_InvariantCulture();
            stack4_5__ = System_Convert_ToSingle__System_Object_System_IFormatProvider(frame__.stack4_4__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack5_1__));
            memset(&stack3_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
            Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_6__, stack3_5__, stack4_5__);
            frame__.stack2_11__->Position = stack3_6__;
            frame__.stack2_11__ = frame__.stack1_19__;
            frame__.stack3_2__ = frame__.child4;
            frame__.stack3_3__ = frame__.stack3_2__->Attributes;
            frame__.stack4_0__ = Scan_string3338__;
            frame__.stack3_4__ = System_Collections_Generic_Dictionary_String_Object__get_Item__System_String(frame__.stack3_3__, frame__.stack4_0__);
            frame__.stack4_1__ = System_Globalization_CultureInfo_get_InvariantCulture();
            stack3_5__ = System_Convert_ToSingle__System_Object_System_IFormatProvider(frame__.stack3_4__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack4_1__));
            frame__.stack4_2__ = frame__.child4;
            frame__.stack4_3__ = frame__.stack4_2__->Attributes;
            frame__.stack5_0__ = Scan_string3339__;
            frame__.stack4_4__ = System_Collections_Generic_Dictionary_String_Object__get_Item__System_String(frame__.stack4_3__, frame__.stack5_0__);
            frame__.stack5_1__ = System_Globalization_CultureInfo_get_InvariantCulture();
            stack4_5__ = System_Convert_ToSingle__System_Object_System_IFormatProvider(frame__.stack4_4__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack5_1__));
            memset(&stack3_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
            Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_6__, stack3_5__, stack4_5__);
            frame__.stack2_11__->Scale = stack3_6__;
            frame__.stack2_11__ = frame__.stack1_19__;
            frame__.stack3_2__ = frame__.child4;
            frame__.stack3_3__ = frame__.stack3_2__->Attributes;
            frame__.stack4_0__ = Scan_string3004__;
            frame__.stack3_4__ = System_Collections_Generic_Dictionary_String_Object__get_Item__System_String(frame__.stack3_3__, frame__.stack4_0__);
            frame__.stack3_0__ = il2c_castclass(frame__.stack3_4__, System_String);
            frame__.stack2_11__->Texture = frame__.stack3_0__;
            System_Collections_Generic_List_DecalData__Add__Celeste_DecalData(frame__.stack0_20__, frame__.stack1_19__);
        IL_0a21:
            stack0_6__ = &local9__;
            stack0_7__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_MoveNext(stack0_6__);
            if (stack0_7__ != false) goto IL_096a;
            il2c_leave(nest1, 2);
        }
        il2c_finally(nest1)
        {
            stack0_6__ = &local9__;
            System_Collections_Generic_List_BinaryPacker_Element__Enumerator_Dispose(stack0_6__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_through(nest1, 2, nest0);
        }
        il2c_end_try(nest1);
    IL_0a40:
        frame__.stack0_2__ = frame__.child;
        frame__.stack0_10__ = frame__.stack0_2__->Name;
        frame__.stack1_0__ = Scan_string3335__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ == false) goto IL_0b4b;
        frame__.stack0_2__ = frame__.child;
        frame__.stack0_12__ = frame__.stack0_2__->Children;
        if (frame__.stack0_12__ == NULL) goto IL_0c2b;
        frame__.stack0_2__ = frame__.child;
        frame__.stack0_12__ = frame__.stack0_2__->Children;
        stack0_13__ = System_Collections_Generic_List_BinaryPacker_Element__GetEnumerator(frame__.stack0_12__);
        local9__ = stack0_13__;
        il2c_try(nest1, Celeste_LevelData__ctor__Celeste_BinaryPacker_Element_ExceptionFilter5__)
        {
            goto IL_0b2c;
        IL_0a75:
            stack0_6__ = &local9__;
            frame__.stack0_2__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_get_Current(stack0_6__);
            frame__.child5 = frame__.stack0_2__;
            frame__.stack0_0__ = this__;
            frame__.stack0_20__ = frame__.stack0_0__->FgDecals;
            frame__.stack1_19__ = il2c_get_uninitialized_object(Celeste_DecalData);
            Celeste_DecalData__ctor(frame__.stack1_19__);
            frame__.stack2_11__ = frame__.stack1_19__;
            frame__.stack3_2__ = frame__.child5;
            frame__.stack3_3__ = frame__.stack3_2__->Attributes;
            frame__.stack4_0__ = Scan_string33__;
            frame__.stack3_4__ = System_Collections_Generic_Dictionary_String_Object__get_Item__System_String(frame__.stack3_3__, frame__.stack4_0__);
            frame__.stack4_1__ = System_Globalization_CultureInfo_get_InvariantCulture();
            stack3_5__ = System_Convert_ToSingle__System_Object_System_IFormatProvider(frame__.stack3_4__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack4_1__));
            frame__.stack4_2__ = frame__.child5;
            frame__.stack4_3__ = frame__.stack4_2__->Attributes;
            frame__.stack5_0__ = Scan_string34__;
            frame__.stack4_4__ = System_Collections_Generic_Dictionary_String_Object__get_Item__System_String(frame__.stack4_3__, frame__.stack5_0__);
            frame__.stack5_1__ = System_Globalization_CultureInfo_get_InvariantCulture();
            stack4_5__ = System_Convert_ToSingle__System_Object_System_IFormatProvider(frame__.stack4_4__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack5_1__));
            memset(&stack3_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
            Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_6__, stack3_5__, stack4_5__);
            frame__.stack2_11__->Position = stack3_6__;
            frame__.stack2_11__ = frame__.stack1_19__;
            frame__.stack3_2__ = frame__.child5;
            frame__.stack3_3__ = frame__.stack3_2__->Attributes;
            frame__.stack4_0__ = Scan_string3338__;
            frame__.stack3_4__ = System_Collections_Generic_Dictionary_String_Object__get_Item__System_String(frame__.stack3_3__, frame__.stack4_0__);
            frame__.stack4_1__ = System_Globalization_CultureInfo_get_InvariantCulture();
            stack3_5__ = System_Convert_ToSingle__System_Object_System_IFormatProvider(frame__.stack3_4__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack4_1__));
            frame__.stack4_2__ = frame__.child5;
            frame__.stack4_3__ = frame__.stack4_2__->Attributes;
            frame__.stack5_0__ = Scan_string3339__;
            frame__.stack4_4__ = System_Collections_Generic_Dictionary_String_Object__get_Item__System_String(frame__.stack4_3__, frame__.stack5_0__);
            frame__.stack5_1__ = System_Globalization_CultureInfo_get_InvariantCulture();
            stack4_5__ = System_Convert_ToSingle__System_Object_System_IFormatProvider(frame__.stack4_4__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack5_1__));
            memset(&stack3_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
            Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_6__, stack3_5__, stack4_5__);
            frame__.stack2_11__->Scale = stack3_6__;
            frame__.stack2_11__ = frame__.stack1_19__;
            frame__.stack3_2__ = frame__.child5;
            frame__.stack3_3__ = frame__.stack3_2__->Attributes;
            frame__.stack4_0__ = Scan_string3004__;
            frame__.stack3_4__ = System_Collections_Generic_Dictionary_String_Object__get_Item__System_String(frame__.stack3_3__, frame__.stack4_0__);
            frame__.stack3_0__ = il2c_castclass(frame__.stack3_4__, System_String);
            frame__.stack2_11__->Texture = frame__.stack3_0__;
            System_Collections_Generic_List_DecalData__Add__Celeste_DecalData(frame__.stack0_20__, frame__.stack1_19__);
        IL_0b2c:
            stack0_6__ = &local9__;
            stack0_7__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_MoveNext(stack0_6__);
            if (stack0_7__ != false) goto IL_0a75;
            il2c_leave(nest1, 2);
        }
        il2c_finally(nest1)
        {
            stack0_6__ = &local9__;
            System_Collections_Generic_List_BinaryPacker_Element__Enumerator_Dispose(stack0_6__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_through(nest1, 2, nest0);
        }
        il2c_end_try(nest1);
    IL_0b4b:
        frame__.stack0_2__ = frame__.child;
        frame__.stack0_10__ = frame__.stack0_2__->Name;
        frame__.stack1_0__ = Scan_string3337__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ == false) goto IL_0b7a;
        frame__.stack0_0__ = this__;
        frame__.stack1_18__ = frame__.child;
        frame__.stack2_5__ = Scan_string1210__;
        frame__.stack3_0__ = Scan_string18__;
        frame__.stack1_0__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack1_18__, frame__.stack2_5__, frame__.stack3_0__);
        frame__.stack0_0__->Solids = frame__.stack1_0__;
        goto IL_0c2b;
    IL_0b7a:
        frame__.stack0_2__ = frame__.child;
        frame__.stack0_10__ = frame__.stack0_2__->Name;
        frame__.stack1_0__ = Scan_string1979__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ == false) goto IL_0ba9;
        frame__.stack0_0__ = this__;
        frame__.stack1_18__ = frame__.child;
        frame__.stack2_5__ = Scan_string1210__;
        frame__.stack3_0__ = Scan_string18__;
        frame__.stack1_0__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack1_18__, frame__.stack2_5__, frame__.stack3_0__);
        frame__.stack0_0__->Bg = frame__.stack1_0__;
        goto IL_0c2b;
    IL_0ba9:
        frame__.stack0_2__ = frame__.child;
        frame__.stack0_10__ = frame__.stack0_2__->Name;
        frame__.stack1_0__ = Scan_string3341__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ == false) goto IL_0bd5;
        frame__.stack0_0__ = this__;
        frame__.stack1_18__ = frame__.child;
        frame__.stack2_5__ = Scan_string1210__;
        frame__.stack3_0__ = Scan_string18__;
        frame__.stack1_0__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack1_18__, frame__.stack2_5__, frame__.stack3_0__);
        frame__.stack0_0__->FgTiles = frame__.stack1_0__;
        goto IL_0c2b;
    IL_0bd5:
        frame__.stack0_2__ = frame__.child;
        frame__.stack0_10__ = frame__.stack0_2__->Name;
        frame__.stack1_0__ = Scan_string3342__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ == false) goto IL_0c01;
        frame__.stack0_0__ = this__;
        frame__.stack1_18__ = frame__.child;
        frame__.stack2_5__ = Scan_string1210__;
        frame__.stack3_0__ = Scan_string18__;
        frame__.stack1_0__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack1_18__, frame__.stack2_5__, frame__.stack3_0__);
        frame__.stack0_0__->BgTiles = frame__.stack1_0__;
        goto IL_0c2b;
    IL_0c01:
        frame__.stack0_2__ = frame__.child;
        frame__.stack0_10__ = frame__.stack0_2__->Name;
        frame__.stack1_0__ = Scan_string3343__;
        stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_0__);
        if (stack0_7__ == false) goto IL_0c2b;
        frame__.stack0_0__ = this__;
        frame__.stack1_18__ = frame__.child;
        frame__.stack2_5__ = Scan_string1210__;
        frame__.stack3_0__ = Scan_string18__;
        frame__.stack1_0__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack1_18__, frame__.stack2_5__, frame__.stack3_0__);
        frame__.stack0_0__->ObjTiles = frame__.stack1_0__;
    IL_0c2b:
        stack0_6__ = &local7__;
        stack0_7__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_MoveNext(stack0_6__);
        if (stack0_7__ != false) goto IL_0742;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local7__;
        System_Collections_Generic_List_BinaryPacker_Element__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0c47);
        il2c_leave_bind(nest0, 2, IL_0c2b);
    }
    il2c_end_try(nest0);
IL_0c47:
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    frame__.stack1_3__ = frame__.stack1_9__->Spawns;
    stack1_1__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_3__);
    stack2_0__ = 0;
    stack1_1__ = (int32_t)stack1_1__ > (int32_t)stack2_0__;
    stack2_0__ = 0;
    stack1_1__ = (int32_t)stack1_1__ == (int32_t)stack2_0__;
    frame__.stack0_0__->Dummy = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LevelData.CreateEntityData(Celeste.BinaryPacker.Element)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_LevelData_CreateEntityData__Celeste_BinaryPacker_Element_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_LevelData_CreateEntityData__Celeste_BinaryPacker_Element_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelData_CreateEntityData__Celeste_BinaryPacker_Element_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EntityData* entityData;
    Celeste_EntityData* stack0_0__;
    Celeste_BinaryPacker_Element* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_String* stack0_9__;
    System_Collections_Generic_List_BinaryPacker_Element_* stack0_11__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_12__;
    Celeste_BinaryPacker_Element* stack1_0__;
    System_String* stack1_1__;
    Celeste_LevelData* stack1_2__;
    System_Collections_Generic_List_BinaryPacker_Element_* stack1_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_5__;
    System_Object* stack1_7__;
    Celeste_EntityData* stack1_8__;
    System_Collections_Generic_Dictionary_String_Object_* stack1_11__;
    System_Globalization_CultureInfo* stack2_0__;
    System_Object* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_Dictionary_String_Object__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE attribute_type__;
    const System_Collections_Generic_KeyValuePair_String_Object_* attribute_value_ptr__;
    const IL2C_RUNTIME_TYPE attribute2_type__;
    const System_Collections_Generic_KeyValuePair_String_Object_* attribute2_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_Dictionary_String_Object__Enumerator* stack0_3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_KeyValuePair_String_Object_* stack0_7___value_ptr__;
} Celeste_LevelData_CreateEntityData__Celeste_BinaryPacker_Element_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_EntityData* Celeste_LevelData_CreateEntityData__Celeste_BinaryPacker_Element(Celeste_LevelData* this__, Celeste_BinaryPacker_Element* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_Dictionary_String_Object__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile System_Collections_Generic_KeyValuePair_String_Object_ attribute;
    memset((void*)&attribute, 0x00, sizeof attribute);
    volatile int32_t i = 0;
    volatile System_Collections_Generic_KeyValuePair_String_Object_ attribute2;
    memset((void*)&attribute2, 0x00, sizeof attribute2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Dictionary_String_Object__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_Dictionary_String_Object__Enumerator* stack0_4__;
    bool stack0_5__;
    int32_t stack0_6__;
    System_Collections_Generic_KeyValuePair_String_Object_ stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    System_Collections_Generic_KeyValuePair_String_Object_* stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    int32_t stack1_4__;
    System_Collections_Generic_KeyValuePair_String_Object_* stack1_6__;
    uintptr_t stack1_9__;
    float stack1_10__;
    System_Collections_Generic_KeyValuePair_String_Object_* stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelData_CreateEntityData__Celeste_BinaryPacker_Element_EXECUTION_FRAME__ frame__ =
        { NULL, 17, 5, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_Object__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_Object_), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_Object_), NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_Object__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_Object_), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.attribute_value_ptr__ = &attribute;
    frame__.attribute2_value_ptr__ = &attribute2;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_EntityData);
    Celeste_EntityData__ctor(frame__.stack0_0__);
    frame__.entityData = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.entityData;
    frame__.stack1_0__ = entity;
    frame__.stack1_1__ = frame__.stack1_0__->Name;
    frame__.stack0_0__->Name = frame__.stack1_1__;
    frame__.stack0_0__ = frame__.entityData;
    frame__.stack1_2__ = this__;
    frame__.stack0_0__->Level = frame__.stack1_2__;
    frame__.stack0_1__ = entity;
    frame__.stack0_2__ = frame__.stack0_1__->Attributes;
    if (frame__.stack0_2__ == NULL) goto IL_01cd;
    frame__.stack0_1__ = entity;
    frame__.stack0_2__ = frame__.stack0_1__->Attributes;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_LevelData_CreateEntityData__Celeste_BinaryPacker_Element_ExceptionFilter0__)
    {
        goto IL_01b1;
    IL_0035:
        stack0_4__ = &local1__;
        stack0_7__ = System_Collections_Generic_Dictionary_String_Object__Enumerator_get_Current(stack0_4__);
        attribute = stack0_7__;
        stack0_8__ = &attribute;
        frame__.stack0_9__ = System_Collections_Generic_KeyValuePair_String_Object__get_Key(stack0_8__);
        frame__.stack1_1__ = Scan_string534__;
        stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_9__, frame__.stack1_1__);
        if (stack0_5__ == false) goto IL_0067;
        frame__.stack0_0__ = frame__.entityData;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        stack1_4__ = *il2c_unbox(frame__.stack1_7__, System_Int32);
        frame__.stack0_0__->ID = stack1_4__;
        goto IL_01b1;
    IL_0067:
        stack0_8__ = &attribute;
        frame__.stack0_9__ = System_Collections_Generic_KeyValuePair_String_Object__get_Key(stack0_8__);
        frame__.stack1_1__ = Scan_string33__;
        stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_9__, frame__.stack1_1__);
        if (stack0_5__ == false) goto IL_009b;
        frame__.stack0_0__ = frame__.entityData;
        stack0_10__ = &frame__.stack0_0__->Position;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        frame__.stack2_0__ = System_Globalization_CultureInfo_get_InvariantCulture();
        stack1_10__ = System_Convert_ToSingle__System_Object_System_IFormatProvider(frame__.stack1_7__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack2_0__));
        stack0_10__->X = stack1_10__;
        goto IL_01b1;
    IL_009b:
        stack0_8__ = &attribute;
        frame__.stack0_9__ = System_Collections_Generic_KeyValuePair_String_Object__get_Key(stack0_8__);
        frame__.stack1_1__ = Scan_string34__;
        stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_9__, frame__.stack1_1__);
        if (stack0_5__ == false) goto IL_00cf;
        frame__.stack0_0__ = frame__.entityData;
        stack0_10__ = &frame__.stack0_0__->Position;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        frame__.stack2_0__ = System_Globalization_CultureInfo_get_InvariantCulture();
        stack1_10__ = System_Convert_ToSingle__System_Object_System_IFormatProvider(frame__.stack1_7__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack2_0__));
        stack0_10__->Y = stack1_10__;
        goto IL_01b1;
    IL_00cf:
        stack0_8__ = &attribute;
        frame__.stack0_9__ = System_Collections_Generic_KeyValuePair_String_Object__get_Key(stack0_8__);
        frame__.stack1_1__ = Scan_string113__;
        stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_9__, frame__.stack1_1__);
        if (stack0_5__ == false) goto IL_00f9;
        frame__.stack0_0__ = frame__.entityData;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        stack1_4__ = *il2c_unbox(frame__.stack1_7__, System_Int32);
        frame__.stack0_0__->Width = stack1_4__;
        goto IL_01b1;
    IL_00f9:
        stack0_8__ = &attribute;
        frame__.stack0_9__ = System_Collections_Generic_KeyValuePair_String_Object__get_Key(stack0_8__);
        frame__.stack1_1__ = Scan_string115__;
        stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_9__, frame__.stack1_1__);
        if (stack0_5__ == false) goto IL_0123;
        frame__.stack0_0__ = frame__.entityData;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        stack1_4__ = *il2c_unbox(frame__.stack1_7__, System_Int32);
        frame__.stack0_0__->Height = stack1_4__;
        goto IL_01b1;
    IL_0123:
        stack0_8__ = &attribute;
        frame__.stack0_9__ = System_Collections_Generic_KeyValuePair_String_Object__get_Key(stack0_8__);
        frame__.stack1_1__ = Scan_string3344__;
        stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_9__, frame__.stack1_1__);
        if (stack0_5__ == false) goto IL_0154;
        frame__.stack0_0__ = frame__.entityData;
        stack0_10__ = &frame__.stack0_0__->Origin;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        frame__.stack2_0__ = System_Globalization_CultureInfo_get_InvariantCulture();
        stack1_10__ = System_Convert_ToSingle__System_Object_System_IFormatProvider(frame__.stack1_7__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack2_0__));
        stack0_10__->X = stack1_10__;
        goto IL_01b1;
    IL_0154:
        stack0_8__ = &attribute;
        frame__.stack0_9__ = System_Collections_Generic_KeyValuePair_String_Object__get_Key(stack0_8__);
        frame__.stack1_1__ = Scan_string3345__;
        stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_9__, frame__.stack1_1__);
        if (stack0_5__ == false) goto IL_0185;
        frame__.stack0_0__ = frame__.entityData;
        stack0_10__ = &frame__.stack0_0__->Origin;
        stack1_6__ = &attribute;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        frame__.stack2_0__ = System_Globalization_CultureInfo_get_InvariantCulture();
        stack1_10__ = System_Convert_ToSingle__System_Object_System_IFormatProvider(frame__.stack1_7__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack2_0__));
        stack0_10__->Y = stack1_10__;
        goto IL_01b1;
    IL_0185:
        frame__.stack0_0__ = frame__.entityData;
        frame__.stack0_2__ = frame__.stack0_0__->Values;
        if (frame__.stack0_2__ != NULL) goto IL_0198;
        frame__.stack0_0__ = frame__.entityData;
        frame__.stack1_11__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_Object_);
        System_Collections_Generic_Dictionary_String_Object___ctor(frame__.stack1_11__);
        frame__.stack0_0__->Values = frame__.stack1_11__;
    IL_0198:
        frame__.stack0_0__ = frame__.entityData;
        frame__.stack0_2__ = frame__.stack0_0__->Values;
        stack1_6__ = &attribute;
        frame__.stack1_1__ = System_Collections_Generic_KeyValuePair_String_Object__get_Key(stack1_6__);
        stack2_1__ = &attribute;
        frame__.stack2_2__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack2_1__);
        System_Collections_Generic_Dictionary_String_Object__Add__System_String_System_Object(frame__.stack0_2__, frame__.stack1_1__, frame__.stack2_2__);
    IL_01b1:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_Dictionary_String_Object__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0035;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_Dictionary_String_Object__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01cd);
    }
    il2c_end_try(nest0);
IL_01cd:
    frame__.stack0_0__ = frame__.entityData;
    frame__.stack1_0__ = entity;
    frame__.stack1_3__ = frame__.stack1_0__->Children;
    if (frame__.stack1_3__ != NULL) goto IL_01d9;
    stack1_4__ = 0;
    goto IL_01e4;
IL_01d9:
    frame__.stack1_0__ = entity;
    frame__.stack1_3__ = frame__.stack1_0__->Children;
    stack1_4__ = System_Collections_Generic_List_BinaryPacker_Element__get_Count(frame__.stack1_3__);
IL_01e4:
    frame__.stack1_5__ = il2c_new_array(Microsoft_Xna_Framework_Vector2, stack1_4__);
    frame__.stack1_5__ = (il2c_arraytype(Microsoft_Xna_Framework_Vector2)*)frame__.stack1_5__;
    frame__.stack0_0__->Nodes = frame__.stack1_5__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_02a8;
IL_01fa:
    frame__.stack0_1__ = entity;
    frame__.stack0_11__ = frame__.stack0_1__->Children;
    stack1_4__ = i;
    frame__.stack0_1__ = System_Collections_Generic_List_BinaryPacker_Element__get_Item__System_Int32(frame__.stack0_11__, stack1_4__);
    frame__.stack0_2__ = frame__.stack0_1__->Attributes;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_LevelData_CreateEntityData__Celeste_BinaryPacker_Element_ExceptionFilter1__)
    {
        goto IL_0288;
    IL_0213:
        stack0_4__ = &local1__;
        stack0_7__ = System_Collections_Generic_Dictionary_String_Object__Enumerator_get_Current(stack0_4__);
        attribute2 = stack0_7__;
        stack0_8__ = &attribute2;
        frame__.stack0_9__ = System_Collections_Generic_KeyValuePair_String_Object__get_Key(stack0_8__);
        frame__.stack1_1__ = Scan_string33__;
        stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_9__, frame__.stack1_1__);
        if (stack0_5__ == false) goto IL_0253;
        frame__.stack0_0__ = frame__.entityData;
        frame__.stack0_12__ = frame__.stack0_0__->Nodes;
        stack1_4__ = i;
        stack0_10__ = il2c_array_itemptr(frame__.stack0_12__, Microsoft_Xna_Framework_Vector2, stack1_4__);
        stack1_6__ = &attribute2;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        frame__.stack2_0__ = System_Globalization_CultureInfo_get_InvariantCulture();
        stack1_10__ = System_Convert_ToSingle__System_Object_System_IFormatProvider(frame__.stack1_7__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack2_0__));
        stack0_10__->X = stack1_10__;
        goto IL_0288;
    IL_0253:
        stack0_8__ = &attribute2;
        frame__.stack0_9__ = System_Collections_Generic_KeyValuePair_String_Object__get_Key(stack0_8__);
        frame__.stack1_1__ = Scan_string34__;
        stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_9__, frame__.stack1_1__);
        if (stack0_5__ == false) goto IL_0288;
        frame__.stack0_0__ = frame__.entityData;
        frame__.stack0_12__ = frame__.stack0_0__->Nodes;
        stack1_4__ = i;
        stack0_10__ = il2c_array_itemptr(frame__.stack0_12__, Microsoft_Xna_Framework_Vector2, stack1_4__);
        stack1_6__ = &attribute2;
        frame__.stack1_7__ = System_Collections_Generic_KeyValuePair_String_Object__get_Value(stack1_6__);
        frame__.stack2_0__ = System_Globalization_CultureInfo_get_InvariantCulture();
        stack1_10__ = System_Convert_ToSingle__System_Object_System_IFormatProvider(frame__.stack1_7__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack2_0__));
        stack0_10__->Y = stack1_10__;
    IL_0288:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_Dictionary_String_Object__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0213;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_Dictionary_String_Object__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_02a4);
    }
    il2c_end_try(nest0);
IL_02a4:
    stack0_6__ = i;
    stack1_4__ = 1;
    stack0_6__ = stack0_6__ + stack1_4__;
    i = stack0_6__;
IL_02a8:
    stack0_6__ = i;
    frame__.stack1_8__ = frame__.entityData;
    frame__.stack1_5__ = frame__.stack1_8__->Nodes;
    stack1_9__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_4__ = (int32_t)stack1_9__;
    if (stack0_6__ < stack1_4__) goto IL_01fa;
    frame__.stack0_0__ = frame__.entityData;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.LevelData.Check(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelData_Check__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelData* stack1_0__;
} Celeste_LevelData_Check__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_LevelData_Check__Microsoft_Xna_Framework_Vector2(Celeste_LevelData* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelData_Check__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = at;
    stack0_1__ = stack0_0__.X;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_1__);
    stack1_3__ = (float)stack1_2__;
    if (!(stack0_1__ >= stack1_3__)) goto IL_0051;
    stack0_0__ = at;
    stack0_1__ = stack0_0__.Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_1__);
    stack1_3__ = (float)stack1_2__;
    if (!(stack0_1__ >= stack1_3__)) goto IL_0051;
    stack0_0__ = at;
    stack0_1__ = stack0_0__.X;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_1__);
    stack1_3__ = (float)stack1_2__;
    if (!(stack0_1__ < stack1_3__)) goto IL_0051;
    stack0_0__ = at;
    stack0_1__ = stack0_0__.Y;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_1__);
    stack1_3__ = (float)stack1_2__;
    stack0_2__ = ((float)stack0_1__ < (float)stack1_3__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0051:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LevelData, "Celeste.LevelData", IL2C_TYPE_REFERENCE, sizeof(Celeste_LevelData), System_Object, 18, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelData, Name)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LevelData, Microsoft_Xna_Framework_Rectangle, Bounds)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelData, Entities)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelData, Triggers)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelData, Spawns)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelData, FgDecals)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelData, BgDecals)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelData, Solids)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelData, Bg)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelData, FgTiles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelData, BgTiles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelData, ObjTiles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LevelData, Celeste_WindController_Patterns, WindPattern)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LevelData, Microsoft_Xna_Framework_Vector2, CameraOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelData, Music)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelData, AltMusic)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelData, Ambience)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelData, MusicLayers)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
