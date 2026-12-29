// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CliffFlags

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CliffFlags

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_CliffFlags_colors_HANDLER__(void);
/* private static readonly */ #define Celeste_CliffFlags_colors_REF__ (Celeste_CliffFlags_colors_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_CliffFlags_lineColor_HANDLER__(void);
/* private static readonly */ #define Celeste_CliffFlags_lineColor_REF__ (Celeste_CliffFlags_lineColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_CliffFlags_pinColor_HANDLER__(void);
/* private static readonly */ #define Celeste_CliffFlags_pinColor_REF__ (Celeste_CliffFlags_pinColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CliffFlags

static void Celeste_CliffFlags__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CliffFlags_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CliffFlags_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* colors;
} Celeste_CliffFlags_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Color Celeste_CliffFlags_lineColor = { };
static Microsoft_Xna_Framework_Color Celeste_CliffFlags_pinColor = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CliffFlags__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CliffFlags_TYPE_INITIALIZER_INFORMATION__, &Celeste_CliffFlags_STATIC_FIELDS__, Celeste_CliffFlags__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_CliffFlags_colors_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CliffFlags_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CliffFlags__TryIntialize__();
    }
    return &Celeste_CliffFlags_STATIC_FIELDS__.colors;
}

Microsoft_Xna_Framework_Color* Celeste_CliffFlags_lineColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CliffFlags_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CliffFlags__TryIntialize__();
    }
    return &Celeste_CliffFlags_lineColor;
}

Microsoft_Xna_Framework_Color* Celeste_CliffFlags_pinColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CliffFlags_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CliffFlags__TryIntialize__();
    }
    return &Celeste_CliffFlags_pinColor;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CliffFlags

///////////////////////////////////////
// [3] Celeste.CliffFlags..ctor(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CliffFlags__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Flagline* flagline;
    Celeste_CliffFlags* stack0_0__;
    Celeste_Flagline* stack0_1__;
    Celeste_Flagline* stack1_2__;
    Celeste_Flagline* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack4_0__;
} Celeste_CliffFlags__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CliffFlags__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_CliffFlags* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_3__;
    Microsoft_Xna_Framework_Color stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;
    int32_t stack8_0__;
    int32_t stack9_0__;
    int32_t stack10_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CliffFlags__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = from;
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = to;
    stack2_0__ = *Celeste_CliffFlags_lineColor_REF__;
    stack3_0__ = *Celeste_CliffFlags_pinColor_REF__;
    frame__.stack4_0__ = *Celeste_CliffFlags_colors_REF__;
    stack5_0__ = 10;
    stack6_0__ = 10;
    stack7_0__ = 10;
    stack8_0__ = 10;
    stack9_0__ = 2;
    stack10_0__ = 8;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_Flagline);
    Celeste_Flagline__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Array__Microsoft_Xna_Framework_Color_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack1_2__, stack1_1__, stack2_0__, stack3_0__, frame__.stack4_0__, stack5_0__, stack6_0__, stack7_0__, stack8_0__, stack9_0__, stack10_0__);
    frame__.stack2_1__ = frame__.stack1_2__;
    frame__.flagline = frame__.stack2_1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_1__ = frame__.flagline;
    stack1_3__ = 0.2f;
    frame__.stack0_1__->ClothDroopAmount = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CliffFlags..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CliffFlags__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CliffFlags* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_2__;
} Celeste_CliffFlags__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CliffFlags__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_CliffFlags* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CliffFlags__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    frame__.stack2_2__ = frame__.stack2_1__->Nodes;
    stack3_0__ = 0;
    stack2_0__ = il2c_array_item(frame__.stack2_2__, Microsoft_Xna_Framework_Vector2, stack3_0__);
    stack3_1__ = offset;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_0__, stack3_1__);
    Celeste_CliffFlags__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CliffFlags..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CliffFlags__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_0__;
    System_String* stack3_0__;
} Celeste_CliffFlags__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CliffFlags__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Color stack0_2__;
    Microsoft_Xna_Framework_Color stack1_1__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Color stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CliffFlags__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 4;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string1987__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string1988__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string1989__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    frame__.stack3_0__ = Scan_string1990__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_1__;
    Celeste_CliffFlags_STATIC_FIELDS__.colors = frame__.stack0_1__;
    stack0_2__ = Microsoft_Xna_Framework_Color_get_Gray();
    stack1_1__ = Microsoft_Xna_Framework_Color_get_DarkBlue();
    stack2_1__ = 0.25f;
    stack0_2__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_2__, stack1_1__, stack2_1__);
    Celeste_CliffFlags_lineColor = stack0_2__;
    stack0_2__ = Microsoft_Xna_Framework_Color_get_Gray();
    Celeste_CliffFlags_pinColor = stack0_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Entity)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CliffFlags_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CliffFlags, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CliffFlags_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CliffFlags, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CliffFlags, "Celeste.CliffFlags", IL2C_TYPE_REFERENCE, sizeof(Celeste_CliffFlags), Monocle_Entity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CliffFlags, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CliffFlags, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
