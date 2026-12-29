// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AudioTrackState

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AudioTrackState

extern /* private static */ System_String* Celeste_AudioTrackState_LayerParameterName__System_Int32(int32_t index);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AudioTrackState

///////////////////////////////////////
// [3] Celeste.AudioTrackState.get_Event()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioTrackState_get_Event_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AudioTrackState* stack0_0__;
    System_String* stack0_1__;
} Celeste_AudioTrackState_get_Event_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_AudioTrackState_get_Event(Celeste_AudioTrackState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioTrackState_get_Event_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ev;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AudioTrackState.set_Event(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioTrackState_set_Event__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AudioTrackState* stack0_0__;
    System_String* stack0_1__;
    System_Collections_Generic_List_MEP_* stack0_3__;
    System_String* stack1_0__;
} Celeste_AudioTrackState_set_Event__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AudioTrackState_set_Event__System_String(Celeste_AudioTrackState* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioTrackState_set_Event__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ev;
    frame__.stack1_0__ = value;
    stack0_2__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->ev = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Parameters;
    System_Collections_Generic_List_MEP__Clear(frame__.stack0_3__);
IL_0020:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AudioTrackState.get_Progress()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioTrackState_get_Progress_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AudioTrackState* stack0_0__;
    System_String* stack1_0__;
} Celeste_AudioTrackState_get_Progress_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_AudioTrackState_get_Progress(Celeste_AudioTrackState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioTrackState_get_Progress_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1133__;
    stack0_1__ = Celeste_AudioTrackState_GetParam__System_String(frame__.stack0_0__, frame__.stack1_0__);
    stack0_2__ = (int32_t)stack0_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.AudioTrackState.set_Progress(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioTrackState_set_Progress__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AudioTrackState* stack0_0__;
    System_String* stack1_0__;
} Celeste_AudioTrackState_set_Progress__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AudioTrackState_set_Progress__System_Int32(Celeste_AudioTrackState* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioTrackState_set_Progress__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1133__;
    stack2_0__ = value;
    stack2_1__ = (float)stack2_0__;
    frame__.stack0_0__ = Celeste_AudioTrackState_Param__System_String_System_Single(frame__.stack0_0__, frame__.stack1_0__, stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AudioTrackState..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioTrackState__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AudioTrackState* stack0_0__;
    System_Collections_Generic_List_MEP_* stack1_0__;
} Celeste_AudioTrackState__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AudioTrackState__ctor(Celeste_AudioTrackState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioTrackState__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_MEP_);
    System_Collections_Generic_List_MEP___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Parameters = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AudioTrackState..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioTrackState__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AudioTrackState* stack0_0__;
    System_Collections_Generic_List_MEP_* stack1_0__;
    System_String* stack1_1__;
} Celeste_AudioTrackState__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AudioTrackState__ctor__System_String(Celeste_AudioTrackState* this__, System_String* ev)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioTrackState__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_MEP_);
    System_Collections_Generic_List_MEP___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Parameters = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = ev;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AudioTrackState.Layer(System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioTrackState_Layer__System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AudioTrackState* stack0_0__;
    System_String* stack1_1__;
} Celeste_AudioTrackState_Layer__System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AudioTrackState* Celeste_AudioTrackState_Layer__System_Int32_System_Single(Celeste_AudioTrackState* this__, int32_t index, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioTrackState_Layer__System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = index;
    frame__.stack1_1__ = Celeste_AudioTrackState_LayerParameterName__System_Int32(stack1_0__);
    stack2_0__ = value;
    frame__.stack0_0__ = Celeste_AudioTrackState_Param__System_String_System_Single(frame__.stack0_0__, frame__.stack1_1__, stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.AudioTrackState.Layer(System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioTrackState_Layer__System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AudioTrackState* stack0_0__;
    System_String* stack1_1__;
} Celeste_AudioTrackState_Layer__System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AudioTrackState* Celeste_AudioTrackState_Layer__System_Int32_System_Boolean(Celeste_AudioTrackState* this__, int32_t index, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioTrackState_Layer__System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = index;
    frame__.stack1_1__ = Celeste_AudioTrackState_LayerParameterName__System_Int32(stack1_0__);
    stack2_0__ = value;
    frame__.stack0_0__ = Celeste_AudioTrackState_Param__System_String_System_Boolean(frame__.stack0_0__, frame__.stack1_1__, stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.AudioTrackState.LayerParameterName(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioTrackState_LayerParameterName__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_1__;
} Celeste_AudioTrackState_LayerParameterName__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_AudioTrackState_LayerParameterName__System_Int32(int32_t index)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioTrackState_LayerParameterName__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    if ((uint32_t)stack0_0__ == 0u) goto IL_0030;
    if ((uint32_t)stack0_0__ == 1u) goto IL_0036;
    if ((uint32_t)stack0_0__ == 2u) goto IL_003c;
    if ((uint32_t)stack0_0__ == 3u) goto IL_0042;
    if ((uint32_t)stack0_0__ == 4u) goto IL_0048;
    if ((uint32_t)stack0_0__ == 5u) goto IL_004e;
    if ((uint32_t)stack0_0__ == 6u) goto IL_0054;
    if ((uint32_t)stack0_0__ == 7u) goto IL_005a;
    if ((uint32_t)stack0_0__ == 8u) goto IL_0060;
    if ((uint32_t)stack0_0__ == 9u) goto IL_0066;
    goto IL_006c;
IL_0030:
    frame__.stack0_1__ = Scan_string1123__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0036:
    frame__.stack0_1__ = Scan_string1124__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_003c:
    frame__.stack0_1__ = Scan_string1125__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0042:
    frame__.stack0_1__ = Scan_string1126__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0048:
    frame__.stack0_1__ = Scan_string1127__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_004e:
    frame__.stack0_1__ = Scan_string1128__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0054:
    frame__.stack0_1__ = Scan_string1129__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_005a:
    frame__.stack0_1__ = Scan_string1130__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0060:
    frame__.stack0_1__ = Scan_string1131__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0066:
    frame__.stack0_1__ = Scan_string1132__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_006c:
    frame__.stack0_1__ = Scan_string1134__;
    stack1_0__ = &index;
    frame__.stack1_1__ = System_Int32_ToString(stack1_0__);
    frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AudioTrackState.SetProgress(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioTrackState_SetProgress__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AudioTrackState* stack0_0__;
} Celeste_AudioTrackState_SetProgress__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AudioTrackState* Celeste_AudioTrackState_SetProgress__System_Int32(Celeste_AudioTrackState* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioTrackState_SetProgress__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    Celeste_AudioTrackState_set_Progress__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.AudioTrackState.Param(System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioTrackState_Param__System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MEP* parameter;
    Celeste_AudioTrackState* stack0_0__;
    System_Collections_Generic_List_MEP_* stack0_1__;
    Celeste_MEP* stack0_3__;
    System_String* stack0_4__;
    System_Collections_Generic_List_MEP_* stack1_0__;
    Celeste_AudioTrackState* stack1_1__;
    System_String* stack1_3__;
    Celeste_MEP* stack1_4__;
} Celeste_AudioTrackState_Param__System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AudioTrackState* Celeste_AudioTrackState_Param__System_String_System_Single(Celeste_AudioTrackState* this__, System_String* key, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_5__;
    int32_t stack1_2__;
    float stack1_5__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioTrackState_Param__System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Parameters;
    if (frame__.stack0_1__ != NULL) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_MEP_);
    System_Collections_Generic_List_MEP___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Parameters = frame__.stack1_0__;
IL_0013:
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_004b;
IL_0017:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Parameters;
    stack1_2__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_MEP__get_Item__System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.parameter = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.parameter;
    if (frame__.stack0_3__ == NULL) goto IL_0047;
    frame__.stack0_3__ = frame__.parameter;
    frame__.stack0_4__ = frame__.stack0_3__->Key;
    if (frame__.stack0_4__ == NULL) goto IL_0047;
    frame__.stack0_3__ = frame__.parameter;
    frame__.stack0_4__ = frame__.stack0_3__->Key;
    frame__.stack1_3__ = key;
    stack2_1__ = 3;
    stack0_5__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_4__, frame__.stack1_3__, (System_StringComparison)stack2_1__);
    if (stack0_5__ == false) goto IL_0047;
    frame__.stack0_3__ = frame__.parameter;
    stack1_5__ = value;
    frame__.stack0_3__->Value = stack1_5__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_0047:
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_004b:
    stack0_2__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_0__ = frame__.stack1_1__->Parameters;
    stack1_2__ = System_Collections_Generic_List_MEP__get_Count(frame__.stack1_0__);
    if (stack0_2__ < stack1_2__) goto IL_0017;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Parameters;
    frame__.stack1_3__ = key;
    stack2_0__ = value;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_MEP);
    Celeste_MEP__ctor__System_String_System_Single(frame__.stack1_4__, frame__.stack1_3__, stack2_0__);
    System_Collections_Generic_List_MEP__Add__Celeste_MEP(frame__.stack0_1__, frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.AudioTrackState.Param(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioTrackState_Param__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AudioTrackState* stack0_0__;
    System_String* stack1_0__;
} Celeste_AudioTrackState_Param__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AudioTrackState* Celeste_AudioTrackState_Param__System_String_System_Boolean(Celeste_AudioTrackState* this__, System_String* key, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioTrackState_Param__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = key;
    stack2_0__ = value;
    stack3_0__ = 0;
    stack2_1__ = (uint32_t)stack2_0__ > (uint32_t)stack3_0__;
    stack2_2__ = (float)stack2_1__;
    frame__.stack0_0__ = Celeste_AudioTrackState_Param__System_String_System_Single(frame__.stack0_0__, frame__.stack1_0__, stack2_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.AudioTrackState.GetParam(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioTrackState_GetParam__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MEP* parameter;
    Celeste_AudioTrackState* stack0_0__;
    System_Collections_Generic_List_MEP_* stack0_1__;
    Celeste_MEP* stack0_4__;
    System_String* stack0_5__;
    Celeste_AudioTrackState* stack1_0__;
    System_Collections_Generic_List_MEP_* stack1_1__;
    System_String* stack1_3__;
} Celeste_AudioTrackState_GetParam__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_AudioTrackState_GetParam__System_String(Celeste_AudioTrackState* this__, System_String* key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    int32_t stack0_3__;
    bool stack0_6__;
    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioTrackState_GetParam__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Parameters;
    if (frame__.stack0_1__ != NULL) goto IL_000e;
    stack0_2__ = 0.0f;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000e:
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0044;
IL_0012:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Parameters;
    stack1_2__ = i;
    frame__.stack0_4__ = System_Collections_Generic_List_MEP__get_Item__System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.parameter = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.parameter;
    if (frame__.stack0_4__ == NULL) goto IL_0040;
    frame__.stack0_4__ = frame__.parameter;
    frame__.stack0_5__ = frame__.stack0_4__->Key;
    if (frame__.stack0_5__ == NULL) goto IL_0040;
    frame__.stack0_4__ = frame__.parameter;
    frame__.stack0_5__ = frame__.stack0_4__->Key;
    frame__.stack1_3__ = key;
    stack2_0__ = 3;
    stack0_6__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_5__, frame__.stack1_3__, (System_StringComparison)stack2_0__);
    if (stack0_6__ == false) goto IL_0040;
    frame__.stack0_4__ = frame__.parameter;
    stack0_2__ = frame__.stack0_4__->Value;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0040:
    stack0_3__ = i;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    i = stack0_3__;
IL_0044:
    stack0_3__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Parameters;
    stack1_2__ = System_Collections_Generic_List_MEP__get_Count(frame__.stack1_1__);
    if (stack0_3__ < stack1_2__) goto IL_0012;
    stack0_2__ = 0.0f;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.AudioTrackState.Clone()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AudioTrackState_Clone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AudioTrackState* audioTrackState;
    Celeste_MEP* parameter;
    Celeste_AudioTrackState* stack0_0__;
    System_Collections_Generic_List_MEP_* stack0_1__;
    Celeste_MEP* stack0_3__;
    Celeste_AudioTrackState* stack1_0__;
    System_String* stack1_1__;
    System_Collections_Generic_List_MEP_* stack1_2__;
    Celeste_MEP* stack1_4__;
    Celeste_MEP* stack2_0__;
} Celeste_AudioTrackState_Clone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AudioTrackState* Celeste_AudioTrackState_Clone(Celeste_AudioTrackState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_3__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AudioTrackState_Clone_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor(frame__.stack0_0__);
    frame__.audioTrackState = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.audioTrackState;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_AudioTrackState_get_Event(frame__.stack1_0__);
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Parameters;
    if (frame__.stack0_1__ == NULL) goto IL_005c;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_004e;
IL_001e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Parameters;
    stack1_3__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_MEP__get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.parameter = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.parameter;
    if (frame__.stack0_3__ == NULL) goto IL_004a;
    frame__.stack0_0__ = frame__.audioTrackState;
    frame__.stack0_1__ = frame__.stack0_0__->Parameters;
    frame__.stack1_4__ = frame__.parameter;
    frame__.stack1_1__ = frame__.stack1_4__->Key;
    frame__.stack2_0__ = frame__.parameter;
    stack2_1__ = frame__.stack2_0__->Value;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_MEP);
    Celeste_MEP__ctor__System_String_System_Single(frame__.stack1_4__, frame__.stack1_1__, stack2_1__);
    System_Collections_Generic_List_MEP__Add__Celeste_MEP(frame__.stack0_1__, frame__.stack1_4__);
IL_004a:
    stack0_2__ = i;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    i = stack0_2__;
IL_004e:
    stack0_2__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->Parameters;
    stack1_3__ = System_Collections_Generic_List_MEP__get_Count(frame__.stack1_2__);
    if (stack0_2__ < stack1_3__) goto IL_001e;
IL_005c:
    frame__.stack0_0__ = frame__.audioTrackState;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AudioTrackState, "Celeste.AudioTrackState", IL2C_TYPE_REFERENCE, sizeof(Celeste_AudioTrackState), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AudioTrackState, ev)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AudioTrackState, Parameters)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
