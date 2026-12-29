// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DisperseImage

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DisperseImage

///////////////////////////////////////
// [3] Celeste.DisperseImage..ctor(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisperseImage__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DisperseImage* stack0_0__;
    System_Collections_Generic_List_DisperseImage_Particle_* stack0_4__;
    System_Collections_Generic_List_DisperseImage_Particle_* stack1_0__;
    Monocle_MTexture* stack1_3__;
    Celeste_DisperseImage_Particle* stack1_5__;
    Celeste_DisperseImage_Particle* stack2_2__;
    System_Random* stack3_2__;
    Monocle_MTexture* stack3_3__;
    System_Random* stack4_1__;
    Monocle_MTexture* stack4_4__;
} Celeste_DisperseImage__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DisperseImage__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Monocle_MTexture(Celeste_DisperseImage* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 direction, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Vector2 scale, Monocle_MTexture* texture)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_2__;
    int32_t stack4_3__;
    int32_t stack5_0__;
    float stack5_1__;
    Microsoft_Xna_Framework_Vector2 stack5_2__;
    int32_t stack6_0__;
    float stack6_1__;
    Microsoft_Xna_Framework_Vector2 stack6_2__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisperseImage__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_DisperseImage_Particle_);
    System_Collections_Generic_List_DisperseImage_Particle___ctor(frame__.stack1_0__);
    frame__.stack0_0__->particles = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = scale;
    stack1_2__ = stack1_1__.X;
    stack1_2__ = System_Math_Abs__System_Single(stack1_2__);
    stack2_0__ = scale;
    stack2_1__ = stack2_0__.Y;
    stack2_1__ = System_Math_Abs__System_Single(stack2_1__);
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_2__, stack2_1__);
    frame__.stack0_0__->scale = stack1_1__;
    stack0_1__ = direction;
    stack0_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_1__);
    num = stack0_2__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_012d;
IL_0049:
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_011c;
IL_0050:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->particles;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_DisperseImage_Particle);
    Celeste_DisperseImage_Particle__ctor(frame__.stack1_5__);
    frame__.stack2_2__ = frame__.stack1_5__;
    stack3_0__ = position;
    stack4_0__ = scale;
    stack5_0__ = i;
    stack5_1__ = (float)stack5_0__;
    stack6_0__ = j;
    stack6_1__ = (float)stack6_0__;
    memset(&stack5_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack5_2__, stack5_1__, stack6_1__);
    stack6_2__ = origin;
    stack5_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack5_2__, stack6_2__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_0__, stack5_2__);
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    frame__.stack2_2__->Position = stack3_0__;
    frame__.stack2_2__ = frame__.stack1_5__;
    stack3_1__ = num;
    frame__.stack4_1__ = *Monocle_Calc_Random_REF__;
    stack5_1__ = -0.2f;
    stack6_1__ = 0.2f;
    stack4_2__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack4_1__, stack5_1__, stack6_1__);
    stack3_1__ = stack3_1__ + stack4_2__;
    stack4_2__ = 1.0f;
    stack3_0__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack3_1__, stack4_2__);
    frame__.stack2_2__->Direction = stack3_0__;
    frame__.stack2_2__ = frame__.stack1_5__;
    frame__.stack3_2__ = *Monocle_Calc_Random_REF__;
    stack4_2__ = 6.2831855f;
    stack3_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack3_2__, stack4_2__);
    frame__.stack2_2__->Sin = stack3_1__;
    frame__.stack2_2__ = frame__.stack1_5__;
    frame__.stack3_2__ = *Monocle_Calc_Random_REF__;
    stack4_2__ = 0.0f;
    stack5_1__ = 4.0f;
    stack3_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack3_2__, stack4_2__, stack5_1__);
    frame__.stack2_2__->Speed = stack3_1__;
    frame__.stack2_2__ = frame__.stack1_5__;
    stack3_1__ = 1.0f;
    frame__.stack2_2__->Alpha = stack3_1__;
    frame__.stack2_2__ = frame__.stack1_5__;
    stack3_1__ = 0.0f;
    frame__.stack2_2__->Percent = stack3_1__;
    frame__.stack2_2__ = frame__.stack1_5__;
    frame__.stack3_2__ = *Monocle_Calc_Random_REF__;
    stack4_2__ = 1.0f;
    stack5_1__ = 3.0f;
    stack3_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack3_2__, stack4_2__, stack5_1__);
    frame__.stack2_2__->Duration = stack3_1__;
    frame__.stack2_2__ = frame__.stack1_5__;
    frame__.stack3_3__ = texture;
    stack4_3__ = i;
    stack5_0__ = j;
    stack6_0__ = 1;
    stack7_0__ = 1;
    frame__.stack4_4__ = frame__.stack3_3__;
    frame__.stack3_3__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack3_3__, frame__.stack4_4__, stack4_3__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack2_2__->Image = frame__.stack3_3__;
    System_Collections_Generic_List_DisperseImage_Particle__Add__Celeste_DisperseImage_Particle(frame__.stack0_4__, frame__.stack1_5__);
    stack0_3__ = j;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    j = stack0_3__;
IL_011c:
    stack0_3__ = j;
    frame__.stack1_3__ = texture;
    stack1_4__ = Monocle_MTexture_get_Height(frame__.stack1_3__);
    if (stack0_3__ < stack1_4__) goto IL_0050;
    stack0_3__ = i;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    i = stack0_3__;
IL_012d:
    stack0_3__ = i;
    frame__.stack1_3__ = texture;
    stack1_4__ = Monocle_MTexture_get_Width(frame__.stack1_3__);
    if (stack0_3__ < stack1_4__) goto IL_0049;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DisperseImage.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_DisperseImage_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisperseImage_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DisperseImage_Particle* particle;
    Celeste_DisperseImage* stack0_1__;
    System_Collections_Generic_List_DisperseImage_Particle_* stack0_2__;
    Celeste_DisperseImage_Particle* stack0_6__;
    Celeste_DisperseImage_Particle* stack1_0__;
    Celeste_DisperseImage_Particle* stack2_1__;
    Celeste_DisperseImage_Particle* stack3_0__;
    Celeste_DisperseImage_Particle* stack4_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_DisperseImage_Particle__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_DisperseImage_Particle__Enumerator* stack0_3___value_ptr__;
} Celeste_DisperseImage_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DisperseImage_Update(Celeste_DisperseImage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool flag = false;
    volatile System_Collections_Generic_List_DisperseImage_Particle__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    System_Collections_Generic_List_DisperseImage_Particle__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_DisperseImage_Particle__Enumerator* stack0_4__;
    bool stack0_5__;
    float stack0_7__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    double stack2_3__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisperseImage_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_DisperseImage_Particle__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_DisperseImage_Particle__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    flag = (bool)stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->particles;
    stack0_3__ = System_Collections_Generic_List_DisperseImage_Particle__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_DisperseImage_Update_ExceptionFilter0__)
    {
        goto IL_00f9;
    IL_0013:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_DisperseImage_Particle__Enumerator_get_Current(stack0_4__);
        frame__.particle = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.particle;
        frame__.stack1_0__ = frame__.stack0_6__;
        stack1_1__ = frame__.stack1_0__->Percent;
        stack2_0__ = Monocle_Engine_get_DeltaTime();
        frame__.stack3_0__ = frame__.particle;
        stack3_1__ = frame__.stack3_0__->Duration;
        stack2_0__ = stack2_0__ / stack3_1__;
        stack1_1__ = stack1_1__ + stack2_0__;
        frame__.stack0_6__->Percent = stack1_1__;
        frame__.stack0_6__ = frame__.particle;
        frame__.stack1_0__ = frame__.stack0_6__;
        stack1_2__ = frame__.stack1_0__->Position;
        frame__.stack2_1__ = frame__.particle;
        stack2_2__ = frame__.stack2_1__->Direction;
        frame__.stack3_0__ = frame__.particle;
        stack3_1__ = frame__.stack3_0__->Speed;
        stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
        stack3_1__ = Monocle_Engine_get_DeltaTime();
        stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
        stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
        frame__.stack0_6__->Position = stack1_2__;
        frame__.stack0_6__ = frame__.particle;
        frame__.stack1_0__ = frame__.stack0_6__;
        stack1_2__ = frame__.stack1_0__->Position;
        frame__.stack2_1__ = frame__.particle;
        stack2_0__ = frame__.stack2_1__->Sin;
        stack2_3__ = (double)stack2_0__;
        stack2_3__ = System_Math_Sin__System_Double(stack2_3__);
        stack2_0__ = (float)stack2_3__;
        frame__.stack3_0__ = frame__.particle;
        stack3_2__ = frame__.stack3_0__->Direction;
        stack3_2__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack3_2__);
        stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack2_0__, stack3_2__);
        frame__.stack3_0__ = frame__.particle;
        stack3_1__ = frame__.stack3_0__->Percent;
        stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
        stack3_1__ = 4.0f;
        stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
        stack3_1__ = Monocle_Engine_get_DeltaTime();
        stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
        stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
        frame__.stack0_6__->Position = stack1_2__;
        frame__.stack0_6__ = frame__.particle;
        frame__.stack1_0__ = frame__.stack0_6__;
        stack1_1__ = frame__.stack1_0__->Speed;
        stack2_0__ = Monocle_Engine_get_DeltaTime();
        stack3_1__ = 4.0f;
        frame__.stack4_0__ = frame__.particle;
        stack4_1__ = frame__.stack4_0__->Percent;
        stack5_0__ = 80.0f;
        stack4_1__ = stack4_1__ * stack5_0__;
        stack3_1__ = stack3_1__ + stack4_1__;
        stack2_0__ = stack2_0__ * stack3_1__;
        stack1_1__ = stack1_1__ + stack2_0__;
        frame__.stack0_6__->Speed = stack1_1__;
        frame__.stack0_6__ = frame__.particle;
        frame__.stack1_0__ = frame__.stack0_6__;
        stack1_1__ = frame__.stack1_0__->Sin;
        stack2_0__ = Monocle_Engine_get_DeltaTime();
        stack3_1__ = 4.0f;
        stack2_0__ = stack2_0__ * stack3_1__;
        stack1_1__ = stack1_1__ + stack2_0__;
        frame__.stack0_6__->Sin = stack1_1__;
        frame__.stack0_6__ = frame__.particle;
        stack0_7__ = frame__.stack0_6__->Percent;
        stack1_1__ = 1.0f;
        if (!(stack0_7__ < stack1_1__)) goto IL_00f9;
        stack0_0__ = 1;
        flag = (bool)stack0_0__;
    IL_00f9:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_DisperseImage_Particle__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0013;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_DisperseImage_Particle__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0115);
    }
    il2c_end_try(nest0);
IL_0115:
    stack0_5__ = flag;
    if (stack0_5__ != false) goto IL_011e;
    frame__.stack0_1__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_1__);
IL_011e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DisperseImage.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_DisperseImage_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisperseImage_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DisperseImage_Particle* particle;
    Celeste_DisperseImage* stack0_0__;
    System_Collections_Generic_List_DisperseImage_Particle_* stack0_1__;
    Celeste_DisperseImage_Particle* stack0_5__;
    Monocle_MTexture* stack0_6__;
    Celeste_DisperseImage_Particle* stack1_0__;
    Celeste_DisperseImage* stack4_1__;
    Celeste_DisperseImage_Particle* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_DisperseImage_Particle__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_DisperseImage_Particle__Enumerator* stack0_2___value_ptr__;
} Celeste_DisperseImage_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DisperseImage_Render(Celeste_DisperseImage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_DisperseImage_Particle__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_DisperseImage_Particle__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_DisperseImage_Particle__Enumerator* stack0_3__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisperseImage_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_DisperseImage_Particle__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_DisperseImage_Particle__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack0_2__ = System_Collections_Generic_List_DisperseImage_Particle__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_DisperseImage_Render_ExceptionFilter0__)
    {
        goto IL_0048;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_DisperseImage_Particle__Enumerator_get_Current(stack0_3__);
        frame__.particle = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.particle;
        frame__.stack0_6__ = frame__.stack0_5__->Image;
        frame__.stack1_0__ = frame__.particle;
        stack1_1__ = frame__.stack1_0__->Position;
        stack2_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
        stack3_0__ = Microsoft_Xna_Framework_Color_get_White();
        stack4_0__ = 1.0f;
        frame__.stack5_0__ = frame__.particle;
        stack5_1__ = frame__.stack5_0__->Percent;
        stack4_0__ = stack4_0__ - stack5_1__;
        stack3_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_0__, stack4_0__);
        frame__.stack4_1__ = this__;
        stack4_2__ = frame__.stack4_1__->scale;
        Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_1__, stack2_0__, stack3_0__, stack4_2__);
    IL_0048:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_DisperseImage_Particle__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_DisperseImage_Particle__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0061);
    }
    il2c_end_try(nest0);
IL_0061:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_DisperseImage_VTABLE_DECL__ Celeste_DisperseImage_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_DisperseImage_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_DisperseImage_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_DisperseImage_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DisperseImage, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_DisperseImage_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DisperseImage, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DisperseImage, "Celeste.DisperseImage", IL2C_TYPE_REFERENCE, sizeof(Celeste_DisperseImage), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DisperseImage, particles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DisperseImage, Microsoft_Xna_Framework_Vector2, scale)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DisperseImage, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DisperseImage, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DisperseImage

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DisperseImage.Particle

extern /* public */ void Celeste_DisperseImage_Particle__ctor(Celeste_DisperseImage_Particle* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DisperseImage.Particle

///////////////////////////////////////
// [3] Celeste.DisperseImage.Particle..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisperseImage_Particle__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DisperseImage_Particle* stack0_0__;
} Celeste_DisperseImage_Particle__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DisperseImage_Particle__ctor(Celeste_DisperseImage_Particle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisperseImage_Particle__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DisperseImage_Particle, "Celeste.DisperseImage+Particle", IL2C_TYPE_REFERENCE, sizeof(Celeste_DisperseImage_Particle), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DisperseImage_Particle, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DisperseImage_Particle, Microsoft_Xna_Framework_Vector2, Direction)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DisperseImage_Particle, Image)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
