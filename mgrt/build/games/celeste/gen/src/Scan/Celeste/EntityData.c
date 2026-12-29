// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.EntityData

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.EntityData

///////////////////////////////////////
// [3] Celeste.EntityData.NodesOffset(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_NodesOffset__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* array;
    Celeste_EntityData* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_1__;
    Celeste_EntityData* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_1__;
    Celeste_EntityData* stack2_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_1__;
} Celeste_EntityData_NodesOffset__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(Microsoft_Xna_Framework_Vector2)* Celeste_EntityData_NodesOffset__Microsoft_Xna_Framework_Vector2(Celeste_EntityData* this__, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;
    uintptr_t stack0_3__;
    int32_t stack0_4__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_NodesOffset__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    if (frame__.stack0_1__ != NULL) goto IL_000a;
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (il2c_arraytype(Microsoft_Xna_Framework_Vector2)*)stack0_2__);
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    stack0_3__ = (uintptr_t)frame__.stack0_1__->Length;
    stack0_4__ = (int32_t)stack0_3__;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Vector2, stack0_4__);
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Vector2)*)frame__.stack0_1__;
    frame__.array = frame__.stack0_1__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_003e;
IL_0021:
    frame__.stack0_1__ = frame__.array;
    stack1_3__ = i;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Nodes;
    stack3_0__ = i;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Vector2, stack3_0__);
    stack3_1__ = offset;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Vector2, stack1_3__) = stack2_2__;
    stack0_4__ = i;
    stack1_3__ = 1;
    stack0_4__ = stack0_4__ + stack1_3__;
    i = stack0_4__;
IL_003e:
    stack0_4__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Nodes;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_4__ < stack1_3__) goto IL_0021;
    frame__.stack0_1__ = frame__.array;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.NodesWithPosition(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_NodesWithPosition__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* array;
    Celeste_EntityData* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_0__;
    Celeste_EntityData* stack1_2__;
    Celeste_EntityData* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_3__;
    Celeste_EntityData* stack3_0__;
} Celeste_EntityData_NodesWithPosition__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(Microsoft_Xna_Framework_Vector2)* Celeste_EntityData_NodesWithPosition__Microsoft_Xna_Framework_Vector2(Celeste_EntityData* this__, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    uintptr_t stack0_3__;
    int32_t stack1_1__;
    uintptr_t stack1_3__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_NodesWithPosition__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    if (frame__.stack0_1__ != NULL) goto IL_0027;
    stack0_2__ = 1;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Vector2, stack0_2__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = offset;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Vector2, stack2_0__) = stack3_1__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Vector2)*)frame__.stack0_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0027:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    stack0_3__ = (uintptr_t)frame__.stack0_1__->Length;
    stack0_2__ = (int32_t)stack0_3__;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Vector2, stack0_2__);
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Vector2)*)frame__.stack0_1__;
    frame__.array = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.array;
    stack1_1__ = 0;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Position;
    stack3_1__ = offset;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Vector2, stack1_1__) = stack2_2__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0072;
IL_0053:
    frame__.stack0_1__ = frame__.array;
    stack1_1__ = i;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack2_1__ = this__;
    frame__.stack2_3__ = frame__.stack2_1__->Nodes;
    stack3_2__ = i;
    stack2_2__ = il2c_array_item(frame__.stack2_3__, Microsoft_Xna_Framework_Vector2, stack3_2__);
    stack3_1__ = offset;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Vector2, stack1_1__) = stack2_2__;
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_0072:
    stack0_2__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_0__ = frame__.stack1_2__->Nodes;
    stack1_3__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_1__ = (int32_t)stack1_3__;
    if (stack0_2__ < stack1_1__) goto IL_0053;
    frame__.stack0_1__ = frame__.array;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Has(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Has__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EntityData* stack0_0__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_1__;
    System_String* stack1_0__;
} Celeste_EntityData_Has__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_EntityData_Has__System_String(Celeste_EntityData* this__, System_String* key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Has__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    frame__.stack1_0__ = key;
    stack0_2__ = System_Collections_Generic_Dictionary_String_Object__ContainsKey__System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Attr(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Attr__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* value;
    Celeste_EntityData* stack0_0__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_1__;
    System_Object* stack0_3__;
    System_String* stack0_4__;
    System_String* stack1_0__;
} Celeste_EntityData_Attr__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_EntityData_Attr__System_String_System_String(Celeste_EntityData* this__, System_String* key, System_String* defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    System_Object** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Attr__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    if (frame__.stack0_1__ == NULL) goto IL_001f;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.value;
    stack0_2__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    if (stack0_2__ == false) goto IL_001f;
    frame__.stack0_3__ = frame__.value;
    frame__.stack0_4__ = frame__.stack0_3__->vptr0__->ToString(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_001f:
    frame__.stack0_4__ = defaultValue;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Float(System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Float__System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* value;
    Celeste_EntityData* stack0_0__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_1__;
    System_Object* stack0_3__;
    System_ValueType* stack0_4__;
    System_String* stack0_6__;
    System_String* stack1_0__;
    System_Globalization_CultureInfo* stack2_1__;
} Celeste_EntityData_Float__System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_EntityData_Float__System_String_System_Single(Celeste_EntityData* this__, System_String* key, float defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float result = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack0_5__;
    int32_t stack1_1__;
    System_Object** stack2_0__;
    float* stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Float__System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    if (frame__.stack0_1__ == NULL) goto IL_0042;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.value;
    stack0_2__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    if (stack0_2__ == false) goto IL_0042;
    frame__.stack0_3__ = frame__.value;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, System_Single);
    if (frame__.stack0_4__ == NULL) goto IL_0027;
    frame__.stack0_3__ = frame__.value;
    stack0_5__ = *il2c_unbox(frame__.stack0_3__, System_Single);
    il2c_return_unlink_with_value(&frame__, stack0_5__);
IL_0027:
    frame__.stack0_3__ = frame__.value;
    frame__.stack0_6__ = frame__.stack0_3__->vptr0__->ToString(frame__.stack0_3__);
    stack1_1__ = 167;
    frame__.stack2_1__ = System_Globalization_CultureInfo_get_InvariantCulture();
    stack3_0__ = &result;
    stack0_2__ = System_Single_TryParse__System_String_System_Globalization_NumberStyles_System_IFormatProvider_System_Single_REF(frame__.stack0_6__, (System_Globalization_NumberStyles)stack1_1__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack2_1__), stack3_0__);
    if (stack0_2__ == false) goto IL_0042;
    stack0_5__ = result;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
IL_0042:
    stack0_5__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Bool(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Bool__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* value;
    Celeste_EntityData* stack0_0__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_1__;
    System_Object* stack0_3__;
    System_ValueType* stack0_4__;
    System_String* stack0_5__;
    System_String* stack1_0__;
} Celeste_EntityData_Bool__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_EntityData_Bool__System_String_System_Boolean(Celeste_EntityData* this__, System_String* key, bool defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool result = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    bool* stack1_1__;
    System_Object** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Bool__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    if (frame__.stack0_1__ == NULL) goto IL_0038;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.value;
    stack0_2__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    if (stack0_2__ == false) goto IL_0038;
    frame__.stack0_3__ = frame__.value;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, System_Boolean);
    if (frame__.stack0_4__ == NULL) goto IL_0027;
    frame__.stack0_3__ = frame__.value;
    stack0_2__ = *il2c_unbox(frame__.stack0_3__, System_Boolean);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0027:
    frame__.stack0_3__ = frame__.value;
    frame__.stack0_5__ = frame__.stack0_3__->vptr0__->ToString(frame__.stack0_3__);
    stack1_1__ = &result;
    stack0_2__ = System_Boolean_TryParse__System_String_System_Boolean_REF(frame__.stack0_5__, stack1_1__);
    if (stack0_2__ == false) goto IL_0038;
    stack0_2__ = result;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0038:
    stack0_2__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Int(System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Int__System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* value;
    Celeste_EntityData* stack0_0__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_1__;
    System_Object* stack0_3__;
    System_ValueType* stack0_4__;
    System_String* stack0_6__;
    System_String* stack1_0__;
} Celeste_EntityData_Int__System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_EntityData_Int__System_String_System_Int32(Celeste_EntityData* this__, System_String* key, int32_t defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t result = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_5__;
    int32_t* stack1_1__;
    System_Object** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Int__System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    if (frame__.stack0_1__ == NULL) goto IL_0038;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.value;
    stack0_2__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    if (stack0_2__ == false) goto IL_0038;
    frame__.stack0_3__ = frame__.value;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, System_Int32);
    if (frame__.stack0_4__ == NULL) goto IL_0027;
    frame__.stack0_3__ = frame__.value;
    stack0_5__ = *il2c_unbox(frame__.stack0_3__, System_Int32);
    il2c_return_unlink_with_value(&frame__, stack0_5__);
IL_0027:
    frame__.stack0_3__ = frame__.value;
    frame__.stack0_6__ = frame__.stack0_3__->vptr0__->ToString(frame__.stack0_3__);
    stack1_1__ = &result;
    stack0_2__ = System_Int32_TryParse__System_String_System_Int32_REF(frame__.stack0_6__, stack1_1__);
    if (stack0_2__ == false) goto IL_0038;
    stack0_5__ = result;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
IL_0038:
    stack0_5__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Char(System.String,System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Char__System_String_System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* value;
    Celeste_EntityData* stack0_0__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_1__;
    System_Object* stack0_3__;
    System_String* stack0_4__;
    System_String* stack1_0__;
} Celeste_EntityData_Char__System_String_System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

wchar_t Celeste_EntityData_Char__System_String_System_Char(Celeste_EntityData* this__, System_String* key, wchar_t defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    wchar_t result = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    wchar_t stack0_5__;
    wchar_t* stack1_1__;
    System_Object** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Char__System_String_System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    if (frame__.stack0_1__ == NULL) goto IL_0029;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.value;
    stack0_2__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    if (stack0_2__ == false) goto IL_0029;
    frame__.stack0_3__ = frame__.value;
    frame__.stack0_4__ = frame__.stack0_3__->vptr0__->ToString(frame__.stack0_3__);
    stack1_1__ = &result;
    stack0_2__ = System_Char_TryParse__System_String_System_Char_REF(frame__.stack0_4__, stack1_1__);
    if (stack0_2__ == false) goto IL_0029;
    stack0_5__ = result;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
IL_0029:
    stack0_5__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.FirstNodeNullable(System.Nullable(Vector2))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_FirstNodeNullable__System_Nullable_Vector2__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EntityData* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_1__;
} Celeste_EntityData_FirstNodeNullable__System_Nullable_Vector2__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Nullable_Vector2_ Celeste_EntityData_FirstNodeNullable__System_Nullable_Vector2_(Celeste_EntityData* this__, System_Nullable_Vector2_ offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_2__;
    System_Nullable_Vector2_* stack0_3__;
    System_Nullable_Vector2_ stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    int32_t stack1_0__;
    System_Nullable_Vector2_* stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_FirstNodeNullable__System_Nullable_Vector2__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    if (frame__.stack0_1__ == NULL) goto IL_0011;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    stack0_2__ = (uintptr_t)frame__.stack0_1__->Length;
    if (stack0_2__ != 0) goto IL_001b;
IL_0011:
    stack0_3__ = &local0__;
    memset(stack0_3__, 0x00, sizeof(System_Nullable_Vector2_));
    stack0_4__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_001b:
    stack0_3__ = &offset;
    stack0_5__ = System_Nullable_Vector2__get_HasValue(stack0_3__);
    if (stack0_5__ == false) goto IL_0042;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    stack1_0__ = 0;
    stack0_6__ = il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Vector2, stack1_0__);
    stack1_1__ = &offset;
    stack1_2__ = System_Nullable_Vector2__get_Value(stack1_1__);
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_2__);
    memset(&stack0_4__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack0_4__, stack0_6__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0042:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    stack1_0__ = 0;
    stack0_6__ = il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Vector2, stack1_0__);
    memset(&stack0_4__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack0_4__, stack0_6__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.HexColor(System.String,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_HexColor__System_String_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* value;
    System_String* text;
    Celeste_EntityData* stack0_0__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_1__;
    System_Object* stack0_3__;
    System_String* stack0_4__;
    System_String* stack1_0__;
} Celeste_EntityData_HexColor__System_String_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Celeste_EntityData_HexColor__System_String_Microsoft_Xna_Framework_Color(Celeste_EntityData* this__, System_String* key, Microsoft_Xna_Framework_Color defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Color stack0_6__;
    int32_t stack1_1__;
    System_Object** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_HexColor__System_String_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.value;
    stack0_2__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    if (stack0_2__ == false) goto IL_0027;
    frame__.stack0_3__ = frame__.value;
    frame__.stack0_4__ = frame__.stack0_3__->vptr0__->ToString(frame__.stack0_3__);
    frame__.text = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.text;
    stack0_5__ = System_String_get_Length(frame__.stack0_4__);
    stack1_1__ = 6;
    if (stack0_5__ != stack1_1__) goto IL_0027;
    frame__.stack0_4__ = frame__.text;
    stack0_6__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_4__);
    il2c_return_unlink_with_value(&frame__, stack0_6__);
IL_0027:
    stack0_6__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.EntityData..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EntityData* stack0_0__;
} Celeste_EntityData__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EntityData__ctor(Celeste_EntityData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Enum(ZipMover+Themes)(System.String,Celeste.ZipMover.Themes)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EntityData_Enum_ZipMover_Themes___System_String_Celeste_ZipMover_Themes_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Enum_ZipMover_Themes___System_String_Celeste_ZipMover_Themes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Exception* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_Type* stack0_5__;
    System_Object* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack1_1__;
} Celeste_EntityData_Enum_ZipMover_Themes___System_String_Celeste_ZipMover_Themes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_ZipMover_Themes Celeste_EntityData_Enum_ZipMover_Themes___System_String_Celeste_ZipMover_Themes(Celeste_EntityData* this__, System_String* key, Celeste_ZipMover_Themes defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_ZipMover_Themes local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_RuntimeTypeHandle stack0_4__;
    Celeste_ZipMover_Themes stack0_7__;
    System_Object** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Enum_ZipMover_Themes___System_String_Celeste_ZipMover_Themes_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    if (frame__.stack0_2__ == NULL) goto IL_0039;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.local0__;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0039;
    il2c_try(nest0, Celeste_EntityData_Enum_ZipMover_Themes___System_String_Celeste_ZipMover_Themes_ExceptionFilter0__)
    {
        stack0_4__.type__ = il2c_typeof(Celeste_ZipMover_Themes);
        frame__.stack0_5__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_4__);
        frame__.stack1_1__ = frame__.local0__;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->ToString(frame__.stack1_1__);
        stack2_1__ = 1;
        frame__.stack0_6__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_1__);
        stack0_7__ = *il2c_unbox(frame__.stack0_6__, Celeste_ZipMover_Themes);
        local1__ = stack0_7__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_7__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_003b:
    stack0_7__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Enum(WindController+Patterns)(System.String,Celeste.WindController.Patterns)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EntityData_Enum_WindController_Patterns___System_String_Celeste_WindController_Patterns_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Enum_WindController_Patterns___System_String_Celeste_WindController_Patterns_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Exception* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_Type* stack0_5__;
    System_Object* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack1_1__;
} Celeste_EntityData_Enum_WindController_Patterns___System_String_Celeste_WindController_Patterns_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_WindController_Patterns Celeste_EntityData_Enum_WindController_Patterns___System_String_Celeste_WindController_Patterns(Celeste_EntityData* this__, System_String* key, Celeste_WindController_Patterns defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_WindController_Patterns local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_RuntimeTypeHandle stack0_4__;
    Celeste_WindController_Patterns stack0_7__;
    System_Object** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Enum_WindController_Patterns___System_String_Celeste_WindController_Patterns_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    if (frame__.stack0_2__ == NULL) goto IL_0039;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.local0__;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0039;
    il2c_try(nest0, Celeste_EntityData_Enum_WindController_Patterns___System_String_Celeste_WindController_Patterns_ExceptionFilter0__)
    {
        stack0_4__.type__ = il2c_typeof(Celeste_WindController_Patterns);
        frame__.stack0_5__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_4__);
        frame__.stack1_1__ = frame__.local0__;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->ToString(frame__.stack1_1__);
        stack2_1__ = 1;
        frame__.stack0_6__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_1__);
        stack0_7__ = *il2c_unbox(frame__.stack0_6__, Celeste_WindController_Patterns);
        local1__ = stack0_7__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_7__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_003b:
    stack0_7__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Enum(TrackSpinner+Speeds)(System.String,Celeste.TrackSpinner.Speeds)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EntityData_Enum_TrackSpinner_Speeds___System_String_Celeste_TrackSpinner_Speeds_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Enum_TrackSpinner_Speeds___System_String_Celeste_TrackSpinner_Speeds_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Exception* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_Type* stack0_5__;
    System_Object* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack1_1__;
} Celeste_EntityData_Enum_TrackSpinner_Speeds___System_String_Celeste_TrackSpinner_Speeds_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TrackSpinner_Speeds Celeste_EntityData_Enum_TrackSpinner_Speeds___System_String_Celeste_TrackSpinner_Speeds(Celeste_EntityData* this__, System_String* key, Celeste_TrackSpinner_Speeds defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_TrackSpinner_Speeds local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_RuntimeTypeHandle stack0_4__;
    Celeste_TrackSpinner_Speeds stack0_7__;
    System_Object** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Enum_TrackSpinner_Speeds___System_String_Celeste_TrackSpinner_Speeds_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    if (frame__.stack0_2__ == NULL) goto IL_0039;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.local0__;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0039;
    il2c_try(nest0, Celeste_EntityData_Enum_TrackSpinner_Speeds___System_String_Celeste_TrackSpinner_Speeds_ExceptionFilter0__)
    {
        stack0_4__.type__ = il2c_typeof(Celeste_TrackSpinner_Speeds);
        frame__.stack0_5__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_4__);
        frame__.stack1_1__ = frame__.local0__;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->ToString(frame__.stack1_1__);
        stack2_1__ = 1;
        frame__.stack0_6__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_1__);
        stack0_7__ = *il2c_unbox(frame__.stack0_6__, Celeste_TrackSpinner_Speeds);
        local1__ = stack0_7__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_7__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_003b:
    stack0_7__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Enum(TempleGate+Types)(System.String,Celeste.TempleGate.Types)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EntityData_Enum_TempleGate_Types___System_String_Celeste_TempleGate_Types_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Enum_TempleGate_Types___System_String_Celeste_TempleGate_Types_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Exception* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_Type* stack0_5__;
    System_Object* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack1_1__;
} Celeste_EntityData_Enum_TempleGate_Types___System_String_Celeste_TempleGate_Types_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TempleGate_Types Celeste_EntityData_Enum_TempleGate_Types___System_String_Celeste_TempleGate_Types(Celeste_EntityData* this__, System_String* key, Celeste_TempleGate_Types defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_TempleGate_Types local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_RuntimeTypeHandle stack0_4__;
    Celeste_TempleGate_Types stack0_7__;
    System_Object** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Enum_TempleGate_Types___System_String_Celeste_TempleGate_Types_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    if (frame__.stack0_2__ == NULL) goto IL_0039;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.local0__;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0039;
    il2c_try(nest0, Celeste_EntityData_Enum_TempleGate_Types___System_String_Celeste_TempleGate_Types_ExceptionFilter0__)
    {
        stack0_4__.type__ = il2c_typeof(Celeste_TempleGate_Types);
        frame__.stack0_5__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_4__);
        frame__.stack1_1__ = frame__.local0__;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->ToString(frame__.stack1_1__);
        stack2_1__ = 1;
        frame__.stack0_6__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_1__);
        stack0_7__ = *il2c_unbox(frame__.stack0_6__, Celeste_TempleGate_Types);
        local1__ = stack0_7__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_7__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_003b:
    stack0_7__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Enum(SwapBlock+Themes)(System.String,Celeste.SwapBlock.Themes)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EntityData_Enum_SwapBlock_Themes___System_String_Celeste_SwapBlock_Themes_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Enum_SwapBlock_Themes___System_String_Celeste_SwapBlock_Themes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Exception* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_Type* stack0_5__;
    System_Object* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack1_1__;
} Celeste_EntityData_Enum_SwapBlock_Themes___System_String_Celeste_SwapBlock_Themes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SwapBlock_Themes Celeste_EntityData_Enum_SwapBlock_Themes___System_String_Celeste_SwapBlock_Themes(Celeste_EntityData* this__, System_String* key, Celeste_SwapBlock_Themes defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_SwapBlock_Themes local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_RuntimeTypeHandle stack0_4__;
    Celeste_SwapBlock_Themes stack0_7__;
    System_Object** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Enum_SwapBlock_Themes___System_String_Celeste_SwapBlock_Themes_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    if (frame__.stack0_2__ == NULL) goto IL_0039;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.local0__;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0039;
    il2c_try(nest0, Celeste_EntityData_Enum_SwapBlock_Themes___System_String_Celeste_SwapBlock_Themes_ExceptionFilter0__)
    {
        stack0_4__.type__ = il2c_typeof(Celeste_SwapBlock_Themes);
        frame__.stack0_5__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_4__);
        frame__.stack1_1__ = frame__.local0__;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->ToString(frame__.stack1_1__);
        stack2_1__ = 1;
        frame__.stack0_6__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_1__);
        stack0_7__ = *il2c_unbox(frame__.stack0_6__, Celeste_SwapBlock_Themes);
        local1__ = stack0_7__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_7__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_003b:
    stack0_7__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Enum(Facings)(System.String,Celeste.Facings)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EntityData_Enum_Facings___System_String_Celeste_Facings_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Enum_Facings___System_String_Celeste_Facings_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Exception* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_Type* stack0_5__;
    System_Object* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack1_1__;
} Celeste_EntityData_Enum_Facings___System_String_Celeste_Facings_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Facings Celeste_EntityData_Enum_Facings___System_String_Celeste_Facings(Celeste_EntityData* this__, System_String* key, Celeste_Facings defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_Facings local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_RuntimeTypeHandle stack0_4__;
    Celeste_Facings stack0_7__;
    System_Object** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Enum_Facings___System_String_Celeste_Facings_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    if (frame__.stack0_2__ == NULL) goto IL_0039;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.local0__;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0039;
    il2c_try(nest0, Celeste_EntityData_Enum_Facings___System_String_Celeste_Facings_ExceptionFilter0__)
    {
        stack0_4__.type__ = il2c_typeof(Celeste_Facings);
        frame__.stack0_5__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_4__);
        frame__.stack1_1__ = frame__.local0__;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->ToString(frame__.stack1_1__);
        stack2_1__ = 1;
        frame__.stack0_6__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_1__);
        stack0_7__ = *il2c_unbox(frame__.stack0_6__, Celeste_Facings);
        local1__ = stack0_7__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_7__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_003b:
    stack0_7__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Enum(Slider+Surfaces)(System.String,Celeste.Slider.Surfaces)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EntityData_Enum_Slider_Surfaces___System_String_Celeste_Slider_Surfaces_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Enum_Slider_Surfaces___System_String_Celeste_Slider_Surfaces_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Exception* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_Type* stack0_5__;
    System_Object* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack1_1__;
} Celeste_EntityData_Enum_Slider_Surfaces___System_String_Celeste_Slider_Surfaces_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Slider_Surfaces Celeste_EntityData_Enum_Slider_Surfaces___System_String_Celeste_Slider_Surfaces(Celeste_EntityData* this__, System_String* key, Celeste_Slider_Surfaces defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_Slider_Surfaces local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_RuntimeTypeHandle stack0_4__;
    Celeste_Slider_Surfaces stack0_7__;
    System_Object** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Enum_Slider_Surfaces___System_String_Celeste_Slider_Surfaces_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    if (frame__.stack0_2__ == NULL) goto IL_0039;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.local0__;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0039;
    il2c_try(nest0, Celeste_EntityData_Enum_Slider_Surfaces___System_String_Celeste_Slider_Surfaces_ExceptionFilter0__)
    {
        stack0_4__.type__ = il2c_typeof(Celeste_Slider_Surfaces);
        frame__.stack0_5__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_4__);
        frame__.stack1_1__ = frame__.local0__;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->ToString(frame__.stack1_1__);
        stack2_1__ = 1;
        frame__.stack0_6__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_1__);
        stack0_7__ = *il2c_unbox(frame__.stack0_6__, Celeste_Slider_Surfaces);
        local1__ = stack0_7__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_7__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_003b:
    stack0_7__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Enum(SeekerStatue+Hatch)(System.String,Celeste.SeekerStatue.Hatch)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EntityData_Enum_SeekerStatue_Hatch___System_String_Celeste_SeekerStatue_Hatch_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Enum_SeekerStatue_Hatch___System_String_Celeste_SeekerStatue_Hatch_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Exception* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_Type* stack0_5__;
    System_Object* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack1_1__;
} Celeste_EntityData_Enum_SeekerStatue_Hatch___System_String_Celeste_SeekerStatue_Hatch_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SeekerStatue_Hatch Celeste_EntityData_Enum_SeekerStatue_Hatch___System_String_Celeste_SeekerStatue_Hatch(Celeste_EntityData* this__, System_String* key, Celeste_SeekerStatue_Hatch defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_SeekerStatue_Hatch local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_RuntimeTypeHandle stack0_4__;
    Celeste_SeekerStatue_Hatch stack0_7__;
    System_Object** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Enum_SeekerStatue_Hatch___System_String_Celeste_SeekerStatue_Hatch_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    if (frame__.stack0_2__ == NULL) goto IL_0039;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.local0__;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0039;
    il2c_try(nest0, Celeste_EntityData_Enum_SeekerStatue_Hatch___System_String_Celeste_SeekerStatue_Hatch_ExceptionFilter0__)
    {
        stack0_4__.type__ = il2c_typeof(Celeste_SeekerStatue_Hatch);
        frame__.stack0_5__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_4__);
        frame__.stack1_1__ = frame__.local0__;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->ToString(frame__.stack1_1__);
        stack2_1__ = 1;
        frame__.stack0_6__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_1__);
        stack0_7__ = *il2c_unbox(frame__.stack0_6__, Celeste_SeekerStatue_Hatch);
        local1__ = stack0_7__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_7__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_003b:
    stack0_7__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Enum(MoveBlock+Directions)(System.String,Celeste.MoveBlock.Directions)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EntityData_Enum_MoveBlock_Directions___System_String_Celeste_MoveBlock_Directions_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Enum_MoveBlock_Directions___System_String_Celeste_MoveBlock_Directions_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Exception* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_Type* stack0_5__;
    System_Object* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack1_1__;
} Celeste_EntityData_Enum_MoveBlock_Directions___System_String_Celeste_MoveBlock_Directions_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_MoveBlock_Directions Celeste_EntityData_Enum_MoveBlock_Directions___System_String_Celeste_MoveBlock_Directions(Celeste_EntityData* this__, System_String* key, Celeste_MoveBlock_Directions defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_MoveBlock_Directions local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_RuntimeTypeHandle stack0_4__;
    Celeste_MoveBlock_Directions stack0_7__;
    System_Object** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Enum_MoveBlock_Directions___System_String_Celeste_MoveBlock_Directions_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    if (frame__.stack0_2__ == NULL) goto IL_0039;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.local0__;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0039;
    il2c_try(nest0, Celeste_EntityData_Enum_MoveBlock_Directions___System_String_Celeste_MoveBlock_Directions_ExceptionFilter0__)
    {
        stack0_4__.type__ = il2c_typeof(Celeste_MoveBlock_Directions);
        frame__.stack0_5__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_4__);
        frame__.stack1_1__ = frame__.local0__;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->ToString(frame__.stack1_1__);
        stack2_1__ = 1;
        frame__.stack0_6__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_1__);
        stack0_7__ = *il2c_unbox(frame__.stack0_6__, Celeste_MoveBlock_Directions);
        local1__ = stack0_7__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_7__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_003b:
    stack0_7__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Enum(MoonGlitchBackgroundTrigger+Duration)(System.String,Celeste.MoonGlitchBackgroundTrigger.Duration)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EntityData_Enum_MoonGlitchBackgroundTrigger_Duration___System_String_Celeste_MoonGlitchBackgroundTrigger_Duration_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Enum_MoonGlitchBackgroundTrigger_Duration___System_String_Celeste_MoonGlitchBackgroundTrigger_Duration_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Exception* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_Type* stack0_5__;
    System_Object* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack1_1__;
} Celeste_EntityData_Enum_MoonGlitchBackgroundTrigger_Duration___System_String_Celeste_MoonGlitchBackgroundTrigger_Duration_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_MoonGlitchBackgroundTrigger_Duration Celeste_EntityData_Enum_MoonGlitchBackgroundTrigger_Duration___System_String_Celeste_MoonGlitchBackgroundTrigger_Duration(Celeste_EntityData* this__, System_String* key, Celeste_MoonGlitchBackgroundTrigger_Duration defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_MoonGlitchBackgroundTrigger_Duration local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_RuntimeTypeHandle stack0_4__;
    Celeste_MoonGlitchBackgroundTrigger_Duration stack0_7__;
    System_Object** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Enum_MoonGlitchBackgroundTrigger_Duration___System_String_Celeste_MoonGlitchBackgroundTrigger_Duration_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    if (frame__.stack0_2__ == NULL) goto IL_0039;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.local0__;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0039;
    il2c_try(nest0, Celeste_EntityData_Enum_MoonGlitchBackgroundTrigger_Duration___System_String_Celeste_MoonGlitchBackgroundTrigger_Duration_ExceptionFilter0__)
    {
        stack0_4__.type__ = il2c_typeof(Celeste_MoonGlitchBackgroundTrigger_Duration);
        frame__.stack0_5__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_4__);
        frame__.stack1_1__ = frame__.local0__;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->ToString(frame__.stack1_1__);
        stack2_1__ = 1;
        frame__.stack0_6__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_1__);
        stack0_7__ = *il2c_unbox(frame__.stack0_6__, Celeste_MoonGlitchBackgroundTrigger_Duration);
        local1__ = stack0_7__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_7__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_003b:
    stack0_7__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Enum(MiniTextboxTrigger+Modes)(System.String,Celeste.MiniTextboxTrigger.Modes)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EntityData_Enum_MiniTextboxTrigger_Modes___System_String_Celeste_MiniTextboxTrigger_Modes_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Enum_MiniTextboxTrigger_Modes___System_String_Celeste_MiniTextboxTrigger_Modes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Exception* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_Type* stack0_5__;
    System_Object* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack1_1__;
} Celeste_EntityData_Enum_MiniTextboxTrigger_Modes___System_String_Celeste_MiniTextboxTrigger_Modes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_MiniTextboxTrigger_Modes Celeste_EntityData_Enum_MiniTextboxTrigger_Modes___System_String_Celeste_MiniTextboxTrigger_Modes(Celeste_EntityData* this__, System_String* key, Celeste_MiniTextboxTrigger_Modes defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_MiniTextboxTrigger_Modes local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_RuntimeTypeHandle stack0_4__;
    Celeste_MiniTextboxTrigger_Modes stack0_7__;
    System_Object** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Enum_MiniTextboxTrigger_Modes___System_String_Celeste_MiniTextboxTrigger_Modes_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    if (frame__.stack0_2__ == NULL) goto IL_0039;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.local0__;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0039;
    il2c_try(nest0, Celeste_EntityData_Enum_MiniTextboxTrigger_Modes___System_String_Celeste_MiniTextboxTrigger_Modes_ExceptionFilter0__)
    {
        stack0_4__.type__ = il2c_typeof(Celeste_MiniTextboxTrigger_Modes);
        frame__.stack0_5__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_4__);
        frame__.stack1_1__ = frame__.local0__;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->ToString(frame__.stack1_1__);
        stack2_1__ = 1;
        frame__.stack0_6__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_1__);
        stack0_7__ = *il2c_unbox(frame__.stack0_6__, Celeste_MiniTextboxTrigger_Modes);
        local1__ = stack0_7__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_7__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_003b:
    stack0_7__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Enum(Trigger+PositionModes)(System.String,Celeste.Trigger.PositionModes)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EntityData_Enum_Trigger_PositionModes___System_String_Celeste_Trigger_PositionModes_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Enum_Trigger_PositionModes___System_String_Celeste_Trigger_PositionModes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Exception* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_Type* stack0_5__;
    System_Object* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack1_1__;
} Celeste_EntityData_Enum_Trigger_PositionModes___System_String_Celeste_Trigger_PositionModes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Trigger_PositionModes Celeste_EntityData_Enum_Trigger_PositionModes___System_String_Celeste_Trigger_PositionModes(Celeste_EntityData* this__, System_String* key, Celeste_Trigger_PositionModes defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_Trigger_PositionModes local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_RuntimeTypeHandle stack0_4__;
    Celeste_Trigger_PositionModes stack0_7__;
    System_Object** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Enum_Trigger_PositionModes___System_String_Celeste_Trigger_PositionModes_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    if (frame__.stack0_2__ == NULL) goto IL_0039;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.local0__;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0039;
    il2c_try(nest0, Celeste_EntityData_Enum_Trigger_PositionModes___System_String_Celeste_Trigger_PositionModes_ExceptionFilter0__)
    {
        stack0_4__.type__ = il2c_typeof(Celeste_Trigger_PositionModes);
        frame__.stack0_5__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_4__);
        frame__.stack1_1__ = frame__.local0__;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->ToString(frame__.stack1_1__);
        stack2_1__ = 1;
        frame__.stack0_6__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_1__);
        stack0_7__ = *il2c_unbox(frame__.stack0_6__, Celeste_Trigger_PositionModes);
        local1__ = stack0_7__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_7__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_003b:
    stack0_7__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Enum(Level+ConditionBlockModes)(System.String,Celeste.Level.ConditionBlockModes)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EntityData_Enum_Level_ConditionBlockModes___System_String_Celeste_Level_ConditionBlockModes_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Enum_Level_ConditionBlockModes___System_String_Celeste_Level_ConditionBlockModes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Exception* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_Type* stack0_5__;
    System_Object* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack1_1__;
} Celeste_EntityData_Enum_Level_ConditionBlockModes___System_String_Celeste_Level_ConditionBlockModes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Level_ConditionBlockModes Celeste_EntityData_Enum_Level_ConditionBlockModes___System_String_Celeste_Level_ConditionBlockModes(Celeste_EntityData* this__, System_String* key, Celeste_Level_ConditionBlockModes defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_Level_ConditionBlockModes local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_RuntimeTypeHandle stack0_4__;
    Celeste_Level_ConditionBlockModes stack0_7__;
    System_Object** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Enum_Level_ConditionBlockModes___System_String_Celeste_Level_ConditionBlockModes_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    if (frame__.stack0_2__ == NULL) goto IL_0039;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.local0__;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0039;
    il2c_try(nest0, Celeste_EntityData_Enum_Level_ConditionBlockModes___System_String_Celeste_Level_ConditionBlockModes_ExceptionFilter0__)
    {
        stack0_4__.type__ = il2c_typeof(Celeste_Level_ConditionBlockModes);
        frame__.stack0_5__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_4__);
        frame__.stack1_1__ = frame__.local0__;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->ToString(frame__.stack1_1__);
        stack2_1__ = 1;
        frame__.stack0_6__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_1__);
        stack0_7__ = *il2c_unbox(frame__.stack0_6__, Celeste_Level_ConditionBlockModes);
        local1__ = stack0_7__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_7__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_003b:
    stack0_7__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Enum(CrushBlock+Axes)(System.String,Celeste.CrushBlock.Axes)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EntityData_Enum_CrushBlock_Axes___System_String_Celeste_CrushBlock_Axes_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Enum_CrushBlock_Axes___System_String_Celeste_CrushBlock_Axes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Exception* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_Type* stack0_5__;
    System_Object* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack1_1__;
} Celeste_EntityData_Enum_CrushBlock_Axes___System_String_Celeste_CrushBlock_Axes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_CrushBlock_Axes Celeste_EntityData_Enum_CrushBlock_Axes___System_String_Celeste_CrushBlock_Axes(Celeste_EntityData* this__, System_String* key, Celeste_CrushBlock_Axes defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_CrushBlock_Axes local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_RuntimeTypeHandle stack0_4__;
    Celeste_CrushBlock_Axes stack0_7__;
    System_Object** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Enum_CrushBlock_Axes___System_String_Celeste_CrushBlock_Axes_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    if (frame__.stack0_2__ == NULL) goto IL_0039;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.local0__;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0039;
    il2c_try(nest0, Celeste_EntityData_Enum_CrushBlock_Axes___System_String_Celeste_CrushBlock_Axes_ExceptionFilter0__)
    {
        stack0_4__.type__ = il2c_typeof(Celeste_CrushBlock_Axes);
        frame__.stack0_5__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_4__);
        frame__.stack1_1__ = frame__.local0__;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->ToString(frame__.stack1_1__);
        stack2_1__ = 1;
        frame__.stack0_6__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_1__);
        stack0_7__ = *il2c_unbox(frame__.stack0_6__, Celeste_CrushBlock_Axes);
        local1__ = stack0_7__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_7__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_003b:
    stack0_7__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Enum(ClutterBlock+Colors)(System.String,Celeste.ClutterBlock.Colors)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EntityData_Enum_ClutterBlock_Colors___System_String_Celeste_ClutterBlock_Colors_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Enum_ClutterBlock_Colors___System_String_Celeste_ClutterBlock_Colors_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Exception* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_Type* stack0_5__;
    System_Object* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack1_1__;
} Celeste_EntityData_Enum_ClutterBlock_Colors___System_String_Celeste_ClutterBlock_Colors_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_ClutterBlock_Colors Celeste_EntityData_Enum_ClutterBlock_Colors___System_String_Celeste_ClutterBlock_Colors(Celeste_EntityData* this__, System_String* key, Celeste_ClutterBlock_Colors defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_ClutterBlock_Colors local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_RuntimeTypeHandle stack0_4__;
    Celeste_ClutterBlock_Colors stack0_7__;
    System_Object** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Enum_ClutterBlock_Colors___System_String_Celeste_ClutterBlock_Colors_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    if (frame__.stack0_2__ == NULL) goto IL_0039;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.local0__;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0039;
    il2c_try(nest0, Celeste_EntityData_Enum_ClutterBlock_Colors___System_String_Celeste_ClutterBlock_Colors_ExceptionFilter0__)
    {
        stack0_4__.type__ = il2c_typeof(Celeste_ClutterBlock_Colors);
        frame__.stack0_5__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_4__);
        frame__.stack1_1__ = frame__.local0__;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->ToString(frame__.stack1_1__);
        stack2_1__ = 1;
        frame__.stack0_6__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_1__);
        stack0_7__ = *il2c_unbox(frame__.stack0_6__, Celeste_ClutterBlock_Colors);
        local1__ = stack0_7__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_7__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_003b:
    stack0_7__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Enum(Bonfire+Mode)(System.String,Celeste.Bonfire.Mode)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EntityData_Enum_Bonfire_Mode___System_String_Celeste_Bonfire_Mode_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Enum_Bonfire_Mode___System_String_Celeste_Bonfire_Mode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Exception* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_Type* stack0_5__;
    System_Object* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack1_1__;
} Celeste_EntityData_Enum_Bonfire_Mode___System_String_Celeste_Bonfire_Mode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Bonfire_Mode Celeste_EntityData_Enum_Bonfire_Mode___System_String_Celeste_Bonfire_Mode(Celeste_EntityData* this__, System_String* key, Celeste_Bonfire_Mode defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_Bonfire_Mode local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_RuntimeTypeHandle stack0_4__;
    Celeste_Bonfire_Mode stack0_7__;
    System_Object** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Enum_Bonfire_Mode___System_String_Celeste_Bonfire_Mode_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    if (frame__.stack0_2__ == NULL) goto IL_0039;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.local0__;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0039;
    il2c_try(nest0, Celeste_EntityData_Enum_Bonfire_Mode___System_String_Celeste_Bonfire_Mode_ExceptionFilter0__)
    {
        stack0_4__.type__ = il2c_typeof(Celeste_Bonfire_Mode);
        frame__.stack0_5__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_4__);
        frame__.stack1_1__ = frame__.local0__;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->ToString(frame__.stack1_1__);
        stack2_1__ = 1;
        frame__.stack0_6__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_1__);
        stack0_7__ = *il2c_unbox(frame__.stack0_6__, Celeste_Bonfire_Mode);
        local1__ = stack0_7__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_7__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_003b:
    stack0_7__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Enum(BlackholeBG+Strengths)(System.String,Celeste.BlackholeBG.Strengths)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EntityData_Enum_BlackholeBG_Strengths___System_String_Celeste_BlackholeBG_Strengths_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Enum_BlackholeBG_Strengths___System_String_Celeste_BlackholeBG_Strengths_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Exception* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_Type* stack0_5__;
    System_Object* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack1_1__;
} Celeste_EntityData_Enum_BlackholeBG_Strengths___System_String_Celeste_BlackholeBG_Strengths_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_BlackholeBG_Strengths Celeste_EntityData_Enum_BlackholeBG_Strengths___System_String_Celeste_BlackholeBG_Strengths(Celeste_EntityData* this__, System_String* key, Celeste_BlackholeBG_Strengths defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_BlackholeBG_Strengths local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_RuntimeTypeHandle stack0_4__;
    Celeste_BlackholeBG_Strengths stack0_7__;
    System_Object** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Enum_BlackholeBG_Strengths___System_String_Celeste_BlackholeBG_Strengths_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    if (frame__.stack0_2__ == NULL) goto IL_0039;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.local0__;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0039;
    il2c_try(nest0, Celeste_EntityData_Enum_BlackholeBG_Strengths___System_String_Celeste_BlackholeBG_Strengths_ExceptionFilter0__)
    {
        stack0_4__.type__ = il2c_typeof(Celeste_BlackholeBG_Strengths);
        frame__.stack0_5__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_4__);
        frame__.stack1_1__ = frame__.local0__;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->ToString(frame__.stack1_1__);
        stack2_1__ = 1;
        frame__.stack0_6__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_1__);
        stack0_7__ = *il2c_unbox(frame__.stack0_6__, Celeste_BlackholeBG_Strengths);
        local1__ = stack0_7__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_7__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_003b:
    stack0_7__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Enum(BirdNPC+Modes)(System.String,Celeste.BirdNPC.Modes)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EntityData_Enum_BirdNPC_Modes___System_String_Celeste_BirdNPC_Modes_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Enum_BirdNPC_Modes___System_String_Celeste_BirdNPC_Modes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Exception* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_Type* stack0_5__;
    System_Object* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack1_1__;
} Celeste_EntityData_Enum_BirdNPC_Modes___System_String_Celeste_BirdNPC_Modes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_BirdNPC_Modes Celeste_EntityData_Enum_BirdNPC_Modes___System_String_Celeste_BirdNPC_Modes(Celeste_EntityData* this__, System_String* key, Celeste_BirdNPC_Modes defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_BirdNPC_Modes local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_RuntimeTypeHandle stack0_4__;
    Celeste_BirdNPC_Modes stack0_7__;
    System_Object** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Enum_BirdNPC_Modes___System_String_Celeste_BirdNPC_Modes_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    if (frame__.stack0_2__ == NULL) goto IL_0039;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.local0__;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0039;
    il2c_try(nest0, Celeste_EntityData_Enum_BirdNPC_Modes___System_String_Celeste_BirdNPC_Modes_ExceptionFilter0__)
    {
        stack0_4__.type__ = il2c_typeof(Celeste_BirdNPC_Modes);
        frame__.stack0_5__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_4__);
        frame__.stack1_1__ = frame__.local0__;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->ToString(frame__.stack1_1__);
        stack2_1__ = 1;
        frame__.stack0_6__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_1__);
        stack0_7__ = *il2c_unbox(frame__.stack0_6__, Celeste_BirdNPC_Modes);
        local1__ = stack0_7__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_7__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_003b:
    stack0_7__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.EntityData.Enum(BigWaterfall+Layers)(System.String,Celeste.BigWaterfall.Layers)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EntityData_Enum_BigWaterfall_Layers___System_String_Celeste_BigWaterfall_Layers_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EntityData_Enum_BigWaterfall_Layers___System_String_Celeste_BigWaterfall_Layers_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Exception* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_2__;
    System_Type* stack0_5__;
    System_Object* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack1_1__;
} Celeste_EntityData_Enum_BigWaterfall_Layers___System_String_Celeste_BigWaterfall_Layers_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_BigWaterfall_Layers Celeste_EntityData_Enum_BigWaterfall_Layers___System_String_Celeste_BigWaterfall_Layers(Celeste_EntityData* this__, System_String* key, Celeste_BigWaterfall_Layers defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_BigWaterfall_Layers local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_RuntimeTypeHandle stack0_4__;
    Celeste_BigWaterfall_Layers stack0_7__;
    System_Object** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EntityData_Enum_BigWaterfall_Layers___System_String_Celeste_BigWaterfall_Layers_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    if (frame__.stack0_2__ == NULL) goto IL_0039;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Values;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.local0__;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0039;
    il2c_try(nest0, Celeste_EntityData_Enum_BigWaterfall_Layers___System_String_Celeste_BigWaterfall_Layers_ExceptionFilter0__)
    {
        stack0_4__.type__ = il2c_typeof(Celeste_BigWaterfall_Layers);
        frame__.stack0_5__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_4__);
        frame__.stack1_1__ = frame__.local0__;
        frame__.stack1_0__ = frame__.stack1_1__->vptr0__->ToString(frame__.stack1_1__);
        stack2_1__ = 1;
        frame__.stack0_6__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_0__, (bool)stack2_1__);
        stack0_7__ = *il2c_unbox(frame__.stack0_6__, Celeste_BigWaterfall_Layers);
        local1__ = stack0_7__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_7__ = defaultValue;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
IL_003b:
    stack0_7__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_EntityData, "Celeste.EntityData", IL2C_TYPE_REFERENCE, sizeof(Celeste_EntityData), System_Object, 6, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_EntityData, Name)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_EntityData, Level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_EntityData, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_EntityData, Microsoft_Xna_Framework_Vector2, Origin)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_EntityData, Nodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_EntityData, Values)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
