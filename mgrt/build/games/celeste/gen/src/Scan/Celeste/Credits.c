// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits.CreditNode

extern /* protected */ void Celeste_Credits_CreditNode__ctor(Celeste_Credits_CreditNode* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Credits.CreditNode

///////////////////////////////////////
// [3] Celeste.Credits.CreditNode..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_CreditNode__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_CreditNode* stack0_0__;
} Celeste_Credits_CreditNode__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_CreditNode__ctor(Celeste_Credits_CreditNode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_CreditNode__ctor_EXECUTION_FRAME__ frame__ =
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

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_ABSTRACT_BEGIN(Celeste_Credits_CreditNode, "Celeste.Credits+CreditNode", sizeof(Celeste_Credits_CreditNode), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits

extern /* private static */ System_Collections_Generic_List_Credits_CreditNode_* Celeste_Credits_CreateCredits__System_Boolean_System_Boolean(bool title, bool polaroids);
static void Celeste_Credits__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Credits_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Credits_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* Remixers;
    Monocle_PixelFont* Font;
} Celeste_Credits_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Color Celeste_Credits_BorderColor = { };
static float Celeste_Credits_CreditSpacing = 0.0f;
static float Celeste_Credits_AutoScrollSpeed = 0.0f;
static float Celeste_Credits_InputScrollSpeed = 0.0f;
static float Celeste_Credits_ScrollResumeDelay = 0.0f;
static float Celeste_Credits_ScrollAcceleration = 0.0f;
static float Celeste_Credits_FontSize = 0.0f;
static float Celeste_Credits_LineHeight = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Credits__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Credits_TYPE_INITIALIZER_INFORMATION__, &Celeste_Credits_STATIC_FIELDS__, Celeste_Credits__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(System_String)** Celeste_Credits_Remixers_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits__TryIntialize__();
    }
    return &Celeste_Credits_STATIC_FIELDS__.Remixers;
}

Microsoft_Xna_Framework_Color* Celeste_Credits_BorderColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits__TryIntialize__();
    }
    return &Celeste_Credits_BorderColor;
}

float* Celeste_Credits_CreditSpacing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits__TryIntialize__();
    }
    return &Celeste_Credits_CreditSpacing;
}

float* Celeste_Credits_AutoScrollSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits__TryIntialize__();
    }
    return &Celeste_Credits_AutoScrollSpeed;
}

float* Celeste_Credits_InputScrollSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits__TryIntialize__();
    }
    return &Celeste_Credits_InputScrollSpeed;
}

float* Celeste_Credits_ScrollResumeDelay_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits__TryIntialize__();
    }
    return &Celeste_Credits_ScrollResumeDelay;
}

float* Celeste_Credits_ScrollAcceleration_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits__TryIntialize__();
    }
    return &Celeste_Credits_ScrollAcceleration;
}

Monocle_PixelFont** Celeste_Credits_Font_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits__TryIntialize__();
    }
    return &Celeste_Credits_STATIC_FIELDS__.Font;
}

float* Celeste_Credits_FontSize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits__TryIntialize__();
    }
    return &Celeste_Credits_FontSize;
}

float* Celeste_Credits_LineHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits__TryIntialize__();
    }
    return &Celeste_Credits_LineHeight;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Credits

///////////////////////////////////////
// [3] Celeste.Credits.CreateCredits(System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_CreateCredits__System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Credits_CreditNode_* list;
    System_Collections_Generic_List_Credits_CreditNode_* local1__;
    System_Collections_Generic_List_Credits_CreditNode_* stack0_0__;
    System_String* stack1_0__;
    Celeste_Credits_Image* stack1_1__;
    System_Collections_Generic_List_Credits_CreditNode_* stack1_2__;
    Monocle_Atlas* stack1_3__;
    Celeste_Credits_Thanks* stack1_4__;
    Celeste_Credits_MultiCredit* stack1_5__;
    Celeste_Credits_Break* stack1_7__;
    Celeste_Credits_Ending* stack1_8__;
    System_String* stack2_1__;
    Celeste_Credits_Role* stack2_2__;
    Celeste_Credits_Team* stack2_3__;
    Celeste_Credits_Thanks* stack2_4__;
    il2c_arraytype(System_String)* stack2_5__;
    il2c_arraytype(Celeste_Credits_MultiCredit_Section)* stack2_7__;
    Monocle_Atlas* stack2_8__;
    Celeste_Credits_Image* stack2_9__;
    il2c_arraytype(Celeste_Credits_Image)* stack2_10__;
    Celeste_Credits_ImageRow* stack2_11__;
    il2c_arraytype(System_String)* stack3_1__;
    il2c_arraytype(Celeste_Credits_MultiCredit_Section)* stack3_3__;
    System_String* stack3_4__;
    il2c_arraytype(Celeste_Credits_Image)* stack3_5__;
    il2c_arraytype(System_String)* stack4_0__;
    il2c_arraytype(System_String)* stack5_1__;
    System_String* stack5_2__;
    Celeste_Credits_MultiCredit_Section* stack5_3__;
    Monocle_Atlas* stack5_5__;
    Celeste_Credits_Image* stack5_6__;
    System_String* stack6_0__;
    il2c_arraytype(System_String)* stack6_2__;
    System_String* stack7_0__;
    il2c_arraytype(System_String)* stack7_1__;
    System_String* stack9_0__;
} Celeste_Credits_CreateCredits__System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Credits_CreditNode_* Celeste_Credits_CreateCredits__System_Boolean_System_Boolean(bool title, bool polaroids)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_6__;
    float stack2_0__;
    int32_t stack2_6__;
    untyped_ptr stack2_12__;
    bool stack2_13__;
    int32_t stack3_0__;
    float stack3_2__;
    int32_t stack4_1__;
    float stack4_2__;
    int32_t stack5_0__;
    float stack5_4__;
    int32_t stack6_1__;
    float stack7_2__;
    int32_t stack8_0__;
    float stack8_1__;
    int32_t stack9_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_CreateCredits__System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 36 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Credits_CreditNode_);
    System_Collections_Generic_List_Credits_CreditNode___ctor(frame__.stack0_0__);
    frame__.list = frame__.stack0_0__;
    stack0_1__ = title;
    if (stack0_1__ == false) goto IL_001e;
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_0__ = Scan_string2135__;
    stack2_0__ = 320.0f;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_Credits_Image);
    Celeste_Credits_Image__ctor__System_String_System_Single(frame__.stack1_1__, frame__.stack1_0__, stack2_0__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack0_0__, (Celeste_Credits_CreditNode*)frame__.stack1_1__);
IL_001e:
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Credits_CreditNode_);
    System_Collections_Generic_List_Credits_CreditNode___ctor(frame__.stack1_2__);
    frame__.local1__ = frame__.stack1_2__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = Scan_string2136__;
    stack3_0__ = 4;
    frame__.stack3_1__ = il2c_new_array(System_String, stack3_0__);
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 0;
    frame__.stack6_0__ = Scan_string2137__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 1;
    frame__.stack6_0__ = Scan_string2138__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 2;
    frame__.stack6_0__ = Scan_string2139__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 3;
    frame__.stack6_0__ = Scan_string2140__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_Credits_Role);
    Celeste_Credits_Role__ctor__System_String_System_Array__System_String(frame__.stack2_2__, frame__.stack2_1__, frame__.stack3_1__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack1_2__, (Celeste_Credits_CreditNode*)frame__.stack2_2__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = Scan_string2141__;
    stack3_0__ = 3;
    frame__.stack3_1__ = il2c_new_array(System_String, stack3_0__);
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 0;
    frame__.stack6_0__ = Scan_string2142__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 1;
    frame__.stack6_0__ = Scan_string2143__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 2;
    frame__.stack6_0__ = Scan_string2144__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_Credits_Role);
    Celeste_Credits_Role__ctor__System_String_System_Array__System_String(frame__.stack2_2__, frame__.stack2_1__, frame__.stack3_1__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack1_2__, (Celeste_Credits_CreditNode*)frame__.stack2_2__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = Scan_string2145__;
    stack3_0__ = 2;
    frame__.stack3_1__ = il2c_new_array(System_String, stack3_0__);
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 0;
    frame__.stack6_0__ = Scan_string2146__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 1;
    frame__.stack6_0__ = Scan_string2147__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_Credits_Role);
    Celeste_Credits_Role__ctor__System_String_System_Array__System_String(frame__.stack2_2__, frame__.stack2_1__, frame__.stack3_1__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack1_2__, (Celeste_Credits_CreditNode*)frame__.stack2_2__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = Scan_string2148__;
    stack3_0__ = 2;
    frame__.stack3_1__ = il2c_new_array(System_String, stack3_0__);
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 0;
    frame__.stack6_0__ = Scan_string2149__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 1;
    frame__.stack6_0__ = Scan_string2150__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_Credits_Role);
    Celeste_Credits_Role__ctor__System_String_System_Array__System_String(frame__.stack2_2__, frame__.stack2_1__, frame__.stack3_1__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack1_2__, (Celeste_Credits_CreditNode*)frame__.stack2_2__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = Scan_string2151__;
    stack3_0__ = 1;
    frame__.stack3_1__ = il2c_new_array(System_String, stack3_0__);
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 0;
    frame__.stack6_0__ = Scan_string2152__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_Credits_Role);
    Celeste_Credits_Role__ctor__System_String_System_Array__System_String(frame__.stack2_2__, frame__.stack2_1__, frame__.stack3_1__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack1_2__, (Celeste_Credits_CreditNode*)frame__.stack2_2__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = Scan_string2153__;
    stack3_0__ = 4;
    frame__.stack3_1__ = il2c_new_array(System_String, stack3_0__);
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 0;
    frame__.stack6_0__ = Scan_string2154__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 1;
    frame__.stack6_0__ = Scan_string2155__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 2;
    frame__.stack6_0__ = Scan_string2156__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 3;
    frame__.stack6_0__ = Scan_string2157__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    stack4_1__ = 1;
    frame__.stack4_0__ = il2c_new_array(System_String, stack4_1__);
    frame__.stack5_1__ = frame__.stack4_0__;
    stack6_1__ = 0;
    frame__.stack7_0__ = Scan_string2158__;
    il2c_array_item(frame__.stack5_1__, System_String*, stack6_1__) = frame__.stack7_0__;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_Credits_Team);
    Celeste_Credits_Team__ctor__System_String_System_Array__System_String_System_Array__System_String(frame__.stack2_3__, frame__.stack2_1__, frame__.stack3_1__, frame__.stack4_0__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack1_2__, (Celeste_Credits_CreditNode*)frame__.stack2_3__);
    frame__.stack1_2__ = frame__.local1__;
    System_Collections_Generic_List_Credits_CreditNode__AddRange__System_Collections_Generic_IEnumerable_Credits_CreditNode_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Credits_CreditNode_, System_Collections_Generic_List_Credits_CreditNode_, frame__.stack1_2__));
    stack0_1__ = polaroids;
    if (stack0_1__ == false) goto IL_0160;
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_3__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack2_1__ = Scan_string2159__;
    stack3_2__ = 64.0f;
    stack4_2__ = -0.05f;
    stack5_0__ = 0;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_Credits_Image);
    Celeste_Credits_Image__ctor__Monocle_Atlas_System_String_System_Single_System_Single_System_Boolean(frame__.stack1_1__, frame__.stack1_3__, frame__.stack2_1__, stack3_2__, stack4_2__, (bool)stack5_0__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack0_0__, (Celeste_Credits_CreditNode*)frame__.stack1_1__);
IL_0160:
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Credits_CreditNode_);
    System_Collections_Generic_List_Credits_CreditNode___ctor(frame__.stack1_2__);
    frame__.local1__ = frame__.stack1_2__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = Scan_string2160__;
    stack3_0__ = 1;
    frame__.stack3_1__ = il2c_new_array(System_String, stack3_0__);
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 0;
    frame__.stack6_0__ = Scan_string2161__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_Credits_Role);
    Celeste_Credits_Role__ctor__System_String_System_Array__System_String(frame__.stack2_2__, frame__.stack2_1__, frame__.stack3_1__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack1_2__, (Celeste_Credits_CreditNode*)frame__.stack2_2__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = Scan_string2162__;
    stack3_0__ = 1;
    frame__.stack3_1__ = il2c_new_array(System_String, stack3_0__);
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 0;
    frame__.stack6_0__ = Scan_string2163__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_Credits_Role);
    Celeste_Credits_Role__ctor__System_String_System_Array__System_String(frame__.stack2_2__, frame__.stack2_1__, frame__.stack3_1__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack1_2__, (Celeste_Credits_CreditNode*)frame__.stack2_2__);
    frame__.stack1_2__ = frame__.local1__;
    System_Collections_Generic_List_Credits_CreditNode__AddRange__System_Collections_Generic_IEnumerable_Credits_CreditNode_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Credits_CreditNode_, System_Collections_Generic_List_Credits_CreditNode_, frame__.stack1_2__));
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Credits_CreditNode_);
    System_Collections_Generic_List_Credits_CreditNode___ctor(frame__.stack1_2__);
    frame__.local1__ = frame__.stack1_2__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = Scan_string2164__;
    stack3_0__ = 5;
    frame__.stack3_1__ = il2c_new_array(System_String, stack3_0__);
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 0;
    frame__.stack6_0__ = Scan_string2141__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 1;
    frame__.stack6_0__ = Scan_string2145__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 2;
    frame__.stack6_0__ = Scan_string2165__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 3;
    frame__.stack6_0__ = Scan_string2151__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 4;
    frame__.stack6_0__ = Scan_string2166__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_Credits_Thanks);
    Celeste_Credits_Thanks__ctor__System_String_System_Array__System_String(frame__.stack2_4__, frame__.stack2_1__, frame__.stack3_1__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack1_2__, (Celeste_Credits_CreditNode*)frame__.stack2_4__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = Scan_string2167__;
    stack3_0__ = 1;
    frame__.stack3_1__ = il2c_new_array(System_String, stack3_0__);
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 0;
    frame__.stack6_0__ = Scan_string2166__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_Credits_Thanks);
    Celeste_Credits_Thanks__ctor__System_String_System_Array__System_String(frame__.stack2_4__, frame__.stack2_1__, frame__.stack3_1__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack1_2__, (Celeste_Credits_CreditNode*)frame__.stack2_4__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = Scan_string2168__;
    stack3_0__ = 4;
    frame__.stack3_1__ = il2c_new_array(System_String, stack3_0__);
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 0;
    frame__.stack6_0__ = Scan_string2169__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 1;
    frame__.stack6_0__ = Scan_string2170__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 2;
    frame__.stack6_0__ = Scan_string2171__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack4_0__ = frame__.stack3_1__;
    stack5_0__ = 3;
    frame__.stack6_0__ = Scan_string2172__;
    il2c_array_item(frame__.stack4_0__, System_String*, stack5_0__) = frame__.stack6_0__;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_Credits_Thanks);
    Celeste_Credits_Thanks__ctor__System_String_System_Array__System_String(frame__.stack2_4__, frame__.stack2_1__, frame__.stack3_1__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack1_2__, (Celeste_Credits_CreditNode*)frame__.stack2_4__);
    frame__.stack1_2__ = frame__.local1__;
    System_Collections_Generic_List_Credits_CreditNode__AddRange__System_Collections_Generic_IEnumerable_Credits_CreditNode_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Credits_CreditNode_, System_Collections_Generic_List_Credits_CreditNode_, frame__.stack1_2__));
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_0__ = Scan_string2173__;
    frame__.stack2_5__ = *Celeste_Credits_Remixers_REF__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_Credits_Thanks);
    Celeste_Credits_Thanks__ctor__System_String_System_Array__System_String(frame__.stack1_4__, frame__.stack1_0__, frame__.stack2_5__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack0_0__, (Celeste_Credits_CreditNode*)frame__.stack1_4__);
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_0__ = Scan_string2174__;
    stack2_6__ = 3;
    frame__.stack2_7__ = il2c_new_array(Celeste_Credits_MultiCredit_Section, stack2_6__);
    frame__.stack3_3__ = frame__.stack2_7__;
    stack4_1__ = 0;
    frame__.stack5_2__ = Scan_string2175__;
    stack6_1__ = 1;
    frame__.stack6_2__ = il2c_new_array(System_String, stack6_1__);
    frame__.stack7_1__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = Scan_string2176__;
    il2c_array_item(frame__.stack7_1__, System_String*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_3__ = il2c_get_uninitialized_object(Celeste_Credits_MultiCredit_Section);
    Celeste_Credits_MultiCredit_Section__ctor__System_String_System_Array__System_String(frame__.stack5_3__, frame__.stack5_2__, frame__.stack6_2__);
    il2c_array_item(frame__.stack3_3__, Celeste_Credits_MultiCredit_Section*, stack4_1__) = frame__.stack5_3__;
    frame__.stack3_3__ = frame__.stack2_7__;
    stack4_1__ = 1;
    frame__.stack5_2__ = Scan_string2177__;
    stack6_1__ = 1;
    frame__.stack6_2__ = il2c_new_array(System_String, stack6_1__);
    frame__.stack7_1__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = Scan_string2178__;
    il2c_array_item(frame__.stack7_1__, System_String*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_3__ = il2c_get_uninitialized_object(Celeste_Credits_MultiCredit_Section);
    Celeste_Credits_MultiCredit_Section__ctor__System_String_System_Array__System_String(frame__.stack5_3__, frame__.stack5_2__, frame__.stack6_2__);
    il2c_array_item(frame__.stack3_3__, Celeste_Credits_MultiCredit_Section*, stack4_1__) = frame__.stack5_3__;
    frame__.stack3_3__ = frame__.stack2_7__;
    stack4_1__ = 2;
    frame__.stack5_2__ = Scan_string2179__;
    stack6_1__ = 1;
    frame__.stack6_2__ = il2c_new_array(System_String, stack6_1__);
    frame__.stack7_1__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = Scan_string2180__;
    il2c_array_item(frame__.stack7_1__, System_String*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_3__ = il2c_get_uninitialized_object(Celeste_Credits_MultiCredit_Section);
    Celeste_Credits_MultiCredit_Section__ctor__System_String_System_Array__System_String(frame__.stack5_3__, frame__.stack5_2__, frame__.stack6_2__);
    il2c_array_item(frame__.stack3_3__, Celeste_Credits_MultiCredit_Section*, stack4_1__) = frame__.stack5_3__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_Credits_MultiCredit);
    Celeste_Credits_MultiCredit__ctor__System_String_System_Array__Celeste_Credits_MultiCredit_Section(frame__.stack1_5__, frame__.stack1_0__, frame__.stack2_7__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack0_0__, (Celeste_Credits_CreditNode*)frame__.stack1_5__);
    stack0_1__ = polaroids;
    if (stack0_1__ == false) goto IL_02e7;
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_3__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack2_1__ = Scan_string2181__;
    stack3_2__ = 64.0f;
    stack4_2__ = 0.05f;
    stack5_0__ = 0;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_Credits_Image);
    Celeste_Credits_Image__ctor__Monocle_Atlas_System_String_System_Single_System_Single_System_Boolean(frame__.stack1_1__, frame__.stack1_3__, frame__.stack2_1__, stack3_2__, stack4_2__, (bool)stack5_0__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack0_0__, (Celeste_Credits_CreditNode*)frame__.stack1_1__);
IL_02e7:
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_0__ = Scan_string2182__;
    stack2_6__ = 1;
    frame__.stack2_5__ = il2c_new_array(System_String, stack2_6__);
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 0;
    frame__.stack5_2__ = Scan_string2183__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_Credits_Thanks);
    Celeste_Credits_Thanks__ctor__System_String_System_Array__System_String(frame__.stack1_4__, frame__.stack1_0__, frame__.stack2_5__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack0_0__, (Celeste_Credits_CreditNode*)frame__.stack1_4__);
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_0__ = Scan_string2184__;
    stack2_6__ = 2;
    frame__.stack2_5__ = il2c_new_array(System_String, stack2_6__);
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 0;
    frame__.stack5_2__ = Scan_string2185__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 1;
    frame__.stack5_2__ = Scan_string2186__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_Credits_Thanks);
    Celeste_Credits_Thanks__ctor__System_String_System_Array__System_String(frame__.stack1_4__, frame__.stack1_0__, frame__.stack2_5__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack0_0__, (Celeste_Credits_CreditNode*)frame__.stack1_4__);
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_0__ = Scan_string2187__;
    stack2_6__ = 4;
    frame__.stack2_7__ = il2c_new_array(Celeste_Credits_MultiCredit_Section, stack2_6__);
    frame__.stack3_3__ = frame__.stack2_7__;
    stack4_1__ = 0;
    frame__.stack5_2__ = Scan_string2188__;
    stack6_1__ = 1;
    frame__.stack6_2__ = il2c_new_array(System_String, stack6_1__);
    frame__.stack7_1__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = Scan_string2189__;
    il2c_array_item(frame__.stack7_1__, System_String*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_3__ = il2c_get_uninitialized_object(Celeste_Credits_MultiCredit_Section);
    Celeste_Credits_MultiCredit_Section__ctor__System_String_System_Array__System_String(frame__.stack5_3__, frame__.stack5_2__, frame__.stack6_2__);
    il2c_array_item(frame__.stack3_3__, Celeste_Credits_MultiCredit_Section*, stack4_1__) = frame__.stack5_3__;
    frame__.stack3_3__ = frame__.stack2_7__;
    stack4_1__ = 1;
    frame__.stack5_2__ = Scan_string2190__;
    stack6_1__ = 4;
    frame__.stack6_2__ = il2c_new_array(System_String, stack6_1__);
    frame__.stack7_1__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = Scan_string2191__;
    il2c_array_item(frame__.stack7_1__, System_String*, stack8_0__) = frame__.stack9_0__;
    frame__.stack7_1__ = frame__.stack6_2__;
    stack8_0__ = 1;
    frame__.stack9_0__ = Scan_string2192__;
    il2c_array_item(frame__.stack7_1__, System_String*, stack8_0__) = frame__.stack9_0__;
    frame__.stack7_1__ = frame__.stack6_2__;
    stack8_0__ = 2;
    frame__.stack9_0__ = Scan_string2193__;
    il2c_array_item(frame__.stack7_1__, System_String*, stack8_0__) = frame__.stack9_0__;
    frame__.stack7_1__ = frame__.stack6_2__;
    stack8_0__ = 3;
    frame__.stack9_0__ = Scan_string2194__;
    il2c_array_item(frame__.stack7_1__, System_String*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_3__ = il2c_get_uninitialized_object(Celeste_Credits_MultiCredit_Section);
    Celeste_Credits_MultiCredit_Section__ctor__System_String_System_Array__System_String(frame__.stack5_3__, frame__.stack5_2__, frame__.stack6_2__);
    il2c_array_item(frame__.stack3_3__, Celeste_Credits_MultiCredit_Section*, stack4_1__) = frame__.stack5_3__;
    frame__.stack3_3__ = frame__.stack2_7__;
    stack4_1__ = 2;
    frame__.stack5_2__ = Scan_string2195__;
    stack6_1__ = 4;
    frame__.stack6_2__ = il2c_new_array(System_String, stack6_1__);
    frame__.stack7_1__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = Scan_string2196__;
    il2c_array_item(frame__.stack7_1__, System_String*, stack8_0__) = frame__.stack9_0__;
    frame__.stack7_1__ = frame__.stack6_2__;
    stack8_0__ = 1;
    frame__.stack9_0__ = Scan_string2197__;
    il2c_array_item(frame__.stack7_1__, System_String*, stack8_0__) = frame__.stack9_0__;
    frame__.stack7_1__ = frame__.stack6_2__;
    stack8_0__ = 2;
    frame__.stack9_0__ = Scan_string2198__;
    il2c_array_item(frame__.stack7_1__, System_String*, stack8_0__) = frame__.stack9_0__;
    frame__.stack7_1__ = frame__.stack6_2__;
    stack8_0__ = 3;
    frame__.stack9_0__ = Scan_string2199__;
    il2c_array_item(frame__.stack7_1__, System_String*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_3__ = il2c_get_uninitialized_object(Celeste_Credits_MultiCredit_Section);
    Celeste_Credits_MultiCredit_Section__ctor__System_String_System_Array__System_String(frame__.stack5_3__, frame__.stack5_2__, frame__.stack6_2__);
    il2c_array_item(frame__.stack3_3__, Celeste_Credits_MultiCredit_Section*, stack4_1__) = frame__.stack5_3__;
    frame__.stack3_3__ = frame__.stack2_7__;
    stack4_1__ = 3;
    frame__.stack5_2__ = Scan_string2200__;
    stack6_1__ = 1;
    frame__.stack6_2__ = il2c_new_array(System_String, stack6_1__);
    frame__.stack7_1__ = frame__.stack6_2__;
    stack8_0__ = 0;
    frame__.stack9_0__ = Scan_string2145__;
    il2c_array_item(frame__.stack7_1__, System_String*, stack8_0__) = frame__.stack9_0__;
    frame__.stack5_3__ = il2c_get_uninitialized_object(Celeste_Credits_MultiCredit_Section);
    Celeste_Credits_MultiCredit_Section__ctor__System_String_System_Array__System_String(frame__.stack5_3__, frame__.stack5_2__, frame__.stack6_2__);
    il2c_array_item(frame__.stack3_3__, Celeste_Credits_MultiCredit_Section*, stack4_1__) = frame__.stack5_3__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_Credits_MultiCredit);
    Celeste_Credits_MultiCredit__ctor__System_String_System_Array__Celeste_Credits_MultiCredit_Section(frame__.stack1_5__, frame__.stack1_0__, frame__.stack2_7__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack0_0__, (Celeste_Credits_CreditNode*)frame__.stack1_5__);
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_0__ = Scan_string2201__;
    stack2_6__ = 32;
    frame__.stack2_5__ = il2c_new_array(System_String, stack2_6__);
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 0;
    frame__.stack5_2__ = Scan_string2202__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 1;
    frame__.stack5_2__ = Scan_string2203__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 2;
    frame__.stack5_2__ = Scan_string2204__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 3;
    frame__.stack5_2__ = Scan_string2205__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 4;
    frame__.stack5_2__ = Scan_string2206__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 5;
    frame__.stack5_2__ = Scan_string2207__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 6;
    frame__.stack5_2__ = Scan_string2208__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 7;
    frame__.stack5_2__ = Scan_string2209__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 8;
    frame__.stack5_2__ = Scan_string2210__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 9;
    frame__.stack5_2__ = Scan_string2211__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 10;
    frame__.stack5_2__ = Scan_string2212__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 11;
    frame__.stack5_2__ = Scan_string2165__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 12;
    frame__.stack5_2__ = Scan_string2213__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 13;
    frame__.stack5_2__ = Scan_string2214__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 14;
    frame__.stack5_2__ = Scan_string2215__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 15;
    frame__.stack5_2__ = Scan_string2216__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 16;
    frame__.stack5_2__ = Scan_string2217__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 17;
    frame__.stack5_2__ = Scan_string2154__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 18;
    frame__.stack5_2__ = Scan_string2218__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 19;
    frame__.stack5_2__ = Scan_string2219__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 20;
    frame__.stack5_2__ = Scan_string2166__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 21;
    frame__.stack5_2__ = Scan_string2220__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 22;
    frame__.stack5_2__ = Scan_string2221__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 23;
    frame__.stack5_2__ = Scan_string2222__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 24;
    frame__.stack5_2__ = Scan_string2223__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 25;
    frame__.stack5_2__ = Scan_string2224__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 26;
    frame__.stack5_2__ = Scan_string2225__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 27;
    frame__.stack5_2__ = Scan_string2226__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 28;
    frame__.stack5_2__ = Scan_string2227__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 29;
    frame__.stack5_2__ = Scan_string2228__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 30;
    frame__.stack5_2__ = Scan_string2229__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 31;
    frame__.stack5_2__ = Scan_string2230__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_Credits_Thanks);
    Celeste_Credits_Thanks__ctor__System_String_System_Array__System_String(frame__.stack1_4__, frame__.stack1_0__, frame__.stack2_5__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack0_0__, (Celeste_Credits_CreditNode*)frame__.stack1_4__);
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_0__ = Scan_string2231__;
    stack2_6__ = 3;
    frame__.stack2_5__ = il2c_new_array(System_String, stack2_6__);
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 0;
    frame__.stack5_2__ = Scan_string2232__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 1;
    frame__.stack5_2__ = Scan_string2233__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 2;
    frame__.stack5_2__ = Scan_string2234__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_Credits_Thanks);
    Celeste_Credits_Thanks__ctor__System_String_System_Array__System_String(frame__.stack1_4__, frame__.stack1_0__, frame__.stack2_5__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack0_0__, (Celeste_Credits_CreditNode*)frame__.stack1_4__);
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_0__ = Scan_string2235__;
    stack2_6__ = 15;
    frame__.stack2_5__ = il2c_new_array(System_String, stack2_6__);
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 0;
    frame__.stack5_2__ = Scan_string2236__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 1;
    frame__.stack5_2__ = Scan_string2237__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 2;
    frame__.stack5_2__ = Scan_string2238__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 3;
    frame__.stack5_2__ = Scan_string2239__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 4;
    frame__.stack5_2__ = Scan_string2240__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 5;
    frame__.stack5_2__ = Scan_string2241__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 6;
    frame__.stack5_2__ = Scan_string2242__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 7;
    frame__.stack5_2__ = Scan_string2165__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 8;
    frame__.stack5_2__ = Scan_string2243__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 9;
    frame__.stack5_2__ = Scan_string2244__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 10;
    frame__.stack5_2__ = Scan_string2245__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 11;
    frame__.stack5_2__ = Scan_string2246__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 12;
    frame__.stack5_2__ = Scan_string2247__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 13;
    frame__.stack5_2__ = Scan_string2248__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 14;
    frame__.stack5_2__ = Scan_string2249__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_Credits_Thanks);
    Celeste_Credits_Thanks__ctor__System_String_System_Array__System_String(frame__.stack1_4__, frame__.stack1_0__, frame__.stack2_5__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack0_0__, (Celeste_Credits_CreditNode*)frame__.stack1_4__);
    stack0_1__ = polaroids;
    if (stack0_1__ == false) goto IL_05f1;
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_3__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack2_1__ = Scan_string2250__;
    stack3_2__ = 64.0f;
    stack4_2__ = -0.05f;
    stack5_0__ = 0;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_Credits_Image);
    Celeste_Credits_Image__ctor__Monocle_Atlas_System_String_System_Single_System_Single_System_Boolean(frame__.stack1_1__, frame__.stack1_3__, frame__.stack2_1__, stack3_2__, stack4_2__, (bool)stack5_0__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack0_0__, (Celeste_Credits_CreditNode*)frame__.stack1_1__);
IL_05f1:
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_0__ = Scan_string2251__;
    stack2_6__ = 4;
    frame__.stack2_5__ = il2c_new_array(System_String, stack2_6__);
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 0;
    frame__.stack5_2__ = Scan_string2252__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 1;
    frame__.stack5_2__ = Scan_string2253__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 2;
    frame__.stack5_2__ = Scan_string2254__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_1__ = frame__.stack2_5__;
    stack4_1__ = 3;
    frame__.stack5_2__ = Scan_string2255__;
    il2c_array_item(frame__.stack3_1__, System_String*, stack4_1__) = frame__.stack5_2__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_Credits_Thanks);
    Celeste_Credits_Thanks__ctor__System_String_System_Array__System_String(frame__.stack1_4__, frame__.stack1_0__, frame__.stack2_5__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack0_0__, (Celeste_Credits_CreditNode*)frame__.stack1_4__);
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Credits_CreditNode_);
    System_Collections_Generic_List_Credits_CreditNode___ctor(frame__.stack1_2__);
    frame__.local1__ = frame__.stack1_2__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_8__ = *Celeste_GFX_Misc_REF__;
    frame__.stack3_4__ = Scan_string2256__;
    stack4_2__ = 0.0f;
    stack5_4__ = 0.0f;
    stack6_1__ = 0;
    frame__.stack2_9__ = il2c_get_uninitialized_object(Celeste_Credits_Image);
    Celeste_Credits_Image__ctor__Monocle_Atlas_System_String_System_Single_System_Single_System_Boolean(frame__.stack2_9__, frame__.stack2_8__, frame__.stack3_4__, stack4_2__, stack5_4__, (bool)stack6_1__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack1_2__, (Celeste_Credits_CreditNode*)frame__.stack2_9__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_8__ = *Celeste_GFX_Misc_REF__;
    frame__.stack3_4__ = Scan_string2257__;
    stack4_2__ = 0.0f;
    stack5_4__ = 0.0f;
    stack6_1__ = 0;
    frame__.stack2_9__ = il2c_get_uninitialized_object(Celeste_Credits_Image);
    Celeste_Credits_Image__ctor__Monocle_Atlas_System_String_System_Single_System_Single_System_Boolean(frame__.stack2_9__, frame__.stack2_8__, frame__.stack3_4__, stack4_2__, stack5_4__, (bool)stack6_1__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack1_2__, (Celeste_Credits_CreditNode*)frame__.stack2_9__);
    frame__.stack1_2__ = frame__.local1__;
    stack2_6__ = 2;
    frame__.stack2_10__ = il2c_new_array(Celeste_Credits_Image, stack2_6__);
    frame__.stack3_5__ = frame__.stack2_10__;
    stack4_1__ = 0;
    frame__.stack5_5__ = *Celeste_GFX_Misc_REF__;
    frame__.stack6_0__ = Scan_string2258__;
    stack7_2__ = 0.0f;
    stack8_1__ = 0.0f;
    stack9_1__ = 0;
    frame__.stack5_6__ = il2c_get_uninitialized_object(Celeste_Credits_Image);
    Celeste_Credits_Image__ctor__Monocle_Atlas_System_String_System_Single_System_Single_System_Boolean(frame__.stack5_6__, frame__.stack5_5__, frame__.stack6_0__, stack7_2__, stack8_1__, (bool)stack9_1__);
    il2c_array_item(frame__.stack3_5__, Celeste_Credits_Image*, stack4_1__) = frame__.stack5_6__;
    frame__.stack3_5__ = frame__.stack2_10__;
    stack4_1__ = 1;
    frame__.stack5_5__ = *Celeste_GFX_Misc_REF__;
    frame__.stack6_0__ = Scan_string2259__;
    stack7_2__ = 0.0f;
    stack8_1__ = 0.0f;
    stack9_1__ = 0;
    frame__.stack5_6__ = il2c_get_uninitialized_object(Celeste_Credits_Image);
    Celeste_Credits_Image__ctor__Monocle_Atlas_System_String_System_Single_System_Single_System_Boolean(frame__.stack5_6__, frame__.stack5_5__, frame__.stack6_0__, stack7_2__, stack8_1__, (bool)stack9_1__);
    il2c_array_item(frame__.stack3_5__, Celeste_Credits_Image*, stack4_1__) = frame__.stack5_6__;
    frame__.stack2_11__ = il2c_get_uninitialized_object(Celeste_Credits_ImageRow);
    Celeste_Credits_ImageRow__ctor__System_Array__Celeste_Credits_Image(frame__.stack2_11__, frame__.stack2_10__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack1_2__, (Celeste_Credits_CreditNode*)frame__.stack2_11__);
    frame__.stack1_2__ = frame__.local1__;
    System_Collections_Generic_List_Credits_CreditNode__AddRange__System_Collections_Generic_IEnumerable_Credits_CreditNode_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Credits_CreditNode_, System_Collections_Generic_List_Credits_CreditNode_, frame__.stack1_2__));
    frame__.stack0_0__ = frame__.list;
    stack1_6__ = 540.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_Credits_Break);
    Celeste_Credits_Break__ctor__System_Single(frame__.stack1_7__, stack1_6__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack0_0__, (Celeste_Credits_CreditNode*)frame__.stack1_7__);
    stack0_1__ = polaroids;
    if (stack0_1__ == false) goto IL_06f2;
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_3__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack2_1__ = Scan_string2260__;
    stack3_2__ = 0.0f;
    stack4_2__ = 0.05f;
    stack5_0__ = 1;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_Credits_Image);
    Celeste_Credits_Image__ctor__Monocle_Atlas_System_String_System_Single_System_Single_System_Boolean(frame__.stack1_1__, frame__.stack1_3__, frame__.stack2_1__, stack3_2__, stack4_2__, (bool)stack5_0__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack0_0__, (Celeste_Credits_CreditNode*)frame__.stack1_1__);
IL_06f2:
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_0__ = Scan_string2261__;
    stack2_12__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_12__);
    stack2_13__ = polaroids;
    stack3_0__ = 0;
    stack2_6__ = (int32_t)stack2_13__ == (int32_t)stack3_0__;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_Credits_Ending);
    Celeste_Credits_Ending__ctor__System_String_System_Boolean(frame__.stack1_8__, frame__.stack1_0__, (bool)stack2_6__);
    System_Collections_Generic_List_Credits_CreditNode__Add__Celeste_Credits_CreditNode(frame__.stack0_0__, (Celeste_Credits_CreditNode*)frame__.stack1_8__);
    frame__.stack0_0__ = frame__.list;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Credits..ctor(System.Single,System.Single,System.Boolean,System.Boolean)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Credits__ctor__System_Single_System_Single_System_Boolean_System_Boolean_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits__ctor__System_Single_System_Single_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_CreditNode* credit;
    Celeste_Credits* stack0_0__;
    System_Collections_Generic_Dictionary_String_Language_* stack0_1__;
    Celeste_Language* stack0_2__;
    Monocle_PixelFont* stack0_3__;
    Monocle_PixelFontSize* stack0_5__;
    System_Collections_Generic_List_Credits_CreditNode_* stack0_7__;
    Celeste_Credits_CreditNode* stack0_11__;
    System_Collections_Generic_List_Credits_CreditNode_* stack1_3__;
    System_String* stack1_4__;
    Celeste_Credits* stack1_5__;
    Celeste_Credits_CreditNode* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Credits_CreditNode__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_Credits_CreditNode__Enumerator* stack0_8___value_ptr__;
} Celeste_Credits__ctor__System_Single_System_Single_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits__ctor__System_Single_System_Single_System_Boolean_System_Boolean(Celeste_Credits* this__, float alignment, float scale, bool haveTitle, bool havePolaroids)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Credits_CreditNode__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    int32_t stack0_6__;
    System_Collections_Generic_List_Credits_CreditNode__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    System_Collections_Generic_List_Credits_CreditNode__Enumerator* stack0_9__;
    bool stack0_10__;
    float stack1_0__;
    int32_t stack1_1__;
    bool stack1_2__;
    bool stack2_0__;
    float stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits__ctor__System_Single_System_Single_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Credits_CreditNode__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Credits_CreditNode__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->AutoScrollSpeedMultiplier = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 100.0f;
    frame__.stack0_0__->scrollSpeed = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Enabled = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->AllowInput = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = alignment;
    frame__.stack0_0__->alignment = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = scale;
    frame__.stack0_0__->scale = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = haveTitle;
    stack2_0__ = havePolaroids;
    frame__.stack1_3__ = Celeste_Credits_CreateCredits__System_Boolean_System_Boolean(stack1_2__, stack2_0__);
    frame__.stack0_0__->credits = frame__.stack1_3__;
    frame__.stack0_1__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack1_4__ = Scan_string2262__;
    frame__.stack0_2__ = System_Collections_Generic_Dictionary_String_Language__get_Item__System_String(frame__.stack0_1__, frame__.stack1_4__);
    frame__.stack0_3__ = Celeste_Language_get_Font(frame__.stack0_2__);
    *Celeste_Credits_Font_REF__ = frame__.stack0_3__;
    frame__.stack0_1__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack1_4__ = Scan_string2262__;
    frame__.stack0_2__ = System_Collections_Generic_Dictionary_String_Language__get_Item__System_String(frame__.stack0_1__, frame__.stack1_4__);
    stack0_4__ = frame__.stack0_2__->FontFaceSize;
    *Celeste_Credits_FontSize_REF__ = stack0_4__;
    frame__.stack0_3__ = *Celeste_Credits_Font_REF__;
    stack1_0__ = *Celeste_Credits_FontSize_REF__;
    frame__.stack0_5__ = Monocle_PixelFont_Get__System_Single(frame__.stack0_3__, stack1_0__);
    stack0_6__ = frame__.stack0_5__->LineHeight;
    stack0_4__ = (float)stack0_6__;
    *Celeste_Credits_LineHeight_REF__ = stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->height = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->credits;
    stack0_8__ = System_Collections_Generic_List_Credits_CreditNode__GetEnumerator(frame__.stack0_7__);
    local0__ = stack0_8__;
    il2c_try(nest0, Celeste_Credits__ctor__System_Single_System_Single_System_Boolean_System_Boolean_ExceptionFilter0__)
    {
        goto IL_00cf;
    IL_00ab:
        stack0_9__ = &local0__;
        frame__.stack0_11__ = System_Collections_Generic_List_Credits_CreditNode__Enumerator_get_Current(stack0_9__);
        frame__.credit = frame__.stack0_11__;
        frame__.stack0_0__ = this__;
        frame__.stack1_5__ = this__;
        stack1_0__ = frame__.stack1_5__->height;
        frame__.stack2_1__ = frame__.credit;
        stack3_0__ = scale;
        stack2_2__ = frame__.stack2_1__->vptr0__->Height__System_Single(frame__.stack2_1__, stack3_0__);
        stack3_0__ = 64.0f;
        stack4_0__ = scale;
        stack3_0__ = stack3_0__ * stack4_0__;
        stack2_2__ = stack2_2__ + stack3_0__;
        stack1_0__ = stack1_0__ + stack2_2__;
        frame__.stack0_0__->height = stack1_0__;
    IL_00cf:
        stack0_9__ = &local0__;
        stack0_10__ = System_Collections_Generic_List_Credits_CreditNode__Enumerator_MoveNext(stack0_9__);
        if (stack0_10__ != false) goto IL_00ab;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_9__ = &local0__;
        System_Collections_Generic_List_Credits_CreditNode__Enumerator_Dispose(stack0_9__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00e8);
    }
    il2c_end_try(nest0);
IL_00e8:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_0__ = frame__.stack1_5__->height;
    stack2_2__ = 476.0f;
    stack1_0__ = stack1_0__ + stack2_2__;
    frame__.stack0_0__->height = stack1_0__;
    stack0_10__ = havePolaroids;
    if (stack0_10__ == false) goto IL_0110;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_0__ = frame__.stack1_5__->height;
    stack2_2__ = 280.0f;
    stack1_0__ = stack1_0__ - stack2_2__;
    frame__.stack0_0__->height = stack1_0__;
IL_0110:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Credits.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits* stack0_0__;
    Monocle_VirtualButton* stack0_3__;
    Celeste_Credits* stack1_0__;
    Celeste_Credits* stack2_0__;
    Celeste_Credits* stack3_1__;
} Celeste_Credits_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_Update(Celeste_Credits* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    float stack1_1__;
    float stack2_1__;
    bool stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Enabled;
    if (stack0_1__ == false) goto IL_0190;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->scroll;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->scrollSpeed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->scale;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->scroll = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->scrollDelay;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ <= stack1_1__)) goto IL_0062;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->scrollSpeed;
    stack2_1__ = 100.0f;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->AutoScrollSpeedMultiplier;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack3_0__ = 1800.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_0__->scrollSpeed = stack1_1__;
    goto IL_0074;
IL_0062:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->scrollDelay;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack0_0__->scrollDelay = stack1_1__;
IL_0074:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->AllowInput;
    if (stack0_1__ == false) goto IL_0121;
    frame__.stack0_3__ = *Celeste_Input_MenuDown_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Check(frame__.stack0_3__);
    if (stack0_1__ == false) goto IL_00b9;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->scrollDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->scrollSpeed;
    stack2_1__ = 600.0f;
    stack3_0__ = 1800.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_0__->scrollSpeed = stack1_1__;
    goto IL_0121;
IL_00b9:
    frame__.stack0_3__ = *Celeste_Input_MenuUp_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Check(frame__.stack0_3__);
    if (stack0_1__ == false) goto IL_00f3;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->scrollDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->scrollSpeed;
    stack2_1__ = -600.0f;
    stack3_0__ = 1800.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_0__->scrollSpeed = stack1_1__;
    goto IL_0121;
IL_00f3:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->scrollDelay;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_0121;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->scrollSpeed;
    stack2_1__ = 0.0f;
    stack3_0__ = 1800.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_0__->scrollSpeed = stack1_1__;
IL_0121:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->scroll;
    stack1_1__ = 0.0f;
    if (stack0_2__ < stack1_1__) goto IL_013c;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->scroll;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->height;
    if (!(stack0_2__ > stack1_1__)) goto IL_0147;
IL_013c:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->scrollSpeed = stack1_1__;
IL_0147:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->scroll;
    stack2_1__ = 0.0f;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->height;
    stack1_1__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_0__->scroll = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->scroll;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->height;
    if (!(stack0_2__ >= stack1_1__)) goto IL_0185;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->BottomTimer;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->BottomTimer = stack1_1__;
    goto IL_0190;
IL_0185:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->BottomTimer = stack1_1__;
IL_0190:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->scrollbarAlpha;
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->Enabled;
    if (stack2_2__ == false) goto IL_01ac;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->scrollDelay;
    stack3_0__ = 0.0f;
    if (stack2_1__ > stack3_0__) goto IL_01b3;
IL_01ac:
    stack2_1__ = 0.0f;
    goto IL_01b8;
IL_01b3:
    stack2_1__ = 1.0f;
IL_01b8:
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_0__->scrollbarAlpha = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Credits.Render(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Credits_Render__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Render__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_CreditNode* credit;
    Celeste_Credits* stack0_1__;
    System_Collections_Generic_List_Credits_CreditNode_* stack0_2__;
    Celeste_Credits_CreditNode* stack0_6__;
    Celeste_Credits* stack1_2__;
    Celeste_Credits* stack2_1__;
    Celeste_Credits* stack3_0__;
    Celeste_Credits* stack4_0__;
    Celeste_Credits* stack5_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Credits_CreditNode__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Credits_CreditNode__Enumerator* stack0_3___value_ptr__;
} Celeste_Credits_Render__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_Render__Microsoft_Xna_Framework_Vector2(Celeste_Credits* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile System_Collections_Generic_List_Credits_CreditNode__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile float num = 0.0f;
    volatile int32_t num2 = 0;
    volatile int32_t num3 = 0;
    volatile float num4 = 0.0f;
    volatile float num5 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    System_Collections_Generic_List_Credits_CreditNode__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Credits_CreditNode__Enumerator* stack0_4__;
    bool stack0_5__;
    float stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    float* stack0_9__;
    int32_t stack0_10__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float* stack1_3__;
    int32_t stack1_4__;
    float stack2_0__;
    int32_t stack2_2__;
    float stack3_1__;
    int32_t stack3_2__;
    float stack4_1__;
    Microsoft_Xna_Framework_Color stack4_2__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Render__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Credits_CreditNode__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Credits_CreditNode__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = position;
    stack1_0__ = 0.0f;
    stack2_0__ = 1080.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->scroll;
    stack2_0__ = stack2_0__ - stack3_1__;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack1_1__ = Monocle_Calc_Floor__Microsoft_Xna_Framework_Vector2(stack1_1__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_1__);
    val = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->credits;
    stack0_3__ = System_Collections_Generic_List_Credits_CreditNode__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_Credits_Render__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_008d;
    IL_0030:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Credits_CreditNode__Enumerator_get_Current(stack0_4__);
        frame__.credit = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.credit;
        frame__.stack1_2__ = this__;
        stack1_0__ = frame__.stack1_2__->scale;
        stack0_7__ = frame__.stack0_6__->vptr0__->Height__System_Single(frame__.stack0_6__, stack1_0__);
        num = stack0_7__;
        stack0_0__ = val;
        stack0_7__ = stack0_0__.Y;
        stack1_0__ = 0.0f;
        stack2_0__ = num;
        stack1_0__ = stack1_0__ - stack2_0__;
        if (!(stack0_7__ > stack1_0__)) goto IL_0074;
        stack0_0__ = val;
        stack0_7__ = stack0_0__.Y;
        stack1_0__ = 1080.0f;
        if (!(stack0_7__ < stack1_0__)) goto IL_0074;
        frame__.stack0_6__ = frame__.credit;
        stack1_1__ = val;
        frame__.stack2_1__ = this__;
        stack2_0__ = frame__.stack2_1__->alignment;
        frame__.stack3_0__ = this__;
        stack3_1__ = frame__.stack3_0__->scale;
        frame__.stack0_6__->vptr0__->Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack0_6__, stack1_1__, stack2_0__, stack3_1__);
    IL_0074:
        stack0_8__ = &val;
        stack0_9__ = &stack0_8__->Y;
        stack1_3__ = stack0_9__;
        stack1_0__ = *stack1_3__;
        stack2_0__ = num;
        stack3_1__ = 64.0f;
        frame__.stack4_0__ = this__;
        stack4_1__ = frame__.stack4_0__->scale;
        stack3_1__ = stack3_1__ * stack4_1__;
        stack2_0__ = stack2_0__ + stack3_1__;
        stack1_0__ = stack1_0__ + stack2_0__;
        *stack0_9__ = stack1_0__;
    IL_008d:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Credits_CreditNode__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0030;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Credits_CreditNode__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00a6);
    }
    il2c_end_try(nest0);
IL_00a6:
    frame__.stack0_1__ = this__;
    stack0_7__ = frame__.stack0_1__->scrollbarAlpha;
    stack1_0__ = 0.0f;
    if (!(stack0_7__ > stack1_0__)) goto IL_014c;
    stack0_10__ = 64;
    num2 = stack0_10__;
    stack0_10__ = 1080;
    stack1_4__ = num2;
    stack2_2__ = 2;
    stack1_4__ = stack1_4__ * stack2_2__;
    stack0_10__ = stack0_10__ - stack1_4__;
    num3 = stack0_10__;
    stack0_10__ = num3;
    stack0_7__ = (float)stack0_10__;
    stack1_4__ = num3;
    stack1_0__ = (float)stack1_4__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->height;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack0_7__ = stack0_7__ * stack1_0__;
    num4 = stack0_7__;
    frame__.stack0_1__ = this__;
    stack0_7__ = frame__.stack0_1__->scroll;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->height;
    stack0_7__ = stack0_7__ / stack1_0__;
    stack1_4__ = num3;
    stack1_0__ = (float)stack1_4__;
    stack2_0__ = num4;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_7__ = stack0_7__ * stack1_0__;
    num5 = stack0_7__;
    stack0_7__ = 1844.0f;
    stack1_4__ = num2;
    stack1_0__ = (float)stack1_4__;
    stack2_0__ = 12.0f;
    stack3_2__ = num3;
    stack3_1__ = (float)stack3_2__;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 0.2f;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    frame__.stack5_1__ = this__;
    stack5_0__ = frame__.stack5_1__->scrollbarAlpha;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_7__, stack1_0__, stack2_0__, stack3_1__, stack4_2__);
    stack0_7__ = 1844.0f;
    stack1_4__ = num2;
    stack1_0__ = (float)stack1_4__;
    stack2_0__ = num5;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 12.0f;
    stack3_1__ = num4;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 0.5f;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    frame__.stack5_1__ = this__;
    stack5_0__ = frame__.stack5_1__->scrollbarAlpha;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_7__, stack1_0__, stack2_0__, stack3_1__, stack4_2__);
IL_014c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Credits..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_1__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
} Celeste_Credits__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Color stack0_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 8;
    frame__.stack0_1__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string2263__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string2264__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string2265__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    frame__.stack3_0__ = Scan_string2266__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string2267__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 5;
    frame__.stack3_0__ = Scan_string2268__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 6;
    frame__.stack3_0__ = Scan_string2269__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 7;
    frame__.stack3_0__ = Scan_string2270__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    Celeste_Credits_STATIC_FIELDS__.Remixers = frame__.stack0_1__;
    stack0_2__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_Credits_BorderColor = stack0_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Credits, "Celeste.Credits", IL2C_TYPE_REFERENCE, sizeof(Celeste_Credits), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Credits, credits)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Credits.Role

extern float* Celeste_Credits_Role_NameScale_HANDLER__(void);
/* public const */ #define Celeste_Credits_Role_NameScale_REF__ (Celeste_Credits_Role_NameScale_HANDLER__())

extern float* Celeste_Credits_Role_RolesScale_HANDLER__(void);
/* public const */ #define Celeste_Credits_Role_RolesScale_REF__ (Celeste_Credits_Role_RolesScale_HANDLER__())

extern float* Celeste_Credits_Role_Spacing_HANDLER__(void);
/* public const */ #define Celeste_Credits_Role_Spacing_REF__ (Celeste_Credits_Role_Spacing_HANDLER__())

extern float* Celeste_Credits_Role_BottomSpacing_HANDLER__(void);
/* public const */ #define Celeste_Credits_Role_BottomSpacing_REF__ (Celeste_Credits_Role_BottomSpacing_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Credits_Role_NameColor_HANDLER__(void);
/* public static readonly */ #define Celeste_Credits_Role_NameColor_REF__ (Celeste_Credits_Role_NameColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Credits_Role_RolesColor_HANDLER__(void);
/* public static readonly */ #define Celeste_Credits_Role_RolesColor_REF__ (Celeste_Credits_Role_RolesColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits.Role

extern /* public */ void Celeste_Credits_Role__ctor__System_String_System_Array__System_String(Celeste_Credits_Role* this__, System_String* name, il2c_arraytype(System_String)* roles);
extern /* public override */ void Celeste_Credits_Role_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_Role* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale);
extern /* public override */ float Celeste_Credits_Role_Height__System_Single(Celeste_Credits_Role* this__, float scale);
static void Celeste_Credits_Role__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Credits_Role_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_Credits_Role_NameScale = 0.0f;
static float Celeste_Credits_Role_RolesScale = 0.0f;
static float Celeste_Credits_Role_Spacing = 0.0f;
static float Celeste_Credits_Role_BottomSpacing = 0.0f;
static Microsoft_Xna_Framework_Color Celeste_Credits_Role_NameColor = { };
static Microsoft_Xna_Framework_Color Celeste_Credits_Role_RolesColor = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Credits_Role__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Credits_Role_TYPE_INITIALIZER_INFORMATION__, NULL, Celeste_Credits_Role__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_Credits_Role_NameScale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_Role_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits_Role__TryIntialize__();
    }
    return &Celeste_Credits_Role_NameScale;
}

float* Celeste_Credits_Role_RolesScale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_Role_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits_Role__TryIntialize__();
    }
    return &Celeste_Credits_Role_RolesScale;
}

float* Celeste_Credits_Role_Spacing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_Role_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits_Role__TryIntialize__();
    }
    return &Celeste_Credits_Role_Spacing;
}

float* Celeste_Credits_Role_BottomSpacing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_Role_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits_Role__TryIntialize__();
    }
    return &Celeste_Credits_Role_BottomSpacing;
}

Microsoft_Xna_Framework_Color* Celeste_Credits_Role_NameColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_Role_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits_Role__TryIntialize__();
    }
    return &Celeste_Credits_Role_NameColor;
}

Microsoft_Xna_Framework_Color* Celeste_Credits_Role_RolesColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_Role_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits_Role__TryIntialize__();
    }
    return &Celeste_Credits_Role_RolesColor;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Credits.Role

///////////////////////////////////////
// [3] Celeste.Credits.Role..ctor(System.String,System.Array<System.String>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Role__ctor__System_String_System_Array__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_Role* stack0_0__;
    System_String* stack1_0__;
    il2c_arraytype(System_String)* stack2_0__;
} Celeste_Credits_Role__ctor__System_String_System_Array__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_Role__ctor__System_String_System_Array__System_String(Celeste_Credits_Role* this__, System_String* name, il2c_arraytype(System_String)* roles)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Role__ctor__System_String_System_Array__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Credits_CreditNode__ctor((Celeste_Credits_CreditNode*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = name;
    frame__.stack0_0__->Name = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string171__;
    frame__.stack2_0__ = roles;
    frame__.stack1_0__ = System_String_Join__System_String_System_Array__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__->Roles = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Credits.Role.Render(Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Role_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont* stack0_0__;
    Celeste_Credits_Role* stack2_0__;
    System_String* stack2_1__;
} Celeste_Credits_Role_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_Role_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_Role* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float* stack0_2__;
    float stack1_0__;
    float* stack1_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    float stack6_0__;
    Microsoft_Xna_Framework_Color stack6_1__;
    float stack7_0__;
    Microsoft_Xna_Framework_Color stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Role_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Credits_Font_REF__;
    stack1_0__ = *Celeste_Credits_FontSize_REF__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Name;
    stack3_0__ = position;
    stack3_0__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack3_0__);
    stack4_0__ = alignment;
    stack5_0__ = 0.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack5_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack6_0__ = 1.8f;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack6_0__ = scale;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack6_1__ = *Celeste_Credits_Role_NameColor_REF__;
    stack7_0__ = 2.0f;
    stack8_0__ = *Celeste_Credits_BorderColor_REF__;
    Monocle_PixelFont_DrawOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_0__, frame__.stack2_1__, stack3_0__, stack4_1__, stack5_1__, stack6_1__, stack7_0__, stack8_0__);
    stack0_1__ = &position;
    stack0_2__ = &stack0_1__->Y;
    stack1_1__ = stack0_2__;
    stack1_0__ = *stack1_1__;
    stack2_2__ = *Celeste_Credits_LineHeight_REF__;
    stack3_1__ = 1.8f;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack3_1__ = 8.0f;
    stack2_2__ = stack2_2__ + stack3_1__;
    stack3_1__ = scale;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack1_0__ = stack1_0__ + stack2_2__;
    *stack0_2__ = stack1_0__;
    frame__.stack0_0__ = *Celeste_Credits_Font_REF__;
    stack1_0__ = *Celeste_Credits_FontSize_REF__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Roles;
    stack3_0__ = position;
    stack3_0__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack3_0__);
    stack4_0__ = alignment;
    stack5_0__ = 0.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack5_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack6_0__ = 1.0f;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack6_0__ = scale;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack6_1__ = *Celeste_Credits_Role_RolesColor_REF__;
    stack7_0__ = 2.0f;
    stack8_0__ = *Celeste_Credits_BorderColor_REF__;
    Monocle_PixelFont_DrawOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_0__, frame__.stack2_1__, stack3_0__, stack4_1__, stack5_1__, stack6_1__, stack7_0__, stack8_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Credits.Role.Height(System.Single)

//-------------------
// [3-2] Function body:

float Celeste_Credits_Role_Height__System_Single(Celeste_Credits_Role* this__, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_Credits_LineHeight_REF__;
    stack1_0__ = 2.8f;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = 8.0f;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = 64.0f;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = scale;
    stack0_0__ = stack0_0__ * stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Credits.Role..cctor()

//-------------------
// [3-2] Function body:

void Celeste_Credits_Role__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Color_get_White();
    Celeste_Credits_Role_NameColor = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack1_0__ = 0.8f;
    stack0_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_0__, stack1_0__);
    Celeste_Credits_Role_RolesColor = stack0_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Credits_Role_VTABLE_DECL__ Celeste_Credits_Role_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (float (*)(void*, float))Celeste_Credits_Role_Height__System_Single,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, float, float))Celeste_Credits_Role_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Credits_Role, "Celeste.Credits+Role", IL2C_TYPE_REFERENCE, sizeof(Celeste_Credits_Role), Celeste_Credits_CreditNode, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Credits_Role, Name)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Credits_Role, Roles)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Credits.Team

extern float* Celeste_Credits_Team_TeamScale_HANDLER__(void);
/* public const */ #define Celeste_Credits_Team_TeamScale_REF__ (Celeste_Credits_Team_TeamScale_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Credits_Team_TeamColor_HANDLER__(void);
/* public static readonly */ #define Celeste_Credits_Team_TeamColor_REF__ (Celeste_Credits_Team_TeamColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits.Team

extern /* public */ void Celeste_Credits_Team__ctor__System_String_System_Array__System_String_System_Array__System_String(Celeste_Credits_Team* this__, System_String* name, il2c_arraytype(System_String)* members, il2c_arraytype(System_String)* roles);
extern /* public override */ void Celeste_Credits_Team_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_Team* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale);
extern /* public override */ float Celeste_Credits_Team_Height__System_Single(Celeste_Credits_Team* this__, float scale);
static void Celeste_Credits_Team__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Credits_Team_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_Credits_Team_TeamScale = 0.0f;
static Microsoft_Xna_Framework_Color Celeste_Credits_Team_TeamColor = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Credits_Team__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Credits_Team_TYPE_INITIALIZER_INFORMATION__, NULL, Celeste_Credits_Team__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_Credits_Team_TeamScale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_Team_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits_Team__TryIntialize__();
    }
    return &Celeste_Credits_Team_TeamScale;
}

Microsoft_Xna_Framework_Color* Celeste_Credits_Team_TeamColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_Team_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits_Team__TryIntialize__();
    }
    return &Celeste_Credits_Team_TeamColor;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Credits.Team

///////////////////////////////////////
// [3] Celeste.Credits.Team..ctor(System.String,System.Array<System.String>,System.Array<System.String>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Team__ctor__System_String_System_Array__System_String_System_Array__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_Team* stack0_0__;
    System_String* stack1_0__;
    il2c_arraytype(System_String)* stack1_1__;
    il2c_arraytype(System_String)* stack2_0__;
} Celeste_Credits_Team__ctor__System_String_System_Array__System_String_System_Array__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_Team__ctor__System_String_System_Array__System_String_System_Array__System_String(Celeste_Credits_Team* this__, System_String* name, il2c_arraytype(System_String)* members, il2c_arraytype(System_String)* roles)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Team__ctor__System_String_System_Array__System_String_System_Array__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Credits_CreditNode__ctor((Celeste_Credits_CreditNode*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = name;
    frame__.stack0_0__->Name = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = members;
    frame__.stack0_0__->Members = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string171__;
    frame__.stack2_0__ = roles;
    frame__.stack1_0__ = System_String_Join__System_String_System_Array__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__->Roles = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Credits.Team.Render(Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Team_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont* stack0_0__;
    Celeste_Credits_Team* stack1_2__;
    il2c_arraytype(System_String)* stack1_3__;
    Celeste_Credits_Team* stack2_0__;
    System_String* stack2_1__;
    il2c_arraytype(System_String)* stack2_3__;
} Celeste_Credits_Team_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_Team_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_Team* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float* stack0_2__;
    int32_t stack0_3__;
    float stack1_0__;
    float* stack1_1__;
    uintptr_t stack1_4__;
    int32_t stack1_5__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    int32_t stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    float stack6_0__;
    Microsoft_Xna_Framework_Color stack6_1__;
    float stack7_0__;
    Microsoft_Xna_Framework_Color stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Team_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Credits_Font_REF__;
    stack1_0__ = *Celeste_Credits_FontSize_REF__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Name;
    stack3_0__ = position;
    stack3_0__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack3_0__);
    stack4_0__ = alignment;
    stack5_0__ = 0.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack5_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack6_0__ = 1.8f;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack6_0__ = scale;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack6_1__ = *Celeste_Credits_Role_NameColor_REF__;
    stack7_0__ = 2.0f;
    stack8_0__ = *Celeste_Credits_BorderColor_REF__;
    Monocle_PixelFont_DrawOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_0__, frame__.stack2_1__, stack3_0__, stack4_1__, stack5_1__, stack6_1__, stack7_0__, stack8_0__);
    stack0_1__ = &position;
    stack0_2__ = &stack0_1__->Y;
    stack1_1__ = stack0_2__;
    stack1_0__ = *stack1_1__;
    stack2_2__ = *Celeste_Credits_LineHeight_REF__;
    stack3_1__ = 1.8f;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack3_1__ = 8.0f;
    stack2_2__ = stack2_2__ + stack3_1__;
    stack3_1__ = scale;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack1_0__ = stack1_0__ + stack2_2__;
    *stack0_2__ = stack1_0__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_00d4;
IL_006c:
    frame__.stack0_0__ = *Celeste_Credits_Font_REF__;
    stack1_0__ = *Celeste_Credits_FontSize_REF__;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->Members;
    stack3_2__ = i;
    frame__.stack2_1__ = il2c_array_item(frame__.stack2_3__, System_String*, stack3_2__);
    stack3_0__ = position;
    stack3_0__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack3_0__);
    stack4_0__ = alignment;
    stack5_0__ = 0.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack5_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack6_0__ = 1.4f;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack6_0__ = scale;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack6_1__ = *Celeste_Credits_Team_TeamColor_REF__;
    stack7_0__ = 2.0f;
    stack8_0__ = *Celeste_Credits_BorderColor_REF__;
    Monocle_PixelFont_DrawOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_0__, frame__.stack2_1__, stack3_0__, stack4_1__, stack5_1__, stack6_1__, stack7_0__, stack8_0__);
    stack0_1__ = &position;
    stack0_2__ = &stack0_1__->Y;
    stack1_1__ = stack0_2__;
    stack1_0__ = *stack1_1__;
    stack2_2__ = *Celeste_Credits_LineHeight_REF__;
    stack3_1__ = 1.4f;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack3_1__ = scale;
    stack2_2__ = stack2_2__ * stack3_1__;
    stack1_0__ = stack1_0__ + stack2_2__;
    *stack0_2__ = stack1_0__;
    stack0_3__ = i;
    stack1_5__ = 1;
    stack0_3__ = stack0_3__ + stack1_5__;
    i = stack0_3__;
IL_00d4:
    stack0_3__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Members;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_3__ < stack1_5__) goto IL_006c;
    frame__.stack0_0__ = *Celeste_Credits_Font_REF__;
    stack1_0__ = *Celeste_Credits_FontSize_REF__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Roles;
    stack3_0__ = position;
    stack3_0__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack3_0__);
    stack4_0__ = alignment;
    stack5_0__ = 0.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack5_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack6_0__ = 1.0f;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack6_0__ = scale;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack6_1__ = *Celeste_Credits_Role_RolesColor_REF__;
    stack7_0__ = 2.0f;
    stack8_0__ = *Celeste_Credits_BorderColor_REF__;
    Monocle_PixelFont_DrawOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_0__, frame__.stack2_1__, stack3_0__, stack4_1__, stack5_1__, stack6_1__, stack7_0__, stack8_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Credits.Team.Height(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Team_Height__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_Team* stack2_0__;
    il2c_arraytype(System_String)* stack2_1__;
} Celeste_Credits_Team_Height__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Credits_Team_Height__System_Single(Celeste_Credits_Team* this__, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    uintptr_t stack2_2__;
    int32_t stack2_3__;
    float stack2_4__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Team_Height__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_Credits_LineHeight_REF__;
    stack1_0__ = 1.8f;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Members;
    stack2_2__ = (uintptr_t)frame__.stack2_1__->Length;
    stack2_3__ = (int32_t)stack2_2__;
    stack2_4__ = (float)stack2_3__;
    stack3_0__ = 1.4f;
    stack2_4__ = stack2_4__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_4__;
    stack2_4__ = 1.0f;
    stack1_0__ = stack1_0__ + stack2_4__;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = 8.0f;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = 64.0f;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = scale;
    stack0_0__ = stack0_0__ * stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Credits.Team..cctor()

//-------------------
// [3-2] Function body:

void Celeste_Credits_Team__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Color_get_White();
    Celeste_Credits_Team_TeamColor = stack0_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Credits_Team_VTABLE_DECL__ Celeste_Credits_Team_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (float (*)(void*, float))Celeste_Credits_Team_Height__System_Single,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, float, float))Celeste_Credits_Team_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Credits_Team, "Celeste.Credits+Team", IL2C_TYPE_REFERENCE, sizeof(Celeste_Credits_Team), Celeste_Credits_CreditNode, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Credits_Team, Name)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Credits_Team, Members)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Credits_Team, Roles)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Credits.Thanks

extern float* Celeste_Credits_Thanks_TitleScale_HANDLER__(void);
/* public const */ #define Celeste_Credits_Thanks_TitleScale_REF__ (Celeste_Credits_Thanks_TitleScale_HANDLER__())

extern float* Celeste_Credits_Thanks_CreditsScale_HANDLER__(void);
/* public const */ #define Celeste_Credits_Thanks_CreditsScale_REF__ (Celeste_Credits_Thanks_CreditsScale_HANDLER__())

extern float* Celeste_Credits_Thanks_Spacing_HANDLER__(void);
/* public const */ #define Celeste_Credits_Thanks_Spacing_REF__ (Celeste_Credits_Thanks_Spacing_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits.Thanks

extern /* public */ void Celeste_Credits_Thanks__ctor__System_String_System_Array__System_String(Celeste_Credits_Thanks* this__, System_String* title, il2c_arraytype(System_String)* to);
extern /* public */ void Celeste_Credits_Thanks__ctor__System_Int32_System_String_System_Array__System_String(Celeste_Credits_Thanks* this__, int32_t topPadding, System_String* title, il2c_arraytype(System_String)* to);
extern /* public override */ void Celeste_Credits_Thanks_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_Thanks* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale);
extern /* public override */ float Celeste_Credits_Thanks_Height__System_Single(Celeste_Credits_Thanks* this__, float scale);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Credits_Thanks_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_Credits_Thanks_TitleScale = 0.0f;
static float Celeste_Credits_Thanks_CreditsScale = 0.0f;
static float Celeste_Credits_Thanks_Spacing = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Credits_Thanks__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Credits_Thanks_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_Credits_Thanks_TitleScale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_Thanks_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits_Thanks__TryIntialize__();
    }
    return &Celeste_Credits_Thanks_TitleScale;
}

float* Celeste_Credits_Thanks_CreditsScale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_Thanks_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits_Thanks__TryIntialize__();
    }
    return &Celeste_Credits_Thanks_CreditsScale;
}

float* Celeste_Credits_Thanks_Spacing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_Thanks_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits_Thanks__TryIntialize__();
    }
    return &Celeste_Credits_Thanks_Spacing;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Credits.Thanks

///////////////////////////////////////
// [3] Celeste.Credits.Thanks..ctor(System.String,System.Array<System.String>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Thanks__ctor__System_String_System_Array__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_Thanks* stack0_0__;
    System_String* stack2_0__;
    il2c_arraytype(System_String)* stack3_0__;
} Celeste_Credits_Thanks__ctor__System_String_System_Array__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_Thanks__ctor__System_String_System_Array__System_String(Celeste_Credits_Thanks* this__, System_String* title, il2c_arraytype(System_String)* to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Thanks__ctor__System_String_System_Array__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack2_0__ = title;
    frame__.stack3_0__ = to;
    Celeste_Credits_Thanks__ctor__System_Int32_System_String_System_Array__System_String(frame__.stack0_0__, stack1_0__, frame__.stack2_0__, frame__.stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Credits.Thanks..ctor(System.Int32,System.String,System.Array<System.String>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Thanks__ctor__System_Int32_System_String_System_Array__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_Thanks* stack0_0__;
    il2c_arraytype(System_String)* stack0_2__;
    System_String* stack0_3__;
    System_String* stack1_2__;
    il2c_arraytype(System_String)* stack1_3__;
    Celeste_Credits_Thanks* stack1_4__;
    Celeste_Credits_Thanks* stack2_2__;
    il2c_arraytype(System_String)* stack2_3__;
    System_String* stack2_4__;
} Celeste_Credits_Thanks__ctor__System_Int32_System_String_System_Array__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_Thanks__ctor__System_Int32_System_String_System_Array__System_String(Celeste_Credits_Thanks* this__, int32_t topPadding, System_String* title, il2c_arraytype(System_String)* to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Color stack1_0__;
    int32_t stack1_1__;
    uintptr_t stack1_5__;
    float stack2_0__;
    untyped_ptr stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Thanks__ctor__System_Int32_System_String_System_Array__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->TitleColor = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = 0.8f;
    stack1_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_0__, stack2_0__);
    frame__.stack0_0__->CreditsColor = stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_Credits_CreditNode__ctor((Celeste_Credits_CreditNode*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = topPadding;
    frame__.stack0_0__->TopPadding = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = title;
    frame__.stack0_0__->Title = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = to;
    frame__.stack0_0__->Credits = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->Credits;
    stack1_5__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_1__ = (int32_t)stack1_5__;
    frame__.stack1_3__ = il2c_new_array(System_String, stack1_1__);
    frame__.stack0_0__->linkedImages = frame__.stack1_3__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0089;
IL_0052:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->linkedImages;
    stack1_1__ = i;
    stack2_1__ = NULL;
    il2c_array_item(frame__.stack0_2__, System_String*, stack1_1__) = (System_String*)stack2_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Credits;
    stack1_1__ = i;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_2__, System_String*, stack1_1__);
    frame__.stack1_2__ = Scan_string2271__;
    stack0_4__ = System_String_StartsWith__System_String(frame__.stack0_3__, frame__.stack1_2__);
    if (stack0_4__ == false) goto IL_0085;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->linkedImages;
    stack1_1__ = i;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->Credits;
    stack3_0__ = i;
    frame__.stack2_4__ = il2c_array_item(frame__.stack2_3__, System_String*, stack3_0__);
    stack3_0__ = 6;
    frame__.stack2_4__ = System_String_Substring__System_Int32(frame__.stack2_4__, stack3_0__);
    il2c_array_item(frame__.stack0_2__, System_String*, stack1_1__) = frame__.stack2_4__;
IL_0085:
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_0089:
    stack0_1__ = i;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->linkedImages;
    stack1_5__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_1__ = (int32_t)stack1_5__;
    if (stack0_1__ < stack1_1__) goto IL_0052;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Credits.Thanks.Render(Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Thanks_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Monocle_PixelFont* stack0_2__;
    Celeste_Credits_Thanks* stack0_4__;
    il2c_arraytype(System_String)* stack0_5__;
    System_String* stack0_6__;
    Monocle_Atlas* stack0_7__;
    Monocle_MTexture* stack0_8__;
    Celeste_Credits_Thanks* stack1_2__;
    il2c_arraytype(System_String)* stack1_3__;
    System_String* stack1_6__;
    Celeste_Credits_Thanks* stack2_0__;
    System_String* stack2_3__;
    Monocle_MTexture* stack2_5__;
    il2c_arraytype(System_String)* stack2_6__;
    Celeste_Credits_Thanks* stack3_3__;
    Celeste_Credits_Thanks* stack6_1__;
} Celeste_Credits_Thanks_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_Thanks_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_Thanks* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    float* stack0_1__;
    int32_t stack0_3__;
    float* stack1_0__;
    float stack1_1__;
    uintptr_t stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    int32_t stack3_4__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    float stack6_0__;
    Microsoft_Xna_Framework_Color stack6_2__;
    float stack7_0__;
    Microsoft_Xna_Framework_Color stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Thanks_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &position;
    stack0_1__ = &stack0_0__->Y;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->TopPadding;
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = scale;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_1__ = stack1_1__;
    frame__.stack0_2__ = *Celeste_Credits_Font_REF__;
    stack1_1__ = *Celeste_Credits_FontSize_REF__;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->Title;
    stack3_1__ = position;
    stack3_1__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack3_1__);
    stack4_0__ = alignment;
    stack5_0__ = 0.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack5_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack6_0__ = 1.4f;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack6_0__ = scale;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    frame__.stack6_1__ = this__;
    stack6_2__ = frame__.stack6_1__->TitleColor;
    stack7_0__ = 2.0f;
    stack8_0__ = *Celeste_Credits_BorderColor_REF__;
    Monocle_PixelFont_DrawOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_1__, frame__.stack2_3__, stack3_1__, stack4_1__, stack5_1__, stack6_2__, stack7_0__, stack8_0__);
    stack0_0__ = &position;
    stack0_1__ = &stack0_0__->Y;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_2__ = *Celeste_Credits_LineHeight_REF__;
    stack3_0__ = 1.4f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack3_0__ = 8.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack3_0__ = scale;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_1__ = stack1_1__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0242;
IL_0084:
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->linkedImages;
    stack1_5__ = i;
    frame__.stack0_6__ = il2c_array_item(frame__.stack0_5__, System_String*, stack1_5__);
    if (frame__.stack0_6__ == NULL) goto IL_01d9;
    frame__.stack0_7__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->linkedImages;
    stack2_1__ = i;
    frame__.stack1_6__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_1__);
    frame__.stack0_8__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_7__, frame__.stack1_6__);
    frame__.mTexture = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.mTexture;
    stack1_7__ = position;
    stack1_7__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_7__);
    stack2_2__ = 0.0f;
    stack3_0__ = -2.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_4__);
    stack2_2__ = alignment;
    stack3_0__ = 0.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_0__);
    stack3_2__ = *Celeste_Credits_BorderColor_REF__;
    stack4_0__ = 1.15f;
    stack5_0__ = scale;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack5_0__ = 0.0f;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_8__, stack1_7__, stack2_4__, stack3_2__, stack4_0__, stack5_0__);
    frame__.stack0_8__ = frame__.mTexture;
    stack1_7__ = position;
    stack1_7__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_7__);
    stack2_2__ = 0.0f;
    stack3_0__ = 2.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_4__);
    stack2_2__ = alignment;
    stack3_0__ = 0.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_0__);
    stack3_2__ = *Celeste_Credits_BorderColor_REF__;
    stack4_0__ = 1.15f;
    stack5_0__ = scale;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack5_0__ = 0.0f;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_8__, stack1_7__, stack2_4__, stack3_2__, stack4_0__, stack5_0__);
    frame__.stack0_8__ = frame__.mTexture;
    stack1_7__ = position;
    stack1_7__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_7__);
    stack2_2__ = -2.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_4__);
    stack2_2__ = alignment;
    stack3_0__ = 0.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_0__);
    stack3_2__ = *Celeste_Credits_BorderColor_REF__;
    stack4_0__ = 1.15f;
    stack5_0__ = scale;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack5_0__ = 0.0f;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_8__, stack1_7__, stack2_4__, stack3_2__, stack4_0__, stack5_0__);
    frame__.stack0_8__ = frame__.mTexture;
    stack1_7__ = position;
    stack1_7__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_7__);
    stack2_2__ = 2.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_4__);
    stack2_2__ = alignment;
    stack3_0__ = 0.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_0__);
    stack3_2__ = *Celeste_Credits_BorderColor_REF__;
    stack4_0__ = 1.15f;
    stack5_0__ = scale;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack5_0__ = 0.0f;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_8__, stack1_7__, stack2_4__, stack3_2__, stack4_0__, stack5_0__);
    frame__.stack0_8__ = frame__.mTexture;
    stack1_7__ = position;
    stack1_7__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_7__);
    stack2_2__ = alignment;
    stack3_0__ = 0.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_0__);
    frame__.stack3_3__ = this__;
    stack3_2__ = frame__.stack3_3__->CreditsColor;
    stack4_0__ = 1.15f;
    stack5_0__ = scale;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack5_0__ = 0.0f;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_8__, stack1_7__, stack2_4__, stack3_2__, stack4_0__, stack5_0__);
    stack0_0__ = &position;
    stack0_1__ = &stack0_0__->Y;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    frame__.stack2_5__ = frame__.mTexture;
    stack2_1__ = Monocle_MTexture_get_Height(frame__.stack2_5__);
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = 1.15f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack3_0__ = scale;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_1__ = stack1_1__;
    goto IL_023e;
IL_01d9:
    frame__.stack0_2__ = *Celeste_Credits_Font_REF__;
    stack1_1__ = *Celeste_Credits_FontSize_REF__;
    frame__.stack2_0__ = this__;
    frame__.stack2_6__ = frame__.stack2_0__->Credits;
    stack3_4__ = i;
    frame__.stack2_3__ = il2c_array_item(frame__.stack2_6__, System_String*, stack3_4__);
    stack3_1__ = position;
    stack3_1__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack3_1__);
    stack4_0__ = alignment;
    stack5_0__ = 0.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack5_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack6_0__ = 1.15f;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack6_0__ = scale;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    frame__.stack6_1__ = this__;
    stack6_2__ = frame__.stack6_1__->CreditsColor;
    stack7_0__ = 2.0f;
    stack8_0__ = *Celeste_Credits_BorderColor_REF__;
    Monocle_PixelFont_DrawOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_1__, frame__.stack2_3__, stack3_1__, stack4_1__, stack5_1__, stack6_2__, stack7_0__, stack8_0__);
    stack0_0__ = &position;
    stack0_1__ = &stack0_0__->Y;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_2__ = *Celeste_Credits_LineHeight_REF__;
    stack3_0__ = 1.15f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack3_0__ = scale;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_1__ = stack1_1__;
IL_023e:
    stack0_3__ = i;
    stack1_5__ = 1;
    stack0_3__ = stack0_3__ + stack1_5__;
    i = stack0_3__;
IL_0242:
    stack0_3__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Credits;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_3__ < stack1_5__) goto IL_0084;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Credits.Thanks.Height(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Thanks_Height__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_Thanks* stack1_1__;
    il2c_arraytype(System_String)* stack1_2__;
    Celeste_Credits_Thanks* stack2_0__;
    il2c_arraytype(System_String)* stack2_1__;
} Celeste_Credits_Thanks_Height__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Credits_Thanks_Height__System_Single(Celeste_Credits_Thanks* this__, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    uintptr_t stack2_2__;
    int32_t stack2_3__;
    float stack2_4__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Thanks_Height__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_Credits_LineHeight_REF__;
    stack1_0__ = 1.4f;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Credits;
    stack2_2__ = (uintptr_t)frame__.stack2_1__->Length;
    stack2_3__ = (int32_t)stack2_2__;
    stack2_4__ = (float)stack2_3__;
    stack3_0__ = 1.15f;
    stack2_4__ = stack2_4__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_4__;
    stack0_0__ = stack0_0__ * stack1_0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Credits;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    if (stack1_3__ != 0) goto IL_002b;
    stack1_0__ = 0.0f;
    goto IL_0030;
IL_002b:
    stack1_0__ = 8.0f;
IL_0030:
    stack0_0__ = stack0_0__ + stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->TopPadding;
    stack1_0__ = (float)stack1_4__;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = scale;
    stack0_0__ = stack0_0__ * stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Credits_Thanks_VTABLE_DECL__ Celeste_Credits_Thanks_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (float (*)(void*, float))Celeste_Credits_Thanks_Height__System_Single,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, float, float))Celeste_Credits_Thanks_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Credits_Thanks, "Celeste.Credits+Thanks", IL2C_TYPE_REFERENCE, sizeof(Celeste_Credits_Thanks), Celeste_Credits_CreditNode, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Credits_Thanks, Microsoft_Xna_Framework_Color, TitleColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Credits_Thanks, Microsoft_Xna_Framework_Color, CreditsColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Credits_Thanks, Title)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Credits_Thanks, Credits)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Credits_Thanks, linkedImages)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Credits.MultiCredit

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Credits.MultiCredit.Section

///////////////////////////////////////
// [3] Celeste.Credits.MultiCredit.Section..ctor(System.String,System.Array<System.String>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_MultiCredit_Section__ctor__System_String_System_Array__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_MultiCredit_Section* stack0_0__;
    System_String* stack1_0__;
    il2c_arraytype(System_String)* stack1_1__;
} Celeste_Credits_MultiCredit_Section__ctor__System_String_System_Array__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_MultiCredit_Section__ctor__System_String_System_Array__System_String(Celeste_Credits_MultiCredit_Section* this__, System_String* subtitle, il2c_arraytype(System_String)* credits)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_MultiCredit_Section__ctor__System_String_System_Array__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = subtitle;
    frame__.stack1_0__ = System_String_ToUpper(frame__.stack1_0__);
    frame__.stack0_0__->Subtitle = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = subtitle;
    stack2_0__ = 10;
    stack3_0__ = 0;
    frame__.stack1_1__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack1_0__, (wchar_t)stack2_0__, (System_StringSplitOptions)stack3_0__);
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    frame__.stack0_0__->SubtitleLines = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = credits;
    frame__.stack0_0__->Credits = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Credits_MultiCredit_Section, "Celeste.Credits+MultiCredit+Section", IL2C_TYPE_REFERENCE, sizeof(Celeste_Credits_MultiCredit_Section), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Credits_MultiCredit_Section, Subtitle)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Credits_MultiCredit_Section, Credits)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Credits.MultiCredit

extern float* Celeste_Credits_MultiCredit_TitleScale_HANDLER__(void);
/* public const */ #define Celeste_Credits_MultiCredit_TitleScale_REF__ (Celeste_Credits_MultiCredit_TitleScale_HANDLER__())

extern float* Celeste_Credits_MultiCredit_SubtitleScale_HANDLER__(void);
/* public const */ #define Celeste_Credits_MultiCredit_SubtitleScale_REF__ (Celeste_Credits_MultiCredit_SubtitleScale_HANDLER__())

extern float* Celeste_Credits_MultiCredit_CreditsScale_HANDLER__(void);
/* public const */ #define Celeste_Credits_MultiCredit_CreditsScale_REF__ (Celeste_Credits_MultiCredit_CreditsScale_HANDLER__())

extern float* Celeste_Credits_MultiCredit_Spacing_HANDLER__(void);
/* public const */ #define Celeste_Credits_MultiCredit_Spacing_REF__ (Celeste_Credits_MultiCredit_Spacing_HANDLER__())

extern float* Celeste_Credits_MultiCredit_SectionSpacing_HANDLER__(void);
/* public const */ #define Celeste_Credits_MultiCredit_SectionSpacing_REF__ (Celeste_Credits_MultiCredit_SectionSpacing_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits.MultiCredit

extern /* public */ void Celeste_Credits_MultiCredit__ctor__System_String_System_Array__Celeste_Credits_MultiCredit_Section(Celeste_Credits_MultiCredit* this__, System_String* title, il2c_arraytype(Celeste_Credits_MultiCredit_Section)* to);
extern /* public */ void Celeste_Credits_MultiCredit__ctor__System_Int32_System_String_System_Array__Celeste_Credits_MultiCredit_Section(Celeste_Credits_MultiCredit* this__, int32_t topPadding, System_String* title, il2c_arraytype(Celeste_Credits_MultiCredit_Section)* to);
extern /* public override */ void Celeste_Credits_MultiCredit_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_MultiCredit* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale);
extern /* public override */ float Celeste_Credits_MultiCredit_Height__System_Single(Celeste_Credits_MultiCredit* this__, float scale);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Credits_MultiCredit_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_Credits_MultiCredit_TitleScale = 0.0f;
static float Celeste_Credits_MultiCredit_SubtitleScale = 0.0f;
static float Celeste_Credits_MultiCredit_CreditsScale = 0.0f;
static float Celeste_Credits_MultiCredit_Spacing = 0.0f;
static float Celeste_Credits_MultiCredit_SectionSpacing = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Credits_MultiCredit__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Credits_MultiCredit_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_Credits_MultiCredit_TitleScale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_MultiCredit_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits_MultiCredit__TryIntialize__();
    }
    return &Celeste_Credits_MultiCredit_TitleScale;
}

float* Celeste_Credits_MultiCredit_SubtitleScale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_MultiCredit_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits_MultiCredit__TryIntialize__();
    }
    return &Celeste_Credits_MultiCredit_SubtitleScale;
}

float* Celeste_Credits_MultiCredit_CreditsScale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_MultiCredit_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits_MultiCredit__TryIntialize__();
    }
    return &Celeste_Credits_MultiCredit_CreditsScale;
}

float* Celeste_Credits_MultiCredit_Spacing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_MultiCredit_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits_MultiCredit__TryIntialize__();
    }
    return &Celeste_Credits_MultiCredit_Spacing;
}

float* Celeste_Credits_MultiCredit_SectionSpacing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Credits_MultiCredit_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Credits_MultiCredit__TryIntialize__();
    }
    return &Celeste_Credits_MultiCredit_SectionSpacing;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Credits.MultiCredit

///////////////////////////////////////
// [3] Celeste.Credits.MultiCredit..ctor(System.String,System.Array<Celeste.Credits.MultiCredit.Section>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_MultiCredit__ctor__System_String_System_Array__Celeste_Credits_MultiCredit_Section_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_MultiCredit* stack0_0__;
    System_String* stack2_0__;
    il2c_arraytype(Celeste_Credits_MultiCredit_Section)* stack3_0__;
} Celeste_Credits_MultiCredit__ctor__System_String_System_Array__Celeste_Credits_MultiCredit_Section_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_MultiCredit__ctor__System_String_System_Array__Celeste_Credits_MultiCredit_Section(Celeste_Credits_MultiCredit* this__, System_String* title, il2c_arraytype(Celeste_Credits_MultiCredit_Section)* to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_MultiCredit__ctor__System_String_System_Array__Celeste_Credits_MultiCredit_Section_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack2_0__ = title;
    frame__.stack3_0__ = to;
    Celeste_Credits_MultiCredit__ctor__System_Int32_System_String_System_Array__Celeste_Credits_MultiCredit_Section(frame__.stack0_0__, stack1_0__, frame__.stack2_0__, frame__.stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Credits.MultiCredit..ctor(System.Int32,System.String,System.Array<Celeste.Credits.MultiCredit.Section>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_MultiCredit__ctor__System_Int32_System_String_System_Array__Celeste_Credits_MultiCredit_Section_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_MultiCredit* stack0_0__;
    System_String* stack1_1__;
    il2c_arraytype(Celeste_Credits_MultiCredit_Section)* stack1_3__;
} Celeste_Credits_MultiCredit__ctor__System_Int32_System_String_System_Array__Celeste_Credits_MultiCredit_Section_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_MultiCredit__ctor__System_Int32_System_String_System_Array__Celeste_Credits_MultiCredit_Section(Celeste_Credits_MultiCredit* this__, int32_t topPadding, System_String* title, il2c_arraytype(Celeste_Credits_MultiCredit_Section)* to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;
    int32_t stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_MultiCredit__ctor__System_Int32_System_String_System_Array__Celeste_Credits_MultiCredit_Section_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->TitleColor = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string2272__;
    stack1_0__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_1__);
    frame__.stack0_0__->SubtitleColor = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = 0.8f;
    stack1_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_0__, stack2_0__);
    frame__.stack0_0__->CreditsColor = stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_Credits_CreditNode__ctor((Celeste_Credits_CreditNode*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = topPadding;
    frame__.stack0_0__->TopPadding = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = title;
    frame__.stack0_0__->Title = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = to;
    frame__.stack0_0__->Sections = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Credits.MultiCredit.Render(Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_MultiCredit_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_MultiCredit_Section* section;
    Monocle_PixelFont* stack0_2__;
    Celeste_Credits_MultiCredit* stack0_4__;
    il2c_arraytype(Celeste_Credits_MultiCredit_Section)* stack0_5__;
    Celeste_Credits_MultiCredit_Section* stack0_6__;
    System_String* stack0_7__;
    Celeste_Credits_MultiCredit* stack1_2__;
    il2c_arraytype(Celeste_Credits_MultiCredit_Section)* stack1_3__;
    Celeste_Credits_MultiCredit_Section* stack1_6__;
    il2c_arraytype(System_String)* stack1_7__;
    Celeste_Credits_MultiCredit* stack2_0__;
    System_String* stack2_3__;
    Celeste_Credits_MultiCredit_Section* stack2_4__;
    il2c_arraytype(System_String)* stack2_5__;
    Celeste_Credits_MultiCredit* stack6_1__;
} Celeste_Credits_MultiCredit_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_MultiCredit_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_MultiCredit* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    float* stack0_1__;
    int32_t stack0_3__;
    float* stack1_0__;
    float stack1_1__;
    uintptr_t stack1_4__;
    int32_t stack1_5__;
    int32_t stack2_1__;
    float stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    float stack6_0__;
    Microsoft_Xna_Framework_Color stack6_2__;
    float stack7_0__;
    Microsoft_Xna_Framework_Color stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_MultiCredit_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &position;
    stack0_1__ = &stack0_0__->Y;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->TopPadding;
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = scale;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_1__ = stack1_1__;
    frame__.stack0_2__ = *Celeste_Credits_Font_REF__;
    stack1_1__ = *Celeste_Credits_FontSize_REF__;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->Title;
    stack3_1__ = position;
    stack3_1__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack3_1__);
    stack4_0__ = alignment;
    stack5_0__ = 0.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack5_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack6_0__ = 1.4f;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack6_0__ = scale;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    frame__.stack6_1__ = this__;
    stack6_2__ = frame__.stack6_1__->TitleColor;
    stack7_0__ = 2.0f;
    stack8_0__ = *Celeste_Credits_BorderColor_REF__;
    Monocle_PixelFont_DrawOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_1__, frame__.stack2_3__, stack3_1__, stack4_1__, stack5_1__, stack6_2__, stack7_0__, stack8_0__);
    stack0_0__ = &position;
    stack0_1__ = &stack0_0__->Y;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_2__ = *Celeste_Credits_LineHeight_REF__;
    stack3_0__ = 1.4f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack3_0__ = 8.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack3_0__ = scale;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_1__ = stack1_1__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_018d;
IL_0084:
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->Sections;
    stack1_5__ = i;
    frame__.stack0_6__ = il2c_array_item(frame__.stack0_5__, Celeste_Credits_MultiCredit_Section*, stack1_5__);
    frame__.section = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.section;
    frame__.stack0_7__ = frame__.stack0_6__->Subtitle;
    frame__.stack0_2__ = *Celeste_Credits_Font_REF__;
    stack1_1__ = *Celeste_Credits_FontSize_REF__;
    frame__.stack2_4__ = frame__.section;
    frame__.stack2_3__ = frame__.stack2_4__->Subtitle;
    stack3_1__ = position;
    stack3_1__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack3_1__);
    stack4_0__ = alignment;
    stack5_0__ = 0.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack5_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack6_0__ = 0.7f;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack6_0__ = scale;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    frame__.stack6_1__ = this__;
    stack6_2__ = frame__.stack6_1__->SubtitleColor;
    stack7_0__ = 2.0f;
    stack8_0__ = *Celeste_Credits_BorderColor_REF__;
    Monocle_PixelFont_DrawOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_1__, frame__.stack2_3__, stack3_1__, stack4_1__, stack5_1__, stack6_2__, stack7_0__, stack8_0__);
    stack0_0__ = &position;
    stack0_1__ = &stack0_0__->Y;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    frame__.stack2_4__ = frame__.section;
    stack2_1__ = frame__.stack2_4__->SubtitleLines;
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = *Celeste_Credits_LineHeight_REF__;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack3_0__ = 0.7f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack3_0__ = scale;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_1__ = stack1_1__;
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_016c;
IL_0103:
    frame__.stack0_2__ = *Celeste_Credits_Font_REF__;
    stack1_1__ = *Celeste_Credits_FontSize_REF__;
    frame__.stack2_4__ = frame__.section;
    frame__.stack2_5__ = frame__.stack2_4__->Credits;
    stack3_2__ = j;
    frame__.stack2_3__ = il2c_array_item(frame__.stack2_5__, System_String*, stack3_2__);
    stack3_1__ = position;
    stack3_1__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack3_1__);
    stack4_0__ = alignment;
    stack5_0__ = 0.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack5_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack6_0__ = 1.15f;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack6_0__ = scale;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    frame__.stack6_1__ = this__;
    stack6_2__ = frame__.stack6_1__->CreditsColor;
    stack7_0__ = 2.0f;
    stack8_0__ = *Celeste_Credits_BorderColor_REF__;
    Monocle_PixelFont_DrawOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_1__, frame__.stack2_3__, stack3_1__, stack4_1__, stack5_1__, stack6_2__, stack7_0__, stack8_0__);
    stack0_0__ = &position;
    stack0_1__ = &stack0_0__->Y;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_2__ = *Celeste_Credits_LineHeight_REF__;
    stack3_0__ = 1.15f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack3_0__ = scale;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_1__ = stack1_1__;
    stack0_3__ = j;
    stack1_5__ = 1;
    stack0_3__ = stack0_3__ + stack1_5__;
    j = stack0_3__;
IL_016c:
    stack0_3__ = j;
    frame__.stack1_6__ = frame__.section;
    frame__.stack1_7__ = frame__.stack1_6__->Credits;
    stack1_4__ = (uintptr_t)frame__.stack1_7__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_3__ < stack1_5__) goto IL_0103;
    stack0_0__ = &position;
    stack0_1__ = &stack0_0__->Y;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_2__ = 32.0f;
    stack3_0__ = scale;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_1__ = stack1_1__;
    stack0_3__ = i;
    stack1_5__ = 1;
    stack0_3__ = stack0_3__ + stack1_5__;
    i = stack0_3__;
IL_018d:
    stack0_3__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Sections;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_3__ < stack1_5__) goto IL_0084;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Credits.MultiCredit.Height(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_MultiCredit_Height__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_MultiCredit* stack1_0__;
    il2c_arraytype(Celeste_Credits_MultiCredit_Section)* stack1_3__;
    Celeste_Credits_MultiCredit_Section* stack1_5__;
    Celeste_Credits_MultiCredit* stack2_1__;
    il2c_arraytype(Celeste_Credits_MultiCredit_Section)* stack2_2__;
    Celeste_Credits_MultiCredit_Section* stack2_5__;
    il2c_arraytype(System_String)* stack2_6__;
} Celeste_Credits_MultiCredit_Height__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Credits_MultiCredit_Height__System_Single(Celeste_Credits_MultiCredit* this__, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_1__;
    float stack1_2__;
    uintptr_t stack1_4__;
    float stack2_0__;
    uintptr_t stack2_3__;
    int32_t stack2_4__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_MultiCredit_Height__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    num = stack0_0__;
    stack0_0__ = num;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->TopPadding;
    stack1_2__ = (float)stack1_1__;
    stack0_0__ = stack0_0__ + stack1_2__;
    num = stack0_0__;
    stack0_0__ = num;
    stack1_2__ = *Celeste_Credits_LineHeight_REF__;
    stack2_0__ = 1.4f;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack2_0__ = 8.0f;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_0__ = stack0_0__ + stack1_2__;
    num = stack0_0__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0068;
IL_0028:
    stack0_0__ = num;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->Sections;
    stack2_4__ = i;
    frame__.stack1_5__ = il2c_array_item(frame__.stack1_3__, Celeste_Credits_MultiCredit_Section*, stack2_4__);
    stack1_1__ = frame__.stack1_5__->SubtitleLines;
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = *Celeste_Credits_LineHeight_REF__;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack2_0__ = 0.7f;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_2__;
    num = stack0_0__;
    stack0_0__ = num;
    stack1_2__ = *Celeste_Credits_LineHeight_REF__;
    stack2_0__ = 1.15f;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->Sections;
    stack3_0__ = i;
    frame__.stack2_5__ = il2c_array_item(frame__.stack2_2__, Celeste_Credits_MultiCredit_Section*, stack3_0__);
    frame__.stack2_6__ = frame__.stack2_5__->Credits;
    stack2_3__ = (uintptr_t)frame__.stack2_6__->Length;
    stack2_4__ = (int32_t)stack2_3__;
    stack2_0__ = (float)stack2_4__;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_2__;
    num = stack0_0__;
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_0068:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->Sections;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_1__ = (int32_t)stack1_4__;
    if (stack0_1__ < stack1_1__) goto IL_0028;
    stack0_0__ = num;
    stack1_2__ = 32.0f;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->Sections;
    stack2_3__ = (uintptr_t)frame__.stack2_2__->Length;
    stack2_4__ = (int32_t)stack2_3__;
    stack3_0__ = 1;
    stack2_4__ = stack2_4__ - stack3_0__;
    stack2_0__ = (float)stack2_4__;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_2__;
    num = stack0_0__;
    stack0_0__ = num;
    stack1_2__ = scale;
    stack0_0__ = stack0_0__ * stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Credits_MultiCredit_VTABLE_DECL__ Celeste_Credits_MultiCredit_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (float (*)(void*, float))Celeste_Credits_MultiCredit_Height__System_Single,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, float, float))Celeste_Credits_MultiCredit_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Credits_MultiCredit, "Celeste.Credits+MultiCredit", IL2C_TYPE_REFERENCE, sizeof(Celeste_Credits_MultiCredit), Celeste_Credits_CreditNode, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Credits_MultiCredit, Microsoft_Xna_Framework_Color, TitleColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Credits_MultiCredit, Microsoft_Xna_Framework_Color, SubtitleColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Credits_MultiCredit, Microsoft_Xna_Framework_Color, CreditsColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Credits_MultiCredit, Title)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Credits_MultiCredit, Sections)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits.Ending

extern /* public */ void Celeste_Credits_Ending__ctor__System_String_System_Boolean(Celeste_Credits_Ending* this__, System_String* text, bool spacing);
extern /* public override */ void Celeste_Credits_Ending_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_Ending* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale);
extern /* public override */ float Celeste_Credits_Ending_Height__System_Single(Celeste_Credits_Ending* this__, float scale);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Credits.Ending

///////////////////////////////////////
// [3] Celeste.Credits.Ending..ctor(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Ending__ctor__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_Ending* stack0_0__;
    System_String* stack1_0__;
} Celeste_Credits_Ending__ctor__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_Ending__ctor__System_String_System_Boolean(Celeste_Credits_Ending* this__, System_String* text, bool spacing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Ending__ctor__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Credits_CreditNode__ctor((Celeste_Credits_CreditNode*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = text;
    frame__.stack0_0__->Text = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = spacing;
    frame__.stack0_0__->Spacing = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Credits.Ending.Render(Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Ending_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_Ending* stack0_0__;
    System_String* stack0_4__;
} Celeste_Credits_Ending_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_Ending_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_Ending* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    float* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Ending_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Spacing;
    if (stack0_1__ == false) goto IL_001a;
    stack0_2__ = &position;
    stack0_3__ = &stack0_2__->Y;
    stack1_0__ = stack0_3__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = 540.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_3__ = stack1_1__;
    goto IL_0038;
IL_001a:
    stack0_2__ = &position;
    stack0_3__ = &stack0_2__->Y;
    stack1_0__ = stack0_3__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = Celeste_ActiveFont_get_LineHeight();
    stack3_0__ = 1.5f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = scale;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_3__ = stack1_1__;
IL_0038:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Text;
    stack1_1__ = 960.0f;
    stack2_1__ = position;
    stack2_0__ = stack2_1__.Y;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack2_0__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = 1.5f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_0__);
    stack4_0__ = scale;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_0__);
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 2.0f;
    stack6_0__ = *Celeste_Credits_BorderColor_REF__;
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_2__, stack2_1__, stack3_1__, stack4_1__, stack5_0__, stack6_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Credits.Ending.Height(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Ending_Height__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_Ending* stack0_0__;
} Celeste_Credits_Ending_Height__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Credits_Ending_Height__System_Single(Celeste_Credits_Ending* this__, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Ending_Height__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Spacing;
    if (stack0_1__ == false) goto IL_000e;
    stack0_2__ = 540.0f;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000e:
    stack0_2__ = Celeste_ActiveFont_get_LineHeight();
    stack1_0__ = 1.5f;
    stack0_2__ = stack0_2__ * stack1_0__;
    stack1_0__ = scale;
    stack0_2__ = stack0_2__ * stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Credits_Ending_VTABLE_DECL__ Celeste_Credits_Ending_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (float (*)(void*, float))Celeste_Credits_Ending_Height__System_Single,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, float, float))Celeste_Credits_Ending_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Credits_Ending, "Celeste.Credits+Ending", IL2C_TYPE_REFERENCE, sizeof(Celeste_Credits_Ending), Celeste_Credits_CreditNode, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Credits_Ending, Text)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits.Image

extern /* public */ void Celeste_Credits_Image__ctor__System_String_System_Single(Celeste_Credits_Image* this__, System_String* path, float bottomPadding);
extern /* public */ void Celeste_Credits_Image__ctor__Monocle_Atlas_System_String_System_Single_System_Single_System_Boolean(Celeste_Credits_Image* this__, Monocle_Atlas* atlas, System_String* path, float bottomPadding, float rotation, bool screenCenter);
extern /* public override */ void Celeste_Credits_Image_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_Image* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale);
extern /* public override */ float Celeste_Credits_Image_Height__System_Single(Celeste_Credits_Image* this__, float scale);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Credits.Image

///////////////////////////////////////
// [3] Celeste.Credits.Image..ctor(System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Image__ctor__System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_Image* stack0_0__;
    Monocle_Atlas* stack1_0__;
    System_String* stack2_0__;
} Celeste_Credits_Image__ctor__System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_Image__ctor__System_String_System_Single(Celeste_Credits_Image* this__, System_String* path, float bottomPadding)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack3_0__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Image__ctor__System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_0__ = path;
    stack3_0__ = bottomPadding;
    stack4_0__ = 0.0f;
    stack5_0__ = 0;
    Celeste_Credits_Image__ctor__Monocle_Atlas_System_String_System_Single_System_Single_System_Boolean(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__, stack3_0__, stack4_0__, (bool)stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Credits.Image..ctor(Monocle.Atlas,System.String,System.Single,System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Image__ctor__Monocle_Atlas_System_String_System_Single_System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_Image* stack0_0__;
    Monocle_Atlas* stack1_0__;
    System_String* stack1_1__;
} Celeste_Credits_Image__ctor__Monocle_Atlas_System_String_System_Single_System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_Image__ctor__Monocle_Atlas_System_String_System_Single_System_Single_System_Boolean(Celeste_Credits_Image* this__, Monocle_Atlas* atlas, System_String* path, float bottomPadding, float rotation, bool screenCenter)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    bool stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Image__ctor__Monocle_Atlas_System_String_System_Single_System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Credits_CreditNode__ctor((Celeste_Credits_CreditNode*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = atlas;
    frame__.stack0_0__->Atlas = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = path;
    frame__.stack0_0__->ImagePath = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = bottomPadding;
    frame__.stack0_0__->BottomPadding = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = rotation;
    frame__.stack0_0__->Rotation = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = screenCenter;
    frame__.stack0_0__->ScreenCenter = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Credits.Image.Render(Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Image_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Celeste_Credits_Image* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Celeste_Credits_Image* stack1_0__;
    System_String* stack1_1__;
    Monocle_MTexture* stack1_2__;
    Monocle_MTexture* stack2_1__;
    Celeste_Credits_Image* stack4_0__;
} Celeste_Credits_Image_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_Image_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_Image* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position2;
    memset(&position2, 0x00, sizeof position2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_3__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    int32_t stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    float stack3_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Image_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Atlas;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->ImagePath;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.mTexture = frame__.stack0_2__;
    stack0_3__ = position;
    frame__.stack1_2__ = frame__.mTexture;
    stack1_3__ = Monocle_MTexture_get_Width(frame__.stack1_2__);
    stack1_4__ = (float)stack1_3__;
    stack2_0__ = 0.5f;
    stack3_0__ = alignment;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_4__ = stack1_4__ * stack2_0__;
    frame__.stack2_1__ = frame__.mTexture;
    stack2_2__ = Monocle_MTexture_get_Height(frame__.stack2_1__);
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ * stack3_0__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_4__, stack2_0__);
    stack2_0__ = scale;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_5__);
    position2 = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->ScreenCenter;
    if (stack0_4__ == false) goto IL_0054;
    stack0_5__ = &position2;
    stack1_4__ = 960.0f;
    stack0_5__->X = stack1_4__;
IL_0054:
    frame__.stack0_2__ = frame__.mTexture;
    stack1_5__ = position2;
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = scale;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Rotation;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_2__, stack1_5__, stack2_3__, stack3_0__, stack4_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Credits.Image.Height(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Image_Height__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_Image* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Celeste_Credits_Image* stack1_0__;
    System_String* stack1_1__;
} Celeste_Credits_Image_Height__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Credits_Image_Height__System_Single(Celeste_Credits_Image* this__, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    float stack0_4__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Image_Height__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Atlas;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->ImagePath;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_1__);
    stack0_3__ = Monocle_MTexture_get_Height(frame__.stack0_2__);
    stack0_4__ = (float)stack0_3__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->BottomPadding;
    stack0_4__ = stack0_4__ + stack1_2__;
    stack1_2__ = scale;
    stack0_4__ = stack0_4__ * stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Credits_Image_VTABLE_DECL__ Celeste_Credits_Image_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (float (*)(void*, float))Celeste_Credits_Image_Height__System_Single,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, float, float))Celeste_Credits_Image_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Credits_Image, "Celeste.Credits+Image", IL2C_TYPE_REFERENCE, sizeof(Celeste_Credits_Image), Celeste_Credits_CreditNode, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Credits_Image, Atlas)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Credits_Image, ImagePath)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits.ImageRow

extern /* public */ void Celeste_Credits_ImageRow__ctor__System_Array__Celeste_Credits_Image(Celeste_Credits_ImageRow* this__, il2c_arraytype(Celeste_Credits_Image)* images);
extern /* public override */ void Celeste_Credits_ImageRow_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_ImageRow* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale);
extern /* public override */ float Celeste_Credits_ImageRow_Height__System_Single(Celeste_Credits_ImageRow* this__, float scale);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Credits.ImageRow

///////////////////////////////////////
// [3] Celeste.Credits.ImageRow..ctor(System.Array<Celeste.Credits.Image>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_ImageRow__ctor__System_Array__Celeste_Credits_Image_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_ImageRow* stack0_0__;
    il2c_arraytype(Celeste_Credits_Image)* stack1_0__;
} Celeste_Credits_ImageRow__ctor__System_Array__Celeste_Credits_Image_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_ImageRow__ctor__System_Array__Celeste_Credits_Image(Celeste_Credits_ImageRow* this__, il2c_arraytype(Celeste_Credits_Image)* images)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_ImageRow__ctor__System_Array__Celeste_Credits_Image_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Credits_CreditNode__ctor((Celeste_Credits_CreditNode*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = images;
    frame__.stack0_0__->images = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Credits.ImageRow.Render(Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_ImageRow_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_Credits_Image)* local3__;
    Celeste_Credits_Image* image;
    Celeste_Credits_Image* image2;
    Celeste_Credits_ImageRow* stack0_0__;
    il2c_arraytype(Celeste_Credits_Image)* stack0_2__;
    Celeste_Credits_Image* stack0_5__;
    il2c_arraytype(Celeste_Credits_Image)* stack1_1__;
    Celeste_Credits_Image* stack1_5__;
    Monocle_Atlas* stack1_6__;
    Monocle_MTexture* stack1_7__;
    Celeste_Credits_Image* stack2_1__;
    System_String* stack2_2__;
    Monocle_Atlas* stack2_5__;
    Monocle_MTexture* stack2_6__;
    Celeste_Credits_Image* stack3_1__;
    System_String* stack3_2__;
    Celeste_Credits_Image* stack4_0__;
} Celeste_Credits_ImageRow_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_ImageRow_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_ImageRow* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    float* stack0_7__;
    float stack1_0__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float* stack1_8__;
    float stack2_0__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_0__;
    int32_t stack3_3__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_ImageRow_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = scale;
    stack0_1__ = frame__.stack0_0__->vptr0__->Height__System_Single((Celeste_Credits_CreditNode*)frame__.stack0_0__, stack1_0__);
    num = stack0_1__;
    stack0_1__ = 0.0f;
    num2 = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->images;
    frame__.local3__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local4__ = stack0_3__;
    goto IL_0047;
IL_001a:
    frame__.stack0_2__ = frame__.local3__;
    stack1_3__ = local4__;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_2__, Celeste_Credits_Image*, stack1_3__);
    frame__.image = frame__.stack0_5__;
    stack0_1__ = num2;
    frame__.stack1_5__ = frame__.image;
    frame__.stack1_6__ = frame__.stack1_5__->Atlas;
    frame__.stack2_1__ = frame__.image;
    frame__.stack2_2__ = frame__.stack2_1__->ImagePath;
    frame__.stack1_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_6__, frame__.stack2_2__);
    stack1_3__ = Monocle_MTexture_get_Width(frame__.stack1_7__);
    stack2_3__ = 32;
    stack1_3__ = stack1_3__ + stack2_3__;
    stack1_0__ = (float)stack1_3__;
    stack2_0__ = scale;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_1__ = stack0_1__ + stack1_0__;
    num2 = stack0_1__;
    stack0_3__ = local4__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local4__ = stack0_3__;
IL_0047:
    stack0_3__ = local4__;
    frame__.stack1_1__ = frame__.local3__;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_3__ < stack1_3__) goto IL_001a;
    stack0_1__ = num2;
    stack1_0__ = 32.0f;
    stack2_0__ = scale;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_1__ = stack0_1__ - stack1_0__;
    num2 = stack0_1__;
    stack0_4__ = position;
    stack1_0__ = alignment;
    stack2_0__ = num2;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_0__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_4__);
    val = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->images;
    frame__.local3__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local4__ = stack0_3__;
    goto IL_00da;
IL_0078:
    frame__.stack0_2__ = frame__.local3__;
    stack1_3__ = local4__;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_2__, Celeste_Credits_Image*, stack1_3__);
    frame__.image2 = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.image2;
    stack1_4__ = val;
    stack2_0__ = 0.0f;
    stack3_0__ = num;
    frame__.stack4_0__ = frame__.image2;
    stack5_0__ = scale;
    stack4_1__ = frame__.stack4_0__->vptr0__->Height__System_Single((Celeste_Credits_CreditNode*)frame__.stack4_0__, stack5_0__);
    stack3_0__ = stack3_0__ - stack4_1__;
    stack4_1__ = 2.0f;
    stack3_0__ = stack3_0__ / stack4_1__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_4__);
    stack2_0__ = 0.0f;
    stack3_0__ = scale;
    frame__.stack0_5__->vptr0__->Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single((Celeste_Credits_CreditNode*)frame__.stack0_5__, stack1_4__, stack2_0__, stack3_0__);
    stack0_6__ = &val;
    stack0_7__ = &stack0_6__->X;
    stack1_8__ = stack0_7__;
    stack1_0__ = *stack1_8__;
    frame__.stack2_1__ = frame__.image2;
    frame__.stack2_5__ = frame__.stack2_1__->Atlas;
    frame__.stack3_1__ = frame__.image2;
    frame__.stack3_2__ = frame__.stack3_1__->ImagePath;
    frame__.stack2_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_5__, frame__.stack3_2__);
    stack2_3__ = Monocle_MTexture_get_Width(frame__.stack2_6__);
    stack3_3__ = 32;
    stack2_3__ = stack2_3__ + stack3_3__;
    stack2_0__ = (float)stack2_3__;
    stack3_0__ = scale;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_7__ = stack1_0__;
    stack0_3__ = local4__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local4__ = stack0_3__;
IL_00da:
    stack0_3__ = local4__;
    frame__.stack1_1__ = frame__.local3__;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_3__ < stack1_3__) goto IL_0078;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Credits.ImageRow.Height(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_ImageRow_Height__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_Credits_Image)* local1__;
    Celeste_Credits_Image* image;
    Celeste_Credits_ImageRow* stack0_1__;
    il2c_arraytype(Celeste_Credits_Image)* stack0_2__;
    Celeste_Credits_Image* stack0_4__;
    il2c_arraytype(Celeste_Credits_Image)* stack1_0__;
} Celeste_Credits_ImageRow_Height__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Credits_ImageRow_Height__System_Single(Celeste_Credits_ImageRow* this__, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_3__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_ImageRow_Height__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->images;
    frame__.local1__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local2__ = stack0_3__;
    goto IL_002b;
IL_0011:
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = local2__;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_2__, Celeste_Credits_Image*, stack1_2__);
    frame__.image = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.image;
    stack1_3__ = scale;
    stack0_0__ = frame__.stack0_4__->vptr0__->Height__System_Single((Celeste_Credits_CreditNode*)frame__.stack0_4__, stack1_3__);
    stack1_3__ = num;
    if (!(stack0_0__ > stack1_3__)) goto IL_0027;
    frame__.stack0_4__ = frame__.image;
    stack1_3__ = scale;
    stack0_0__ = frame__.stack0_4__->vptr0__->Height__System_Single((Celeste_Credits_CreditNode*)frame__.stack0_4__, stack1_3__);
    num = stack0_0__;
IL_0027:
    stack0_3__ = local2__;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    local2__ = stack0_3__;
IL_002b:
    stack0_3__ = local2__;
    frame__.stack1_0__ = frame__.local1__;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_3__ < stack1_2__) goto IL_0011;
    stack0_0__ = num;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Credits_ImageRow_VTABLE_DECL__ Celeste_Credits_ImageRow_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (float (*)(void*, float))Celeste_Credits_ImageRow_Height__System_Single,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, float, float))Celeste_Credits_ImageRow_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Credits_ImageRow, "Celeste.Credits+ImageRow", IL2C_TYPE_REFERENCE, sizeof(Celeste_Credits_ImageRow), Celeste_Credits_CreditNode, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Credits_ImageRow, images)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits.Break

extern /* public */ void Celeste_Credits_Break__ctor__System_Single(Celeste_Credits_Break* this__, float size);
extern /* public override */ void Celeste_Credits_Break_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_Break* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale);
extern /* public override */ float Celeste_Credits_Break_Height__System_Single(Celeste_Credits_Break* this__, float scale);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Credits.Break

///////////////////////////////////////
// [3] Celeste.Credits.Break..ctor(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Break__ctor__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_Break* stack0_0__;
} Celeste_Credits_Break__ctor__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Credits_Break__ctor__System_Single(Celeste_Credits_Break* this__, float size)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Break__ctor__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Credits_CreditNode__ctor((Celeste_Credits_CreditNode*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = size;
    frame__.stack0_0__->Size = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Credits.Break.Render(Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-2] Function body:

void Celeste_Credits_Break_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_Break* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Celeste.Credits.Break.Height(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Credits_Break_Height__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Credits_Break* stack0_0__;
} Celeste_Credits_Break_Height__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Credits_Break_Height__System_Single(Celeste_Credits_Break* this__, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Credits_Break_Height__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Size;
    stack1_0__ = scale;
    stack0_1__ = stack0_1__ * stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Credits_Break_VTABLE_DECL__ Celeste_Credits_Break_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (float (*)(void*, float))Celeste_Credits_Break_Height__System_Single,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, float, float))Celeste_Credits_Break_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Credits_Break, "Celeste.Credits+Break", IL2C_TYPE_REFERENCE, sizeof(Celeste_Credits_Break), Celeste_Credits_CreditNode, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
