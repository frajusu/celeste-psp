// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Editor.MapEditor

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Editor.MapEditor.MouseModes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Editor_MapEditor_MouseModes, "Celeste.Editor.MapEditor+MouseModes", IL2C_TYPE_INTEGER, sizeof(Celeste_Editor_MapEditor_MouseModes), System_Enum, 0, 0)
    (uintptr_t)5,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Hover",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Pan",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Select",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"Move",
    (uintptr_t)(intptr_t)(4), (uintptr_t)"Resize",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Editor.MapEditor

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Editor.MapEditor

extern Microsoft_Xna_Framework_Color* Celeste_Editor_MapEditor_gridColor_HANDLER__(void);
/* private static readonly */ #define Celeste_Editor_MapEditor_gridColor_REF__ (Celeste_Editor_MapEditor_gridColor_HANDLER__())

extern Monocle_Camera** Celeste_Editor_MapEditor_Camera_HANDLER__(void);
/* private static */ #define Celeste_Editor_MapEditor_Camera_REF__ (Celeste_Editor_MapEditor_Camera_HANDLER__())

extern Celeste_AreaKey* Celeste_Editor_MapEditor_area_HANDLER__(void);
/* private static */ #define Celeste_Editor_MapEditor_area_REF__ (Celeste_Editor_MapEditor_area_HANDLER__())

extern float* Celeste_Editor_MapEditor_saveFlash_HANDLER__(void);
/* private static */ #define Celeste_Editor_MapEditor_saveFlash_REF__ (Celeste_Editor_MapEditor_saveFlash_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Editor.MapEditor

extern /* private */ void Celeste_Editor_MapEditor_SelectAll(Celeste_Editor_MapEditor* this__);
extern /* private */ void Celeste_Editor_MapEditor_Save(Celeste_Editor_MapEditor* this__);
extern /* private */ void Celeste_Editor_MapEditor_SaveAndReload(Celeste_Editor_MapEditor* this__);
extern /* private */ void Celeste_Editor_MapEditor_UpdateMouse(Celeste_Editor_MapEditor* this__);
extern /* private */ void Celeste_Editor_MapEditor_SetEditorColor__System_Int32(Celeste_Editor_MapEditor* this__, int32_t index);
extern /* private */ void Celeste_Editor_MapEditor_LoadLevel__Celeste_Editor_LevelTemplate_Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Celeste_Editor_LevelTemplate* level, Microsoft_Xna_Framework_Vector2 at);
extern /* private */ void Celeste_Editor_MapEditor_StoreUndo(Celeste_Editor_MapEditor* this__);
extern /* private */ void Celeste_Editor_MapEditor_Undo(Celeste_Editor_MapEditor* this__);
extern /* private */ void Celeste_Editor_MapEditor_Redo(Celeste_Editor_MapEditor* this__);
extern /* private */ Microsoft_Xna_Framework_Rectangle Celeste_Editor_MapEditor_GetMouseRect__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b);
extern /* private */ Celeste_Editor_LevelTemplate* Celeste_Editor_MapEditor_TestCheck__Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* private */ bool Celeste_Editor_MapEditor_LevelCheck__Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* private */ bool Celeste_Editor_MapEditor_SelectionCheck__Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* private */ bool Celeste_Editor_MapEditor_SetSelection__Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* private */ bool Celeste_Editor_MapEditor_ToggleSelection__Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* private */ void Celeste_Editor_MapEditor_SetSelection__Microsoft_Xna_Framework_Rectangle(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* private */ void Celeste_Editor_MapEditor_ToggleSelection__Microsoft_Xna_Framework_Rectangle(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Rectangle rect);
static void Celeste_Editor_MapEditor__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Editor_MapEditor_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Editor_MapEditor_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* Camera;
} Celeste_Editor_MapEditor_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Color Celeste_Editor_MapEditor_gridColor = { };
static Celeste_AreaKey Celeste_Editor_MapEditor_area = { };
static float Celeste_Editor_MapEditor_saveFlash = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Editor_MapEditor__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Editor_MapEditor_TYPE_INITIALIZER_INFORMATION__, &Celeste_Editor_MapEditor_STATIC_FIELDS__, Celeste_Editor_MapEditor__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Color* Celeste_Editor_MapEditor_gridColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Editor_MapEditor_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Editor_MapEditor__TryIntialize__();
    }
    return &Celeste_Editor_MapEditor_gridColor;
}

Monocle_Camera** Celeste_Editor_MapEditor_Camera_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Editor_MapEditor_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Editor_MapEditor__TryIntialize__();
    }
    return &Celeste_Editor_MapEditor_STATIC_FIELDS__.Camera;
}

Celeste_AreaKey* Celeste_Editor_MapEditor_area_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Editor_MapEditor_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Editor_MapEditor__TryIntialize__();
    }
    return &Celeste_Editor_MapEditor_area;
}

float* Celeste_Editor_MapEditor_saveFlash_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Editor_MapEditor_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Editor_MapEditor__TryIntialize__();
    }
    return &Celeste_Editor_MapEditor_saveFlash;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Editor.MapEditor

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor..ctor(Celeste.AreaKey,System.Boolean)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Editor_MapEditor__ctor__Celeste_AreaKey_System_Boolean_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Editor_MapEditor__ctor__Celeste_AreaKey_System_Boolean_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_MapEditor__ctor__Celeste_AreaKey_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelData* level;
    Celeste_Editor_MapEditor* stack0_0__;
    Celeste_MapData* stack0_3__;
    System_Collections_Generic_List_LevelData_* stack0_4__;
    Celeste_LevelData* stack0_8__;
    System_Collections_Generic_List_LevelTemplate_* stack0_9__;
    System_Collections_Generic_List_Rectangle_* stack0_10__;
    Monocle_Camera* stack0_14__;
    Celeste_SaveData* stack0_15__;
    System_Collections_Generic_List_LevelTemplate_* stack1_0__;
    System_Collections_Generic_HashSet_LevelTemplate_* stack1_1__;
    System_Collections_Generic_List_Vector2___* stack1_2__;
    System_Collections_Generic_List_AreaData_* stack1_5__;
    Celeste_AreaData* stack1_6__;
    il2c_arraytype(Celeste_ModeProperties)* stack1_7__;
    Celeste_ModeProperties* stack1_8__;
    Celeste_MapData* stack1_9__;
    Celeste_LevelData* stack1_10__;
    Celeste_Editor_LevelTemplate* stack1_11__;
    System_Collections_Generic_List_AreaData_* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_LevelData__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Rectangle__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_LevelData__Enumerator* stack0_5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_Rectangle__Enumerator* stack0_11___value_ptr__;
} Celeste_Editor_MapEditor__ctor__Celeste_AreaKey_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_MapEditor__ctor__Celeste_AreaKey_System_Boolean(Celeste_Editor_MapEditor* this__, Celeste_AreaKey area, bool reloadMapData)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_LevelData__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile System_Collections_Generic_List_Rectangle__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile Microsoft_Xna_Framework_Rectangle item;
    memset((void*)&item, 0x00, sizeof item);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_1__;
    bool stack0_2__;
    System_Collections_Generic_List_LevelData__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_List_LevelData__Enumerator* stack0_6__;
    System_Collections_Generic_List_Rectangle__Enumerator* stack0_7__;
    System_Collections_Generic_List_Rectangle__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    Microsoft_Xna_Framework_Rectangle stack0_12__;
    Celeste_AreaKey stack0_13__;
    int32_t stack0_16__;
    Celeste_AreaKey stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Rectangle stack1_12__;
    float stack1_13__;
    int32_t stack2_0__;
    Celeste_AreaKey stack2_1__;
    Celeste_AreaMode stack2_2__;
    Microsoft_Xna_Framework_Rectangle stack2_3__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Rectangle stack3_2__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Rectangle stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_MapEditor__ctor__Celeste_AreaKey_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 20, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LevelData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Rectangle__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Rectangle__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_LevelTemplate_);
    System_Collections_Generic_List_LevelTemplate___ctor(frame__.stack1_0__);
    frame__.stack0_0__->levels = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_LevelTemplate_);
    System_Collections_Generic_HashSet_LevelTemplate___ctor(frame__.stack1_1__);
    frame__.stack0_0__->selection = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_LevelTemplate_);
    System_Collections_Generic_HashSet_LevelTemplate___ctor(frame__.stack1_1__);
    frame__.stack0_0__->hovered = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2___);
    System_Collections_Generic_List_Vector2_____ctor(frame__.stack1_2__);
    frame__.stack0_0__->undoStack = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2___);
    System_Collections_Generic_List_Vector2_____ctor(frame__.stack1_2__);
    frame__.stack0_0__->redoStack = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    Monocle_Scene__ctor((Monocle_Scene*)frame__.stack0_0__);
    stack0_1__ = &area;
    stack1_3__ = area;
    stack1_4__ = stack1_3__.ID;
    stack2_0__ = 0;
    frame__.stack3_0__ = *Celeste_AreaData_Areas_REF__;
    stack3_1__ = System_Collections_Generic_List_AreaData__get_Count(frame__.stack3_0__);
    stack4_0__ = 1;
    stack3_1__ = stack3_1__ - stack4_0__;
    stack1_4__ = Monocle_Calc_Clamp__System_Int32_System_Int32_System_Int32(stack1_4__, stack2_0__, stack3_1__);
    stack0_1__->ID = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_AreaData_Areas_REF__;
    stack2_1__ = area;
    stack2_0__ = stack2_1__.ID;
    frame__.stack1_6__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack1_5__, stack2_0__);
    frame__.stack1_7__ = frame__.stack1_6__->Mode;
    stack2_1__ = area;
    stack2_2__ = stack2_1__.Mode;
    frame__.stack1_8__ = il2c_array_item(frame__.stack1_7__, Celeste_ModeProperties*, stack2_2__);
    frame__.stack1_9__ = frame__.stack1_8__->MapData;
    frame__.stack0_0__->mapData = frame__.stack1_9__;
    stack0_2__ = reloadMapData;
    if (stack0_2__ == false) goto IL_0091;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->mapData;
    Celeste_MapData_Reload(frame__.stack0_3__);
IL_0091:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->mapData;
    frame__.stack0_4__ = frame__.stack0_3__->Levels;
    stack0_5__ = System_Collections_Generic_List_LevelData__GetEnumerator(frame__.stack0_4__);
    local0__ = stack0_5__;
    il2c_try(nest0, Celeste_Editor_MapEditor__ctor__Celeste_AreaKey_System_Boolean_ExceptionFilter0__)
    {
        goto IL_00bd;
    IL_00a4:
        stack0_6__ = &local0__;
        frame__.stack0_8__ = System_Collections_Generic_List_LevelData__Enumerator_get_Current(stack0_6__);
        frame__.level = frame__.stack0_8__;
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->levels;
        frame__.stack1_10__ = frame__.level;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_Editor_LevelTemplate);
        Celeste_Editor_LevelTemplate__ctor__Celeste_LevelData(frame__.stack1_11__, frame__.stack1_10__);
        System_Collections_Generic_List_LevelTemplate__Add__Celeste_Editor_LevelTemplate(frame__.stack0_9__, frame__.stack1_11__);
    IL_00bd:
        stack0_6__ = &local0__;
        stack0_2__ = System_Collections_Generic_List_LevelData__Enumerator_MoveNext(stack0_6__);
        if (stack0_2__ != false) goto IL_00a4;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local0__;
        System_Collections_Generic_List_LevelData__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00d6);
    }
    il2c_end_try(nest0);
IL_00d6:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->mapData;
    frame__.stack0_10__ = frame__.stack0_3__->Filler;
    stack0_11__ = System_Collections_Generic_List_Rectangle__GetEnumerator(frame__.stack0_10__);
    local2__ = stack0_11__;
    il2c_try(nest0, Celeste_Editor_MapEditor__ctor__Celeste_AreaKey_System_Boolean_ExceptionFilter1__)
    {
        goto IL_0119;
    IL_00e9:
        stack0_7__ = &local2__;
        stack0_12__ = System_Collections_Generic_List_Rectangle__Enumerator_get_Current(stack0_7__);
        item = stack0_12__;
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->levels;
        stack1_12__ = item;
        stack1_4__ = stack1_12__.X;
        stack2_3__ = item;
        stack2_0__ = stack2_3__.Y;
        stack3_2__ = item;
        stack3_1__ = stack3_2__.Width;
        stack4_1__ = item;
        stack4_0__ = stack4_1__.Height;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_Editor_LevelTemplate);
        Celeste_Editor_LevelTemplate__ctor__System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack1_11__, stack1_4__, stack2_0__, stack3_1__, stack4_0__);
        System_Collections_Generic_List_LevelTemplate__Add__Celeste_Editor_LevelTemplate(frame__.stack0_9__, frame__.stack1_11__);
    IL_0119:
        stack0_7__ = &local2__;
        stack0_2__ = System_Collections_Generic_List_Rectangle__Enumerator_MoveNext(stack0_7__);
        if (stack0_2__ != false) goto IL_00e9;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local2__;
        System_Collections_Generic_List_Rectangle__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0132);
    }
    il2c_end_try(nest0);
IL_0132:
    stack0_13__ = area;
    stack1_3__ = *Celeste_Editor_MapEditor_area_REF__;
    stack0_2__ = Celeste_AreaKey_op_Inequality__Celeste_AreaKey_Celeste_AreaKey(stack0_13__, stack1_3__);
    if (stack0_2__ == false) goto IL_0168;
    stack0_13__ = area;
    *Celeste_Editor_MapEditor_area_REF__ = stack0_13__;
    frame__.stack0_14__ = il2c_get_uninitialized_object(Monocle_Camera);
    Monocle_Camera__ctor(frame__.stack0_14__);
    *Celeste_Editor_MapEditor_Camera_REF__ = frame__.stack0_14__;
    frame__.stack0_14__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack1_13__ = 6.0f;
    Monocle_Camera_set_Zoom__System_Single(frame__.stack0_14__, stack1_13__);
    frame__.stack0_14__ = *Celeste_Editor_MapEditor_Camera_REF__;
    Monocle_Camera_CenterOrigin(frame__.stack0_14__);
IL_0168:
    frame__.stack0_15__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_15__ != NULL) goto IL_0175;
    stack0_16__ = 1;
    Celeste_SaveData_InitializeDebugMode__System_Boolean((bool)stack0_16__);
IL_0175:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Editor.MapEditor.GainFocus()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_MapEditor_GainFocus_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_MapEditor* stack0_0__;
} Celeste_Editor_MapEditor_GainFocus_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_MapEditor_GainFocus(Celeste_Editor_MapEditor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_MapEditor_GainFocus_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene_GainFocus((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Celeste_Editor_MapEditor_SaveAndReload(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor.SelectAll()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Editor_MapEditor_SelectAll_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_MapEditor_SelectAll_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* level;
    Celeste_Editor_MapEditor* stack0_0__;
    System_Collections_Generic_HashSet_LevelTemplate_* stack0_1__;
    System_Collections_Generic_List_LevelTemplate_* stack0_2__;
    Celeste_Editor_LevelTemplate* stack0_6__;
    Celeste_Editor_LevelTemplate* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_3___value_ptr__;
} Celeste_Editor_MapEditor_SelectAll_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_MapEditor_SelectAll(Celeste_Editor_MapEditor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_LevelTemplate__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_LevelTemplate__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_MapEditor_SelectAll_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->selection;
    System_Collections_Generic_HashSet_LevelTemplate__Clear(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->levels;
    stack0_3__ = System_Collections_Generic_List_LevelTemplate__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_Editor_MapEditor_SelectAll_ExceptionFilter0__)
    {
        goto IL_002e;
    IL_0019:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_LevelTemplate__Enumerator_get_Current(stack0_4__);
        frame__.level = frame__.stack0_6__;
        frame__.stack0_0__ = this__;
        frame__.stack0_1__ = frame__.stack0_0__->selection;
        frame__.stack1_0__ = frame__.level;
        stack0_5__ = System_Collections_Generic_HashSet_LevelTemplate__Add__Celeste_Editor_LevelTemplate(frame__.stack0_1__, frame__.stack1_0__);
    IL_002e:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_LevelTemplate__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0019;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_LevelTemplate__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0047);
    }
    il2c_end_try(nest0);
IL_0047:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor.Rename(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_MapEditor_Rename__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Editor_MapEditor_Rename__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_MapEditor_Rename__System_String_System_String(Celeste_Editor_MapEditor* this__, System_String* oldName, System_String* newName)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_MapEditor_Rename__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5711__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor.Save()

//-------------------
// [3-2] Function body:

void Celeste_Editor_MapEditor_Save(Celeste_Editor_MapEditor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor.SaveAndReload()

//-------------------
// [3-2] Function body:

void Celeste_Editor_MapEditor_SaveAndReload(Celeste_Editor_MapEditor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor.UpdateMouse()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_MapEditor_UpdateMouse_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_MapEditor* stack0_0__;
    Monocle_MInput_MouseData* stack1_0__;
    Monocle_Camera* stack2_0__;
} Celeste_Editor_MapEditor_UpdateMouse_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_MapEditor_UpdateMouse(Celeste_Editor_MapEditor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Matrix stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_MapEditor_UpdateMouse_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Monocle_MInput_get_Mouse();
    stack1_1__ = Monocle_MInput_MouseData_get_Position(frame__.stack1_0__);
    frame__.stack2_0__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack2_1__ = Monocle_Camera_get_Matrix(frame__.stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Matrix_Invert__Microsoft_Xna_Framework_Matrix(stack2_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Transform__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Matrix(stack1_1__, stack2_1__);
    frame__.stack0_0__->mousePosition = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Editor.MapEditor.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Editor_MapEditor_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Editor_MapEditor_Update_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Editor_MapEditor_Update_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Editor_MapEditor_Update_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Editor_MapEditor_Update_ExceptionFilter4__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Editor_MapEditor_Update_ExceptionFilter5__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Editor_MapEditor_Update_ExceptionFilter6__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_MapEditor_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* item;
    Celeste_Editor_LevelTemplate* levelTemplate;
    Celeste_Editor_LevelTemplate* level;
    Celeste_Editor_LevelTemplate* level2;
    Monocle_MInput_KeyboardData* stack0_1__;
    Monocle_Camera* stack0_3__;
    Monocle_MInput_MouseData* stack0_4__;
    Celeste_Editor_MapEditor* stack0_9__;
    System_Collections_Generic_HashSet_LevelTemplate_* stack0_10__;
    Celeste_Editor_LevelTemplate* stack0_12__;
    System_Collections_Generic_List_LevelTemplate_* stack0_14__;
    Celeste_Editor_MapEditor* stack1_0__;
    Monocle_Camera* stack1_5__;
    Celeste_Editor_LevelTemplate* stack1_6__;
    Monocle_MInput_MouseData* stack1_7__;
    Monocle_MInput_MouseData* stack2_0__;
    Monocle_Camera* stack2_3__;
    Monocle_VirtualIntegerAxis* stack2_5__;
    Celeste_Editor_MapEditor* stack2_6__;
    System_Collections_Generic_List_LevelTemplate_* stack2_8__;
    Monocle_Camera* stack3_1__;
    Monocle_VirtualIntegerAxis* stack3_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_HashSet_LevelTemplate__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE local7___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* local7___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_16___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_16___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_18___type__;
    const System_Collections_Generic_HashSet_LevelTemplate__Enumerator* stack0_18___value_ptr__;
} Celeste_Editor_MapEditor_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_MapEditor_Update(Celeste_Editor_MapEditor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile int32_t num = 0;
    volatile bool flag = false;
    volatile bool flag2 = false;
    volatile System_Collections_Generic_HashSet_LevelTemplate__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);
    volatile System_Collections_Generic_List_LevelTemplate__Enumerator local7__;
    memset((void*)&local7__, 0x00, sizeof local7__);
    volatile Microsoft_Xna_Framework_Rectangle mouseRect;
    memset((void*)&mouseRect, 0x00, sizeof mouseRect);
    volatile Microsoft_Xna_Framework_Vector2 relativeMove;
    memset((void*)&relativeMove, 0x00, sizeof relativeMove);
    volatile bool snap = false;
    volatile Microsoft_Xna_Framework_Vector2 relativeMove2;
    memset((void*)&relativeMove2, 0x00, sizeof relativeMove2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    bool stack0_2__;
    int32_t stack0_5__;
    float stack0_6__;
    System_Collections_Generic_HashSet_LevelTemplate__Enumerator* stack0_7__;
    System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_8__;
    Celeste_Editor_MapEditor_MouseModes stack0_11__;
    Celeste_Editor_LevelTemplateType stack0_13__;
    Microsoft_Xna_Framework_Rectangle stack0_15__;
    System_Collections_Generic_List_LevelTemplate__Enumerator stack0_16__;
    memset(&stack0_16__, 0, sizeof stack0_16__);
    Microsoft_Xna_Framework_Vector2 stack0_17__;
    System_Collections_Generic_HashSet_LevelTemplate__Enumerator stack0_18__;
    memset(&stack0_18__, 0, sizeof stack0_18__);
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Rectangle stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Vector2* stack2_7__;
    float stack3_0__;
    int32_t stack3_3__;
    bool stack3_4__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_MapEditor_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 22, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_HashSet_LevelTemplate__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL, il2c_typeof(System_Collections_Generic_HashSet_LevelTemplate__Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.local7___value_ptr__ = &local7__;
    frame__.stack0_16___value_ptr__ = &stack0_16__;
    frame__.stack0_18___value_ptr__ = &stack0_18__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &val;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &val;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->lastMouseScreenPosition;
    stack1_2__ = stack1_1__->X;
    frame__.stack2_0__ = Monocle_MInput_get_Mouse();
    stack2_1__ = Monocle_MInput_MouseData_get_Position(frame__.stack2_0__);
    stack2_2__ = stack2_1__.X;
    stack1_2__ = stack1_2__ - stack2_2__;
    frame__.stack2_3__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack2_2__ = Monocle_Camera_get_Zoom(frame__.stack2_3__);
    stack1_2__ = stack1_2__ / stack2_2__;
    stack0_0__->X = stack1_2__;
    stack0_0__ = &val;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->lastMouseScreenPosition;
    stack1_2__ = stack1_1__->Y;
    frame__.stack2_0__ = Monocle_MInput_get_Mouse();
    stack2_1__ = Monocle_MInput_MouseData_get_Position(frame__.stack2_0__);
    stack2_2__ = stack2_1__.Y;
    stack1_2__ = stack1_2__ - stack2_2__;
    frame__.stack2_3__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack2_2__ = Monocle_Camera_get_Zoom(frame__.stack2_3__);
    stack1_2__ = stack1_2__ / stack2_2__;
    stack0_0__->Y = stack1_2__;
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 32;
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_009f;
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 162;
    stack0_2__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_009f;
    frame__.stack0_3__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack1_2__ = 6.0f;
    Monocle_Camera_set_Zoom__System_Single(frame__.stack0_3__, stack1_2__);
    frame__.stack0_3__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_4__);
IL_009f:
    frame__.stack0_4__ = Monocle_MInput_get_Mouse();
    stack0_5__ = Monocle_MInput_MouseData_get_WheelDelta(frame__.stack0_4__);
    stack0_5__ = System_Math_Sign__System_Int32(stack0_5__);
    num = stack0_5__;
    stack0_5__ = num;
    stack1_3__ = 0;
    if (stack0_5__ <= stack1_3__) goto IL_00c4;
    frame__.stack0_3__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack0_6__ = Monocle_Camera_get_Zoom(frame__.stack0_3__);
    stack1_2__ = 1.0f;
    if (stack0_6__ >= stack1_2__) goto IL_00d5;
IL_00c4:
    frame__.stack0_3__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack0_6__ = Monocle_Camera_get_Zoom(frame__.stack0_3__);
    stack1_2__ = 1.0f;
    if (!(stack0_6__ > stack1_2__)) goto IL_00ea;
IL_00d5:
    frame__.stack0_3__ = *Celeste_Editor_MapEditor_Camera_REF__;
    frame__.stack1_5__ = frame__.stack0_3__;
    stack1_2__ = Monocle_Camera_get_Zoom(frame__.stack1_5__);
    stack2_4__ = num;
    stack2_2__ = (float)stack2_4__;
    stack1_2__ = stack1_2__ + stack2_2__;
    Monocle_Camera_set_Zoom__System_Single(frame__.stack0_3__, stack1_2__);
    goto IL_0103;
IL_00ea:
    frame__.stack0_3__ = *Celeste_Editor_MapEditor_Camera_REF__;
    frame__.stack1_5__ = frame__.stack0_3__;
    stack1_2__ = Monocle_Camera_get_Zoom(frame__.stack1_5__);
    stack2_4__ = num;
    stack2_2__ = (float)stack2_4__;
    stack3_0__ = 0.25f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_2__;
    Monocle_Camera_set_Zoom__System_Single(frame__.stack0_3__, stack1_2__);
IL_0103:
    frame__.stack0_3__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack1_2__ = 0.25f;
    stack2_2__ = 24.0f;
    frame__.stack3_1__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack3_0__ = Monocle_Camera_get_Zoom(frame__.stack3_1__);
    stack2_2__ = System_Math_Min__System_Single_System_Single(stack2_2__, stack3_0__);
    stack1_2__ = System_Math_Max__System_Single_System_Single(stack1_2__, stack2_2__);
    Monocle_Camera_set_Zoom__System_Single(frame__.stack0_3__, stack1_2__);
    frame__.stack0_3__ = *Celeste_Editor_MapEditor_Camera_REF__;
    frame__.stack1_5__ = frame__.stack0_3__;
    stack1_4__ = Monocle_Camera_get_Position(frame__.stack1_5__);
    frame__.stack2_5__ = *Celeste_Input_MoveX_REF__;
    stack2_4__ = frame__.stack2_5__->Value;
    stack2_2__ = (float)stack2_4__;
    frame__.stack3_2__ = *Celeste_Input_MoveY_REF__;
    stack3_3__ = frame__.stack3_2__->Value;
    stack3_0__ = (float)stack3_3__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_2__, stack3_0__);
    stack3_0__ = 300.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_4__);
    frame__.stack0_9__ = this__;
    Celeste_Editor_MapEditor_UpdateMouse(frame__.stack0_9__);
    frame__.stack0_9__ = this__;
    frame__.stack0_10__ = frame__.stack0_9__->hovered;
    System_Collections_Generic_HashSet_LevelTemplate__Clear(frame__.stack0_10__);
    frame__.stack0_9__ = this__;
    stack0_11__ = frame__.stack0_9__->mouseMode;
    if (stack0_11__ != 0) goto IL_048a;
    frame__.stack0_9__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->mousePosition;
    frame__.stack0_9__->mouseDragStart = stack1_4__;
    frame__.stack0_4__ = Monocle_MInput_get_Mouse();
    stack0_2__ = Monocle_MInput_MouseData_get_PressedLeftButton(frame__.stack0_4__);
    if (stack0_2__ == false) goto IL_0350;
    frame__.stack0_9__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->mousePosition;
    stack0_2__ = Celeste_Editor_MapEditor_LevelCheck__Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_4__);
    flag = stack0_2__;
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 32;
    stack0_2__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_01cd;
    frame__.stack0_9__ = this__;
    stack1_3__ = 1;
    frame__.stack0_9__->mouseMode = (Celeste_Editor_MapEditor_MouseModes)stack1_3__;
    goto IL_0684;
IL_01cd:
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 162;
    stack0_2__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_01ff;
    stack0_2__ = flag;
    if (stack0_2__ == false) goto IL_01f3;
    frame__.stack0_9__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->mousePosition;
    stack0_2__ = Celeste_Editor_MapEditor_ToggleSelection__Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_4__);
    goto IL_0684;
IL_01f3:
    frame__.stack0_9__ = this__;
    stack1_3__ = 2;
    frame__.stack0_9__->mouseMode = (Celeste_Editor_MapEditor_MouseModes)stack1_3__;
    goto IL_0684;
IL_01ff:
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 70;
    stack0_2__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_023e;
    frame__.stack0_9__ = this__;
    frame__.stack0_14__ = frame__.stack0_9__->levels;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->mousePosition;
    stack1_2__ = stack1_1__->X;
    stack1_3__ = (int32_t)stack1_2__;
    frame__.stack2_6__ = this__;
    stack2_7__ = &frame__.stack2_6__->mousePosition;
    stack2_2__ = stack2_7__->Y;
    stack2_4__ = (int32_t)stack2_2__;
    stack3_3__ = 32;
    stack4_0__ = 32;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_Editor_LevelTemplate);
    Celeste_Editor_LevelTemplate__ctor__System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack1_6__, stack1_3__, stack2_4__, stack3_3__, stack4_0__);
    System_Collections_Generic_List_LevelTemplate__Add__Celeste_Editor_LevelTemplate(frame__.stack0_14__, frame__.stack1_6__);
    goto IL_0684;
IL_023e:
    stack0_2__ = flag;
    if (stack0_2__ == false) goto IL_0344;
    frame__.stack0_9__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->mousePosition;
    stack0_2__ = Celeste_Editor_MapEditor_SelectionCheck__Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_4__);
    if (stack0_2__ != false) goto IL_025f;
    frame__.stack0_9__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->mousePosition;
    stack0_2__ = Celeste_Editor_MapEditor_SetSelection__Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_4__);
IL_025f:
    stack0_5__ = 0;
    flag2 = (bool)stack0_5__;
    frame__.stack0_9__ = this__;
    frame__.stack0_10__ = frame__.stack0_9__->selection;
    stack0_5__ = System_Collections_Generic_HashSet_LevelTemplate__get_Count(frame__.stack0_10__);
    stack1_3__ = 1;
    if (stack0_5__ != stack1_3__) goto IL_02bb;
    frame__.stack0_9__ = this__;
    frame__.stack0_10__ = frame__.stack0_9__->selection;
    stack0_18__ = System_Collections_Generic_HashSet_LevelTemplate__GetEnumerator(frame__.stack0_10__);
    local4__ = stack0_18__;
    il2c_try(nest0, Celeste_Editor_MapEditor_Update_ExceptionFilter0__)
    {
        goto IL_02a2;
    IL_027e:
        stack0_7__ = &local4__;
        frame__.stack0_12__ = System_Collections_Generic_HashSet_LevelTemplate__Enumerator_get_Current(stack0_7__);
        frame__.item = frame__.stack0_12__;
        frame__.stack0_12__ = frame__.item;
        frame__.stack1_0__ = this__;
        stack1_4__ = frame__.stack1_0__->mousePosition;
        stack0_2__ = Celeste_Editor_LevelTemplate_ResizePosition__Microsoft_Xna_Framework_Vector2(frame__.stack0_12__, stack1_4__);
        if (stack0_2__ == false) goto IL_02a2;
        frame__.stack0_12__ = frame__.item;
        stack0_13__ = frame__.stack0_12__->Type;
        stack1_3__ = 1;
        if (stack0_13__ != stack1_3__) goto IL_02a2;
        stack0_5__ = 1;
        flag2 = (bool)stack0_5__;
    IL_02a2:
        stack0_7__ = &local4__;
        stack0_2__ = System_Collections_Generic_HashSet_LevelTemplate__Enumerator_MoveNext(stack0_7__);
        if (stack0_2__ != false) goto IL_027e;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local4__;
        System_Collections_Generic_HashSet_LevelTemplate__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_02bb);
    }
    il2c_end_try(nest0);
IL_02bb:
    stack0_2__ = flag2;
    if (stack0_2__ == false) goto IL_02fe;
    frame__.stack0_9__ = this__;
    frame__.stack0_10__ = frame__.stack0_9__->selection;
    stack0_18__ = System_Collections_Generic_HashSet_LevelTemplate__GetEnumerator(frame__.stack0_10__);
    local4__ = stack0_18__;
    il2c_try(nest0, Celeste_Editor_MapEditor_Update_ExceptionFilter1__)
    {
        goto IL_02d9;
    IL_02cd:
        stack0_7__ = &local4__;
        frame__.stack0_12__ = System_Collections_Generic_HashSet_LevelTemplate__Enumerator_get_Current(stack0_7__);
        Celeste_Editor_LevelTemplate_StartResizing(frame__.stack0_12__);
    IL_02d9:
        stack0_7__ = &local4__;
        stack0_2__ = System_Collections_Generic_HashSet_LevelTemplate__Enumerator_MoveNext(stack0_7__);
        if (stack0_2__ != false) goto IL_02cd;
        il2c_leave(nest0, 5);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local4__;
        System_Collections_Generic_HashSet_LevelTemplate__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 5, IL_02f2);
    }
    il2c_end_try(nest0);
IL_02f2:
    frame__.stack0_9__ = this__;
    stack1_3__ = 4;
    frame__.stack0_9__->mouseMode = (Celeste_Editor_MapEditor_MouseModes)stack1_3__;
    goto IL_0684;
IL_02fe:
    frame__.stack0_9__ = this__;
    Celeste_Editor_MapEditor_StoreUndo(frame__.stack0_9__);
    frame__.stack0_9__ = this__;
    frame__.stack0_10__ = frame__.stack0_9__->selection;
    stack0_18__ = System_Collections_Generic_HashSet_LevelTemplate__GetEnumerator(frame__.stack0_10__);
    local4__ = stack0_18__;
    il2c_try(nest0, Celeste_Editor_MapEditor_Update_ExceptionFilter2__)
    {
        goto IL_031f;
    IL_0313:
        stack0_7__ = &local4__;
        frame__.stack0_12__ = System_Collections_Generic_HashSet_LevelTemplate__Enumerator_get_Current(stack0_7__);
        Celeste_Editor_LevelTemplate_StartMoving(frame__.stack0_12__);
    IL_031f:
        stack0_7__ = &local4__;
        stack0_2__ = System_Collections_Generic_HashSet_LevelTemplate__Enumerator_MoveNext(stack0_7__);
        if (stack0_2__ != false) goto IL_0313;
        il2c_leave(nest0, 6);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local4__;
        System_Collections_Generic_HashSet_LevelTemplate__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 6, IL_0338);
    }
    il2c_end_try(nest0);
IL_0338:
    frame__.stack0_9__ = this__;
    stack1_3__ = 3;
    frame__.stack0_9__->mouseMode = (Celeste_Editor_MapEditor_MouseModes)stack1_3__;
    goto IL_0684;
IL_0344:
    frame__.stack0_9__ = this__;
    stack1_3__ = 2;
    frame__.stack0_9__->mouseMode = (Celeste_Editor_MapEditor_MouseModes)stack1_3__;
    goto IL_0684;
IL_0350:
    frame__.stack0_4__ = Monocle_MInput_get_Mouse();
    stack0_2__ = Monocle_MInput_MouseData_get_PressedRightButton(frame__.stack0_4__);
    if (stack0_2__ == false) goto IL_03b1;
    frame__.stack0_9__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->mousePosition;
    frame__.stack0_12__ = Celeste_Editor_MapEditor_TestCheck__Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_4__);
    frame__.levelTemplate = frame__.stack0_12__;
    frame__.stack0_12__ = frame__.levelTemplate;
    if (frame__.stack0_12__ == NULL) goto IL_0684;
    frame__.stack0_12__ = frame__.levelTemplate;
    stack0_13__ = frame__.stack0_12__->Type;
    stack1_3__ = 1;
    if (stack0_13__ != stack1_3__) goto IL_0398;
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 70;
    stack0_2__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_03b0;
    frame__.stack0_9__ = this__;
    frame__.stack0_14__ = frame__.stack0_9__->levels;
    frame__.stack1_6__ = frame__.levelTemplate;
    stack0_2__ = System_Collections_Generic_List_LevelTemplate__Remove__Celeste_Editor_LevelTemplate(frame__.stack0_14__, frame__.stack1_6__);
    il2c_return_unlink(&frame__);
IL_0398:
    frame__.stack0_9__ = this__;
    frame__.stack1_6__ = frame__.levelTemplate;
    frame__.stack2_6__ = this__;
    stack2_1__ = frame__.stack2_6__->mousePosition;
    stack3_0__ = 8.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    Celeste_Editor_MapEditor_LoadLevel__Celeste_Editor_LevelTemplate_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, frame__.stack1_6__, stack2_1__);
IL_03b0:
    il2c_return_unlink(&frame__);
IL_03b1:
    frame__.stack0_4__ = Monocle_MInput_get_Mouse();
    stack0_2__ = Monocle_MInput_MouseData_get_PressedMiddleButton(frame__.stack0_4__);
    if (stack0_2__ == false) goto IL_03c9;
    frame__.stack0_9__ = this__;
    stack1_3__ = 1;
    frame__.stack0_9__->mouseMode = (Celeste_Editor_MapEditor_MouseModes)stack1_3__;
    goto IL_0684;
IL_03c9:
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 32;
    stack0_2__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ != false) goto IL_0684;
    frame__.stack0_9__ = this__;
    frame__.stack0_14__ = frame__.stack0_9__->levels;
    stack0_16__ = System_Collections_Generic_List_LevelTemplate__GetEnumerator(frame__.stack0_14__);
    local7__ = stack0_16__;
    il2c_try(nest0, Celeste_Editor_MapEditor_Update_ExceptionFilter3__)
    {
        goto IL_040f;
    IL_03e9:
        stack0_8__ = &local7__;
        frame__.stack0_12__ = System_Collections_Generic_List_LevelTemplate__Enumerator_get_Current(stack0_8__);
        frame__.level = frame__.stack0_12__;
        frame__.stack0_12__ = frame__.level;
        frame__.stack1_0__ = this__;
        stack1_4__ = frame__.stack1_0__->mousePosition;
        stack0_2__ = Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Vector2(frame__.stack0_12__, stack1_4__);
        if (stack0_2__ == false) goto IL_040f;
        frame__.stack0_9__ = this__;
        frame__.stack0_10__ = frame__.stack0_9__->hovered;
        frame__.stack1_6__ = frame__.level;
        stack0_2__ = System_Collections_Generic_HashSet_LevelTemplate__Add__Celeste_Editor_LevelTemplate(frame__.stack0_10__, frame__.stack1_6__);
    IL_040f:
        stack0_8__ = &local7__;
        stack0_2__ = System_Collections_Generic_List_LevelTemplate__Enumerator_MoveNext(stack0_8__);
        if (stack0_2__ != false) goto IL_03e9;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local7__;
        System_Collections_Generic_List_LevelTemplate__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0428);
    }
    il2c_end_try(nest0);
IL_0428:
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 162;
    stack0_2__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_0684;
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 90;
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_0455;
    frame__.stack0_9__ = this__;
    Celeste_Editor_MapEditor_Undo(frame__.stack0_9__);
    goto IL_0684;
IL_0455:
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 89;
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_046e;
    frame__.stack0_9__ = this__;
    Celeste_Editor_MapEditor_Redo(frame__.stack0_9__);
    goto IL_0684;
IL_046e:
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 65;
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_0684;
    frame__.stack0_9__ = this__;
    Celeste_Editor_MapEditor_SelectAll(frame__.stack0_9__);
    goto IL_0684;
IL_048a:
    frame__.stack0_9__ = this__;
    stack0_11__ = frame__.stack0_9__->mouseMode;
    stack1_3__ = 1;
    if (stack0_11__ != stack1_3__) goto IL_04d3;
    frame__.stack0_3__ = *Celeste_Editor_MapEditor_Camera_REF__;
    frame__.stack1_5__ = frame__.stack0_3__;
    stack1_4__ = Monocle_Camera_get_Position(frame__.stack1_5__);
    stack2_1__ = val;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_4__);
    frame__.stack0_4__ = Monocle_MInput_get_Mouse();
    stack0_2__ = Monocle_MInput_MouseData_get_CheckLeftButton(frame__.stack0_4__);
    if (stack0_2__ != false) goto IL_0684;
    frame__.stack0_4__ = Monocle_MInput_get_Mouse();
    stack0_2__ = Monocle_MInput_MouseData_get_CheckMiddleButton(frame__.stack0_4__);
    if (stack0_2__ != false) goto IL_0684;
    frame__.stack0_9__ = this__;
    stack1_3__ = 0;
    frame__.stack0_9__->mouseMode = (Celeste_Editor_MapEditor_MouseModes)stack1_3__;
    goto IL_0684;
IL_04d3:
    frame__.stack0_9__ = this__;
    stack0_11__ = frame__.stack0_9__->mouseMode;
    stack1_3__ = 2;
    if (stack0_11__ != stack1_3__) goto IL_057b;
    frame__.stack0_9__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->mouseDragStart;
    frame__.stack2_6__ = this__;
    stack2_1__ = frame__.stack2_6__->mousePosition;
    stack0_15__ = Celeste_Editor_MapEditor_GetMouseRect__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_4__, stack2_1__);
    mouseRect = stack0_15__;
    frame__.stack0_9__ = this__;
    frame__.stack0_14__ = frame__.stack0_9__->levels;
    stack0_16__ = System_Collections_Generic_List_LevelTemplate__GetEnumerator(frame__.stack0_14__);
    local7__ = stack0_16__;
    il2c_try(nest0, Celeste_Editor_MapEditor_Update_ExceptionFilter4__)
    {
        goto IL_0524;
    IL_0502:
        stack0_8__ = &local7__;
        frame__.stack0_12__ = System_Collections_Generic_List_LevelTemplate__Enumerator_get_Current(stack0_8__);
        frame__.level2 = frame__.stack0_12__;
        frame__.stack0_12__ = frame__.level2;
        stack1_8__ = mouseRect;
        stack0_2__ = Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Rectangle(frame__.stack0_12__, stack1_8__);
        if (stack0_2__ == false) goto IL_0524;
        frame__.stack0_9__ = this__;
        frame__.stack0_10__ = frame__.stack0_9__->hovered;
        frame__.stack1_6__ = frame__.level2;
        stack0_2__ = System_Collections_Generic_HashSet_LevelTemplate__Add__Celeste_Editor_LevelTemplate(frame__.stack0_10__, frame__.stack1_6__);
    IL_0524:
        stack0_8__ = &local7__;
        stack0_2__ = System_Collections_Generic_List_LevelTemplate__Enumerator_MoveNext(stack0_8__);
        if (stack0_2__ != false) goto IL_0502;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local7__;
        System_Collections_Generic_List_LevelTemplate__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_053d);
    }
    il2c_end_try(nest0);
IL_053d:
    frame__.stack0_4__ = Monocle_MInput_get_Mouse();
    stack0_2__ = Monocle_MInput_MouseData_get_CheckLeftButton(frame__.stack0_4__);
    if (stack0_2__ != false) goto IL_0684;
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 162;
    stack0_2__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_0567;
    frame__.stack0_9__ = this__;
    stack1_8__ = mouseRect;
    Celeste_Editor_MapEditor_ToggleSelection__Microsoft_Xna_Framework_Rectangle(frame__.stack0_9__, stack1_8__);
    goto IL_056f;
IL_0567:
    frame__.stack0_9__ = this__;
    stack1_8__ = mouseRect;
    Celeste_Editor_MapEditor_SetSelection__Microsoft_Xna_Framework_Rectangle(frame__.stack0_9__, stack1_8__);
IL_056f:
    frame__.stack0_9__ = this__;
    stack1_3__ = 0;
    frame__.stack0_9__->mouseMode = (Celeste_Editor_MapEditor_MouseModes)stack1_3__;
    goto IL_0684;
IL_057b:
    frame__.stack0_9__ = this__;
    stack0_11__ = frame__.stack0_9__->mouseMode;
    stack1_3__ = 3;
    if (stack0_11__ != stack1_3__) goto IL_061a;
    frame__.stack0_9__ = this__;
    stack0_17__ = frame__.stack0_9__->mousePosition;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->mouseDragStart;
    stack0_17__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_17__, stack1_4__);
    stack0_17__ = _VectorCompat_RoundVec__Microsoft_Xna_Framework_Vector2(stack0_17__);
    relativeMove = stack0_17__;
    frame__.stack0_9__ = this__;
    frame__.stack0_10__ = frame__.stack0_9__->selection;
    stack0_5__ = System_Collections_Generic_HashSet_LevelTemplate__get_Count(frame__.stack0_10__);
    stack1_3__ = 1;
    if (stack0_5__ != stack1_3__) goto IL_05c1;
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 164;
    stack0_2__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    stack1_3__ = 0;
    stack0_5__ = (int32_t)stack0_2__ == (int32_t)stack1_3__;
    goto IL_05c2;
IL_05c1:
    stack0_5__ = 0;
IL_05c2:
    snap = (bool)stack0_5__;
    frame__.stack0_9__ = this__;
    frame__.stack0_10__ = frame__.stack0_9__->selection;
    stack0_18__ = System_Collections_Generic_HashSet_LevelTemplate__GetEnumerator(frame__.stack0_10__);
    local4__ = stack0_18__;
    il2c_try(nest0, Celeste_Editor_MapEditor_Update_ExceptionFilter5__)
    {
        goto IL_05e9;
    IL_05d3:
        stack0_7__ = &local4__;
        frame__.stack0_12__ = System_Collections_Generic_HashSet_LevelTemplate__Enumerator_get_Current(stack0_7__);
        stack1_4__ = relativeMove;
        frame__.stack2_6__ = this__;
        frame__.stack2_8__ = frame__.stack2_6__->levels;
        stack3_4__ = snap;
        Celeste_Editor_LevelTemplate_Move__Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_LevelTemplate__System_Boolean(frame__.stack0_12__, stack1_4__, frame__.stack2_8__, stack3_4__);
    IL_05e9:
        stack0_7__ = &local4__;
        stack0_2__ = System_Collections_Generic_HashSet_LevelTemplate__Enumerator_MoveNext(stack0_7__);
        if (stack0_2__ != false) goto IL_05d3;
        il2c_leave(nest0, 4);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local4__;
        System_Collections_Generic_HashSet_LevelTemplate__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 4, IL_0602);
    }
    il2c_end_try(nest0);
IL_0602:
    frame__.stack0_4__ = Monocle_MInput_get_Mouse();
    stack0_2__ = Monocle_MInput_MouseData_get_CheckLeftButton(frame__.stack0_4__);
    if (stack0_2__ != false) goto IL_0684;
    frame__.stack0_9__ = this__;
    stack1_3__ = 0;
    frame__.stack0_9__->mouseMode = (Celeste_Editor_MapEditor_MouseModes)stack1_3__;
    goto IL_0684;
IL_061a:
    frame__.stack0_9__ = this__;
    stack0_11__ = frame__.stack0_9__->mouseMode;
    stack1_3__ = 4;
    if (stack0_11__ != stack1_3__) goto IL_0684;
    frame__.stack0_9__ = this__;
    stack0_17__ = frame__.stack0_9__->mousePosition;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->mouseDragStart;
    stack0_17__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_17__, stack1_4__);
    stack0_17__ = _VectorCompat_RoundVec__Microsoft_Xna_Framework_Vector2(stack0_17__);
    relativeMove2 = stack0_17__;
    frame__.stack0_9__ = this__;
    frame__.stack0_10__ = frame__.stack0_9__->selection;
    stack0_18__ = System_Collections_Generic_HashSet_LevelTemplate__GetEnumerator(frame__.stack0_10__);
    local4__ = stack0_18__;
    il2c_try(nest0, Celeste_Editor_MapEditor_Update_ExceptionFilter6__)
    {
        goto IL_0658;
    IL_064a:
        stack0_7__ = &local4__;
        frame__.stack0_12__ = System_Collections_Generic_HashSet_LevelTemplate__Enumerator_get_Current(stack0_7__);
        stack1_4__ = relativeMove2;
        Celeste_Editor_LevelTemplate_Resize__Microsoft_Xna_Framework_Vector2(frame__.stack0_12__, stack1_4__);
    IL_0658:
        stack0_7__ = &local4__;
        stack0_2__ = System_Collections_Generic_HashSet_LevelTemplate__Enumerator_MoveNext(stack0_7__);
        if (stack0_2__ != false) goto IL_064a;
        il2c_leave(nest0, 3);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local4__;
        System_Collections_Generic_HashSet_LevelTemplate__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 3, IL_0671);
    }
    il2c_end_try(nest0);
IL_0671:
    frame__.stack0_4__ = Monocle_MInput_get_Mouse();
    stack0_2__ = Monocle_MInput_MouseData_get_CheckLeftButton(frame__.stack0_4__);
    if (stack0_2__ != false) goto IL_0684;
    frame__.stack0_9__ = this__;
    stack1_3__ = 0;
    frame__.stack0_9__->mouseMode = (Celeste_Editor_MapEditor_MouseModes)stack1_3__;
IL_0684:
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 49;
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_069e;
    frame__.stack0_9__ = this__;
    stack1_3__ = 0;
    Celeste_Editor_MapEditor_SetEditorColor__System_Int32(frame__.stack0_9__, stack1_3__);
    goto IL_0729;
IL_069e:
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 50;
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_06b8;
    frame__.stack0_9__ = this__;
    stack1_3__ = 1;
    Celeste_Editor_MapEditor_SetEditorColor__System_Int32(frame__.stack0_9__, stack1_3__);
    goto IL_0729;
IL_06b8:
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 51;
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_06cf;
    frame__.stack0_9__ = this__;
    stack1_3__ = 2;
    Celeste_Editor_MapEditor_SetEditorColor__System_Int32(frame__.stack0_9__, stack1_3__);
    goto IL_0729;
IL_06cf:
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 52;
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_06e6;
    frame__.stack0_9__ = this__;
    stack1_3__ = 3;
    Celeste_Editor_MapEditor_SetEditorColor__System_Int32(frame__.stack0_9__, stack1_3__);
    goto IL_0729;
IL_06e6:
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 53;
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_06fd;
    frame__.stack0_9__ = this__;
    stack1_3__ = 4;
    Celeste_Editor_MapEditor_SetEditorColor__System_Int32(frame__.stack0_9__, stack1_3__);
    goto IL_0729;
IL_06fd:
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 54;
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_0714;
    frame__.stack0_9__ = this__;
    stack1_3__ = 5;
    Celeste_Editor_MapEditor_SetEditorColor__System_Int32(frame__.stack0_9__, stack1_3__);
    goto IL_0729;
IL_0714:
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 55;
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_0729;
    frame__.stack0_9__ = this__;
    stack1_3__ = 6;
    Celeste_Editor_MapEditor_SetEditorColor__System_Int32(frame__.stack0_9__, stack1_3__);
IL_0729:
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 112;
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ != false) goto IL_0756;
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 162;
    stack0_2__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_075d;
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 83;
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_075d;
IL_0756:
    frame__.stack0_9__ = this__;
    Celeste_Editor_MapEditor_SaveAndReload(frame__.stack0_9__);
    il2c_return_unlink(&frame__);
IL_075d:
    stack0_6__ = *Celeste_Editor_MapEditor_saveFlash_REF__;
    stack1_2__ = 0.0f;
    if (!(stack0_6__ > stack1_2__)) goto IL_077f;
    stack0_6__ = *Celeste_Editor_MapEditor_saveFlash_REF__;
    stack1_2__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = 4.0f;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack0_6__ = stack0_6__ - stack1_2__;
    *Celeste_Editor_MapEditor_saveFlash_REF__ = stack0_6__;
IL_077f:
    frame__.stack0_9__ = this__;
    frame__.stack1_7__ = Monocle_MInput_get_Mouse();
    stack1_4__ = Monocle_MInput_MouseData_get_Position(frame__.stack1_7__);
    frame__.stack0_9__->lastMouseScreenPosition = stack1_4__;
    frame__.stack0_9__ = this__;
    Monocle_Scene_Update((Monocle_Scene*)frame__.stack0_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor.SetEditorColor(System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Editor_MapEditor_SetEditorColor__System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_MapEditor_SetEditorColor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_MapEditor* stack0_0__;
    System_Collections_Generic_HashSet_LevelTemplate_* stack0_1__;
    Celeste_Editor_LevelTemplate* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_HashSet_LevelTemplate__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_HashSet_LevelTemplate__Enumerator* stack0_2___value_ptr__;
} Celeste_Editor_MapEditor_SetEditorColor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_MapEditor_SetEditorColor__System_Int32(Celeste_Editor_MapEditor* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_HashSet_LevelTemplate__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_HashSet_LevelTemplate__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_HashSet_LevelTemplate__Enumerator* stack0_3__;
    bool stack0_4__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_MapEditor_SetEditorColor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_HashSet_LevelTemplate__Enumerator), NULL, il2c_typeof(System_Collections_Generic_HashSet_LevelTemplate__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->selection;
    stack0_2__ = System_Collections_Generic_HashSet_LevelTemplate__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_Editor_MapEditor_SetEditorColor__System_Int32_ExceptionFilter0__)
    {
        goto IL_001b;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_HashSet_LevelTemplate__Enumerator_get_Current(stack0_3__);
        stack1_0__ = index;
        frame__.stack0_5__->EditorColorIndex = stack1_0__;
    IL_001b:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_HashSet_LevelTemplate__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_HashSet_LevelTemplate__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0034);
    }
    il2c_end_try(nest0);
IL_0034:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Editor.MapEditor.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Editor_MapEditor_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Editor_MapEditor_Render_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Editor_MapEditor_Render_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Editor_MapEditor_Render_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Editor_MapEditor_Render_ExceptionFilter4__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_MapEditor_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* level3;
    Celeste_Editor_LevelTemplate* level4;
    Celeste_Editor_LevelTemplate* levelTemplate;
    Celeste_Editor_MapEditor* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_1__;
    Monocle_Camera* stack0_4__;
    System_Collections_Generic_List_LevelTemplate_* stack0_8__;
    Celeste_Editor_LevelTemplate* stack0_11__;
    Monocle_MInput_KeyboardData* stack0_15__;
    System_Collections_Generic_HashSet_LevelTemplate_* stack0_16__;
    System_String* stack0_18__;
    Celeste_MapData* stack0_21__;
    Celeste_AreaData* stack0_22__;
    il2c_boxedtype(Celeste_AreaMode)* stack0_25__;
    il2c_arraytype(System_String)* stack0_26__;
    System_Collections_Generic_List_Vector2_* stack0_27__;
    System_Collections_Generic_List_String_* stack0_29__;
    Monocle_Camera* stack1_1__;
    Celeste_Editor_MapEditor* stack1_3__;
    System_String* stack1_7__;
    il2c_arraytype(System_String)* stack1_9__;
    Celeste_Editor_LevelTemplate* stack1_10__;
    System_Collections_Generic_List_Vector2_* stack1_11__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    Monocle_Camera* stack2_2__;
    Celeste_Editor_MapEditor* stack2_3__;
    System_Collections_Generic_List_LevelTemplate_* stack2_4__;
    System_Collections_Generic_HashSet_LevelTemplate_* stack2_5__;
    Celeste_Editor_LevelTemplate* stack2_11__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
    Monocle_Camera* stack3_1__;
    Celeste_Editor_LevelTemplate* stack3_3__;
    Celeste_Editor_MapEditor* stack3_4__;
    System_Collections_Generic_HashSet_LevelTemplate_* stack3_5__;
    System_String* stack3_10__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack4_0__;
    Celeste_Editor_LevelTemplate* stack4_3__;
    Monocle_Camera* stack4_4__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_0__;
    Monocle_Camera* stack5_2__;
    Monocle_Ease_Easer* stack5_3__;
    Celeste_Editor_MapEditor* stack5_4__;
    Monocle_Camera* stack6_1__;
    Monocle_Camera* stack7_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local9___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* local9___value_ptr__;
    const IL2C_RUNTIME_TYPE enumerator2_type__;
    const System_Collections_Generic_HashSet_LevelTemplate__Enumerator* enumerator2_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_9___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_20___type__;
    const System_Collections_Generic_HashSet_LevelTemplate__Enumerator* stack0_20___value_ptr__;
} Celeste_Editor_MapEditor_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_MapEditor_Render(Celeste_Editor_MapEditor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float num = 0.0f;
    volatile float num2 = 0.0f;
    volatile int32_t num3 = 0;
    volatile float num4 = 0.0f;
    volatile float num5 = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);
    volatile Microsoft_Xna_Framework_Vector2 position2;
    memset((void*)&position2, 0x00, sizeof position2);
    volatile float num6 = 0.0f;
    volatile float num7 = 0.0f;
    volatile System_Collections_Generic_List_LevelTemplate__Enumerator local9__;
    memset((void*)&local9__, 0x00, sizeof local9__);
    volatile int32_t num8 = 0;
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile int32_t local14__ = 0;
    volatile System_Collections_Generic_HashSet_LevelTemplate__Enumerator enumerator2;
    memset((void*)&enumerator2, 0x00, sizeof enumerator2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    int32_t stack0_3__;
    double stack0_5__;
    System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_6__;
    System_Collections_Generic_HashSet_LevelTemplate__Enumerator* stack0_7__;
    System_Collections_Generic_List_LevelTemplate__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    bool stack0_10__;
    Celeste_Editor_MapEditor_MouseModes stack0_12__;
    Microsoft_Xna_Framework_Vector2* stack0_13__;
    Microsoft_Xna_Framework_Rectangle stack0_14__;
    int32_t* stack0_17__;
    untyped_ptr stack0_19__;
    System_Collections_Generic_HashSet_LevelTemplate__Enumerator stack0_20__;
    memset(&stack0_20__, 0, sizeof stack0_20__);
    Celeste_AreaKey* stack0_23__;
    Celeste_AreaMode stack0_24__;
    Microsoft_Xna_Framework_Vector2 stack0_28__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Color stack1_6__;
    untyped_ptr stack1_8__;
    float stack2_1__;
    bool stack2_6__;
    Microsoft_Xna_Framework_Vector2* stack2_7__;
    Microsoft_Xna_Framework_Vector2 stack2_8__;
    Microsoft_Xna_Framework_Color stack2_9__;
    int32_t stack2_10__;
    float stack3_2__;
    bool stack3_6__;
    Microsoft_Xna_Framework_Vector2* stack3_7__;
    Microsoft_Xna_Framework_Vector2 stack3_8__;
    int32_t* stack3_9__;
    int32_t stack3_11__;
    Microsoft_Xna_Framework_Color stack3_12__;
    float stack4_1__;
    Microsoft_Xna_Framework_Color stack4_2__;
    int32_t stack4_5__;
    float stack5_1__;
    untyped_ptr stack6_0__;
    float stack6_2__;
    Microsoft_Xna_Framework_Color stack6_3__;
    Microsoft_Xna_Framework_Matrix stack7_1__;
    System_Nullable_Matrix_ stack7_2__;
    Microsoft_Xna_Framework_Matrix stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_MapEditor_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 44, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL, il2c_typeof(System_Collections_Generic_HashSet_LevelTemplate__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL, il2c_typeof(System_Collections_Generic_HashSet_LevelTemplate__Enumerator), NULL };
    frame__.local9___value_ptr__ = &local9__;
    frame__.enumerator2_value_ptr__ = &enumerator2;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
    frame__.stack0_20___value_ptr__ = &stack0_20__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Editor_MapEditor_UpdateMouse(frame__.stack0_0__);
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    frame__.stack4_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_None_REF__;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    frame__.stack7_0__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack7_1__ = Monocle_Camera_get_Matrix(frame__.stack7_0__);
    stack8_0__ = *Monocle_Engine_ScreenMatrix_REF__;
    stack7_1__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack7_1__, stack8_0__);
    memset(&stack7_2__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_2__, stack7_1__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_1__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, frame__.stack2_0__, frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_2__);
    stack0_2__ = 1920.0f;
    frame__.stack1_1__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack1_2__ = Monocle_Camera_get_Zoom(frame__.stack1_1__);
    stack0_2__ = stack0_2__ / stack1_2__;
    num = stack0_2__;
    stack0_2__ = 1080.0f;
    frame__.stack1_1__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack1_2__ = Monocle_Camera_get_Zoom(frame__.stack1_1__);
    stack0_2__ = stack0_2__ / stack1_2__;
    num2 = stack0_2__;
    stack0_3__ = 5;
    num3 = stack0_3__;
    frame__.stack0_4__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack0_2__ = Monocle_Camera_get_Left(frame__.stack0_4__);
    stack1_0__ = num3;
    stack1_2__ = (float)stack1_0__;
    stack0_2__ = stack0_2__ / stack1_2__;
    stack1_2__ = 1.0f;
    stack0_2__ = stack0_2__ - stack1_2__;
    stack0_5__ = (double)stack0_2__;
    stack0_5__ = System_Math_Floor__System_Double(stack0_5__);
    stack0_2__ = (float)stack0_5__;
    stack1_0__ = num3;
    stack1_2__ = (float)stack1_0__;
    stack0_2__ = stack0_2__ * stack1_2__;
    num4 = stack0_2__;
    frame__.stack0_4__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack0_2__ = Monocle_Camera_get_Top(frame__.stack0_4__);
    stack1_0__ = num3;
    stack1_2__ = (float)stack1_0__;
    stack0_2__ = stack0_2__ / stack1_2__;
    stack1_2__ = 1.0f;
    stack0_2__ = stack0_2__ - stack1_2__;
    stack0_5__ = (double)stack0_2__;
    stack0_5__ = System_Math_Floor__System_Double(stack0_5__);
    stack0_2__ = (float)stack0_5__;
    stack1_0__ = num3;
    stack1_2__ = (float)stack1_0__;
    stack0_2__ = stack0_2__ * stack1_2__;
    num5 = stack0_2__;
    stack0_2__ = num4;
    num6 = stack0_2__;
    goto IL_00d3;
IL_00a5:
    stack0_2__ = num6;
    frame__.stack1_1__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack1_2__ = Monocle_Camera_get_Top(frame__.stack1_1__);
    stack2_1__ = num6;
    frame__.stack3_1__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack3_2__ = Monocle_Camera_get_Top(frame__.stack3_1__);
    stack4_1__ = num2;
    stack3_2__ = stack3_2__ + stack4_1__;
    stack4_2__ = *Celeste_Editor_MapEditor_gridColor_REF__;
    Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_1__, stack3_2__, stack4_2__);
    stack0_2__ = num6;
    stack1_2__ = 5.0f;
    stack0_2__ = stack0_2__ + stack1_2__;
    num6 = stack0_2__;
IL_00d3:
    stack0_2__ = num6;
    stack1_2__ = num4;
    stack2_1__ = num;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack2_1__ = 10.0f;
    stack1_2__ = stack1_2__ + stack2_1__;
    if (stack0_2__ <= stack1_2__) goto IL_00a5;
    stack0_2__ = num5;
    num7 = stack0_2__;
    goto IL_0114;
IL_00e6:
    frame__.stack0_4__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack0_2__ = Monocle_Camera_get_Left(frame__.stack0_4__);
    stack1_2__ = num7;
    frame__.stack2_2__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack2_1__ = Monocle_Camera_get_Left(frame__.stack2_2__);
    stack3_2__ = num;
    stack2_1__ = stack2_1__ + stack3_2__;
    stack3_2__ = num7;
    stack4_2__ = *Celeste_Editor_MapEditor_gridColor_REF__;
    Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_1__, stack3_2__, stack4_2__);
    stack0_2__ = num7;
    stack1_2__ = 5.0f;
    stack0_2__ = stack0_2__ + stack1_2__;
    num7 = stack0_2__;
IL_0114:
    stack0_2__ = num7;
    stack1_2__ = num5;
    stack2_1__ = num2;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack2_1__ = 10.0f;
    stack1_2__ = stack1_2__ + stack2_1__;
    if (stack0_2__ <= stack1_2__) goto IL_00e6;
    stack0_2__ = 0.0f;
    frame__.stack1_1__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack1_2__ = Monocle_Camera_get_Top(frame__.stack1_1__);
    stack2_1__ = 0.0f;
    frame__.stack3_1__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack3_2__ = Monocle_Camera_get_Top(frame__.stack3_1__);
    stack4_1__ = num2;
    stack3_2__ = stack3_2__ + stack4_1__;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_DarkSlateBlue();
    stack5_1__ = 1.0f;
    frame__.stack6_1__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack6_2__ = Monocle_Camera_get_Zoom(frame__.stack6_1__);
    stack5_1__ = stack5_1__ / stack6_2__;
    Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single(stack0_2__, stack1_2__, stack2_1__, stack3_2__, stack4_2__, stack5_1__);
    frame__.stack0_4__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack0_2__ = Monocle_Camera_get_Left(frame__.stack0_4__);
    stack1_2__ = 0.0f;
    frame__.stack2_2__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack2_1__ = Monocle_Camera_get_Left(frame__.stack2_2__);
    stack3_2__ = num;
    stack2_1__ = stack2_1__ + stack3_2__;
    stack3_2__ = 0.0f;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_DarkSlateBlue();
    stack5_1__ = 1.0f;
    frame__.stack6_1__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack6_2__ = Monocle_Camera_get_Zoom(frame__.stack6_1__);
    stack5_1__ = stack5_1__ / stack6_2__;
    Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single(stack0_2__, stack1_2__, stack2_1__, stack3_2__, stack4_2__, stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->levels;
    stack0_9__ = System_Collections_Generic_List_LevelTemplate__GetEnumerator(frame__.stack0_8__);
    local9__ = stack0_9__;
    il2c_try(nest0, Celeste_Editor_MapEditor_Render_ExceptionFilter0__)
    {
        goto IL_01bc;
    IL_01a5:
        stack0_6__ = &local9__;
        frame__.stack0_11__ = System_Collections_Generic_List_LevelTemplate__Enumerator_get_Current(stack0_6__);
        frame__.stack1_1__ = *Celeste_Editor_MapEditor_Camera_REF__;
        frame__.stack2_3__ = this__;
        frame__.stack2_4__ = frame__.stack2_3__->levels;
        Celeste_Editor_LevelTemplate_RenderContents__Monocle_Camera_System_Collections_Generic_List_LevelTemplate_(frame__.stack0_11__, frame__.stack1_1__, frame__.stack2_4__);
    IL_01bc:
        stack0_6__ = &local9__;
        stack0_10__ = System_Collections_Generic_List_LevelTemplate__Enumerator_MoveNext(stack0_6__);
        if (stack0_10__ != false) goto IL_01a5;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local9__;
        System_Collections_Generic_List_LevelTemplate__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01d5);
    }
    il2c_end_try(nest0);
IL_01d5:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->levels;
    stack0_9__ = System_Collections_Generic_List_LevelTemplate__GetEnumerator(frame__.stack0_8__);
    local9__ = stack0_9__;
    il2c_try(nest0, Celeste_Editor_MapEditor_Render_ExceptionFilter1__)
    {
        goto IL_01f5;
    IL_01e4:
        stack0_6__ = &local9__;
        frame__.stack0_11__ = System_Collections_Generic_List_LevelTemplate__Enumerator_get_Current(stack0_6__);
        frame__.stack1_1__ = *Celeste_Editor_MapEditor_Camera_REF__;
        Celeste_Editor_LevelTemplate_RenderOutline__Monocle_Camera(frame__.stack0_11__, frame__.stack1_1__);
    IL_01f5:
        stack0_6__ = &local9__;
        stack0_10__ = System_Collections_Generic_List_LevelTemplate__Enumerator_MoveNext(stack0_6__);
        if (stack0_10__ != false) goto IL_01e4;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local9__;
        System_Collections_Generic_List_LevelTemplate__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_020e);
    }
    il2c_end_try(nest0);
IL_020e:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->levels;
    stack0_9__ = System_Collections_Generic_List_LevelTemplate__GetEnumerator(frame__.stack0_8__);
    local9__ = stack0_9__;
    il2c_try(nest0, Celeste_Editor_MapEditor_Render_ExceptionFilter2__)
    {
        goto IL_024c;
    IL_021d:
        stack0_6__ = &local9__;
        frame__.stack0_11__ = System_Collections_Generic_List_LevelTemplate__Enumerator_get_Current(stack0_6__);
        frame__.level3 = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.level3;
        frame__.stack1_1__ = *Celeste_Editor_MapEditor_Camera_REF__;
        frame__.stack2_3__ = this__;
        frame__.stack2_5__ = frame__.stack2_3__->selection;
        frame__.stack3_3__ = frame__.level3;
        stack2_6__ = System_Collections_Generic_HashSet_LevelTemplate__Contains__Celeste_Editor_LevelTemplate(frame__.stack2_5__, frame__.stack3_3__);
        frame__.stack3_4__ = this__;
        frame__.stack3_5__ = frame__.stack3_4__->hovered;
        frame__.stack4_3__ = frame__.level3;
        stack3_6__ = System_Collections_Generic_HashSet_LevelTemplate__Contains__Celeste_Editor_LevelTemplate(frame__.stack3_5__, frame__.stack4_3__);
        Celeste_Editor_LevelTemplate_RenderHighlight__Monocle_Camera_System_Boolean_System_Boolean(frame__.stack0_11__, frame__.stack1_1__, stack2_6__, stack3_6__);
    IL_024c:
        stack0_6__ = &local9__;
        stack0_10__ = System_Collections_Generic_List_LevelTemplate__Enumerator_MoveNext(stack0_6__);
        if (stack0_10__ != false) goto IL_021d;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local9__;
        System_Collections_Generic_List_LevelTemplate__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_0265);
    }
    il2c_end_try(nest0);
IL_0265:
    frame__.stack0_0__ = this__;
    stack0_12__ = frame__.stack0_0__->mouseMode;
    if (stack0_12__ != 0) goto IL_0342;
    frame__.stack0_0__ = this__;
    stack0_13__ = &frame__.stack0_0__->mousePosition;
    stack0_2__ = stack0_13__->X;
    stack1_2__ = 12.0f;
    frame__.stack2_2__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack2_1__ = Monocle_Camera_get_Zoom(frame__.stack2_2__);
    stack1_2__ = stack1_2__ / stack2_1__;
    stack0_2__ = stack0_2__ - stack1_2__;
    frame__.stack1_3__ = this__;
    stack1_4__ = &frame__.stack1_3__->mousePosition;
    stack1_2__ = stack1_4__->Y;
    frame__.stack2_3__ = this__;
    stack2_7__ = &frame__.stack2_3__->mousePosition;
    stack2_1__ = stack2_7__->X;
    stack3_2__ = 12.0f;
    frame__.stack4_4__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack4_1__ = Monocle_Camera_get_Zoom(frame__.stack4_4__);
    stack3_2__ = stack3_2__ / stack4_1__;
    stack2_1__ = stack2_1__ + stack3_2__;
    frame__.stack3_4__ = this__;
    stack3_7__ = &frame__.stack3_4__->mousePosition;
    stack3_2__ = stack3_7__->Y;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Yellow();
    stack5_1__ = 3.0f;
    frame__.stack6_1__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack6_2__ = Monocle_Camera_get_Zoom(frame__.stack6_1__);
    stack5_1__ = stack5_1__ / stack6_2__;
    Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single(stack0_2__, stack1_2__, stack2_1__, stack3_2__, stack4_2__, stack5_1__);
    frame__.stack0_0__ = this__;
    stack0_13__ = &frame__.stack0_0__->mousePosition;
    stack0_2__ = stack0_13__->X;
    frame__.stack1_3__ = this__;
    stack1_4__ = &frame__.stack1_3__->mousePosition;
    stack1_2__ = stack1_4__->Y;
    stack2_1__ = 12.0f;
    frame__.stack3_1__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack3_2__ = Monocle_Camera_get_Zoom(frame__.stack3_1__);
    stack2_1__ = stack2_1__ / stack3_2__;
    stack1_2__ = stack1_2__ - stack2_1__;
    frame__.stack2_3__ = this__;
    stack2_7__ = &frame__.stack2_3__->mousePosition;
    stack2_1__ = stack2_7__->X;
    frame__.stack3_4__ = this__;
    stack3_7__ = &frame__.stack3_4__->mousePosition;
    stack3_2__ = stack3_7__->Y;
    stack4_1__ = 12.0f;
    frame__.stack5_2__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack5_1__ = Monocle_Camera_get_Zoom(frame__.stack5_2__);
    stack4_1__ = stack4_1__ / stack5_1__;
    stack3_2__ = stack3_2__ + stack4_1__;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Yellow();
    stack5_1__ = 3.0f;
    frame__.stack6_1__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack6_2__ = Monocle_Camera_get_Zoom(frame__.stack6_1__);
    stack5_1__ = stack5_1__ / stack6_2__;
    Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single(stack0_2__, stack1_2__, stack2_1__, stack3_2__, stack4_2__, stack5_1__);
    goto IL_0371;
IL_0342:
    frame__.stack0_0__ = this__;
    stack0_12__ = frame__.stack0_0__->mouseMode;
    stack1_0__ = 2;
    if (stack0_12__ != stack1_0__) goto IL_0371;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_5__ = frame__.stack1_3__->mouseDragStart;
    frame__.stack2_3__ = this__;
    stack2_8__ = frame__.stack2_3__->mousePosition;
    stack0_14__ = Celeste_Editor_MapEditor_GetMouseRect__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_5__, stack2_8__);
    stack1_6__ = Microsoft_Xna_Framework_Color_get_Lime();
    stack2_1__ = 0.25f;
    stack1_6__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_6__, stack2_1__);
    Monocle_Draw_Rect__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(stack0_14__, stack1_6__);
IL_0371:
    stack0_2__ = *Celeste_Editor_MapEditor_saveFlash_REF__;
    stack1_2__ = 0.0f;
    if (!(stack0_2__ > stack1_2__)) goto IL_03b1;
    frame__.stack0_4__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack0_2__ = Monocle_Camera_get_Left(frame__.stack0_4__);
    frame__.stack1_1__ = *Celeste_Editor_MapEditor_Camera_REF__;
    stack1_2__ = Monocle_Camera_get_Top(frame__.stack1_1__);
    stack2_1__ = num;
    stack3_2__ = num2;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_3__ = *Monocle_Ease_CubeInOut_REF__;
    stack6_2__ = *Celeste_Editor_MapEditor_saveFlash_REF__;
    stack5_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack5_3__, stack6_2__);
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_1__, stack3_2__, stack4_2__);
IL_03b1:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->fade;
    stack1_2__ = 0.0f;
    if (!(stack0_2__ > stack1_2__)) goto IL_03e7;
    stack0_2__ = 0.0f;
    stack1_2__ = 0.0f;
    stack2_1__ = 320.0f;
    stack3_2__ = 180.0f;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_4__ = this__;
    stack5_1__ = frame__.stack5_4__->fade;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_1__, stack3_2__, stack4_2__);
IL_03e7:
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_1__);
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    frame__.stack4_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_None_REF__;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    stack7_1__ = *Monocle_Engine_ScreenMatrix_REF__;
    memset(&stack7_2__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_2__, stack7_1__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_1__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, frame__.stack2_0__, frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_2__);
    stack0_2__ = 0.0f;
    stack1_2__ = 0.0f;
    stack2_1__ = 1920.0f;
    stack3_2__ = 72.0f;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Black();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_1__, stack3_2__, stack4_2__);
    stack0_13__ = &position;
    memset(stack0_13__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_13__ = &position;
    stack1_2__ = 16.0f;
    stack2_1__ = 4.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_13__, stack1_2__, stack2_1__);
    stack0_13__ = &position2;
    memset(stack0_13__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_13__ = &position2;
    stack1_2__ = 1904.0f;
    stack2_1__ = 4.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_13__, stack1_2__, stack2_1__);
    frame__.stack0_15__ = Monocle_MInput_get_Keyboard();
    stack1_0__ = 81;
    stack0_10__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_15__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    if (stack0_10__ == false) goto IL_05ac;
    stack0_2__ = -10.0f;
    stack1_2__ = -10.0f;
    stack2_1__ = 1940.0f;
    stack3_2__ = 1100.0f;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_1__ = 0.25f;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_1__, stack3_2__, stack4_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->levels;
    stack0_9__ = System_Collections_Generic_List_LevelTemplate__GetEnumerator(frame__.stack0_8__);
    local9__ = stack0_9__;
    il2c_try(nest0, Celeste_Editor_MapEditor_Render_ExceptionFilter3__)
    {
        goto IL_0590;
    IL_04b6:
        stack0_6__ = &local9__;
        frame__.stack0_11__ = System_Collections_Generic_List_LevelTemplate__Enumerator_get_Current(stack0_6__);
        frame__.level4 = frame__.stack0_11__;
        stack0_3__ = 0;
        num8 = stack0_3__;
        goto IL_0574;
    IL_04c7:
        frame__.stack0_11__ = frame__.level4;
        frame__.stack0_27__ = frame__.stack0_11__->Strawberries;
        stack1_0__ = num8;
        stack0_28__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_27__, stack1_0__);
        val = stack0_28__;
        frame__.stack0_11__ = frame__.level4;
        frame__.stack0_29__ = frame__.stack0_11__->StrawberryMetadata;
        stack1_0__ = num8;
        frame__.stack0_18__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_29__, stack1_0__);
        frame__.stack1_10__ = frame__.level4;
        stack1_0__ = frame__.stack1_10__->X;
        stack1_2__ = (float)stack1_0__;
        stack2_8__ = val;
        stack2_1__ = stack2_8__.X;
        stack1_2__ = stack1_2__ + stack2_1__;
        frame__.stack2_11__ = frame__.level4;
        stack2_10__ = frame__.stack2_11__->Y;
        stack2_1__ = (float)stack2_10__;
        stack3_8__ = val;
        stack3_2__ = stack3_8__.Y;
        stack2_1__ = stack2_1__ + stack3_2__;
        memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_2__, stack2_1__);
        frame__.stack2_2__ = *Celeste_Editor_MapEditor_Camera_REF__;
        stack2_8__ = Monocle_Camera_get_Position(frame__.stack2_2__);
        stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_8__);
        frame__.stack2_2__ = *Celeste_Editor_MapEditor_Camera_REF__;
        stack2_1__ = Monocle_Camera_get_Zoom(frame__.stack2_2__);
        stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_1__);
        stack2_1__ = 960.0f;
        stack3_2__ = 532.0f;
        memset(&stack2_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_8__, stack2_1__, stack3_2__);
        stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_8__);
        stack2_1__ = 0.5f;
        stack3_2__ = 1.0f;
        memset(&stack2_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_8__, stack2_1__, stack3_2__);
        stack3_8__ = Microsoft_Xna_Framework_Vector2_get_One();
        stack4_1__ = 1.0f;
        stack3_8__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_8__, stack4_1__);
        stack4_2__ = Microsoft_Xna_Framework_Color_get_Red();
        stack5_1__ = 2.0f;
        stack6_3__ = Microsoft_Xna_Framework_Color_get_Black();
        Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_18__, stack1_5__, stack2_8__, stack3_8__, stack4_2__, stack5_1__, stack6_3__);
        stack0_3__ = num8;
        stack1_0__ = 1;
        stack0_3__ = stack0_3__ + stack1_0__;
        num8 = stack0_3__;
    IL_0574:
        frame__.stack0_11__ = frame__.level4;
        frame__.stack0_27__ = frame__.stack0_11__->Strawberries;
        if (frame__.stack0_27__ == NULL) goto IL_0590;
        stack0_3__ = num8;
        frame__.stack1_10__ = frame__.level4;
        frame__.stack1_11__ = frame__.stack1_10__->Strawberries;
        stack1_0__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_11__);
        if (stack0_3__ < stack1_0__) goto IL_04c7;
    IL_0590:
        stack0_6__ = &local9__;
        stack0_10__ = System_Collections_Generic_List_LevelTemplate__Enumerator_MoveNext(stack0_6__);
        if (stack0_10__ != false) goto IL_04b6;
        il2c_leave(nest0, 3);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local9__;
        System_Collections_Generic_List_LevelTemplate__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 3, IL_05ac);
    }
    il2c_end_try(nest0);
IL_05ac:
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->hovered;
    stack0_3__ = System_Collections_Generic_HashSet_LevelTemplate__get_Count(frame__.stack0_16__);
    if (stack0_3__ != 0) goto IL_0655;
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->selection;
    stack0_3__ = System_Collections_Generic_HashSet_LevelTemplate__get_Count(frame__.stack0_16__);
    stack1_0__ = 0;
    if (stack0_3__ <= stack1_0__) goto IL_05f9;
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->selection;
    stack0_3__ = System_Collections_Generic_HashSet_LevelTemplate__get_Count(frame__.stack0_16__);
    local14__ = stack0_3__;
    stack0_17__ = &local14__;
    frame__.stack0_18__ = System_Int32_ToString(stack0_17__);
    frame__.stack1_7__ = Scan_string5712__;
    frame__.stack0_18__ = System_String_Concat__System_String_System_String(frame__.stack0_18__, frame__.stack1_7__);
    stack1_5__ = position;
    stack2_9__ = Microsoft_Xna_Framework_Color_get_Red();
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_18__, stack1_5__, stack2_9__);
    goto IL_0789;
IL_05f9:
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->mapData;
    frame__.stack0_22__ = frame__.stack0_21__->Data;
    frame__.stack0_18__ = frame__.stack0_22__->Name;
    stack1_8__ = NULL;
    frame__.stack0_18__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_18__, (Celeste_Language*)stack1_8__);
    stack1_5__ = position;
    stack2_9__ = Microsoft_Xna_Framework_Color_get_Aqua();
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_18__, stack1_5__, stack2_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->mapData;
    stack0_23__ = &frame__.stack0_21__->Area;
    stack0_24__ = stack0_23__->Mode;
    frame__.stack0_25__ = il2c_box(&stack0_24__, Celeste_AreaMode);
    frame__.stack1_7__ = Scan_string5713__;
    frame__.stack0_18__ = System_String_Concat__System_Object_System_Object((System_Object*)frame__.stack0_25__, (System_Object*)frame__.stack1_7__);
    stack1_5__ = position2;
    stack2_8__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_8__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Red();
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_18__, stack1_5__, stack2_8__, stack3_8__, stack4_2__);
    goto IL_0789;
IL_0655:
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->hovered;
    stack0_3__ = System_Collections_Generic_HashSet_LevelTemplate__get_Count(frame__.stack0_16__);
    stack1_0__ = 1;
    if (stack0_3__ != stack1_0__) goto IL_075f;
    stack0_19__ = NULL;
    frame__.levelTemplate = (Celeste_Editor_LevelTemplate*)stack0_19__;
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->hovered;
    stack0_20__ = System_Collections_Generic_HashSet_LevelTemplate__GetEnumerator(frame__.stack0_16__);
    enumerator2 = stack0_20__;
    il2c_try(nest0, Celeste_Editor_MapEditor_Render_ExceptionFilter4__)
    {
        stack0_7__ = &enumerator2;
        stack0_10__ = System_Collections_Generic_HashSet_LevelTemplate__Enumerator_MoveNext(stack0_7__);
        if (stack0_10__ == false) goto IL_0688;
        stack0_7__ = &enumerator2;
        frame__.stack0_11__ = System_Collections_Generic_HashSet_LevelTemplate__Enumerator_get_Current(stack0_7__);
        frame__.levelTemplate = frame__.stack0_11__;
    IL_0688:
        il2c_leave(nest0, 4);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &enumerator2;
        System_Collections_Generic_HashSet_LevelTemplate__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 4, IL_0698);
    }
    il2c_end_try(nest0);
IL_0698:
    stack0_3__ = 11;
    frame__.stack0_26__ = il2c_new_array(System_String, stack0_3__);
    frame__.stack1_9__ = frame__.stack0_26__;
    stack2_10__ = 0;
    frame__.stack3_3__ = frame__.levelTemplate;
    stack3_9__ = &frame__.stack3_3__->ActualWidth;
    frame__.stack3_10__ = System_Int32_ToString(stack3_9__);
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_10__) = frame__.stack3_10__;
    frame__.stack1_9__ = frame__.stack0_26__;
    stack2_10__ = 1;
    frame__.stack3_10__ = Scan_string33__;
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_10__) = frame__.stack3_10__;
    frame__.stack1_9__ = frame__.stack0_26__;
    stack2_10__ = 2;
    frame__.stack3_3__ = frame__.levelTemplate;
    stack3_9__ = &frame__.stack3_3__->ActualHeight;
    frame__.stack3_10__ = System_Int32_ToString(stack3_9__);
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_10__) = frame__.stack3_10__;
    frame__.stack1_9__ = frame__.stack0_26__;
    stack2_10__ = 3;
    frame__.stack3_10__ = Scan_string5715__;
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_10__) = frame__.stack3_10__;
    frame__.stack1_9__ = frame__.stack0_26__;
    stack2_10__ = 4;
    frame__.stack3_3__ = frame__.levelTemplate;
    stack3_9__ = &frame__.stack3_3__->X;
    frame__.stack3_10__ = System_Int32_ToString(stack3_9__);
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_10__) = frame__.stack3_10__;
    frame__.stack1_9__ = frame__.stack0_26__;
    stack2_10__ = 5;
    frame__.stack3_10__ = Scan_string251__;
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_10__) = frame__.stack3_10__;
    frame__.stack1_9__ = frame__.stack0_26__;
    stack2_10__ = 6;
    frame__.stack3_3__ = frame__.levelTemplate;
    stack3_9__ = &frame__.stack3_3__->Y;
    frame__.stack3_10__ = System_Int32_ToString(stack3_9__);
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_10__) = frame__.stack3_10__;
    frame__.stack1_9__ = frame__.stack0_26__;
    stack2_10__ = 7;
    frame__.stack3_10__ = Scan_string5715__;
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_10__) = frame__.stack3_10__;
    frame__.stack1_9__ = frame__.stack0_26__;
    stack2_10__ = 8;
    frame__.stack3_3__ = frame__.levelTemplate;
    stack3_11__ = frame__.stack3_3__->X;
    stack4_5__ = 8;
    stack3_11__ = stack3_11__ * stack4_5__;
    local14__ = stack3_11__;
    stack3_9__ = &local14__;
    frame__.stack3_10__ = System_Int32_ToString(stack3_9__);
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_10__) = frame__.stack3_10__;
    frame__.stack1_9__ = frame__.stack0_26__;
    stack2_10__ = 9;
    frame__.stack3_10__ = Scan_string251__;
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_10__) = frame__.stack3_10__;
    frame__.stack1_9__ = frame__.stack0_26__;
    stack2_10__ = 10;
    frame__.stack3_3__ = frame__.levelTemplate;
    stack3_11__ = frame__.stack3_3__->Y;
    stack4_5__ = 8;
    stack3_11__ = stack3_11__ * stack4_5__;
    local14__ = stack3_11__;
    stack3_9__ = &local14__;
    frame__.stack3_10__ = System_Int32_ToString(stack3_9__);
    il2c_array_item(frame__.stack1_9__, System_String*, stack2_10__) = frame__.stack3_10__;
    frame__.stack0_18__ = System_String_Concat__System_Array__System_String(frame__.stack0_26__);
    frame__.stack1_10__ = frame__.levelTemplate;
    frame__.stack1_7__ = frame__.stack1_10__->Name;
    stack2_8__ = position;
    stack3_12__ = Microsoft_Xna_Framework_Color_get_Yellow();
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack1_7__, stack2_8__, stack3_12__);
    stack1_5__ = position2;
    stack2_8__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_8__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Green();
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_18__, stack1_5__, stack2_8__, stack3_8__, stack4_2__);
    goto IL_0789;
IL_075f:
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->hovered;
    stack0_3__ = System_Collections_Generic_HashSet_LevelTemplate__get_Count(frame__.stack0_16__);
    local14__ = stack0_3__;
    stack0_17__ = &local14__;
    frame__.stack0_18__ = System_Int32_ToString(stack0_17__);
    frame__.stack1_7__ = Scan_string5714__;
    frame__.stack0_18__ = System_String_Concat__System_String_System_String(frame__.stack0_18__, frame__.stack1_7__);
    stack1_5__ = position;
    stack2_9__ = Microsoft_Xna_Framework_Color_get_Yellow();
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_18__, stack1_5__, stack2_9__);
IL_0789:
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor.LoadLevel(Celeste.Editor.LevelTemplate,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_MapEditor_LoadLevel__Celeste_Editor_LevelTemplate_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_MapEditor* stack0_0__;
    Celeste_Session* stack0_2__;
    Celeste_LevelLoader* stack0_3__;
    Celeste_Session* stack1_1__;
    Celeste_Editor_LevelTemplate* stack2_2__;
    System_String* stack2_3__;
} Celeste_Editor_MapEditor_LoadLevel__Celeste_Editor_LevelTemplate_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_MapEditor_LoadLevel__Celeste_Editor_LevelTemplate_Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Celeste_Editor_LevelTemplate* level, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey stack0_1__;
    untyped_ptr stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    System_Nullable_Vector2_ stack1_3__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_MapEditor_LoadLevel__Celeste_Editor_LevelTemplate_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Editor_MapEditor_Save(frame__.stack0_0__);
    stack0_1__ = *Celeste_Editor_MapEditor_area_REF__;
    stack1_0__ = NULL;
    stack2_0__ = NULL;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_Session);
    Celeste_Session__ctor__Celeste_AreaKey_System_String_Celeste_AreaStats(frame__.stack0_2__, stack0_1__, (System_String*)stack1_0__, (Celeste_AreaStats*)stack2_0__);
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_1__ = 0;
    frame__.stack1_1__->FirstLevel = (bool)stack2_1__;
    frame__.stack1_1__ = frame__.stack0_2__;
    frame__.stack2_2__ = level;
    frame__.stack2_3__ = frame__.stack2_2__->Name;
    frame__.stack1_1__->Level = frame__.stack2_3__;
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_1__ = 0;
    frame__.stack1_1__->StartedFromBeginning = (bool)stack2_1__;
    stack1_2__ = at;
    memset(&stack1_3__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_3__, stack1_2__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_LevelLoader);
    Celeste_LevelLoader__ctor__Celeste_Session_System_Nullable_Vector2_(frame__.stack0_3__, frame__.stack0_2__, stack1_3__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor.StoreUndo()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_MapEditor_StoreUndo_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* array;
    Celeste_Editor_MapEditor* stack0_0__;
    System_Collections_Generic_List_LevelTemplate_* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_3__;
    System_Collections_Generic_List_Vector2___* stack0_4__;
    Celeste_Editor_MapEditor* stack1_0__;
    System_Collections_Generic_List_LevelTemplate_* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_3__;
    Celeste_Editor_MapEditor* stack2_0__;
    System_Collections_Generic_List_LevelTemplate_* stack2_1__;
    Celeste_Editor_LevelTemplate* stack2_2__;
    Celeste_Editor_MapEditor* stack3_1__;
    System_Collections_Generic_List_LevelTemplate_* stack3_2__;
    Celeste_Editor_LevelTemplate* stack3_3__;
} Celeste_Editor_MapEditor_StoreUndo_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_MapEditor_StoreUndo(Celeste_Editor_MapEditor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_2__;
    int32_t stack2_3__;
    float stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack3_0__;
    float stack3_4__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_MapEditor_StoreUndo_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->levels;
    stack0_2__ = System_Collections_Generic_List_LevelTemplate__get_Count(frame__.stack0_1__);
    frame__.stack0_3__ = il2c_new_array(Microsoft_Xna_Framework_Vector2, stack0_2__);
    frame__.stack0_3__ = (il2c_arraytype(Microsoft_Xna_Framework_Vector2)*)frame__.stack0_3__;
    frame__.array = frame__.stack0_3__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_004e;
IL_001a:
    frame__.stack0_3__ = frame__.array;
    stack1_2__ = i;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->levels;
    stack3_0__ = i;
    frame__.stack2_2__ = System_Collections_Generic_List_LevelTemplate__get_Item__System_Int32(frame__.stack2_1__, stack3_0__);
    stack2_3__ = frame__.stack2_2__->X;
    stack2_4__ = (float)stack2_3__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->levels;
    stack4_0__ = i;
    frame__.stack3_3__ = System_Collections_Generic_List_LevelTemplate__get_Item__System_Int32(frame__.stack3_2__, stack4_0__);
    stack3_0__ = frame__.stack3_3__->Y;
    stack3_4__ = (float)stack3_0__;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_4__, stack3_4__);
    il2c_array_item(frame__.stack0_3__, Microsoft_Xna_Framework_Vector2, stack1_2__) = stack2_5__;
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_004e:
    stack0_2__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->levels;
    stack1_2__ = System_Collections_Generic_List_LevelTemplate__get_Count(frame__.stack1_1__);
    if (stack0_2__ < stack1_2__) goto IL_001a;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->undoStack;
    frame__.stack1_3__ = frame__.array;
    System_Collections_Generic_List_Vector2____Add__System_Array__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, frame__.stack1_3__);
    goto IL_0076;
IL_006a:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->undoStack;
    stack1_2__ = 0;
    System_Collections_Generic_List_Vector2____RemoveAt__System_Int32(frame__.stack0_4__, stack1_2__);
IL_0076:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->undoStack;
    stack0_2__ = System_Collections_Generic_List_Vector2____get_Count(frame__.stack0_4__);
    stack1_2__ = 30;
    if (stack0_2__ > stack1_2__) goto IL_006a;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->redoStack;
    System_Collections_Generic_List_Vector2____Clear(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor.Undo()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_MapEditor_Undo_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* array;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* array2;
    Celeste_Editor_MapEditor* stack0_0__;
    System_Collections_Generic_List_Vector2___* stack0_1__;
    System_Collections_Generic_List_LevelTemplate_* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_4__;
    Celeste_Editor_LevelTemplate* stack0_5__;
    Celeste_Editor_MapEditor* stack1_1__;
    System_Collections_Generic_List_LevelTemplate_* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_3__;
    System_Collections_Generic_List_Vector2___* stack1_4__;
    Celeste_Editor_MapEditor* stack2_1__;
    System_Collections_Generic_List_LevelTemplate_* stack2_2__;
    Celeste_Editor_LevelTemplate* stack2_3__;
    Celeste_Editor_MapEditor* stack3_1__;
    System_Collections_Generic_List_LevelTemplate_* stack3_2__;
    Celeste_Editor_LevelTemplate* stack3_3__;
} Celeste_Editor_MapEditor_Undo_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_MapEditor_Undo(Celeste_Editor_MapEditor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;
    uintptr_t stack1_5__;
    Microsoft_Xna_Framework_Vector2* stack1_6__;
    float stack1_7__;
    int32_t stack2_0__;
    float stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack3_0__;
    float stack3_4__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_MapEditor_Undo_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->undoStack;
    stack0_2__ = System_Collections_Generic_List_Vector2____get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_00f4;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->levels;
    stack0_2__ = System_Collections_Generic_List_LevelTemplate__get_Count(frame__.stack0_3__);
    frame__.stack0_4__ = il2c_new_array(Microsoft_Xna_Framework_Vector2, stack0_2__);
    frame__.stack0_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Vector2)*)frame__.stack0_4__;
    frame__.array = frame__.stack0_4__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_005f;
IL_002b:
    frame__.stack0_4__ = frame__.array;
    stack1_0__ = i;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->levels;
    stack3_0__ = i;
    frame__.stack2_3__ = System_Collections_Generic_List_LevelTemplate__get_Item__System_Int32(frame__.stack2_2__, stack3_0__);
    stack2_0__ = frame__.stack2_3__->X;
    stack2_4__ = (float)stack2_0__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->levels;
    stack4_0__ = i;
    frame__.stack3_3__ = System_Collections_Generic_List_LevelTemplate__get_Item__System_Int32(frame__.stack3_2__, stack4_0__);
    stack3_0__ = frame__.stack3_3__->Y;
    stack3_4__ = (float)stack3_0__;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_4__, stack3_4__);
    il2c_array_item(frame__.stack0_4__, Microsoft_Xna_Framework_Vector2, stack1_0__) = stack2_5__;
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_005f:
    stack0_2__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->levels;
    stack1_0__ = System_Collections_Generic_List_LevelTemplate__get_Count(frame__.stack1_2__);
    if (stack0_2__ < stack1_0__) goto IL_002b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->redoStack;
    frame__.stack1_3__ = frame__.array;
    System_Collections_Generic_List_Vector2____Add__System_Array__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->undoStack;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->undoStack;
    stack1_0__ = System_Collections_Generic_List_Vector2____get_Count(frame__.stack1_4__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_4__ = System_Collections_Generic_List_Vector2____get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.array2 = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->undoStack;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->undoStack;
    stack1_0__ = System_Collections_Generic_List_Vector2____get_Count(frame__.stack1_4__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    System_Collections_Generic_List_Vector2____RemoveAt__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_00ee;
IL_00ae:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->levels;
    stack1_0__ = j;
    frame__.stack0_5__ = System_Collections_Generic_List_LevelTemplate__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack1_3__ = frame__.array2;
    stack2_0__ = j;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_3__, Microsoft_Xna_Framework_Vector2, stack2_0__);
    stack1_7__ = stack1_6__->X;
    stack1_0__ = (int32_t)stack1_7__;
    frame__.stack0_5__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->levels;
    stack1_0__ = j;
    frame__.stack0_5__ = System_Collections_Generic_List_LevelTemplate__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack1_3__ = frame__.array2;
    stack2_0__ = j;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_3__, Microsoft_Xna_Framework_Vector2, stack2_0__);
    stack1_7__ = stack1_6__->Y;
    stack1_0__ = (int32_t)stack1_7__;
    frame__.stack0_5__->Y = stack1_0__;
    stack0_2__ = j;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    j = stack0_2__;
IL_00ee:
    stack0_2__ = j;
    frame__.stack1_3__ = frame__.array2;
    stack1_5__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_0__ = (int32_t)stack1_5__;
    if (stack0_2__ < stack1_0__) goto IL_00ae;
IL_00f4:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor.Redo()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_MapEditor_Redo_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* array;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* array2;
    Celeste_Editor_MapEditor* stack0_0__;
    System_Collections_Generic_List_Vector2___* stack0_1__;
    System_Collections_Generic_List_LevelTemplate_* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_4__;
    Celeste_Editor_LevelTemplate* stack0_5__;
    Celeste_Editor_MapEditor* stack1_1__;
    System_Collections_Generic_List_LevelTemplate_* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_3__;
    System_Collections_Generic_List_Vector2___* stack1_4__;
    Celeste_Editor_MapEditor* stack2_1__;
    System_Collections_Generic_List_LevelTemplate_* stack2_2__;
    Celeste_Editor_LevelTemplate* stack2_3__;
    Celeste_Editor_MapEditor* stack3_1__;
    System_Collections_Generic_List_LevelTemplate_* stack3_2__;
    Celeste_Editor_LevelTemplate* stack3_3__;
} Celeste_Editor_MapEditor_Redo_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_MapEditor_Redo(Celeste_Editor_MapEditor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;
    uintptr_t stack1_5__;
    Microsoft_Xna_Framework_Vector2* stack1_6__;
    float stack1_7__;
    int32_t stack2_0__;
    float stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack3_0__;
    float stack3_4__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_MapEditor_Redo_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->redoStack;
    stack0_2__ = System_Collections_Generic_List_Vector2____get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_00f4;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->levels;
    stack0_2__ = System_Collections_Generic_List_LevelTemplate__get_Count(frame__.stack0_3__);
    frame__.stack0_4__ = il2c_new_array(Microsoft_Xna_Framework_Vector2, stack0_2__);
    frame__.stack0_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Vector2)*)frame__.stack0_4__;
    frame__.array = frame__.stack0_4__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_005f;
IL_002b:
    frame__.stack0_4__ = frame__.array;
    stack1_0__ = i;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->levels;
    stack3_0__ = i;
    frame__.stack2_3__ = System_Collections_Generic_List_LevelTemplate__get_Item__System_Int32(frame__.stack2_2__, stack3_0__);
    stack2_0__ = frame__.stack2_3__->X;
    stack2_4__ = (float)stack2_0__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->levels;
    stack4_0__ = i;
    frame__.stack3_3__ = System_Collections_Generic_List_LevelTemplate__get_Item__System_Int32(frame__.stack3_2__, stack4_0__);
    stack3_0__ = frame__.stack3_3__->Y;
    stack3_4__ = (float)stack3_0__;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_4__, stack3_4__);
    il2c_array_item(frame__.stack0_4__, Microsoft_Xna_Framework_Vector2, stack1_0__) = stack2_5__;
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_005f:
    stack0_2__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->levels;
    stack1_0__ = System_Collections_Generic_List_LevelTemplate__get_Count(frame__.stack1_2__);
    if (stack0_2__ < stack1_0__) goto IL_002b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->undoStack;
    frame__.stack1_3__ = frame__.array;
    System_Collections_Generic_List_Vector2____Add__System_Array__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->redoStack;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->undoStack;
    stack1_0__ = System_Collections_Generic_List_Vector2____get_Count(frame__.stack1_4__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_4__ = System_Collections_Generic_List_Vector2____get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.array2 = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->redoStack;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->undoStack;
    stack1_0__ = System_Collections_Generic_List_Vector2____get_Count(frame__.stack1_4__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    System_Collections_Generic_List_Vector2____RemoveAt__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_00ee;
IL_00ae:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->levels;
    stack1_0__ = j;
    frame__.stack0_5__ = System_Collections_Generic_List_LevelTemplate__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack1_3__ = frame__.array2;
    stack2_0__ = j;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_3__, Microsoft_Xna_Framework_Vector2, stack2_0__);
    stack1_7__ = stack1_6__->X;
    stack1_0__ = (int32_t)stack1_7__;
    frame__.stack0_5__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->levels;
    stack1_0__ = j;
    frame__.stack0_5__ = System_Collections_Generic_List_LevelTemplate__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack1_3__ = frame__.array2;
    stack2_0__ = j;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_3__, Microsoft_Xna_Framework_Vector2, stack2_0__);
    stack1_7__ = stack1_6__->Y;
    stack1_0__ = (int32_t)stack1_7__;
    frame__.stack0_5__->Y = stack1_0__;
    stack0_2__ = j;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    j = stack0_2__;
IL_00ee:
    stack0_2__ = j;
    frame__.stack1_3__ = frame__.array2;
    stack1_5__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_0__ = (int32_t)stack1_5__;
    if (stack0_2__ < stack1_0__) goto IL_00ae;
IL_00f4:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor.GetMouseRect(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Celeste_Editor_MapEditor_GetMouseRect__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Rectangle stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &val;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &val;
    stack1_0__ = a;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = b;
    stack2_1__ = stack2_0__.X;
    stack1_1__ = System_Math_Min__System_Single_System_Single(stack1_1__, stack2_1__);
    stack2_0__ = a;
    stack2_1__ = stack2_0__.Y;
    stack3_0__ = b;
    stack3_1__ = stack3_0__.Y;
    stack2_1__ = System_Math_Min__System_Single_System_Single(stack2_1__, stack3_1__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_1__, stack2_1__);
    stack0_0__ = &val2;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &val2;
    stack1_0__ = a;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = b;
    stack2_1__ = stack2_0__.X;
    stack1_1__ = System_Math_Max__System_Single_System_Single(stack1_1__, stack2_1__);
    stack2_0__ = a;
    stack2_1__ = stack2_0__.Y;
    stack3_0__ = b;
    stack3_1__ = stack3_0__.Y;
    stack2_1__ = System_Math_Max__System_Single_System_Single(stack2_1__, stack3_1__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_1__, stack2_1__);
    stack0_1__ = val;
    stack0_2__ = stack0_1__.X;
    stack0_3__ = (int32_t)stack0_2__;
    stack1_0__ = val;
    stack1_1__ = stack1_0__.Y;
    stack1_2__ = (int32_t)stack1_1__;
    stack2_0__ = val2;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = val;
    stack3_1__ = stack3_0__.X;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack2_2__ = (int32_t)stack2_1__;
    stack3_0__ = val2;
    stack3_1__ = stack3_0__.Y;
    stack4_0__ = val;
    stack4_1__ = stack4_0__.Y;
    stack3_1__ = stack3_1__ - stack4_1__;
    stack3_2__ = (int32_t)stack3_1__;
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_4__, stack0_3__, stack1_2__, stack2_2__, stack3_2__);
    il2c_return_with_value(stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor.TestCheck(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Editor_MapEditor_TestCheck__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_MapEditor_TestCheck__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* level;
    Celeste_Editor_LevelTemplate* local2__;
    Celeste_Editor_MapEditor* stack0_0__;
    System_Collections_Generic_List_LevelTemplate_* stack0_1__;
    Celeste_Editor_LevelTemplate* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_2___value_ptr__;
} Celeste_Editor_MapEditor_TestCheck__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Editor_LevelTemplate* Celeste_Editor_MapEditor_TestCheck__Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Vector2 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_LevelTemplate__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_LevelTemplate__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_3__;
    bool stack0_4__;
    untyped_ptr stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_MapEditor_TestCheck__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->levels;
    stack0_2__ = System_Collections_Generic_List_LevelTemplate__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_Editor_MapEditor_TestCheck__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_002b;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_LevelTemplate__Enumerator_get_Current(stack0_3__);
        frame__.level = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.level;
        stack0_4__ = frame__.stack0_5__->Dummy;
        if (stack0_4__ != false) goto IL_002b;
        frame__.stack0_5__ = frame__.level;
        stack1_0__ = point;
        stack0_4__ = Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_0__);
        if (stack0_4__ == false) goto IL_002b;
        frame__.stack0_5__ = frame__.level;
        frame__.local2__ = frame__.stack0_5__;
        il2c_leave(nest0, 1);
    IL_002b:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_LevelTemplate__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_LevelTemplate__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0044);
        il2c_leave_bind(nest0, 1, IL_0046);
    }
    il2c_end_try(nest0);
IL_0044:
    stack0_6__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_Editor_LevelTemplate*)stack0_6__);
IL_0046:
    frame__.stack0_5__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor.LevelCheck(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Editor_MapEditor_LevelCheck__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_MapEditor_LevelCheck__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_MapEditor* stack0_0__;
    System_Collections_Generic_List_LevelTemplate_* stack0_1__;
    Celeste_Editor_LevelTemplate* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_2___value_ptr__;
} Celeste_Editor_MapEditor_LevelCheck__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Editor_MapEditor_LevelCheck__Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Vector2 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_LevelTemplate__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_LevelTemplate__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_3__;
    bool stack0_4__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_MapEditor_LevelCheck__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->levels;
    stack0_2__ = System_Collections_Generic_List_LevelTemplate__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_Editor_MapEditor_LevelCheck__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_0021;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_LevelTemplate__Enumerator_get_Current(stack0_3__);
        stack1_0__ = point;
        stack0_4__ = Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_0__);
        if (stack0_4__ == false) goto IL_0021;
        stack0_6__ = 1;
        local1__ = (bool)stack0_6__;
        il2c_leave(nest0, 1);
    IL_0021:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_LevelTemplate__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_LevelTemplate__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003a);
        il2c_leave_bind(nest0, 1, IL_003c);
    }
    il2c_end_try(nest0);
IL_003a:
    stack0_6__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_003c:
    stack0_4__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor.SelectionCheck(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Editor_MapEditor_SelectionCheck__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_MapEditor_SelectionCheck__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_MapEditor* stack0_0__;
    System_Collections_Generic_HashSet_LevelTemplate_* stack0_1__;
    Celeste_Editor_LevelTemplate* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_HashSet_LevelTemplate__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_HashSet_LevelTemplate__Enumerator* stack0_2___value_ptr__;
} Celeste_Editor_MapEditor_SelectionCheck__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Editor_MapEditor_SelectionCheck__Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Vector2 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_HashSet_LevelTemplate__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_HashSet_LevelTemplate__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_HashSet_LevelTemplate__Enumerator* stack0_3__;
    bool stack0_4__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_MapEditor_SelectionCheck__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_HashSet_LevelTemplate__Enumerator), NULL, il2c_typeof(System_Collections_Generic_HashSet_LevelTemplate__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->selection;
    stack0_2__ = System_Collections_Generic_HashSet_LevelTemplate__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_Editor_MapEditor_SelectionCheck__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_0021;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_HashSet_LevelTemplate__Enumerator_get_Current(stack0_3__);
        stack1_0__ = point;
        stack0_4__ = Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_0__);
        if (stack0_4__ == false) goto IL_0021;
        stack0_6__ = 1;
        local1__ = (bool)stack0_6__;
        il2c_leave(nest0, 1);
    IL_0021:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_HashSet_LevelTemplate__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_HashSet_LevelTemplate__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003a);
        il2c_leave_bind(nest0, 1, IL_003c);
    }
    il2c_end_try(nest0);
IL_003a:
    stack0_6__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_003c:
    stack0_4__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor.SetSelection(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Editor_MapEditor_SetSelection__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_MapEditor_SetSelection__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* level;
    Celeste_Editor_MapEditor* stack0_0__;
    System_Collections_Generic_HashSet_LevelTemplate_* stack0_1__;
    System_Collections_Generic_List_LevelTemplate_* stack0_2__;
    Celeste_Editor_LevelTemplate* stack0_6__;
    Celeste_Editor_LevelTemplate* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_3___value_ptr__;
} Celeste_Editor_MapEditor_SetSelection__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Editor_MapEditor_SetSelection__Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Vector2 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_LevelTemplate__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_LevelTemplate__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_4__;
    bool stack0_5__;
    int32_t stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_MapEditor_SetSelection__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->selection;
    System_Collections_Generic_HashSet_LevelTemplate__Clear(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->levels;
    stack0_3__ = System_Collections_Generic_List_LevelTemplate__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_Editor_MapEditor_SetSelection__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_0037;
    IL_0019:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_LevelTemplate__Enumerator_get_Current(stack0_4__);
        frame__.level = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.level;
        stack1_0__ = point;
        stack0_5__ = Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_0__);
        if (stack0_5__ == false) goto IL_0037;
        frame__.stack0_0__ = this__;
        frame__.stack0_1__ = frame__.stack0_0__->selection;
        frame__.stack1_1__ = frame__.level;
        stack0_5__ = System_Collections_Generic_HashSet_LevelTemplate__Add__Celeste_Editor_LevelTemplate(frame__.stack0_1__, frame__.stack1_1__);
    IL_0037:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_LevelTemplate__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0019;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_LevelTemplate__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0050);
    }
    il2c_end_try(nest0);
IL_0050:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->selection;
    stack0_7__ = System_Collections_Generic_HashSet_LevelTemplate__get_Count(frame__.stack0_1__);
    stack1_2__ = 0;
    stack0_7__ = (int32_t)stack0_7__ > (int32_t)stack1_2__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor.ToggleSelection(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Editor_MapEditor_ToggleSelection__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_MapEditor_ToggleSelection__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* level;
    Celeste_Editor_MapEditor* stack0_1__;
    System_Collections_Generic_List_LevelTemplate_* stack0_2__;
    Celeste_Editor_LevelTemplate* stack0_6__;
    System_Collections_Generic_HashSet_LevelTemplate_* stack0_7__;
    Celeste_Editor_LevelTemplate* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_3___value_ptr__;
} Celeste_Editor_MapEditor_ToggleSelection__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Editor_MapEditor_ToggleSelection__Microsoft_Xna_Framework_Vector2(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Vector2 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool result = false;
    volatile System_Collections_Generic_List_LevelTemplate__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    System_Collections_Generic_List_LevelTemplate__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_MapEditor_ToggleSelection__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    result = (bool)stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->levels;
    stack0_3__ = System_Collections_Generic_List_LevelTemplate__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_Editor_MapEditor_ToggleSelection__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_004d;
    IL_0010:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_LevelTemplate__Enumerator_get_Current(stack0_4__);
        frame__.level = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.level;
        stack1_0__ = point;
        stack0_5__ = Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_0__);
        if (stack0_5__ == false) goto IL_004d;
        stack0_0__ = 1;
        result = (bool)stack0_0__;
        frame__.stack0_1__ = this__;
        frame__.stack0_7__ = frame__.stack0_1__->selection;
        frame__.stack1_1__ = frame__.level;
        stack0_5__ = System_Collections_Generic_HashSet_LevelTemplate__Contains__Celeste_Editor_LevelTemplate(frame__.stack0_7__, frame__.stack1_1__);
        if (stack0_5__ == false) goto IL_0040;
        frame__.stack0_1__ = this__;
        frame__.stack0_7__ = frame__.stack0_1__->selection;
        frame__.stack1_1__ = frame__.level;
        stack0_5__ = System_Collections_Generic_HashSet_LevelTemplate__Remove__Celeste_Editor_LevelTemplate(frame__.stack0_7__, frame__.stack1_1__);
        goto IL_004d;
    IL_0040:
        frame__.stack0_1__ = this__;
        frame__.stack0_7__ = frame__.stack0_1__->selection;
        frame__.stack1_1__ = frame__.level;
        stack0_5__ = System_Collections_Generic_HashSet_LevelTemplate__Add__Celeste_Editor_LevelTemplate(frame__.stack0_7__, frame__.stack1_1__);
    IL_004d:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_LevelTemplate__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0010;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_LevelTemplate__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0066);
    }
    il2c_end_try(nest0);
IL_0066:
    stack0_5__ = result;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor.SetSelection(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Editor_MapEditor_SetSelection__Microsoft_Xna_Framework_Rectangle_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_MapEditor_SetSelection__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* level;
    Celeste_Editor_MapEditor* stack0_0__;
    System_Collections_Generic_HashSet_LevelTemplate_* stack0_1__;
    System_Collections_Generic_List_LevelTemplate_* stack0_2__;
    Celeste_Editor_LevelTemplate* stack0_6__;
    Celeste_Editor_LevelTemplate* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_3___value_ptr__;
} Celeste_Editor_MapEditor_SetSelection__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_MapEditor_SetSelection__Microsoft_Xna_Framework_Rectangle(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_LevelTemplate__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_LevelTemplate__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_MapEditor_SetSelection__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->selection;
    System_Collections_Generic_HashSet_LevelTemplate__Clear(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->levels;
    stack0_3__ = System_Collections_Generic_List_LevelTemplate__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_Editor_MapEditor_SetSelection__Microsoft_Xna_Framework_Rectangle_ExceptionFilter0__)
    {
        goto IL_0037;
    IL_0019:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_LevelTemplate__Enumerator_get_Current(stack0_4__);
        frame__.level = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.level;
        stack1_0__ = rect;
        stack0_5__ = Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Rectangle(frame__.stack0_6__, stack1_0__);
        if (stack0_5__ == false) goto IL_0037;
        frame__.stack0_0__ = this__;
        frame__.stack0_1__ = frame__.stack0_0__->selection;
        frame__.stack1_1__ = frame__.level;
        stack0_5__ = System_Collections_Generic_HashSet_LevelTemplate__Add__Celeste_Editor_LevelTemplate(frame__.stack0_1__, frame__.stack1_1__);
    IL_0037:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_LevelTemplate__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0019;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_LevelTemplate__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0050);
    }
    il2c_end_try(nest0);
IL_0050:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor.ToggleSelection(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Editor_MapEditor_ToggleSelection__Microsoft_Xna_Framework_Rectangle_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Editor_MapEditor_ToggleSelection__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Editor_LevelTemplate* level;
    Celeste_Editor_MapEditor* stack0_0__;
    System_Collections_Generic_List_LevelTemplate_* stack0_1__;
    Celeste_Editor_LevelTemplate* stack0_5__;
    System_Collections_Generic_HashSet_LevelTemplate_* stack0_6__;
    Celeste_Editor_LevelTemplate* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_2___value_ptr__;
} Celeste_Editor_MapEditor_ToggleSelection__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Editor_MapEditor_ToggleSelection__Microsoft_Xna_Framework_Rectangle(Celeste_Editor_MapEditor* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_LevelTemplate__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_LevelTemplate__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_LevelTemplate__Enumerator* stack0_3__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Rectangle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Editor_MapEditor_ToggleSelection__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelTemplate__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->levels;
    stack0_2__ = System_Collections_Generic_List_LevelTemplate__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_Editor_MapEditor_ToggleSelection__Microsoft_Xna_Framework_Rectangle_ExceptionFilter0__)
    {
        goto IL_0049;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_LevelTemplate__Enumerator_get_Current(stack0_3__);
        frame__.level = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.level;
        stack1_0__ = rect;
        stack0_4__ = Celeste_Editor_LevelTemplate_Check__Microsoft_Xna_Framework_Rectangle(frame__.stack0_5__, stack1_0__);
        if (stack0_4__ == false) goto IL_0049;
        frame__.stack0_0__ = this__;
        frame__.stack0_6__ = frame__.stack0_0__->selection;
        frame__.stack1_1__ = frame__.level;
        stack0_4__ = System_Collections_Generic_HashSet_LevelTemplate__Contains__Celeste_Editor_LevelTemplate(frame__.stack0_6__, frame__.stack1_1__);
        if (stack0_4__ == false) goto IL_003c;
        frame__.stack0_0__ = this__;
        frame__.stack0_6__ = frame__.stack0_0__->selection;
        frame__.stack1_1__ = frame__.level;
        stack0_4__ = System_Collections_Generic_HashSet_LevelTemplate__Remove__Celeste_Editor_LevelTemplate(frame__.stack0_6__, frame__.stack1_1__);
        goto IL_0049;
    IL_003c:
        frame__.stack0_0__ = this__;
        frame__.stack0_6__ = frame__.stack0_0__->selection;
        frame__.stack1_1__ = frame__.level;
        stack0_4__ = System_Collections_Generic_HashSet_LevelTemplate__Add__Celeste_Editor_LevelTemplate(frame__.stack0_6__, frame__.stack1_1__);
    IL_0049:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_LevelTemplate__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_LevelTemplate__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0062);
    }
    il2c_end_try(nest0);
IL_0062:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Editor.MapEditor..cctor()

//-------------------
// [3-2] Function body:

void Celeste_Editor_MapEditor__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Color stack0_1__;
    Celeste_AreaKey stack0_2__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.1f;
    stack1_0__ = 0.1f;
    stack2_0__ = 0.1f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__, stack2_0__);
    Celeste_Editor_MapEditor_gridColor = stack0_1__;
    stack0_2__ = *Celeste_AreaKey_None_REF__;
    Celeste_Editor_MapEditor_area = stack0_2__;
    stack0_0__ = 0.0f;
    Celeste_Editor_MapEditor_saveFlash = stack0_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Editor_MapEditor_VTABLE_DECL__ Celeste_Editor_MapEditor_VTABLE__ = {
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
    (void (*)(void*))Celeste_Editor_MapEditor_GainFocus,
    (void (*)(void*))Monocle_Scene_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Scene_HandleGraphicsReset,
    (void (*)(void*))Monocle_Scene_LoseFocus,
    (void (*)(void*))Celeste_Editor_MapEditor_Render,
    (void (*)(void*))Celeste_Editor_MapEditor_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Editor_MapEditor_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Editor_MapEditor, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Celeste_Editor_MapEditor_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Editor_MapEditor, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Editor_MapEditor, "Celeste.Editor.MapEditor", IL2C_TYPE_REFERENCE, sizeof(Celeste_Editor_MapEditor), Monocle_Scene, 10, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Editor_MapEditor, mapData)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Editor_MapEditor, levels)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Editor_MapEditor, Microsoft_Xna_Framework_Vector2, mousePosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Editor_MapEditor, Celeste_Editor_MapEditor_MouseModes, mouseMode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Editor_MapEditor, Microsoft_Xna_Framework_Vector2, lastMouseScreenPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Editor_MapEditor, Microsoft_Xna_Framework_Vector2, mouseDragStart)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Editor_MapEditor, selection)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Editor_MapEditor, hovered)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Editor_MapEditor, undoStack)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Editor_MapEditor, redoStack)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Editor_MapEditor, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Editor_MapEditor, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
