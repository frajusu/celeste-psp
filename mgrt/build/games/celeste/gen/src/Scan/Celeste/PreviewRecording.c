// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PreviewRecording

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PreviewRecording

extern /* private */ Microsoft_Xna_Framework_Matrix Celeste_PreviewRecording_get_Matrix(Celeste_PreviewRecording* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PreviewRecording

///////////////////////////////////////
// [3] Celeste.PreviewRecording.get_Matrix()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewRecording_get_Matrix_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PreviewRecording* stack1_0__;
} Celeste_PreviewRecording_get_Matrix_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Celeste_PreviewRecording_get_Matrix(Celeste_PreviewRecording* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Matrix stack0_1__;
    float stack1_1__;
    Microsoft_Xna_Framework_Matrix stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewRecording_get_Matrix_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1920.0f;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->ScreenWidth;
    stack0_0__ = stack0_0__ / stack1_1__;
    stack0_1__ = Microsoft_Xna_Framework_Matrix_CreateScale__System_Single(stack0_0__);
    stack1_2__ = *Monocle_Engine_ScreenMatrix_REF__;
    stack0_1__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_1__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PreviewRecording..ctor(System.String)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_PreviewRecording__ctor__System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewRecording__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* buffer;
    Celeste_PlayerPlayback* local6__;
    Celeste_PreviewRecording* stack0_0__;
    System_String* stack0_1__;
    il2c_arraytype(System_Byte)* stack0_2__;
    System_Collections_Generic_List_Player_ChaserState_* stack0_4__;
    System_String* stack1_1__;
    il2c_arraytype(System_Byte)* stack1_2__;
    System_Collections_Generic_List_Player_ChaserState_* stack1_3__;
    Celeste_PreviewRecording* stack1_7__;
    Celeste_PlayerPlayback* stack1_8__;
    Celeste_PreviewRecording* stack2_1__;
    Celeste_PlayerPlayback* stack2_3__;
    Celeste_PreviewRecording* stack3_0__;
    Celeste_PlayerPlayback* stack3_3__;
    Celeste_PreviewRecording* stack4_0__;
    System_Collections_Generic_List_Player_ChaserState_* stack4_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local5___type__;
    const System_Collections_Generic_List_Player_ChaserState__Enumerator* local5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Player_ChaserState__Enumerator* stack0_5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const Celeste_Player_ChaserState* stack0_8___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Celeste_Player_ChaserState* stack1_4___value_ptr__;
} Celeste_PreviewRecording__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewRecording__ctor__System_String(Celeste_PreviewRecording* this__, System_String* filename)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float num = 0.0f;
    volatile float num2 = 0.0f;
    volatile float num3 = 0.0f;
    volatile float num4 = 0.0f;
    volatile System_Collections_Generic_List_Player_ChaserState__Enumerator local5__;
    memset((void*)&local5__, 0x00, sizeof local5__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    System_Collections_Generic_List_Player_ChaserState__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_List_Player_ChaserState__Enumerator* stack0_6__;
    bool stack0_7__;
    Celeste_Player_ChaserState stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    float stack1_0__;
    Celeste_Player_ChaserState stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;
    int32_t stack3_2__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewRecording__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 17, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Player_ChaserState__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Player_ChaserState__Enumerator), NULL, il2c_typeof(Celeste_Player_ChaserState), NULL, il2c_typeof(Celeste_Player_ChaserState), NULL };
    frame__.local5___value_ptr__ = &local5__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 640.0f;
    frame__.stack0_0__->ScreenWidth = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 360.0f;
    frame__.stack0_0__->ScreenHeight = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Scene__ctor((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = filename;
    frame__.stack0_0__->Filename = frame__.stack1_1__;
    frame__.stack0_1__ = filename;
    frame__.stack0_2__ = System_IO_File_ReadAllBytes__System_String(frame__.stack0_1__);
    frame__.buffer = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.buffer;
    frame__.stack1_3__ = Celeste_PlaybackData_Import__System_Array__System_Byte(frame__.stack1_2__);
    frame__.stack0_0__->Timeline = frame__.stack1_3__;
    stack0_3__ = 3.4028235E+38f;
    num = stack0_3__;
    stack0_3__ = -3.4028235E+38f;
    num2 = stack0_3__;
    stack0_3__ = -3.4028235E+38f;
    num3 = stack0_3__;
    stack0_3__ = 3.4028235E+38f;
    num4 = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Timeline;
    stack0_5__ = System_Collections_Generic_List_Player_ChaserState__GetEnumerator(frame__.stack0_4__);
    local5__ = stack0_5__;
    il2c_try(nest0, Celeste_PreviewRecording__ctor__System_String_ExceptionFilter0__)
    {
        goto IL_00ae;
    IL_005e:
        stack0_6__ = &local5__;
        stack0_8__ = System_Collections_Generic_List_Player_ChaserState__Enumerator_get_Current(stack0_6__);
        stack1_4__ = stack0_8__;
        stack1_5__ = stack1_4__.Position;
        stack1_0__ = stack1_5__.X;
        stack2_0__ = num;
        stack1_0__ = System_Math_Min__System_Single_System_Single(stack1_0__, stack2_0__);
        num = stack1_0__;
        stack1_4__ = stack0_8__;
        stack1_5__ = stack1_4__.Position;
        stack1_0__ = stack1_5__.X;
        stack2_0__ = num2;
        stack1_0__ = System_Math_Max__System_Single_System_Single(stack1_0__, stack2_0__);
        num2 = stack1_0__;
        stack1_4__ = stack0_8__;
        stack1_5__ = stack1_4__.Position;
        stack1_0__ = stack1_5__.Y;
        stack2_0__ = num4;
        stack1_0__ = System_Math_Min__System_Single_System_Single(stack1_0__, stack2_0__);
        num4 = stack1_0__;
        stack0_9__ = stack0_8__.Position;
        stack0_3__ = stack0_9__.Y;
        stack1_0__ = num3;
        stack0_3__ = System_Math_Max__System_Single_System_Single(stack0_3__, stack1_0__);
        num3 = stack0_3__;
    IL_00ae:
        stack0_6__ = &local5__;
        stack0_7__ = System_Collections_Generic_List_Player_ChaserState__Enumerator_MoveNext(stack0_6__);
        if (stack0_7__ != false) goto IL_005e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local5__;
        System_Collections_Generic_List_Player_ChaserState__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00c7);
    }
    il2c_end_try(nest0);
IL_00c7:
    frame__.stack0_0__ = this__;
    stack1_0__ = num2;
    stack2_0__ = num;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack1_6__ = (int32_t)stack1_0__;
    stack1_0__ = (float)stack1_6__;
    frame__.stack0_0__->Width = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = num3;
    stack2_0__ = num4;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack1_6__ = (int32_t)stack1_0__;
    stack1_0__ = (float)stack1_6__;
    frame__.stack0_0__->Height = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->ScreenWidth;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Width;
    stack2_0__ = stack2_0__ - stack3_1__;
    stack3_1__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack3_1__ = num;
    stack2_0__ = stack2_0__ - stack3_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->ScreenHeight;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Height;
    stack3_1__ = stack3_1__ - stack4_1__;
    stack4_1__ = 2.0f;
    stack3_1__ = stack3_1__ / stack4_1__;
    stack4_1__ = num4;
    stack3_1__ = stack3_1__ - stack4_1__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_1__);
    stack3_2__ = 0;
    frame__.stack4_0__ = this__;
    frame__.stack4_2__ = frame__.stack4_0__->Timeline;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_PlayerPlayback);
    Celeste_PlayerPlayback__ctor__Microsoft_Xna_Framework_Vector2_Celeste_PlayerSpriteMode_System_Collections_Generic_List_Player_ChaserState_(frame__.stack2_3__, stack2_2__, (Celeste_PlayerSpriteMode)stack3_2__, frame__.stack4_2__);
    frame__.stack3_3__ = frame__.stack2_3__;
    frame__.local6__ = frame__.stack3_3__;
    frame__.stack1_7__->entity = frame__.stack2_3__;
    frame__.stack1_8__ = frame__.local6__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PreviewRecording.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewRecording_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_KeyboardData* stack0_0__;
    Celeste_PreviewRecording* stack0_2__;
    Celeste_PlayerPlayback* stack0_3__;
    Celeste_PlayerHair* stack0_4__;
    System_Collections_Generic_List_Player_ChaserState_* stack0_5__;
    System_String* stack0_8__;
    Celeste_PreviewRecording* stack1_2__;
    Celeste_PlayerPlayback* stack1_3__;
    System_Collections_Generic_List_Player_ChaserState_* stack1_4__;
    System_String* stack1_5__;
    Celeste_PreviewRecording* stack2_0__;
    Celeste_PlayerPlayback* stack2_1__;
    Celeste_PlayerPlayback* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const Celeste_Player_ChaserState* stack0_6___value_ptr__;
} Celeste_PreviewRecording_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewRecording_Update(Celeste_PreviewRecording* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_Player_ChaserState stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    float stack0_7__;
    int32_t stack1_0__;
    float stack1_1__;
    float stack2_2__;
    int32_t stack2_3__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewRecording_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Player_ChaserState), NULL };
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_MInput_get_Keyboard();
    stack1_0__ = 65;
    stack0_1__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_0__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    if (stack0_1__ == false) goto IL_003d;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->entity;
    stack1_1__ = 0.0f;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->entity;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack3_1__ = frame__.stack3_0__->TrimStart;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ - stack4_0__;
    stack4_0__ = stack3_1__;
    local0__ = stack4_0__;
    frame__.stack2_1__->TrimStart = stack3_1__;
    stack2_2__ = local0__;
    stack1_1__ = System_Math_Max__System_Single_System_Single(stack1_1__, stack2_2__);
    frame__.stack0_3__->TrimStart = stack1_1__;
IL_003d:
    frame__.stack0_0__ = Monocle_MInput_get_Keyboard();
    stack1_0__ = 68;
    stack0_1__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_0__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    if (stack0_1__ == false) goto IL_0080;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->entity;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->entity;
    stack1_1__ = frame__.stack1_3__->Duration;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->entity;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack3_1__ = frame__.stack3_0__->TrimStart;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ + stack4_0__;
    stack4_0__ = stack3_1__;
    local0__ = stack4_0__;
    frame__.stack2_1__->TrimStart = stack3_1__;
    stack2_2__ = local0__;
    stack1_1__ = System_Math_Min__System_Single_System_Single(stack1_1__, stack2_2__);
    frame__.stack0_3__->TrimStart = stack1_1__;
IL_0080:
    frame__.stack0_0__ = Monocle_MInput_get_Keyboard();
    stack1_0__ = 37;
    stack0_1__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_0__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    if (stack0_1__ == false) goto IL_00bd;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->entity;
    stack1_1__ = 0.0f;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->entity;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack3_1__ = frame__.stack3_0__->TrimEnd;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ - stack4_0__;
    stack4_0__ = stack3_1__;
    local0__ = stack4_0__;
    frame__.stack2_1__->TrimEnd = stack3_1__;
    stack2_2__ = local0__;
    stack1_1__ = System_Math_Max__System_Single_System_Single(stack1_1__, stack2_2__);
    frame__.stack0_3__->TrimEnd = stack1_1__;
IL_00bd:
    frame__.stack0_0__ = Monocle_MInput_get_Keyboard();
    stack1_0__ = 39;
    stack0_1__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_0__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    if (stack0_1__ == false) goto IL_0100;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->entity;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->entity;
    stack1_1__ = frame__.stack1_3__->Duration;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->entity;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack3_1__ = frame__.stack3_0__->TrimEnd;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ + stack4_0__;
    stack4_0__ = stack3_1__;
    local0__ = stack4_0__;
    frame__.stack2_1__->TrimEnd = stack3_1__;
    stack2_2__ = local0__;
    stack1_1__ = System_Math_Min__System_Single_System_Single(stack1_1__, stack2_2__);
    frame__.stack0_3__->TrimEnd = stack1_1__;
IL_0100:
    frame__.stack0_0__ = Monocle_MInput_get_Keyboard();
    stack1_0__ = 162;
    stack0_1__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_0__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    if (stack0_1__ == false) goto IL_01b6;
    frame__.stack0_0__ = Monocle_MInput_get_Keyboard();
    stack1_0__ = 83;
    stack0_1__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_0__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    if (stack0_1__ == false) goto IL_01b6;
    goto IL_0133;
IL_0127:
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->Timeline;
    stack1_0__ = 0;
    System_Collections_Generic_List_Player_ChaserState__RemoveAt__System_Int32(frame__.stack0_5__, stack1_0__);
IL_0133:
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->Timeline;
    stack1_0__ = 0;
    stack0_6__ = System_Collections_Generic_List_Player_ChaserState__get_Item__System_Int32(frame__.stack0_5__, stack1_0__);
    stack0_7__ = stack0_6__.TimeStamp;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->entity;
    stack1_1__ = frame__.stack1_3__->TrimStart;
    if (stack0_7__ < stack1_1__) goto IL_0127;
    goto IL_016b;
IL_0153:
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->Timeline;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->Timeline;
    stack1_0__ = System_Collections_Generic_List_Player_ChaserState__get_Count(frame__.stack1_4__);
    stack2_3__ = 1;
    stack1_0__ = stack1_0__ - stack2_3__;
    System_Collections_Generic_List_Player_ChaserState__RemoveAt__System_Int32(frame__.stack0_5__, stack1_0__);
IL_016b:
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->Timeline;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->Timeline;
    stack1_0__ = System_Collections_Generic_List_Player_ChaserState__get_Count(frame__.stack1_4__);
    stack2_3__ = 1;
    stack1_0__ = stack1_0__ - stack2_3__;
    stack0_6__ = System_Collections_Generic_List_Player_ChaserState__get_Item__System_Int32(frame__.stack0_5__, stack1_0__);
    stack0_7__ = stack0_6__.TimeStamp;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->entity;
    stack1_1__ = frame__.stack1_3__->TrimEnd;
    if (stack0_7__ > stack1_1__) goto IL_0153;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->Timeline;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->Filename;
    Celeste_PlaybackData_Export__System_Collections_Generic_List_Player_ChaserState__System_String(frame__.stack0_5__, frame__.stack1_5__);
    frame__.stack0_2__ = this__;
    frame__.stack0_8__ = frame__.stack0_2__->Filename;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_PreviewRecording);
    Celeste_PreviewRecording__ctor__System_String(frame__.stack0_2__, frame__.stack0_8__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_2__);
IL_01b6:
    frame__.stack0_2__ = this__;
    Monocle_Scene_Update((Monocle_Scene*)frame__.stack0_2__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->entity;
    frame__.stack0_4__ = frame__.stack0_3__->Hair;
    Celeste_PlayerHair_AfterUpdate(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PreviewRecording.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PreviewRecording_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    System_String* stack0_1__;
    Celeste_PreviewRecording* stack0_2__;
    Celeste_PlayerPlayback* stack0_4__;
    Celeste_PreviewRecording* stack1_3__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    Celeste_PreviewRecording* stack2_3__;
    Celeste_PlayerPlayback* stack2_4__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
    Celeste_PreviewRecording* stack3_3__;
    Celeste_PlayerPlayback* stack3_4__;
    Celeste_PreviewRecording* stack4_3__;
    Celeste_PlayerPlayback* stack4_4__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_0__;
    Celeste_PreviewRecording* stack7_2__;
} Celeste_PreviewRecording_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PreviewRecording_Render(Celeste_PreviewRecording* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    bool stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    untyped_ptr stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Color stack4_2__;
    float stack5_1__;
    untyped_ptr stack6_0__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PreviewRecording_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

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
    frame__.stack0_1__ = Scan_string4298__;
    stack1_1__ = 8.0f;
    stack2_1__ = 8.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_1__);
    stack2_1__ = 0.0f;
    stack3_1__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 0.5f;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_1__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_2__, stack2_2__, stack3_2__, stack4_2__);
    frame__.stack0_1__ = Scan_string4299__;
    stack1_1__ = 8.0f;
    stack2_1__ = 32.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_1__);
    stack2_1__ = 0.0f;
    stack3_1__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 0.5f;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_1__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_2__, stack2_2__, stack3_2__, stack4_2__);
    frame__.stack0_1__ = Scan_string4300__;
    stack1_1__ = 8.0f;
    stack2_1__ = 56.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_1__);
    stack2_1__ = 0.0f;
    stack3_1__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 0.5f;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_1__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_2__, stack2_2__, stack3_2__, stack4_2__);
    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_0__);
    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    stack4_0__ = NULL;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    frame__.stack7_2__ = this__;
    stack7_0__ = Celeste_PreviewRecording_get_Matrix(frame__.stack7_2__);
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_0__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, frame__.stack2_0__, frame__.stack3_0__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->ScreenWidth;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->Width;
    stack0_3__ = stack0_3__ - stack1_1__;
    stack1_1__ = 2.0f;
    stack0_3__ = stack0_3__ / stack1_1__;
    stack1_1__ = 16.0f;
    stack0_3__ = stack0_3__ - stack1_1__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->ScreenHeight;
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->Height;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = 2.0f;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack2_1__ = 16.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->Width;
    stack3_1__ = 32.0f;
    stack2_1__ = stack2_1__ + stack3_1__;
    frame__.stack3_3__ = this__;
    stack3_1__ = frame__.stack3_3__->Height;
    stack4_1__ = 32.0f;
    stack3_1__ = stack3_1__ + stack4_1__;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Red();
    stack5_1__ = 0.6f;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_1__);
    Monocle_Draw_HollowRect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_1__, stack3_1__, stack4_2__);
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->ScreenWidth;
    stack1_1__ = 320.0f;
    stack0_3__ = stack0_3__ - stack1_1__;
    stack1_1__ = 2.0f;
    stack0_3__ = stack0_3__ / stack1_1__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->ScreenHeight;
    stack2_1__ = 180.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = 2.0f;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack2_1__ = 320.0f;
    stack3_1__ = 180.0f;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_1__ = 0.6f;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_1__);
    Monocle_Draw_HollowRect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_1__, stack3_1__, stack4_2__);
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->entity;
    stack0_5__ = frame__.stack0_4__->Visible;
    if (stack0_5__ == false) goto IL_01c3;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->entity;
    frame__.stack0_4__->vptr0__->Render((Monocle_Entity*)frame__.stack0_4__);
IL_01c3:
    stack0_3__ = 32.0f;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->ScreenHeight;
    stack2_1__ = 48.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->ScreenWidth;
    stack3_1__ = 64.0f;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack3_1__ = 16.0f;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_DarkGray();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_1__, stack3_1__, stack4_2__);
    stack0_3__ = 32.0f;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->ScreenHeight;
    stack2_1__ = 48.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->ScreenWidth;
    stack3_1__ = 64.0f;
    stack2_1__ = stack2_1__ - stack3_1__;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->entity;
    stack3_1__ = Celeste_PlayerPlayback_get_Time(frame__.stack3_4__);
    frame__.stack4_3__ = this__;
    frame__.stack4_4__ = frame__.stack4_3__->entity;
    stack4_1__ = frame__.stack4_4__->Duration;
    stack3_1__ = stack3_1__ / stack4_1__;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack3_1__ = 16.0f;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_1__, stack3_1__, stack4_2__);
    stack0_3__ = 32.0f;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->ScreenWidth;
    stack2_1__ = 64.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->entity;
    stack2_1__ = Celeste_PlayerPlayback_get_Time(frame__.stack2_4__);
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->entity;
    stack3_1__ = frame__.stack3_4__->Duration;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_3__ = stack0_3__ + stack1_1__;
    stack1_1__ = 2.0f;
    stack0_3__ = stack0_3__ - stack1_1__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->ScreenHeight;
    stack2_1__ = 48.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = 4.0f;
    stack3_1__ = 16.0f;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_LimeGreen();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_1__, stack3_1__, stack4_2__);
    stack0_3__ = 32.0f;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->ScreenWidth;
    stack2_1__ = 64.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->entity;
    stack2_1__ = frame__.stack2_4__->TrimStart;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->entity;
    stack3_1__ = frame__.stack3_4__->Duration;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_3__ = stack0_3__ + stack1_1__;
    stack1_1__ = 2.0f;
    stack0_3__ = stack0_3__ - stack1_1__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->ScreenHeight;
    stack2_1__ = 48.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = 4.0f;
    stack3_1__ = 16.0f;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Red();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_1__, stack3_1__, stack4_2__);
    stack0_3__ = 32.0f;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->ScreenWidth;
    stack2_1__ = 64.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->entity;
    stack2_1__ = frame__.stack2_4__->TrimEnd;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->entity;
    stack3_1__ = frame__.stack3_4__->Duration;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_3__ = stack0_3__ + stack1_1__;
    stack1_1__ = 2.0f;
    stack0_3__ = stack0_3__ - stack1_1__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->ScreenHeight;
    stack2_1__ = 48.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = 4.0f;
    stack3_1__ = 16.0f;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Red();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_1__, stack3_1__, stack4_2__);
    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_PreviewRecording_VTABLE_DECL__ Celeste_PreviewRecording_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_Scene_AfterRender,
    (void (*)(void*))Monocle_Scene_AfterUpdate,
    (void (*)(void*))Monocle_Scene_BeforeRender,
    (void (*)(void*))Monocle_Scene_BeforeUpdate,
    (void (*)(void*))Monocle_Scene_Begin,
    (void (*)(void*))Monocle_Scene_End,
    (void (*)(void*))Monocle_Scene_GainFocus,
    (void (*)(void*))Monocle_Scene_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Scene_HandleGraphicsReset,
    (void (*)(void*))Monocle_Scene_LoseFocus,
    (void (*)(void*))Celeste_PreviewRecording_Render,
    (void (*)(void*))Celeste_PreviewRecording_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_PreviewRecording_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PreviewRecording, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Celeste_PreviewRecording_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PreviewRecording, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PreviewRecording, "Celeste.PreviewRecording", IL2C_TYPE_REFERENCE, sizeof(Celeste_PreviewRecording), Monocle_Scene, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PreviewRecording, Filename)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PreviewRecording, Timeline)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PreviewRecording, entity)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PreviewRecording, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PreviewRecording, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
