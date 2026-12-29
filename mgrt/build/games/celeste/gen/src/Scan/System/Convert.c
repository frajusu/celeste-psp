// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Convert

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Convert

extern /* private static sealed */ bool System_Convert_EqualsIgnoreCase__System_String_System_String(System_String* a, System_String* b);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Convert

///////////////////////////////////////
// [3] System.Convert.ToSingle(System.Object,System.IFormatProvider)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Convert_ToSingle__System_Object_System_IFormatProvider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_Object* stack0_0__;
    System_String* stack0_2__;
    System_ValueType* stack0_3__;
    System_IFormatProvider* stack1_0__;
} System_Convert_ToSingle__System_Object_System_IFormatProvider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float System_Convert_ToSingle__System_Object_System_IFormatProvider(System_Object* value, System_IFormatProvider* provider)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_4__;
    double stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Convert_ToSingle__System_Object_System_IFormatProvider_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    if (frame__.stack0_0__ != NULL) goto IL_0009;
    stack0_1__ = 0.0f;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0009:
    frame__.stack0_0__ = value;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_0__, System_String);
    frame__.local0__ = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.local0__;
    if (frame__.stack0_2__ == NULL) goto IL_001b;
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack1_0__ = provider;
    stack0_1__ = System_Convert_ToSingle__System_String_System_IFormatProvider(frame__.stack0_2__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_001b:
    frame__.stack0_0__ = value;
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_0__, System_Int32);
    if (frame__.stack0_3__ == NULL) goto IL_002b;
    frame__.stack0_0__ = value;
    stack0_4__ = *il2c_unbox(frame__.stack0_0__, System_Int32);
    stack0_1__ = (float)stack0_4__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_002b:
    frame__.stack0_0__ = value;
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_0__, System_Single);
    if (frame__.stack0_3__ == NULL) goto IL_003a;
    frame__.stack0_0__ = value;
    stack0_1__ = *il2c_unbox(frame__.stack0_0__, System_Single);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_003a:
    frame__.stack0_0__ = value;
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_0__, System_Double);
    if (frame__.stack0_3__ == NULL) goto IL_004a;
    frame__.stack0_0__ = value;
    stack0_5__ = *il2c_unbox(frame__.stack0_0__, System_Double);
    stack0_1__ = (float)stack0_5__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_004a:
    frame__.stack0_0__ = value;
    frame__.stack0_2__ = frame__.stack0_0__->vptr0__->ToString(frame__.stack0_0__);
    frame__.stack1_0__ = provider;
    stack0_1__ = System_Convert_ToSingle__System_String_System_IFormatProvider(frame__.stack0_2__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Convert.ToInt32(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Convert_ToInt32__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Globalization_CultureInfo* stack1_0__;
} System_Convert_ToInt32__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Convert_ToInt32__System_String(System_String* value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Convert_ToInt32__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0005:
    frame__.stack0_0__ = value;
    frame__.stack1_0__ = System_Globalization_CultureInfo_get_InvariantCulture();
    stack0_1__ = System_Int32_Parse__System_String_System_IFormatProvider(frame__.stack0_0__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack1_0__));
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Convert.ToInt32(System.Byte)

//-------------------
// [3-2] Function body:

int32_t System_Convert_ToInt32__System_Byte(uint8_t value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint8_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    il2c_return_with_value((int32_t)stack0_0__);
}

///////////////////////////////////////
// [3] System.Convert.ToInt32(System.Int16)

//-------------------
// [3-2] Function body:

int32_t System_Convert_ToInt32__System_Int16(int16_t value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int16_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    il2c_return_with_value((int32_t)stack0_0__);
}

///////////////////////////////////////
// [3] System.Convert.ToSingle(System.String,System.IFormatProvider)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Convert_ToSingle__System_String_System_IFormatProvider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_IFormatProvider* stack1_0__;
} System_Convert_ToSingle__System_String_System_IFormatProvider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float System_Convert_ToSingle__System_String_System_IFormatProvider(System_String* value, System_IFormatProvider* provider)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Convert_ToSingle__System_String_System_IFormatProvider_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    if (frame__.stack0_0__ != NULL) goto IL_0009;
    stack0_1__ = 0.0f;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0009:
    frame__.stack0_0__ = value;
    frame__.stack1_0__ = provider;
    stack0_1__ = System_Single_Parse__System_String_System_IFormatProvider(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Convert.ToBoolean(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Convert_ToBoolean__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* stack0_0__;
    System_FormatException* stack0_3__;
    System_String* stack1_0__;
} System_Convert_ToBoolean__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Convert_ToBoolean__System_String(System_String* value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Convert_ToBoolean__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0005:
    frame__.stack0_0__ = value;
    frame__.stack0_0__ = System_String_Trim(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_0__ = Scan_string1800__;
    stack0_2__ = System_Convert_EqualsIgnoreCase__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_2__ != false) goto IL_0026;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_0__ = Scan_string5909__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_0028;
IL_0026:
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0028:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_0__ = Scan_string1799__;
    stack0_2__ = System_Convert_EqualsIgnoreCase__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_2__ != false) goto IL_0042;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_0__ = Scan_string5910__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_0044;
IL_0042:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0044:
    frame__.stack0_0__ = Scan_string5911__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_FormatException);
    System_FormatException__ctor__System_String(frame__.stack0_3__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_3__);
}

///////////////////////////////////////
// [3] System.Convert.ChangeType(System.Object,System.Type)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Convert_ChangeType__System_Object_System_Type_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_Type* stack0_0__;
    System_String* stack0_2__;
    System_ArgumentNullException* stack0_3__;
    System_Object* stack0_4__;
    il2c_boxedtype(System_Int32)* stack0_8__;
    il2c_boxedtype(System_Single)* stack0_10__;
    il2c_boxedtype(System_Boolean)* stack0_11__;
    il2c_boxedtype(System_Double)* stack0_12__;
    il2c_boxedtype(System_Char)* stack0_14__;
    System_InvalidCastException* stack0_15__;
    System_Type* stack1_2__;
    System_String* stack1_3__;
} System_Convert_ChangeType__System_Object_System_Type_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* System_Convert_ChangeType__System_Object_System_Type(System_Object* value, System_Type* conversionType)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    untyped_ptr stack0_5__;
    int32_t stack0_6__;
    float stack0_7__;
    double stack0_9__;
    wchar_t stack0_13__;
    untyped_ptr stack1_0__;
    System_RuntimeTypeHandle stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Convert_ChangeType__System_Object_System_Type_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = conversionType;
    stack1_0__ = NULL;
    stack0_1__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_0__, (System_Type*)stack1_0__);
    if (stack0_1__ == false) goto IL_0014;
    frame__.stack0_2__ = Scan_string5912__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0014:
    frame__.stack0_4__ = value;
    if (frame__.stack0_4__ != NULL) goto IL_0019;
    stack0_5__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_Object*)stack0_5__);
IL_0019:
    frame__.stack0_0__ = conversionType;
    stack1_1__.type__ = il2c_typeof(System_String);
    frame__.stack1_2__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_1__);
    stack0_1__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_0__, frame__.stack1_2__);
    if (stack0_1__ == false) goto IL_0032;
    frame__.stack0_4__ = value;
    frame__.stack0_2__ = frame__.stack0_4__->vptr0__->ToString(frame__.stack0_4__);
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_2__);
IL_0032:
    frame__.stack0_4__ = value;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_4__, System_String);
    frame__.local0__ = frame__.stack0_2__;
    frame__.stack0_0__ = conversionType;
    stack1_1__.type__ = il2c_typeof(System_Int32);
    frame__.stack1_2__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_1__);
    stack0_1__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_0__, frame__.stack1_2__);
    if (stack0_1__ == false) goto IL_0067;
    frame__.stack0_2__ = frame__.local0__;
    if (frame__.stack0_2__ != NULL) goto IL_005b;
    frame__.stack0_4__ = value;
    frame__.stack0_2__ = frame__.stack0_4__->vptr0__->ToString(frame__.stack0_4__);
    stack0_6__ = System_Convert_ToInt32__System_String(frame__.stack0_2__);
    goto IL_0061;
IL_005b:
    frame__.stack0_2__ = frame__.local0__;
    stack0_6__ = System_Convert_ToInt32__System_String(frame__.stack0_2__);
IL_0061:
    frame__.stack0_8__ = il2c_box(&stack0_6__, System_Int32);
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_8__);
IL_0067:
    frame__.stack0_0__ = conversionType;
    stack1_1__.type__ = il2c_typeof(System_Single);
    frame__.stack1_2__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_1__);
    stack0_1__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_0__, frame__.stack1_2__);
    if (stack0_1__ == false) goto IL_0095;
    frame__.stack0_2__ = frame__.local0__;
    if (frame__.stack0_2__ != NULL) goto IL_0089;
    frame__.stack0_4__ = value;
    frame__.stack0_2__ = frame__.stack0_4__->vptr0__->ToString(frame__.stack0_4__);
    stack0_7__ = System_Convert_ToSingle__System_String(frame__.stack0_2__);
    goto IL_008f;
IL_0089:
    frame__.stack0_2__ = frame__.local0__;
    stack0_7__ = System_Convert_ToSingle__System_String(frame__.stack0_2__);
IL_008f:
    frame__.stack0_10__ = il2c_box(&stack0_7__, System_Single);
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_10__);
IL_0095:
    frame__.stack0_0__ = conversionType;
    stack1_1__.type__ = il2c_typeof(System_Double);
    frame__.stack1_2__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_1__);
    stack0_1__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_0__, frame__.stack1_2__);
    if (stack0_1__ == false) goto IL_00c3;
    frame__.stack0_2__ = frame__.local0__;
    if (frame__.stack0_2__ != NULL) goto IL_00b7;
    frame__.stack0_4__ = value;
    frame__.stack0_2__ = frame__.stack0_4__->vptr0__->ToString(frame__.stack0_4__);
    stack0_9__ = System_Convert_ToDouble__System_String(frame__.stack0_2__);
    goto IL_00bd;
IL_00b7:
    frame__.stack0_2__ = frame__.local0__;
    stack0_9__ = System_Convert_ToDouble__System_String(frame__.stack0_2__);
IL_00bd:
    frame__.stack0_12__ = il2c_box(&stack0_9__, System_Double);
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_12__);
IL_00c3:
    frame__.stack0_0__ = conversionType;
    stack1_1__.type__ = il2c_typeof(System_Boolean);
    frame__.stack1_2__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_1__);
    stack0_1__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_0__, frame__.stack1_2__);
    if (stack0_1__ == false) goto IL_00e6;
    frame__.stack0_4__ = value;
    frame__.stack0_2__ = frame__.stack0_4__->vptr0__->ToString(frame__.stack0_4__);
    stack0_1__ = System_Convert_ToBoolean__System_String(frame__.stack0_2__);
    frame__.stack0_11__ = il2c_box(&stack0_1__, System_Boolean);
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_11__);
IL_00e6:
    frame__.stack0_0__ = conversionType;
    stack1_1__.type__ = il2c_typeof(System_Char);
    frame__.stack1_2__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_1__);
    stack0_1__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_0__, frame__.stack1_2__);
    if (stack0_1__ == false) goto IL_0109;
    frame__.stack0_4__ = value;
    frame__.stack0_2__ = frame__.stack0_4__->vptr0__->ToString(frame__.stack0_4__);
    stack0_13__ = System_Convert_ToChar__System_String(frame__.stack0_2__);
    frame__.stack0_14__ = il2c_box(&stack0_13__, System_Char);
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_14__);
IL_0109:
    frame__.stack0_2__ = Scan_string5913__;
    frame__.stack1_2__ = conversionType;
    frame__.stack1_3__ = frame__.stack1_2__->vptr0__->get_FullName(frame__.stack1_2__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_3__);
    frame__.stack0_15__ = il2c_get_uninitialized_object(System_InvalidCastException);
    System_InvalidCastException__ctor__System_String(frame__.stack0_15__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_15__);
}

///////////////////////////////////////
// [3] System.Convert.EqualsIgnoreCase(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Convert_EqualsIgnoreCase__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_0__;
} System_Convert_EqualsIgnoreCase__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Convert_EqualsIgnoreCase__System_String_System_String(System_String* a, System_String* b)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    wchar_t local1__ = L'\x0000';
    wchar_t local2__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack0_2__;
    uint16_t stack0_3__;
    int32_t stack1_1__;
    wchar_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Convert_EqualsIgnoreCase__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    frame__.stack1_0__ = b;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_1__ == stack1_1__) goto IL_0010;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    stack0_1__ = 0;
    local0__ = stack0_1__;
    goto IL_004e;
IL_0014:
    frame__.stack0_0__ = a;
    stack1_1__ = local0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    local1__ = stack0_2__;
    frame__.stack0_0__ = b;
    stack1_1__ = local0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    local2__ = stack0_2__;
    stack0_2__ = local1__;
    stack1_1__ = 65;
    if (stack0_2__ < stack1_1__) goto IL_0034;
    stack0_2__ = local1__;
    stack1_1__ = 90;
    if (stack0_2__ > stack1_1__) goto IL_0034;
    stack0_2__ = local1__;
    stack1_1__ = 32;
    stack0_1__ = stack0_2__ + stack1_1__;
    stack0_3__ = (uint16_t)stack0_1__;
    local1__ = (wchar_t)stack0_3__;
IL_0034:
    stack0_2__ = local2__;
    stack1_1__ = 65;
    if (stack0_2__ < stack1_1__) goto IL_0044;
    stack0_2__ = local2__;
    stack1_1__ = 90;
    if (stack0_2__ > stack1_1__) goto IL_0044;
    stack0_2__ = local2__;
    stack1_1__ = 32;
    stack0_1__ = stack0_2__ + stack1_1__;
    stack0_3__ = (uint16_t)stack0_1__;
    local2__ = (wchar_t)stack0_3__;
IL_0044:
    stack0_2__ = local1__;
    stack1_2__ = local2__;
    if (stack0_2__ == stack1_2__) goto IL_004a;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004a:
    stack0_1__ = local0__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local0__ = stack0_1__;
IL_004e:
    stack0_1__ = local0__;
    frame__.stack1_0__ = a;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_1__ < stack1_1__) goto IL_0014;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Convert.ToSingle(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Convert_ToSingle__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Globalization_CultureInfo* stack1_0__;
} System_Convert_ToSingle__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float System_Convert_ToSingle__System_String(System_String* value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Convert_ToSingle__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    if (frame__.stack0_0__ != NULL) goto IL_0009;
    stack0_1__ = 0.0f;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0009:
    frame__.stack0_0__ = value;
    frame__.stack1_0__ = System_Globalization_CultureInfo_get_InvariantCulture();
    stack0_1__ = System_Single_Parse__System_String_System_IFormatProvider(frame__.stack0_0__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack1_0__));
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Convert.ToDouble(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Convert_ToDouble__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Globalization_CultureInfo* stack1_0__;
} System_Convert_ToDouble__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

double System_Convert_ToDouble__System_String(System_String* value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    double stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Convert_ToDouble__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    if (frame__.stack0_0__ != NULL) goto IL_000d;
    stack0_1__ = 0.0;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_000d:
    frame__.stack0_0__ = value;
    frame__.stack1_0__ = System_Globalization_CultureInfo_get_InvariantCulture();
    stack0_1__ = System_Double_Parse__System_String_System_IFormatProvider(frame__.stack0_0__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack1_0__));
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Convert.ToChar(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Convert_ToChar__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_FormatException* stack0_2__;
} System_Convert_ToChar__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

wchar_t System_Convert_ToChar__System_String(System_String* value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Convert_ToChar__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (wchar_t)stack0_1__);
IL_0005:
    frame__.stack0_0__ = value;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0019;
    frame__.stack0_0__ = Scan_string5914__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_FormatException);
    System_FormatException__ctor__System_String(frame__.stack0_2__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_2__);
IL_0019:
    frame__.stack0_0__ = value;
    stack1_0__ = 0;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Convert, "System.Convert", IL2C_TYPE_REFERENCE, sizeof(System_Convert), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
