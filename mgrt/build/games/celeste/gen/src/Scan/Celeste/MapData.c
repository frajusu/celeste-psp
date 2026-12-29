// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MapData

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MapData

extern /* private */ void Celeste_MapData_Load(Celeste_MapData* this__);
extern /* private */ Celeste_Backdrop* Celeste_MapData_ParseBackdrop__Celeste_BinaryPacker_Element_Celeste_BinaryPacker_Element(Celeste_MapData* this__, Celeste_BinaryPacker_Element* child, Celeste_BinaryPacker_Element* above);
extern /* private static */ bool Celeste_MapData_WildcardMatch__System_String_System_String(System_String* name, System_String* pattern);
extern /* private */ System_Collections_Generic_HashSet_String_* Celeste_MapData_ParseLevelsList__System_String(Celeste_MapData* this__, System_String* list);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MapData

///////////////////////////////////////
// [3] Celeste.MapData.get_Filename()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData_get_Filename_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MapData* stack0_0__;
    Celeste_AreaData* stack0_1__;
    il2c_arraytype(Celeste_ModeProperties)* stack0_2__;
    Celeste_ModeProperties* stack0_3__;
    System_String* stack0_4__;
    Celeste_MapData* stack1_0__;
} Celeste_MapData_get_Filename_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_MapData_get_Filename(Celeste_MapData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack1_1__;
    Celeste_AreaMode stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MapData_get_Filename_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Data;
    frame__.stack0_2__ = frame__.stack0_1__->Mode;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Area;
    stack1_2__ = stack1_1__->Mode;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_2__, Celeste_ModeProperties*, stack1_2__);
    frame__.stack0_4__ = frame__.stack0_3__->Path;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.MapData.get_Filepath()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData_get_Filepath_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_0__;
    Celeste_MapData* stack2_0__;
    System_String* stack2_1__;
    System_String* stack3_0__;
} Celeste_MapData_get_Filepath_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_MapData_get_Filepath(Celeste_MapData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MapData_get_Filepath_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_0__ = Scan_string3467__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Celeste_MapData_get_Filename(frame__.stack2_0__);
    frame__.stack3_0__ = Scan_string21__;
    frame__.stack2_1__ = System_String_Concat__System_String_System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack0_0__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.MapData.get_TileBounds()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData_get_TileBounds_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MapData* stack0_0__;
    Celeste_MapData* stack1_1__;
    Celeste_MapData* stack2_1__;
    Celeste_MapData* stack3_1__;
} Celeste_MapData_get_TileBounds_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Celeste_MapData_get_TileBounds(Celeste_MapData* this__)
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

    Celeste_MapData_get_TileBounds_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.MapData.get_LoadSeed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData_get_LoadSeed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local1__;
    Celeste_MapData* stack0_1__;
    Celeste_AreaData* stack0_2__;
    System_String* stack0_3__;
    System_String* stack1_0__;
} Celeste_MapData_get_LoadSeed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_MapData_get_LoadSeed(Celeste_MapData* this__)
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
    wchar_t stack0_4__;
    int32_t stack1_1__;
    wchar_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MapData_get_LoadSeed_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Data;
    frame__.stack0_3__ = frame__.stack0_2__->Name;
    frame__.local1__ = frame__.stack0_3__;
    stack0_0__ = 0;
    local2__ = stack0_0__;
    goto IL_0022;
IL_0012:
    frame__.stack0_3__ = frame__.local1__;
    stack1_1__ = local2__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_1__);
    c = stack0_4__;
    stack0_0__ = num;
    stack1_2__ = c;
    stack0_0__ = stack0_0__ + stack1_2__;
    num = stack0_0__;
    stack0_0__ = local2__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local2__ = stack0_0__;
IL_0022:
    stack0_0__ = local2__;
    frame__.stack1_0__ = frame__.local1__;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_0012;
    stack0_0__ = num;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.MapData.get_LevelCount()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData_get_LevelCount_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_MapData_get_LevelCount_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_MapData_get_LevelCount(Celeste_MapData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MapData_get_LevelCount_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3468__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MapData..ctor(Celeste.AreaKey)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData__ctor__Celeste_AreaKey_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MapData* stack0_0__;
    System_Collections_Generic_List_LevelData_* stack1_0__;
    System_Collections_Generic_List_Rectangle_* stack1_1__;
    System_Collections_Generic_List_EntityData_* stack1_2__;
    System_Collections_Generic_List_AreaData_* stack1_5__;
    Celeste_AreaData* stack1_6__;
    Celeste_MapData* stack1_7__;
    il2c_arraytype(Celeste_ModeProperties)* stack1_8__;
    Celeste_ModeProperties* stack1_9__;
    Celeste_MapData* stack2_0__;
} Celeste_MapData__ctor__Celeste_AreaKey_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MapData__ctor__Celeste_AreaKey(Celeste_MapData* this__, Celeste_AreaKey area)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_3__;
    Celeste_AreaKey stack1_4__;
    Celeste_AreaKey* stack2_1__;
    int32_t stack2_2__;
    Celeste_AreaMode stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MapData__ctor__Celeste_AreaKey_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_LevelData_);
    System_Collections_Generic_List_LevelData___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Levels = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Rectangle_);
    System_Collections_Generic_List_Rectangle___ctor(frame__.stack1_1__);
    frame__.stack0_0__->Filler = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_EntityData_);
    System_Collections_Generic_List_EntityData___ctor(frame__.stack1_2__);
    frame__.stack0_0__->Strawberries = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_EntityData_);
    System_Collections_Generic_List_EntityData___ctor(frame__.stack1_2__);
    frame__.stack0_0__->Goldenberries = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack0_0__->BackgroundColor = stack1_3__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = area;
    frame__.stack0_0__->Area = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Area;
    stack2_2__ = stack2_1__->ID;
    frame__.stack1_6__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack1_5__, stack2_2__);
    frame__.stack0_0__->Data = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack1_6__ = frame__.stack1_7__->Data;
    frame__.stack1_8__ = frame__.stack1_6__->Mode;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Area;
    stack2_3__ = stack2_1__->Mode;
    frame__.stack1_9__ = il2c_array_item(frame__.stack1_8__, Celeste_ModeProperties*, stack2_3__);
    frame__.stack0_0__->ModeData = frame__.stack1_9__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MapData.EnsureLoaded()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData_EnsureLoaded_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MapData* stack0_0__;
} Celeste_MapData_EnsureLoaded_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MapData_EnsureLoaded(Celeste_MapData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MapData_EnsureLoaded_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Loaded;
    if (stack0_1__ != false) goto IL_0015;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Loaded = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_MapData_Load(frame__.stack0_0__);
IL_0015:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MapData.Unload()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData_Unload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MapData* stack0_0__;
    System_Collections_Generic_List_LevelData_* stack1_0__;
    System_Collections_Generic_List_Rectangle_* stack1_1__;
    System_Collections_Generic_List_EntityData_* stack1_2__;
} Celeste_MapData_Unload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MapData_Unload(Celeste_MapData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_3__;
    int32_t stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MapData_Unload_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_LevelData_);
    System_Collections_Generic_List_LevelData___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Levels = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Rectangle_);
    System_Collections_Generic_List_Rectangle___ctor(frame__.stack1_1__);
    frame__.stack0_0__->Filler = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_EntityData_);
    System_Collections_Generic_List_EntityData___ctor(frame__.stack1_2__);
    frame__.stack0_0__->Strawberries = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_EntityData_);
    System_Collections_Generic_List_EntityData___ctor(frame__.stack1_2__);
    frame__.stack0_0__->Goldenberries = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->Background = (Celeste_BinaryPacker_Element*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->Foreground = (Celeste_BinaryPacker_Element*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->Loaded = (bool)stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MapData.GetTransitionTarget(Celeste.Level,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData_GetTransitionTarget__Celeste_Level_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MapData* stack0_0__;
    Celeste_LevelData* stack0_1__;
} Celeste_MapData_GetTransitionTarget__Celeste_Level_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_LevelData* Celeste_MapData_GetTransitionTarget__Celeste_Level_Microsoft_Xna_Framework_Vector2(Celeste_MapData* this__, Celeste_Level* level, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MapData_GetTransitionTarget__Celeste_Level_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack0_1__ = Celeste_MapData_GetAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MapData.CanTransitionTo(Celeste.Level,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData_CanTransitionTo__Celeste_Level_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelData* transitionTarget;
    Celeste_MapData* stack0_0__;
    Celeste_LevelData* stack0_1__;
    Celeste_Level* stack1_0__;
} Celeste_MapData_CanTransitionTo__Celeste_Level_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_MapData_CanTransitionTo__Celeste_Level_Microsoft_Xna_Framework_Vector2(Celeste_MapData* this__, Celeste_Level* level, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MapData_CanTransitionTo__Celeste_Level_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = level;
    stack2_0__ = position;
    frame__.stack0_1__ = Celeste_MapData_GetTransitionTarget__Celeste_Level_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    frame__.transitionTarget = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.transitionTarget;
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    frame__.stack0_1__ = frame__.transitionTarget;
    stack0_2__ = frame__.stack0_1__->Dummy;
    stack1_1__ = 0;
    stack0_3__ = (int32_t)stack0_2__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0016:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.MapData.Reload()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData_Reload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MapData* stack0_0__;
} Celeste_MapData_Reload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MapData_Reload(Celeste_MapData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MapData_Reload_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Loaded = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_MapData_Load(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MapData.Load()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_MapData_Load_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MapData_Load_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MapData_Load_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MapData_Load_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MapData_Load_ExceptionFilter4__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MapData_Load_ExceptionFilter5__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MapData_Load_ExceptionFilter6__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MapData_Load_ExceptionFilter7__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MapData_Load_ExceptionFilter8__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData_Load_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BinaryPacker_Element* child;
    Celeste_LevelData* levelData;
    Celeste_BinaryPacker_Element* child3;
    Celeste_BinaryPacker_Element* child4;
    Celeste_EntityData* entity;
    Celeste_LevelData* level2;
    Celeste_EntityData* strawberry;
    Celeste_MapData* stack0_0__;
    System_String* stack0_1__;
    Celeste_BinaryPacker_Element* stack0_7__;
    System_Collections_Generic_List_BinaryPacker_Element_* stack0_8__;
    System_Collections_Generic_List_LevelData_* stack0_10__;
    Celeste_LevelData* stack0_12__;
    System_Collections_Generic_List_EntityData_* stack0_13__;
    System_Collections_Generic_List_Rectangle_* stack0_16__;
    Celeste_EntityData* stack0_17__;
    Celeste_ModeProperties* stack0_21__;
    il2c_arraytype(Celeste_CheckpointData)* stack0_22__;
    Celeste_CheckpointData* stack0_23__;
    System_Runtime_CompilerServices_MgrtArray2_EntityData_* stack0_24__;
    System_Collections_Generic_List_EntityData_* stack1_0__;
    Celeste_BinaryPacker_Element* stack1_1__;
    System_String* stack1_2__;
    System_Exception* stack1_4__;
    System_Collections_Generic_List_LevelData_* stack1_5__;
    System_Collections_Generic_List_Rectangle_* stack1_6__;
    Celeste_MapData* stack1_8__;
    Celeste_LevelData* stack1_10__;
    System_Collections_Generic_Dictionary_String_Object_* stack1_11__;
    System_Object* stack1_12__;
    Celeste_EntityData* stack1_14__;
    System_Runtime_CompilerServices_MgrtArray2_EntityData_* stack1_15__;
    Celeste_ModeProperties* stack1_16__;
    il2c_arraytype(Celeste_CheckpointData)* stack1_17__;
    Celeste_CheckpointData* stack1_19__;
    Celeste_MapData* stack2_0__;
    Celeste_ModeProperties* stack2_1__;
    System_String* stack2_2__;
    Celeste_LevelData* stack2_3__;
    Celeste_BinaryPacker_Element* stack2_5__;
    System_Collections_Generic_Dictionary_String_Object_* stack2_6__;
    System_Object* stack2_7__;
    System_String* stack3_0__;
    Celeste_BinaryPacker_Element* stack3_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack3_2__;
    System_Object* stack3_3__;
    Celeste_EntityData* stack3_5__;
    System_String* stack4_0__;
    Celeste_BinaryPacker_Element* stack4_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack4_2__;
    System_Object* stack4_3__;
    System_String* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local6___type__;
    const System_Collections_Generic_List_BinaryPacker_Element__Enumerator* local6___value_ptr__;
    const IL2C_RUNTIME_TYPE local8___type__;
    const System_Collections_Generic_List_BinaryPacker_Element__Enumerator* local8___value_ptr__;
    const IL2C_RUNTIME_TYPE local12___type__;
    const System_Collections_Generic_List_LevelData__Enumerator* local12___value_ptr__;
    const IL2C_RUNTIME_TYPE local13___type__;
    const System_Collections_Generic_List_EntityData__Enumerator* local13___value_ptr__;
    const IL2C_RUNTIME_TYPE local16___type__;
    const System_Collections_Generic_List_Rectangle__Enumerator* local16___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_List_BinaryPacker_Element__Enumerator* stack0_9___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_LevelData__Enumerator* stack0_11___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_14___type__;
    const System_Collections_Generic_List_EntityData__Enumerator* stack0_14___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_19___type__;
    const System_Collections_Generic_List_Rectangle__Enumerator* stack0_19___value_ptr__;
} Celeste_MapData_Load_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MapData_Load(Celeste_MapData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t num = 0;
    volatile int32_t num2 = 0;
    volatile int32_t num3 = 0;
    volatile int32_t num4 = 0;
    volatile int32_t num5 = 0;
    volatile int32_t num6 = 0;
    volatile System_Collections_Generic_List_BinaryPacker_Element__Enumerator local6__;
    memset((void*)&local6__, 0x00, sizeof local6__);
    volatile System_Collections_Generic_List_BinaryPacker_Element__Enumerator local8__;
    memset((void*)&local8__, 0x00, sizeof local8__);
    volatile System_Collections_Generic_List_LevelData__Enumerator local12__;
    memset((void*)&local12__, 0x00, sizeof local12__);
    volatile System_Collections_Generic_List_EntityData__Enumerator local13__;
    memset((void*)&local13__, 0x00, sizeof local13__);
    volatile System_Collections_Generic_List_Rectangle__Enumerator local16__;
    memset((void*)&local16__, 0x00, sizeof local16__);
    volatile Microsoft_Xna_Framework_Rectangle current6;
    memset((void*)&current6, 0x00, sizeof current6);
    volatile int32_t num7 = 0;
    volatile int32_t num8 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    System_Collections_Generic_List_BinaryPacker_Element__Enumerator* stack0_3__;
    System_Collections_Generic_List_LevelData__Enumerator* stack0_4__;
    System_Collections_Generic_List_EntityData__Enumerator* stack0_5__;
    System_Collections_Generic_List_Rectangle__Enumerator* stack0_6__;
    System_Collections_Generic_List_BinaryPacker_Element__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    System_Collections_Generic_List_LevelData__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    System_Collections_Generic_List_EntityData__Enumerator stack0_14__;
    memset(&stack0_14__, 0, sizeof stack0_14__);
    int32_t stack0_15__;
    Microsoft_Xna_Framework_Rectangle* stack0_18__;
    System_Collections_Generic_List_Rectangle__Enumerator stack0_19__;
    memset(&stack0_19__, 0, sizeof stack0_19__);
    Microsoft_Xna_Framework_Rectangle stack0_20__;
    bool stack1_3__;
    Microsoft_Xna_Framework_Color stack1_7__;
    int32_t stack1_9__;
    Microsoft_Xna_Framework_Rectangle stack1_13__;
    uintptr_t stack1_18__;
    int32_t stack2_4__;
    int32_t stack3_4__;
    int32_t stack4_4__;
    int32_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MapData_Load_EXECUTION_FRAME__ frame__ =
        { NULL, 52, 9, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_BinaryPacker_Element__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_BinaryPacker_Element__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_EntityData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Rectangle__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_BinaryPacker_Element__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_EntityData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Rectangle__Enumerator), NULL };
    frame__.local6___value_ptr__ = &local6__;
    frame__.local8___value_ptr__ = &local8__;
    frame__.local12___value_ptr__ = &local12__;
    frame__.local13___value_ptr__ = &local13__;
    frame__.local16___value_ptr__ = &local16__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    frame__.stack0_14___value_ptr__ = &stack0_14__;
    frame__.stack0_19___value_ptr__ = &stack0_19__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_MapData_get_Filepath(frame__.stack0_0__);
    stack0_2__ = System_IO_File_Exists__System_String(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_000e;
    il2c_return_unlink(&frame__);
IL_000e:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_EntityData_);
    System_Collections_Generic_List_EntityData___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Strawberries = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_MapData_get_Filepath(frame__.stack0_0__);
    frame__.stack0_7__ = Celeste_BinaryPacker_FromBinary__System_String(frame__.stack0_1__);
    frame__.stack1_1__ = frame__.stack0_7__;
    frame__.stack1_2__ = frame__.stack1_1__->Package;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->ModeData;
    frame__.stack2_2__ = frame__.stack2_1__->Path;
    stack1_3__ = System_String_Equals__System_String(frame__.stack1_2__, frame__.stack2_2__);
    if (stack1_3__ != false) goto IL_0047;
    frame__.stack1_2__ = Scan_string3469__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack1_4__, frame__.stack1_2__);
    il2c_throw(frame__.stack1_4__);
IL_0047:
    frame__.stack0_8__ = frame__.stack0_7__->Children;
    stack0_9__ = System_Collections_Generic_List_BinaryPacker_Element__GetEnumerator(frame__.stack0_8__);
    local6__ = stack0_9__;
    il2c_try(nest0, Celeste_MapData_Load_ExceptionFilter0__)
    {
        goto IL_027a;
    IL_0058:
        stack0_3__ = &local6__;
        frame__.stack0_7__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_get_Current(stack0_3__);
        frame__.child = frame__.stack0_7__;
        frame__.stack0_7__ = frame__.child;
        frame__.stack0_1__ = frame__.stack0_7__->Name;
        frame__.stack1_2__ = Scan_string3470__;
        stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__);
        if (stack0_2__ == false) goto IL_00fd;
        frame__.stack0_0__ = this__;
        frame__.stack1_5__ = il2c_get_uninitialized_object(System_Collections_Generic_List_LevelData_);
        System_Collections_Generic_List_LevelData___ctor(frame__.stack1_5__);
        frame__.stack0_0__->Levels = frame__.stack1_5__;
        frame__.stack0_7__ = frame__.child;
        frame__.stack0_8__ = frame__.stack0_7__->Children;
        stack0_9__ = System_Collections_Generic_List_BinaryPacker_Element__GetEnumerator(frame__.stack0_8__);
        local8__ = stack0_9__;
        il2c_try(nest1, Celeste_MapData_Load_ExceptionFilter1__)
        {
            goto IL_00e1;
        IL_0092:
            stack0_3__ = &local8__;
            frame__.stack0_7__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_get_Current(stack0_3__);
            frame__.stack0_12__ = il2c_get_uninitialized_object(Celeste_LevelData);
            Celeste_LevelData__ctor__Celeste_BinaryPacker_Element(frame__.stack0_12__, frame__.stack0_7__);
            frame__.levelData = frame__.stack0_12__;
            frame__.stack0_0__ = this__;
            frame__.stack1_8__ = this__;
            stack1_9__ = frame__.stack1_8__->DetectedStrawberries;
            frame__.stack2_3__ = frame__.levelData;
            stack2_4__ = frame__.stack2_3__->Strawberries;
            stack1_9__ = stack1_9__ + stack2_4__;
            frame__.stack0_0__->DetectedStrawberries = stack1_9__;
            frame__.stack0_12__ = frame__.levelData;
            stack0_2__ = frame__.stack0_12__->HasGem;
            if (stack0_2__ == false) goto IL_00c4;
            frame__.stack0_0__ = this__;
            stack1_9__ = 1;
            frame__.stack0_0__->DetectedRemixNotes = (bool)stack1_9__;
        IL_00c4:
            frame__.stack0_12__ = frame__.levelData;
            stack0_2__ = frame__.stack0_12__->HasHeartGem;
            if (stack0_2__ == false) goto IL_00d4;
            frame__.stack0_0__ = this__;
            stack1_9__ = 1;
            frame__.stack0_0__->DetectedHeartGem = (bool)stack1_9__;
        IL_00d4:
            frame__.stack0_0__ = this__;
            frame__.stack0_10__ = frame__.stack0_0__->Levels;
            frame__.stack1_10__ = frame__.levelData;
            System_Collections_Generic_List_LevelData__Add__Celeste_LevelData(frame__.stack0_10__, frame__.stack1_10__);
        IL_00e1:
            stack0_3__ = &local8__;
            stack0_2__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_MoveNext(stack0_3__);
            if (stack0_2__ != false) goto IL_0092;
            il2c_leave(nest1, 1);
        }
        il2c_finally(nest1)
        {
            stack0_3__ = &local8__;
            System_Collections_Generic_List_BinaryPacker_Element__Enumerator_Dispose(stack0_3__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_bind(nest1, 1, IL_027a);
        }
        il2c_end_try(nest1);
    IL_00fd:
        frame__.stack0_7__ = frame__.child;
        frame__.stack0_1__ = frame__.stack0_7__->Name;
        frame__.stack1_2__ = Scan_string3471__;
        stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__);
        if (stack0_2__ == false) goto IL_01c7;
        frame__.stack0_0__ = this__;
        frame__.stack1_6__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Rectangle_);
        System_Collections_Generic_List_Rectangle___ctor(frame__.stack1_6__);
        frame__.stack0_0__->Filler = frame__.stack1_6__;
        frame__.stack0_7__ = frame__.child;
        frame__.stack0_8__ = frame__.stack0_7__->Children;
        if (frame__.stack0_8__ == NULL) goto IL_027a;
        frame__.stack0_7__ = frame__.child;
        frame__.stack0_8__ = frame__.stack0_7__->Children;
        stack0_9__ = System_Collections_Generic_List_BinaryPacker_Element__GetEnumerator(frame__.stack0_8__);
        local8__ = stack0_9__;
        il2c_try(nest1, Celeste_MapData_Load_ExceptionFilter2__)
        {
            goto IL_01ab;
        IL_013a:
            stack0_3__ = &local8__;
            frame__.stack0_7__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_get_Current(stack0_3__);
            frame__.child3 = frame__.stack0_7__;
            frame__.stack0_0__ = this__;
            frame__.stack0_16__ = frame__.stack0_0__->Filler;
            frame__.stack1_1__ = frame__.child3;
            frame__.stack1_11__ = frame__.stack1_1__->Attributes;
            frame__.stack2_2__ = Scan_string33__;
            frame__.stack1_12__ = System_Collections_Generic_Dictionary_String_Object__get_Item__System_String(frame__.stack1_11__, frame__.stack2_2__);
            stack1_9__ = *il2c_unbox(frame__.stack1_12__, System_Int32);
            frame__.stack2_5__ = frame__.child3;
            frame__.stack2_6__ = frame__.stack2_5__->Attributes;
            frame__.stack3_0__ = Scan_string34__;
            frame__.stack2_7__ = System_Collections_Generic_Dictionary_String_Object__get_Item__System_String(frame__.stack2_6__, frame__.stack3_0__);
            stack2_4__ = *il2c_unbox(frame__.stack2_7__, System_Int32);
            frame__.stack3_1__ = frame__.child3;
            frame__.stack3_2__ = frame__.stack3_1__->Attributes;
            frame__.stack4_0__ = Scan_string35__;
            frame__.stack3_3__ = System_Collections_Generic_Dictionary_String_Object__get_Item__System_String(frame__.stack3_2__, frame__.stack4_0__);
            stack3_4__ = *il2c_unbox(frame__.stack3_3__, System_Int32);
            frame__.stack4_1__ = frame__.child3;
            frame__.stack4_2__ = frame__.stack4_1__->Attributes;
            frame__.stack5_0__ = Scan_string36__;
            frame__.stack4_3__ = System_Collections_Generic_Dictionary_String_Object__get_Item__System_String(frame__.stack4_2__, frame__.stack5_0__);
            stack4_4__ = *il2c_unbox(frame__.stack4_3__, System_Int32);
            memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
            Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_13__, stack1_9__, stack2_4__, stack3_4__, stack4_4__);
            System_Collections_Generic_List_Rectangle__Add__Microsoft_Xna_Framework_Rectangle(frame__.stack0_16__, stack1_13__);
        IL_01ab:
            stack0_3__ = &local8__;
            stack0_2__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_MoveNext(stack0_3__);
            if (stack0_2__ != false) goto IL_013a;
            il2c_leave(nest1, 1);
        }
        il2c_finally(nest1)
        {
            stack0_3__ = &local8__;
            System_Collections_Generic_List_BinaryPacker_Element__Enumerator_Dispose(stack0_3__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_bind(nest1, 1, IL_027a);
        }
        il2c_end_try(nest1);
    IL_01c7:
        frame__.stack0_7__ = frame__.child;
        frame__.stack0_1__ = frame__.stack0_7__->Name;
        frame__.stack1_2__ = Scan_string3472__;
        stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__);
        if (stack0_2__ == false) goto IL_027a;
        frame__.stack0_7__ = frame__.child;
        frame__.stack1_2__ = Scan_string3473__;
        stack0_2__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_7__, frame__.stack1_2__);
        if (stack0_2__ == false) goto IL_0207;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = frame__.child;
        frame__.stack2_2__ = Scan_string3473__;
        frame__.stack3_0__ = Scan_string18__;
        frame__.stack1_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack1_1__, frame__.stack2_2__, frame__.stack3_0__);
        stack1_7__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_2__);
        frame__.stack0_0__->BackgroundColor = stack1_7__;
    IL_0207:
        frame__.stack0_7__ = frame__.child;
        frame__.stack0_8__ = frame__.stack0_7__->Children;
        if (frame__.stack0_8__ == NULL) goto IL_027a;
        frame__.stack0_7__ = frame__.child;
        frame__.stack0_8__ = frame__.stack0_7__->Children;
        stack0_9__ = System_Collections_Generic_List_BinaryPacker_Element__GetEnumerator(frame__.stack0_8__);
        local8__ = stack0_9__;
        il2c_try(nest1, Celeste_MapData_Load_ExceptionFilter3__)
        {
            goto IL_0261;
        IL_0220:
            stack0_3__ = &local8__;
            frame__.stack0_7__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_get_Current(stack0_3__);
            frame__.child4 = frame__.stack0_7__;
            frame__.stack0_7__ = frame__.child4;
            frame__.stack0_1__ = frame__.stack0_7__->Name;
            frame__.stack1_2__ = Scan_string3474__;
            stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__);
            if (stack0_2__ == false) goto IL_0246;
            frame__.stack0_0__ = this__;
            frame__.stack1_1__ = frame__.child4;
            frame__.stack0_0__->Background = frame__.stack1_1__;
            goto IL_0261;
        IL_0246:
            frame__.stack0_7__ = frame__.child4;
            frame__.stack0_1__ = frame__.stack0_7__->Name;
            frame__.stack1_2__ = Scan_string3475__;
            stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__);
            if (stack0_2__ == false) goto IL_0261;
            frame__.stack0_0__ = this__;
            frame__.stack1_1__ = frame__.child4;
            frame__.stack0_0__->Foreground = frame__.stack1_1__;
        IL_0261:
            stack0_3__ = &local8__;
            stack0_2__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_MoveNext(stack0_3__);
            if (stack0_2__ != false) goto IL_0220;
            il2c_leave(nest1, 1);
        }
        il2c_finally(nest1)
        {
            stack0_3__ = &local8__;
            System_Collections_Generic_List_BinaryPacker_Element__Enumerator_Dispose(stack0_3__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_bind(nest1, 1, IL_027a);
        }
        il2c_end_try(nest1);
    IL_027a:
        stack0_3__ = &local6__;
        stack0_2__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_MoveNext(stack0_3__);
        if (stack0_2__ != false) goto IL_0058;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local6__;
        System_Collections_Generic_List_BinaryPacker_Element__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0296);
        il2c_leave_bind(nest0, 1, IL_027a);
    }
    il2c_end_try(nest0);
IL_0296:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->Levels;
    stack0_11__ = System_Collections_Generic_List_LevelData__GetEnumerator(frame__.stack0_10__);
    local12__ = stack0_11__;
    il2c_try(nest0, Celeste_MapData_Load_ExceptionFilter4__)
    {
        goto IL_0321;
    IL_02a8:
        stack0_4__ = &local12__;
        frame__.stack0_12__ = System_Collections_Generic_List_LevelData__Enumerator_get_Current(stack0_4__);
        frame__.stack0_13__ = frame__.stack0_12__->Entities;
        stack0_14__ = System_Collections_Generic_List_EntityData__GetEnumerator(frame__.stack0_13__);
        local13__ = stack0_14__;
        il2c_try(nest1, Celeste_MapData_Load_ExceptionFilter5__)
        {
            goto IL_0308;
        IL_02bd:
            stack0_5__ = &local13__;
            frame__.stack0_17__ = System_Collections_Generic_List_EntityData__Enumerator_get_Current(stack0_5__);
            frame__.entity = frame__.stack0_17__;
            frame__.stack0_17__ = frame__.entity;
            frame__.stack0_1__ = frame__.stack0_17__->Name;
            frame__.stack1_2__ = Scan_string3065__;
            stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__);
            if (stack0_2__ == false) goto IL_02e8;
            frame__.stack0_0__ = this__;
            frame__.stack0_13__ = frame__.stack0_0__->Strawberries;
            frame__.stack1_14__ = frame__.entity;
            System_Collections_Generic_List_EntityData__Add__Celeste_EntityData(frame__.stack0_13__, frame__.stack1_14__);
            goto IL_0308;
        IL_02e8:
            frame__.stack0_17__ = frame__.entity;
            frame__.stack0_1__ = frame__.stack0_17__->Name;
            frame__.stack1_2__ = Scan_string3176__;
            stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__);
            if (stack0_2__ == false) goto IL_0308;
            frame__.stack0_0__ = this__;
            frame__.stack0_13__ = frame__.stack0_0__->Goldenberries;
            frame__.stack1_14__ = frame__.entity;
            System_Collections_Generic_List_EntityData__Add__Celeste_EntityData(frame__.stack0_13__, frame__.stack1_14__);
        IL_0308:
            stack0_5__ = &local13__;
            stack0_2__ = System_Collections_Generic_List_EntityData__Enumerator_MoveNext(stack0_5__);
            if (stack0_2__ != false) goto IL_02bd;
            il2c_leave(nest1, 3);
        }
        il2c_finally(nest1)
        {
            stack0_5__ = &local13__;
            System_Collections_Generic_List_EntityData__Enumerator_Dispose(stack0_5__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_through(nest1, 3, nest0);
        }
        il2c_end_try(nest1);
    IL_0321:
        stack0_4__ = &local12__;
        stack0_2__ = System_Collections_Generic_List_LevelData__Enumerator_MoveNext(stack0_4__);
        if (stack0_2__ != false) goto IL_02a8;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local12__;
        System_Collections_Generic_List_LevelData__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_033d);
        il2c_leave_bind(nest0, 3, IL_0321);
    }
    il2c_end_try(nest0);
IL_033d:
    stack0_15__ = 2147483647;
    num = stack0_15__;
    stack0_15__ = 2147483647;
    num2 = stack0_15__;
    stack0_15__ = -2147483647 - 1;
    num3 = stack0_15__;
    stack0_15__ = -2147483647 - 1;
    num4 = stack0_15__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->Levels;
    stack0_11__ = System_Collections_Generic_List_LevelData__GetEnumerator(frame__.stack0_10__);
    local12__ = stack0_11__;
    il2c_try(nest0, Celeste_MapData_Load_ExceptionFilter6__)
    {
        goto IL_03e0;
    IL_0367:
        stack0_4__ = &local12__;
        frame__.stack0_12__ = System_Collections_Generic_List_LevelData__Enumerator_get_Current(stack0_4__);
        frame__.level2 = frame__.stack0_12__;
        frame__.stack0_12__ = frame__.level2;
        stack0_18__ = &frame__.stack0_12__->Bounds;
        stack0_15__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_18__);
        stack1_9__ = num;
        if (stack0_15__ >= stack1_9__) goto IL_038c;
        frame__.stack0_12__ = frame__.level2;
        stack0_18__ = &frame__.stack0_12__->Bounds;
        stack0_15__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_18__);
        num = stack0_15__;
    IL_038c:
        frame__.stack0_12__ = frame__.level2;
        stack0_18__ = &frame__.stack0_12__->Bounds;
        stack0_15__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_18__);
        stack1_9__ = num2;
        if (stack0_15__ >= stack1_9__) goto IL_03a8;
        frame__.stack0_12__ = frame__.level2;
        stack0_18__ = &frame__.stack0_12__->Bounds;
        stack0_15__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_18__);
        num2 = stack0_15__;
    IL_03a8:
        frame__.stack0_12__ = frame__.level2;
        stack0_18__ = &frame__.stack0_12__->Bounds;
        stack0_15__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_18__);
        stack1_9__ = num3;
        if (stack0_15__ <= stack1_9__) goto IL_03c4;
        frame__.stack0_12__ = frame__.level2;
        stack0_18__ = &frame__.stack0_12__->Bounds;
        stack0_15__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_18__);
        num3 = stack0_15__;
    IL_03c4:
        frame__.stack0_12__ = frame__.level2;
        stack0_18__ = &frame__.stack0_12__->Bounds;
        stack0_15__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack0_18__);
        stack1_9__ = num4;
        if (stack0_15__ <= stack1_9__) goto IL_03e0;
        frame__.stack0_12__ = frame__.level2;
        stack0_18__ = &frame__.stack0_12__->Bounds;
        stack0_15__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack0_18__);
        num4 = stack0_15__;
    IL_03e0:
        stack0_4__ = &local12__;
        stack0_2__ = System_Collections_Generic_List_LevelData__Enumerator_MoveNext(stack0_4__);
        if (stack0_2__ != false) goto IL_0367;
        il2c_leave(nest0, 4);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local12__;
        System_Collections_Generic_List_LevelData__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 4, IL_03fc);
    }
    il2c_end_try(nest0);
IL_03fc:
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->Filler;
    stack0_19__ = System_Collections_Generic_List_Rectangle__GetEnumerator(frame__.stack0_16__);
    local16__ = stack0_19__;
    il2c_try(nest0, Celeste_MapData_Load_ExceptionFilter7__)
    {
        goto IL_045c;
    IL_040b:
        stack0_6__ = &local16__;
        stack0_20__ = System_Collections_Generic_List_Rectangle__Enumerator_get_Current(stack0_6__);
        current6 = stack0_20__;
        stack0_18__ = &current6;
        stack0_15__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_18__);
        stack1_9__ = num;
        if (stack0_15__ >= stack1_9__) goto IL_0426;
        stack0_18__ = &current6;
        stack0_15__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_18__);
        num = stack0_15__;
    IL_0426:
        stack0_18__ = &current6;
        stack0_15__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_18__);
        stack1_9__ = num2;
        if (stack0_15__ >= stack1_9__) goto IL_0438;
        stack0_18__ = &current6;
        stack0_15__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_18__);
        num2 = stack0_15__;
    IL_0438:
        stack0_18__ = &current6;
        stack0_15__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_18__);
        stack1_9__ = num3;
        if (stack0_15__ <= stack1_9__) goto IL_044a;
        stack0_18__ = &current6;
        stack0_15__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_18__);
        num3 = stack0_15__;
    IL_044a:
        stack0_18__ = &current6;
        stack0_15__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack0_18__);
        stack1_9__ = num4;
        if (stack0_15__ <= stack1_9__) goto IL_045c;
        stack0_18__ = &current6;
        stack0_15__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack0_18__);
        num4 = stack0_15__;
    IL_045c:
        stack0_6__ = &local16__;
        stack0_2__ = System_Collections_Generic_List_Rectangle__Enumerator_MoveNext(stack0_6__);
        if (stack0_2__ != false) goto IL_040b;
        il2c_leave(nest0, 5);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local16__;
        System_Collections_Generic_List_Rectangle__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 5, IL_0475);
    }
    il2c_end_try(nest0);
IL_0475:
    stack0_15__ = 64;
    num5 = stack0_15__;
    frame__.stack0_0__ = this__;
    stack1_9__ = num;
    stack2_4__ = num5;
    stack1_9__ = stack1_9__ - stack2_4__;
    stack2_4__ = num2;
    stack3_4__ = num5;
    stack2_4__ = stack2_4__ - stack3_4__;
    stack3_4__ = num3;
    stack4_4__ = num;
    stack3_4__ = stack3_4__ - stack4_4__;
    stack4_4__ = num5;
    stack5_1__ = 2;
    stack4_4__ = stack4_4__ * stack5_1__;
    stack3_4__ = stack3_4__ + stack4_4__;
    stack4_4__ = num4;
    stack5_1__ = num2;
    stack4_4__ = stack4_4__ - stack5_1__;
    stack5_1__ = num5;
    stack6_0__ = 2;
    stack5_1__ = stack5_1__ * stack6_0__;
    stack4_4__ = stack4_4__ + stack5_1__;
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_13__, stack1_9__, stack2_4__, stack3_4__, stack4_4__);
    frame__.stack0_0__->Bounds = stack1_13__;
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->ModeData;
    stack1_9__ = 0;
    frame__.stack0_21__->TotalStrawberries = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->ModeData;
    stack1_9__ = 0;
    frame__.stack0_21__->StartStrawberries = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->ModeData;
    stack1_9__ = 10;
    stack2_4__ = 25;
    frame__.stack1_15__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_EntityData_);
    System_Runtime_CompilerServices_MgrtArray2_EntityData___ctor__System_Int32_System_Int32(frame__.stack1_15__, stack1_9__, stack2_4__);
    frame__.stack0_21__->StrawberriesByCheckpoint = frame__.stack1_15__;
    stack0_15__ = 0;
    num6 = stack0_15__;
    goto IL_04f7;
IL_04cd:
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->ModeData;
    frame__.stack0_22__ = frame__.stack0_21__->Checkpoints;
    stack1_9__ = num6;
    frame__.stack0_23__ = il2c_array_item(frame__.stack0_22__, Celeste_CheckpointData*, stack1_9__);
    if (frame__.stack0_23__ == NULL) goto IL_04f1;
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->ModeData;
    frame__.stack0_22__ = frame__.stack0_21__->Checkpoints;
    stack1_9__ = num6;
    frame__.stack0_23__ = il2c_array_item(frame__.stack0_22__, Celeste_CheckpointData*, stack1_9__);
    stack1_9__ = 0;
    frame__.stack0_23__->Strawberries = stack1_9__;
IL_04f1:
    stack0_15__ = num6;
    stack1_9__ = 1;
    stack0_15__ = stack0_15__ + stack1_9__;
    num6 = stack0_15__;
IL_04f7:
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->ModeData;
    frame__.stack0_22__ = frame__.stack0_21__->Checkpoints;
    if (frame__.stack0_22__ == NULL) goto IL_0515;
    stack0_15__ = num6;
    frame__.stack1_8__ = this__;
    frame__.stack1_16__ = frame__.stack1_8__->ModeData;
    frame__.stack1_17__ = frame__.stack1_16__->Checkpoints;
    stack1_18__ = (uintptr_t)frame__.stack1_17__->Length;
    stack1_9__ = (int32_t)stack1_18__;
    if (stack0_15__ < stack1_9__) goto IL_04cd;
IL_0515:
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->Strawberries;
    stack0_14__ = System_Collections_Generic_List_EntityData__GetEnumerator(frame__.stack0_13__);
    local13__ = stack0_14__;
    il2c_try(nest0, Celeste_MapData_Load_ExceptionFilter8__)
    {
        goto IL_05e2;
    IL_0527:
        stack0_5__ = &local13__;
        frame__.stack0_17__ = System_Collections_Generic_List_EntityData__Enumerator_get_Current(stack0_5__);
        frame__.strawberry = frame__.stack0_17__;
        frame__.stack0_17__ = frame__.strawberry;
        frame__.stack1_2__ = Scan_string3440__;
        stack2_4__ = 0;
        stack0_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack0_17__, frame__.stack1_2__, (bool)stack2_4__);
        if (stack0_2__ != false) goto IL_05e2;
        frame__.stack0_17__ = frame__.strawberry;
        frame__.stack1_2__ = Scan_string3476__;
        stack2_4__ = 0;
        stack0_15__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack0_17__, frame__.stack1_2__, stack2_4__);
        num7 = stack0_15__;
        frame__.stack0_17__ = frame__.strawberry;
        frame__.stack1_2__ = Scan_string2508__;
        stack2_4__ = 0;
        stack0_15__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack0_17__, frame__.stack1_2__, stack2_4__);
        num8 = stack0_15__;
        frame__.stack0_0__ = this__;
        frame__.stack0_21__ = frame__.stack0_0__->ModeData;
        frame__.stack0_24__ = frame__.stack0_21__->StrawberriesByCheckpoint;
        stack1_9__ = num7;
        stack2_4__ = num8;
        frame__.stack0_17__ = System_Runtime_CompilerServices_MgrtArray2_EntityData__Get__System_Int32_System_Int32(frame__.stack0_24__, stack1_9__, stack2_4__);
        if (frame__.stack0_17__ != NULL) goto IL_058c;
        frame__.stack0_0__ = this__;
        frame__.stack0_21__ = frame__.stack0_0__->ModeData;
        frame__.stack0_24__ = frame__.stack0_21__->StrawberriesByCheckpoint;
        stack1_9__ = num7;
        stack2_4__ = num8;
        frame__.stack3_5__ = frame__.strawberry;
        System_Runtime_CompilerServices_MgrtArray2_EntityData__Set__System_Int32_System_Int32_Celeste_EntityData(frame__.stack0_24__, stack1_9__, stack2_4__, frame__.stack3_5__);
    IL_058c:
        stack0_15__ = num7;
        if (stack0_15__ != 0) goto IL_05a5;
        frame__.stack0_0__ = this__;
        frame__.stack0_21__ = frame__.stack0_0__->ModeData;
        frame__.stack1_16__ = frame__.stack0_21__;
        stack1_9__ = frame__.stack1_16__->StartStrawberries;
        stack2_4__ = 1;
        stack1_9__ = stack1_9__ + stack2_4__;
        frame__.stack0_21__->StartStrawberries = stack1_9__;
        goto IL_05cf;
    IL_05a5:
        frame__.stack0_0__ = this__;
        frame__.stack0_21__ = frame__.stack0_0__->ModeData;
        frame__.stack0_22__ = frame__.stack0_21__->Checkpoints;
        if (frame__.stack0_22__ == NULL) goto IL_05cf;
        frame__.stack0_0__ = this__;
        frame__.stack0_21__ = frame__.stack0_0__->ModeData;
        frame__.stack0_22__ = frame__.stack0_21__->Checkpoints;
        stack1_9__ = num7;
        stack2_4__ = 1;
        stack1_9__ = stack1_9__ - stack2_4__;
        frame__.stack0_23__ = il2c_array_item(frame__.stack0_22__, Celeste_CheckpointData*, stack1_9__);
        frame__.stack1_19__ = frame__.stack0_23__;
        stack1_9__ = frame__.stack1_19__->Strawberries;
        stack2_4__ = 1;
        stack1_9__ = stack1_9__ + stack2_4__;
        frame__.stack0_23__->Strawberries = stack1_9__;
    IL_05cf:
        frame__.stack0_0__ = this__;
        frame__.stack0_21__ = frame__.stack0_0__->ModeData;
        frame__.stack1_16__ = frame__.stack0_21__;
        stack1_9__ = frame__.stack1_16__->TotalStrawberries;
        stack2_4__ = 1;
        stack1_9__ = stack1_9__ + stack2_4__;
        frame__.stack0_21__->TotalStrawberries = stack1_9__;
    IL_05e2:
        stack0_5__ = &local13__;
        stack0_2__ = System_Collections_Generic_List_EntityData__Enumerator_MoveNext(stack0_5__);
        if (stack0_2__ != false) goto IL_0527;
        il2c_leave(nest0, 6);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local13__;
        System_Collections_Generic_List_EntityData__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 6, IL_05fe);
    }
    il2c_end_try(nest0);
IL_05fe:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MapData.GetStrawberries(System.Int32&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData_GetStrawberries__System_Int32_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_MapData_GetStrawberries__System_Int32_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Int32)* Celeste_MapData_GetStrawberries__System_Int32_REF(Celeste_MapData* this__, int32_t* total)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MapData_GetStrawberries__System_Int32_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3477__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MapData.StartLevel()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData_StartLevel_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MapData* stack0_0__;
    Celeste_LevelData* stack0_1__;
} Celeste_MapData_StartLevel_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_LevelData* Celeste_MapData_StartLevel(Celeste_MapData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MapData_StartLevel_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_1__ = Celeste_MapData_GetAt__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MapData.GetAt(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_MapData_GetAt__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData_GetAt__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelData* level;
    Celeste_LevelData* local2__;
    Celeste_MapData* stack0_0__;
    System_Collections_Generic_List_LevelData_* stack0_1__;
    Celeste_LevelData* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_LevelData__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_LevelData__Enumerator* stack0_2___value_ptr__;
} Celeste_MapData_GetAt__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_LevelData* Celeste_MapData_GetAt__Microsoft_Xna_Framework_Vector2(Celeste_MapData* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_LevelData__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_LevelData__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_LevelData__Enumerator* stack0_3__;
    bool stack0_4__;
    untyped_ptr stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MapData_GetAt__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LevelData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelData__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Levels;
    stack0_2__ = System_Collections_Generic_List_LevelData__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_MapData_GetAt__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_0023;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_LevelData__Enumerator_get_Current(stack0_3__);
        frame__.level = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.level;
        stack1_0__ = at;
        stack0_4__ = Celeste_LevelData_Check__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_0__);
        if (stack0_4__ == false) goto IL_0023;
        frame__.stack0_5__ = frame__.level;
        frame__.local2__ = frame__.stack0_5__;
        il2c_leave(nest0, 1);
    IL_0023:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_LevelData__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_LevelData__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003c);
        il2c_leave_bind(nest0, 1, IL_003e);
    }
    il2c_end_try(nest0);
IL_003c:
    stack0_6__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_LevelData*)stack0_6__);
IL_003e:
    frame__.stack0_5__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.MapData.Get(System.String)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_MapData_Get__System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData_Get__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelData* level;
    Celeste_LevelData* local2__;
    Celeste_MapData* stack0_0__;
    System_Collections_Generic_List_LevelData_* stack0_1__;
    Celeste_LevelData* stack0_5__;
    System_String* stack0_6__;
    System_String* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_LevelData__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_LevelData__Enumerator* stack0_2___value_ptr__;
} Celeste_MapData_Get__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_LevelData* Celeste_MapData_Get__System_String(Celeste_MapData* this__, System_String* levelName)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_LevelData__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_LevelData__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_LevelData__Enumerator* stack0_3__;
    bool stack0_4__;
    untyped_ptr stack0_7__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MapData_Get__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LevelData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelData__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Levels;
    stack0_2__ = System_Collections_Generic_List_LevelData__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_MapData_Get__System_String_ExceptionFilter0__)
    {
        goto IL_0028;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_LevelData__Enumerator_get_Current(stack0_3__);
        frame__.level = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.level;
        frame__.stack0_6__ = frame__.stack0_5__->Name;
        frame__.stack1_0__ = levelName;
        stack0_4__ = System_String_Equals__System_String(frame__.stack0_6__, frame__.stack1_0__);
        if (stack0_4__ == false) goto IL_0028;
        frame__.stack0_5__ = frame__.level;
        frame__.local2__ = frame__.stack0_5__;
        il2c_leave(nest0, 1);
    IL_0028:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_LevelData__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_LevelData__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0041);
        il2c_leave_bind(nest0, 1, IL_0043);
    }
    il2c_end_try(nest0);
IL_0041:
    stack0_7__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_LevelData*)stack0_7__);
IL_0043:
    frame__.stack0_5__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.MapData.CreateBackdrops(Celeste.BinaryPacker.Element)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_MapData_CreateBackdrops__Celeste_BinaryPacker_Element_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MapData_CreateBackdrops__Celeste_BinaryPacker_Element_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData_CreateBackdrops__Celeste_BinaryPacker_Element_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Backdrop_* list;
    Celeste_BinaryPacker_Element* child;
    Celeste_BinaryPacker_Element* child2;
    System_Collections_Generic_List_Backdrop_* stack0_0__;
    Celeste_BinaryPacker_Element* stack0_1__;
    System_Collections_Generic_List_BinaryPacker_Element_* stack0_2__;
    System_String* stack0_6__;
    System_String* stack1_0__;
    Celeste_MapData* stack1_1__;
    Celeste_Backdrop* stack1_2__;
    Celeste_BinaryPacker_Element* stack2_1__;
    Celeste_BinaryPacker_Element* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_BinaryPacker_Element__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_BinaryPacker_Element__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_BinaryPacker_Element__Enumerator* stack0_3___value_ptr__;
} Celeste_MapData_CreateBackdrops__Celeste_BinaryPacker_Element_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Backdrop_* Celeste_MapData_CreateBackdrops__Celeste_BinaryPacker_Element(Celeste_MapData* this__, Celeste_BinaryPacker_Element* data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_BinaryPacker_Element__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile System_Collections_Generic_List_BinaryPacker_Element__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_BinaryPacker_Element__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_BinaryPacker_Element__Enumerator* stack0_4__;
    bool stack0_5__;
    int32_t stack2_0__;
    untyped_ptr stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MapData_CreateBackdrops__Celeste_BinaryPacker_Element_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 3, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_BinaryPacker_Element__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_BinaryPacker_Element__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_BinaryPacker_Element__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Backdrop_);
    System_Collections_Generic_List_Backdrop___ctor(frame__.stack0_0__);
    frame__.list = frame__.stack0_0__;
    frame__.stack0_1__ = data;
    if (frame__.stack0_1__ == NULL) goto IL_00ae;
    frame__.stack0_1__ = data;
    frame__.stack0_2__ = frame__.stack0_1__->Children;
    if (frame__.stack0_2__ == NULL) goto IL_00ae;
    frame__.stack0_1__ = data;
    frame__.stack0_2__ = frame__.stack0_1__->Children;
    stack0_3__ = System_Collections_Generic_List_BinaryPacker_Element__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_MapData_CreateBackdrops__Celeste_BinaryPacker_Element_ExceptionFilter0__)
    {
        goto IL_0095;
    IL_0025:
        stack0_4__ = &local1__;
        frame__.stack0_1__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_get_Current(stack0_4__);
        frame__.child = frame__.stack0_1__;
        frame__.stack0_1__ = frame__.child;
        frame__.stack0_6__ = frame__.stack0_1__->Name;
        frame__.stack1_0__ = Scan_string3478__;
        stack2_0__ = 5;
        stack0_5__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_6__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
        if (stack0_5__ == false) goto IL_0087;
        frame__.stack0_1__ = frame__.child;
        frame__.stack0_2__ = frame__.stack0_1__->Children;
        if (frame__.stack0_2__ == NULL) goto IL_0095;
        frame__.stack0_1__ = frame__.child;
        frame__.stack0_2__ = frame__.stack0_1__->Children;
        stack0_3__ = System_Collections_Generic_List_BinaryPacker_Element__GetEnumerator(frame__.stack0_2__);
        local3__ = stack0_3__;
        il2c_try(nest1, Celeste_MapData_CreateBackdrops__Celeste_BinaryPacker_Element_ExceptionFilter1__)
        {
            goto IL_006e;
        IL_0056:
            stack0_4__ = &local3__;
            frame__.stack0_1__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_get_Current(stack0_4__);
            frame__.child2 = frame__.stack0_1__;
            frame__.stack0_0__ = frame__.list;
            frame__.stack1_1__ = this__;
            frame__.stack2_1__ = frame__.child2;
            frame__.stack3_1__ = frame__.child;
            frame__.stack1_2__ = Celeste_MapData_ParseBackdrop__Celeste_BinaryPacker_Element_Celeste_BinaryPacker_Element(frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_1__);
            System_Collections_Generic_List_Backdrop__Add__Celeste_Backdrop(frame__.stack0_0__, frame__.stack1_2__);
        IL_006e:
            stack0_4__ = &local3__;
            stack0_5__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_MoveNext(stack0_4__);
            if (stack0_5__ != false) goto IL_0056;
            il2c_leave(nest1, 1);
        }
        il2c_finally(nest1)
        {
            stack0_4__ = &local3__;
            System_Collections_Generic_List_BinaryPacker_Element__Enumerator_Dispose(stack0_4__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_bind(nest1, 1, IL_0095);
        }
        il2c_end_try(nest1);
    IL_0087:
        frame__.stack0_0__ = frame__.list;
        frame__.stack1_1__ = this__;
        frame__.stack2_1__ = frame__.child;
        stack3_0__ = NULL;
        frame__.stack1_2__ = Celeste_MapData_ParseBackdrop__Celeste_BinaryPacker_Element_Celeste_BinaryPacker_Element(frame__.stack1_1__, frame__.stack2_1__, (Celeste_BinaryPacker_Element*)stack3_0__);
        System_Collections_Generic_List_Backdrop__Add__Celeste_Backdrop(frame__.stack0_0__, frame__.stack1_2__);
    IL_0095:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_BinaryPacker_Element__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0025;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_BinaryPacker_Element__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00ae);
        il2c_leave_bind(nest0, 1, IL_0095);
    }
    il2c_end_try(nest0);
IL_00ae:
    frame__.stack0_0__ = frame__.list;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.MapData.ParseBackdrop(Celeste.BinaryPacker.Element,Celeste.BinaryPacker.Element)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData_ParseBackdrop__Celeste_BinaryPacker_Element_Celeste_BinaryPacker_Element_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Backdrop* backdrop;
    System_String* text3;
    System_String* text4;
    System_String* text5;
    System_String* text6;
    System_String* text7;
    System_String* text8;
    System_String* text9;
    System_String* id;
    System_String* text;
    Celeste_Parallax* parallax;
    System_String* text2;
    il2c_arraytype(System_String)* array;
    il2c_arraytype(System_String)* array2;
    il2c_arraytype(System_String)* array3;
    il2c_arraytype(System_String)* array_2;
    il2c_arraytype(System_String)* array5;
    il2c_arraytype(System_String)* array6;
    Celeste_BinaryPacker_Element* stack0_1__;
    System_String* stack0_2__;
    Monocle_Atlas* stack0_4__;
    Monocle_MTexture* stack0_5__;
    Celeste_Snow* stack0_7__;
    Celeste_Parallax* stack0_8__;
    Celeste_Backdrop* stack0_9__;
    System_Collections_Generic_HashSet_String_* stack0_10__;
    Celeste_WindSnowFG* stack0_12__;
    Celeste_DreamStars* stack0_13__;
    Celeste_StarsBG* stack0_14__;
    Celeste_MirrorFG* stack0_15__;
    Celeste_ReflectionFG* stack0_16__;
    Celeste_Godrays* stack0_17__;
    System_Type* stack0_19__;
    System_Object* stack0_20__;
    Celeste_Tentacles* stack0_22__;
    Celeste_NorthernLights* stack0_23__;
    Celeste_FinalBossStarfield* stack0_24__;
    Celeste_Petals* stack0_25__;
    Celeste_HeatWave* stack0_26__;
    Celeste_CoreStarsFG* stack0_27__;
    Celeste_Starfield* stack0_29__;
    Celeste_Planets* stack0_31__;
    Celeste_RainFG* stack0_32__;
    Celeste_StardustFG* stack0_33__;
    System_Exception* stack0_34__;
    Celeste_BlackholeBG* stack0_35__;
    il2c_arraytype(System_String)* stack0_37__;
    Celeste_Backdrop_Fader* stack0_40__;
    System_String* stack1_0__;
    Celeste_BinaryPacker_Element* stack1_1__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_3__;
    Celeste_Backdrop* stack1_6__;
    Celeste_MapData* stack1_7__;
    System_Collections_Generic_HashSet_String_* stack1_8__;
    Celeste_Backdrop_Fader* stack1_10__;
    il2c_arraytype(System_String)* stack1_12__;
    System_Globalization_CultureInfo* stack1_14__;
    System_String* stack2_1__;
    Celeste_BinaryPacker_Element* stack2_2__;
    System_Globalization_CultureInfo* stack2_4__;
    il2c_arraytype(System_String)* stack2_5__;
    System_String* stack3_0__;
    il2c_arraytype(System_String)* stack3_3__;
} Celeste_MapData_ParseBackdrop__Celeste_BinaryPacker_Element_Celeste_BinaryPacker_Element_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Backdrop* Celeste_MapData_ParseBackdrop__Celeste_BinaryPacker_Element_Celeste_BinaryPacker_Element(Celeste_MapData* this__, Celeste_BinaryPacker_Element* child, Celeste_BinaryPacker_Element* above)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Boolean_ dreaming;
    memset(&dreaming, 0x00, sizeof dreaming);
    int32_t i = 0;
    float fadeFrom = 0.0f;
    float fadeTo = 0.0f;
    int32_t num = 0;
    int32_t num2 = 0;
    int32_t i_2 = 0;
    float fadeFrom2 = 0.0f;
    float fadeTo2 = 0.0f;
    int32_t num3 = 0;
    int32_t num4 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    bool stack0_3__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_11__;
    System_RuntimeTypeHandle stack0_18__;
    Celeste_Tentacles_Side stack0_21__;
    Microsoft_Xna_Framework_Color stack0_28__;
    float stack0_30__;
    System_Nullable_Boolean_* stack0_36__;
    uintptr_t stack0_38__;
    wchar_t stack0_39__;
    float stack1_2__;
    bool stack1_4__;
    Microsoft_Xna_Framework_Color stack1_5__;
    System_Nullable_Boolean_ stack1_9__;
    int32_t stack1_11__;
    uintptr_t stack1_13__;
    int32_t stack2_0__;
    float stack2_3__;
    float stack3_1__;
    int32_t stack3_2__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MapData_ParseBackdrop__Celeste_BinaryPacker_Element_Celeste_BinaryPacker_Element_EXECUTION_FRAME__ frame__ =
        { NULL, 63 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.backdrop = (Celeste_Backdrop*)stack0_0__;
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string3479__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ == false) goto IL_0135;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3004__;
    frame__.stack2_1__ = Scan_string18__;
    frame__.stack0_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.id = frame__.stack0_2__;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string20__;
    frame__.stack2_1__ = Scan_string3480__;
    frame__.stack0_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.text = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_0__ = Scan_string3480__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0058;
    frame__.stack0_4__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = frame__.id;
    stack0_3__ = Monocle_Atlas_Has__System_String(frame__.stack0_4__, frame__.stack1_0__);
    if (stack0_3__ != false) goto IL_0090;
IL_0058:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_0__ = Scan_string3481__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0082;
    frame__.stack0_4__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_0__ = frame__.id;
    stack0_3__ = Monocle_Atlas_Has__System_String(frame__.stack0_4__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0082;
    frame__.stack0_4__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_0__ = frame__.id;
    frame__.stack0_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_4__, frame__.stack1_0__);
    goto IL_009c;
IL_0082:
    frame__.stack0_4__ = *Celeste_GFX_Misc_REF__;
    frame__.stack1_0__ = frame__.id;
    frame__.stack0_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_4__, frame__.stack1_0__);
    goto IL_009c;
IL_0090:
    frame__.stack0_4__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = frame__.id;
    frame__.stack0_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_4__, frame__.stack1_0__);
IL_009c:
    frame__.stack0_8__ = il2c_get_uninitialized_object(Celeste_Parallax);
    Celeste_Parallax__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_5__);
    frame__.parallax = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.parallax;
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_8__;
    frame__.stack0_2__ = Scan_string18__;
    frame__.text2 = frame__.stack0_2__;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3483__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_00d3;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3483__;
    frame__.stack2_1__ = Scan_string3484__;
    frame__.stack0_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_2__ = System_String_ToLower(frame__.stack0_2__);
    frame__.text2 = frame__.stack0_2__;
    goto IL_00fa;
IL_00d3:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_00fa;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3483__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_00fa;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3483__;
    frame__.stack2_1__ = Scan_string3484__;
    frame__.stack0_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_2__ = System_String_ToLower(frame__.stack0_2__);
    frame__.text2 = frame__.stack0_2__;
IL_00fa:
    frame__.stack0_2__ = frame__.text2;
    frame__.stack1_0__ = Scan_string3487__;
    stack0_3__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0114;
    frame__.stack0_8__ = frame__.parallax;
    frame__.stack1_3__ = *Microsoft_Xna_Framework_Graphics_BlendState_Additive_REF__;
    frame__.stack0_8__->BlendState = frame__.stack1_3__;
IL_0114:
    frame__.stack0_8__ = frame__.parallax;
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string3488__;
    frame__.stack3_0__ = Scan_string1799__;
    frame__.stack1_0__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_0__);
    stack1_4__ = System_Boolean_Parse__System_String(frame__.stack1_0__);
    frame__.stack0_8__->DoFadeIn = stack1_4__;
    goto IL_040d;
IL_0135:
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string3482__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ == false) goto IL_0154;
    stack0_6__ = 1;
    frame__.stack0_7__ = il2c_get_uninitialized_object(Celeste_Snow);
    Celeste_Snow__ctor__System_Boolean(frame__.stack0_7__, (bool)stack0_6__);
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_7__;
    goto IL_040d;
IL_0154:
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string3485__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ == false) goto IL_0173;
    stack0_6__ = 0;
    frame__.stack0_7__ = il2c_get_uninitialized_object(Celeste_Snow);
    Celeste_Snow__ctor__System_Boolean(frame__.stack0_7__, (bool)stack0_6__);
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_7__;
    goto IL_040d;
IL_0173:
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string3489__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ == false) goto IL_0191;
    frame__.stack0_12__ = il2c_get_uninitialized_object(Celeste_WindSnowFG);
    Celeste_WindSnowFG__ctor(frame__.stack0_12__);
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_12__;
    goto IL_040d;
IL_0191:
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string3490__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ == false) goto IL_01af;
    frame__.stack0_13__ = il2c_get_uninitialized_object(Celeste_DreamStars);
    Celeste_DreamStars__ctor(frame__.stack0_13__);
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_13__;
    goto IL_040d;
IL_01af:
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string3492__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ == false) goto IL_01cd;
    frame__.stack0_14__ = il2c_get_uninitialized_object(Celeste_StarsBG);
    Celeste_StarsBG__ctor(frame__.stack0_14__);
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_14__;
    goto IL_040d;
IL_01cd:
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string3494__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ == false) goto IL_01eb;
    frame__.stack0_15__ = il2c_get_uninitialized_object(Celeste_MirrorFG);
    Celeste_MirrorFG__ctor(frame__.stack0_15__);
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_15__;
    goto IL_040d;
IL_01eb:
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string3495__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ == false) goto IL_0209;
    frame__.stack0_16__ = il2c_get_uninitialized_object(Celeste_ReflectionFG);
    Celeste_ReflectionFG__ctor(frame__.stack0_16__);
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_16__;
    goto IL_040d;
IL_0209:
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string3496__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ == false) goto IL_0227;
    frame__.stack0_17__ = il2c_get_uninitialized_object(Celeste_Godrays);
    Celeste_Godrays__ctor(frame__.stack0_17__);
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_17__;
    goto IL_040d;
IL_0227:
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string3227__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ == false) goto IL_028e;
    stack0_18__.type__ = il2c_typeof(Celeste_Tentacles_Side);
    frame__.stack0_19__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_18__);
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string1442__;
    frame__.stack3_0__ = Scan_string1826__;
    frame__.stack1_0__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack0_20__ = System_Enum_Parse__System_Type_System_String(frame__.stack0_19__, frame__.stack1_0__);
    stack0_21__ = *il2c_unbox(frame__.stack0_20__, Celeste_Tentacles_Side);
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string3473__;
    frame__.stack3_0__ = Scan_string18__;
    frame__.stack1_0__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_0__);
    stack1_5__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_0__);
    frame__.stack2_2__ = child;
    frame__.stack3_0__ = Scan_string2097__;
    stack4_0__ = 0.0f;
    stack2_3__ = Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(frame__.stack2_2__, frame__.stack3_0__, stack4_0__);
    frame__.stack0_22__ = il2c_get_uninitialized_object(Celeste_Tentacles);
    Celeste_Tentacles__ctor__Celeste_Tentacles_Side_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_22__, stack0_21__, stack1_5__, stack2_3__);
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_22__;
    goto IL_040d;
IL_028e:
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string3497__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ == false) goto IL_02ac;
    frame__.stack0_23__ = il2c_get_uninitialized_object(Celeste_NorthernLights);
    Celeste_NorthernLights__ctor(frame__.stack0_23__);
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_23__;
    goto IL_040d;
IL_02ac:
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string3499__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ == false) goto IL_02ca;
    frame__.stack0_24__ = il2c_get_uninitialized_object(Celeste_FinalBossStarfield);
    Celeste_FinalBossStarfield__ctor(frame__.stack0_24__);
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_24__;
    goto IL_040d;
IL_02ca:
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string3501__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ == false) goto IL_02e8;
    frame__.stack0_25__ = il2c_get_uninitialized_object(Celeste_Petals);
    Celeste_Petals__ctor(frame__.stack0_25__);
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_25__;
    goto IL_040d;
IL_02e8:
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string3503__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ == false) goto IL_0306;
    frame__.stack0_26__ = il2c_get_uninitialized_object(Celeste_HeatWave);
    Celeste_HeatWave__ctor(frame__.stack0_26__);
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_26__;
    goto IL_040d;
IL_0306:
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string3505__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ == false) goto IL_0324;
    frame__.stack0_27__ = il2c_get_uninitialized_object(Celeste_CoreStarsFG);
    Celeste_CoreStarsFG__ctor(frame__.stack0_27__);
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_27__;
    goto IL_040d;
IL_0324:
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string3507__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ == false) goto IL_0367;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3473__;
    frame__.stack2_1__ = Scan_string18__;
    frame__.stack0_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    stack0_28__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_2__);
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string2717__;
    stack3_1__ = 1.0f;
    stack1_2__ = Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(frame__.stack1_1__, frame__.stack2_1__, stack3_1__);
    frame__.stack0_29__ = il2c_get_uninitialized_object(Celeste_Starfield);
    Celeste_Starfield__ctor__Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_29__, stack0_28__, stack1_2__);
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_29__;
    goto IL_040d;
IL_0367:
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string3509__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ == false) goto IL_03a3;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3510__;
    stack2_3__ = 32.0f;
    stack0_30__ = Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(frame__.stack0_1__, frame__.stack1_0__, stack2_3__);
    stack0_6__ = (int32_t)stack0_30__;
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string531__;
    frame__.stack3_0__ = Scan_string3511__;
    frame__.stack1_0__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack0_31__ = il2c_get_uninitialized_object(Celeste_Planets);
    Celeste_Planets__ctor__System_Int32_System_String(frame__.stack0_31__, stack0_6__, frame__.stack1_0__);
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_31__;
    goto IL_040d;
IL_03a3:
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string3513__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ == false) goto IL_03be;
    frame__.stack0_32__ = il2c_get_uninitialized_object(Celeste_RainFG);
    Celeste_RainFG__ctor(frame__.stack0_32__);
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_32__;
    goto IL_040d;
IL_03be:
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string3514__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ == false) goto IL_03d9;
    frame__.stack0_33__ = il2c_get_uninitialized_object(Celeste_StardustFG);
    Celeste_StardustFG__ctor(frame__.stack0_33__);
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_33__;
    goto IL_040d;
IL_03d9:
    frame__.stack0_1__ = child;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    frame__.stack1_0__ = Scan_string1715__;
    stack2_0__ = 5;
    stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_3__ != false) goto IL_0407;
    frame__.stack0_2__ = Scan_string3516__;
    frame__.stack1_1__ = child;
    frame__.stack1_0__ = frame__.stack1_1__->Name;
    frame__.stack2_1__ = Scan_string3517__;
    frame__.stack0_2__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_34__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_34__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_34__);
IL_0407:
    frame__.stack0_35__ = il2c_get_uninitialized_object(Celeste_BlackholeBG);
    Celeste_BlackholeBG__ctor(frame__.stack0_35__);
    frame__.backdrop = (Celeste_Backdrop*)frame__.stack0_35__;
IL_040d:
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3486__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0436;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack0_10__ = frame__.stack0_9__->Tags;
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string3486__;
    frame__.stack3_0__ = Scan_string18__;
    frame__.stack1_0__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_0__);
    stack0_3__ = System_Collections_Generic_HashSet_String__Add__System_String(frame__.stack0_10__, frame__.stack1_0__);
IL_0436:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_0462;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3486__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0462;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack0_10__ = frame__.stack0_9__->Tags;
    frame__.stack1_1__ = above;
    frame__.stack2_1__ = Scan_string3486__;
    frame__.stack3_0__ = Scan_string18__;
    frame__.stack1_0__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_0__);
    stack0_3__ = System_Collections_Generic_HashSet_String__Add__System_String(frame__.stack0_10__, frame__.stack1_0__);
IL_0462:
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string33__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_048c;
    frame__.stack0_9__ = frame__.backdrop;
    stack0_11__ = &frame__.stack0_9__->Position;
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string33__;
    stack3_1__ = 0.0f;
    stack1_2__ = Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(frame__.stack1_1__, frame__.stack2_1__, stack3_1__);
    stack0_11__->X = stack1_2__;
    goto IL_04b7;
IL_048c:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_04b7;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string33__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_04b7;
    frame__.stack0_9__ = frame__.backdrop;
    stack0_11__ = &frame__.stack0_9__->Position;
    frame__.stack1_1__ = above;
    frame__.stack2_1__ = Scan_string33__;
    stack3_1__ = 0.0f;
    stack1_2__ = Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(frame__.stack1_1__, frame__.stack2_1__, stack3_1__);
    stack0_11__->X = stack1_2__;
IL_04b7:
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string34__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_04e1;
    frame__.stack0_9__ = frame__.backdrop;
    stack0_11__ = &frame__.stack0_9__->Position;
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string34__;
    stack3_1__ = 0.0f;
    stack1_2__ = Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(frame__.stack1_1__, frame__.stack2_1__, stack3_1__);
    stack0_11__->Y = stack1_2__;
    goto IL_050c;
IL_04e1:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_050c;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string34__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_050c;
    frame__.stack0_9__ = frame__.backdrop;
    stack0_11__ = &frame__.stack0_9__->Position;
    frame__.stack1_1__ = above;
    frame__.stack2_1__ = Scan_string34__;
    stack3_1__ = 0.0f;
    stack1_2__ = Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(frame__.stack1_1__, frame__.stack2_1__, stack3_1__);
    stack0_11__->Y = stack1_2__;
IL_050c:
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3491__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0536;
    frame__.stack0_9__ = frame__.backdrop;
    stack0_11__ = &frame__.stack0_9__->Scroll;
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string3491__;
    stack3_1__ = 0.0f;
    stack1_2__ = Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(frame__.stack1_1__, frame__.stack2_1__, stack3_1__);
    stack0_11__->X = stack1_2__;
    goto IL_0561;
IL_0536:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_0561;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3491__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0561;
    frame__.stack0_9__ = frame__.backdrop;
    stack0_11__ = &frame__.stack0_9__->Scroll;
    frame__.stack1_1__ = above;
    frame__.stack2_1__ = Scan_string3491__;
    stack3_1__ = 0.0f;
    stack1_2__ = Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(frame__.stack1_1__, frame__.stack2_1__, stack3_1__);
    stack0_11__->X = stack1_2__;
IL_0561:
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3493__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_058b;
    frame__.stack0_9__ = frame__.backdrop;
    stack0_11__ = &frame__.stack0_9__->Scroll;
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string3493__;
    stack3_1__ = 0.0f;
    stack1_2__ = Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(frame__.stack1_1__, frame__.stack2_1__, stack3_1__);
    stack0_11__->Y = stack1_2__;
    goto IL_05b6;
IL_058b:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_05b6;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3493__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_05b6;
    frame__.stack0_9__ = frame__.backdrop;
    stack0_11__ = &frame__.stack0_9__->Scroll;
    frame__.stack1_1__ = above;
    frame__.stack2_1__ = Scan_string3493__;
    stack3_1__ = 0.0f;
    stack1_2__ = Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(frame__.stack1_1__, frame__.stack2_1__, stack3_1__);
    stack0_11__->Y = stack1_2__;
IL_05b6:
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string2106__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_05e0;
    frame__.stack0_9__ = frame__.backdrop;
    stack0_11__ = &frame__.stack0_9__->Speed;
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string2106__;
    stack3_1__ = 0.0f;
    stack1_2__ = Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(frame__.stack1_1__, frame__.stack2_1__, stack3_1__);
    stack0_11__->X = stack1_2__;
    goto IL_060b;
IL_05e0:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_060b;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string2106__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_060b;
    frame__.stack0_9__ = frame__.backdrop;
    stack0_11__ = &frame__.stack0_9__->Speed;
    frame__.stack1_1__ = above;
    frame__.stack2_1__ = Scan_string2106__;
    stack3_1__ = 0.0f;
    stack1_2__ = Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(frame__.stack1_1__, frame__.stack2_1__, stack3_1__);
    stack0_11__->X = stack1_2__;
IL_060b:
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string2107__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0635;
    frame__.stack0_9__ = frame__.backdrop;
    stack0_11__ = &frame__.stack0_9__->Speed;
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string2107__;
    stack3_1__ = 0.0f;
    stack1_2__ = Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(frame__.stack1_1__, frame__.stack2_1__, stack3_1__);
    stack0_11__->Y = stack1_2__;
    goto IL_0660;
IL_0635:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_0660;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string2107__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0660;
    frame__.stack0_9__ = frame__.backdrop;
    stack0_11__ = &frame__.stack0_9__->Speed;
    frame__.stack1_1__ = above;
    frame__.stack2_1__ = Scan_string2107__;
    stack3_1__ = 0.0f;
    stack1_2__ = Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(frame__.stack1_1__, frame__.stack2_1__, stack3_1__);
    stack0_11__->Y = stack1_2__;
IL_0660:
    frame__.stack0_9__ = frame__.backdrop;
    stack1_5__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_9__->Color = stack1_5__;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3473__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0695;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string3473__;
    frame__.stack3_0__ = Scan_string18__;
    frame__.stack1_0__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_0__);
    stack1_5__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_0__);
    frame__.stack0_9__->Color = stack1_5__;
    goto IL_06c0;
IL_0695:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_06c0;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3473__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_06c0;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_1__ = above;
    frame__.stack2_1__ = Scan_string3473__;
    frame__.stack3_0__ = Scan_string18__;
    frame__.stack1_0__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_0__);
    stack1_5__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_0__);
    frame__.stack0_9__->Color = stack1_5__;
IL_06c0:
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string2105__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_06f0;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_6__ = frame__.stack0_9__;
    stack1_5__ = frame__.stack1_6__->Color;
    frame__.stack2_2__ = child;
    frame__.stack3_0__ = Scan_string2105__;
    stack4_0__ = 0.0f;
    stack2_3__ = Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(frame__.stack2_2__, frame__.stack3_0__, stack4_0__);
    stack1_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_5__, stack2_3__);
    frame__.stack0_9__->Color = stack1_5__;
    goto IL_0721;
IL_06f0:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_0721;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string2105__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0721;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_6__ = frame__.stack0_9__;
    stack1_5__ = frame__.stack1_6__->Color;
    frame__.stack2_2__ = above;
    frame__.stack3_0__ = Scan_string2105__;
    stack4_0__ = 0.0f;
    stack2_3__ = Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(frame__.stack2_2__, frame__.stack3_0__, stack4_0__);
    stack1_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_5__, stack2_3__);
    frame__.stack0_9__->Color = stack1_5__;
IL_0721:
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3498__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0742;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string3498__;
    stack3_2__ = 0;
    stack1_4__ = Celeste_BinaryPacker_Element_AttrBool__System_String_System_Boolean(frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_2__);
    frame__.stack0_9__->FlipX = stack1_4__;
    goto IL_0764;
IL_0742:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_0764;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3498__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0764;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_1__ = above;
    frame__.stack2_1__ = Scan_string3498__;
    stack3_2__ = 0;
    stack1_4__ = Celeste_BinaryPacker_Element_AttrBool__System_String_System_Boolean(frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_2__);
    frame__.stack0_9__->FlipX = stack1_4__;
IL_0764:
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3500__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0785;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string3500__;
    stack3_2__ = 0;
    stack1_4__ = Celeste_BinaryPacker_Element_AttrBool__System_String_System_Boolean(frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_2__);
    frame__.stack0_9__->FlipY = stack1_4__;
    goto IL_07a7;
IL_0785:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_07a7;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3500__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_07a7;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_1__ = above;
    frame__.stack2_1__ = Scan_string3500__;
    stack3_2__ = 0;
    stack1_4__ = Celeste_BinaryPacker_Element_AttrBool__System_String_System_Boolean(frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_2__);
    frame__.stack0_9__->FlipY = stack1_4__;
IL_07a7:
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3502__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_07c8;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string3502__;
    stack3_2__ = 0;
    stack1_4__ = Celeste_BinaryPacker_Element_AttrBool__System_String_System_Boolean(frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_2__);
    frame__.stack0_9__->LoopX = stack1_4__;
    goto IL_07ea;
IL_07c8:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_07ea;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3502__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_07ea;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_1__ = above;
    frame__.stack2_1__ = Scan_string3502__;
    stack3_2__ = 0;
    stack1_4__ = Celeste_BinaryPacker_Element_AttrBool__System_String_System_Boolean(frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_2__);
    frame__.stack0_9__->LoopX = stack1_4__;
IL_07ea:
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3504__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_080b;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string3504__;
    stack3_2__ = 0;
    stack1_4__ = Celeste_BinaryPacker_Element_AttrBool__System_String_System_Boolean(frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_2__);
    frame__.stack0_9__->LoopY = stack1_4__;
    goto IL_082d;
IL_080b:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_082d;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3504__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_082d;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_1__ = above;
    frame__.stack2_1__ = Scan_string3504__;
    stack3_2__ = 0;
    stack1_4__ = Celeste_BinaryPacker_Element_AttrBool__System_String_System_Boolean(frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_2__);
    frame__.stack0_9__->LoopY = stack1_4__;
IL_082d:
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3506__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0852;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string3506__;
    stack3_1__ = 0.0f;
    stack1_2__ = Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(frame__.stack1_1__, frame__.stack2_1__, stack3_1__);
    frame__.stack0_9__->WindMultiplier = stack1_2__;
    goto IL_0878;
IL_0852:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_0878;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3506__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0878;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_1__ = above;
    frame__.stack2_1__ = Scan_string3506__;
    stack3_1__ = 0.0f;
    stack1_2__ = Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(frame__.stack1_1__, frame__.stack2_1__, stack3_1__);
    frame__.stack0_9__->WindMultiplier = stack1_2__;
IL_0878:
    stack0_0__ = NULL;
    frame__.text3 = (System_String*)stack0_0__;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3508__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_089a;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3508__;
    frame__.stack2_1__ = Scan_string18__;
    frame__.stack0_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.text3 = frame__.stack0_2__;
    goto IL_08bb;
IL_089a:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_08bb;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3508__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_08bb;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3508__;
    frame__.stack2_1__ = Scan_string18__;
    frame__.stack0_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.text3 = frame__.stack0_2__;
IL_08bb:
    frame__.stack0_2__ = frame__.text3;
    if (frame__.stack0_2__ == NULL) goto IL_08cb;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_7__ = this__;
    frame__.stack2_1__ = frame__.text3;
    frame__.stack1_8__ = Celeste_MapData_ParseLevelsList__System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_9__->ExcludeFrom = frame__.stack1_8__;
IL_08cb:
    stack0_0__ = NULL;
    frame__.text4 = (System_String*)stack0_0__;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3512__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_08ed;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3512__;
    frame__.stack2_1__ = Scan_string18__;
    frame__.stack0_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.text4 = frame__.stack0_2__;
    goto IL_090e;
IL_08ed:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_090e;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3512__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_090e;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3512__;
    frame__.stack2_1__ = Scan_string18__;
    frame__.stack0_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.text4 = frame__.stack0_2__;
IL_090e:
    frame__.stack0_2__ = frame__.text4;
    if (frame__.stack0_2__ == NULL) goto IL_091e;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_7__ = this__;
    frame__.stack2_1__ = frame__.text4;
    frame__.stack1_8__ = Celeste_MapData_ParseLevelsList__System_String(frame__.stack1_7__, frame__.stack2_1__);
    frame__.stack0_9__->OnlyIn = frame__.stack1_8__;
IL_091e:
    stack0_0__ = NULL;
    frame__.text5 = (System_String*)stack0_0__;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3376__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0940;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3376__;
    frame__.stack2_1__ = Scan_string18__;
    frame__.stack0_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.text5 = frame__.stack0_2__;
    goto IL_0961;
IL_0940:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_0961;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3376__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0961;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3376__;
    frame__.stack2_1__ = Scan_string18__;
    frame__.stack0_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.text5 = frame__.stack0_2__;
IL_0961:
    frame__.stack0_2__ = frame__.text5;
    if (frame__.stack0_2__ == NULL) goto IL_096b;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_0__ = frame__.text5;
    frame__.stack0_9__->OnlyIfFlag = frame__.stack1_0__;
IL_096b:
    stack0_0__ = NULL;
    frame__.text6 = (System_String*)stack0_0__;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3515__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_098f;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3515__;
    frame__.stack2_1__ = Scan_string18__;
    frame__.stack0_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.text6 = frame__.stack0_2__;
    goto IL_09b1;
IL_098f:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_09b1;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3515__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_09b1;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3515__;
    frame__.stack2_1__ = Scan_string18__;
    frame__.stack0_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.text6 = frame__.stack0_2__;
IL_09b1:
    frame__.stack0_2__ = frame__.text6;
    if (frame__.stack0_2__ == NULL) goto IL_09bd;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_0__ = frame__.text6;
    frame__.stack0_9__->OnlyIfNotFlag = frame__.stack1_0__;
IL_09bd:
    stack0_0__ = NULL;
    frame__.text7 = (System_String*)stack0_0__;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3518__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_09e1;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3518__;
    frame__.stack2_1__ = Scan_string18__;
    frame__.stack0_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.text7 = frame__.stack0_2__;
    goto IL_0a03;
IL_09e1:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_0a03;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3518__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0a03;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3518__;
    frame__.stack2_1__ = Scan_string18__;
    frame__.stack0_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.text7 = frame__.stack0_2__;
IL_0a03:
    frame__.stack0_2__ = frame__.text7;
    if (frame__.stack0_2__ == NULL) goto IL_0a0f;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_0__ = frame__.text7;
    frame__.stack0_9__->AlsoIfFlag = frame__.stack1_0__;
IL_0a0f:
    stack0_36__ = &dreaming;
    memset(stack0_36__, 0x00, sizeof(System_Nullable_Boolean_));
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3519__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0a39;
    stack0_36__ = &dreaming;
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string3519__;
    stack3_2__ = 0;
    stack1_4__ = Celeste_BinaryPacker_Element_AttrBool__System_String_System_Boolean(frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_2__);
    System_Nullable_Boolean___ctor__System_Boolean(stack0_36__, stack1_4__);
    goto IL_0a5c;
IL_0a39:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_0a5c;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3519__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0a5c;
    stack0_36__ = &dreaming;
    frame__.stack1_1__ = above;
    frame__.stack2_1__ = Scan_string3519__;
    stack3_2__ = 0;
    stack1_4__ = Celeste_BinaryPacker_Element_AttrBool__System_String_System_Boolean(frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_2__);
    System_Nullable_Boolean___ctor__System_Boolean(stack0_36__, stack1_4__);
IL_0a5c:
    stack0_36__ = &dreaming;
    stack0_3__ = System_Nullable_Boolean__get_HasValue(stack0_36__);
    if (stack0_3__ == false) goto IL_0a6d;
    frame__.stack0_9__ = frame__.backdrop;
    stack1_9__ = dreaming;
    frame__.stack0_9__->Dreaming = stack1_9__;
IL_0a6d:
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3520__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0a8e;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string3520__;
    stack3_2__ = 0;
    stack1_4__ = Celeste_BinaryPacker_Element_AttrBool__System_String_System_Boolean(frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_2__);
    frame__.stack0_9__->InstantIn = stack1_4__;
    goto IL_0ab0;
IL_0a8e:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_0ab0;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3520__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0ab0;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_1__ = above;
    frame__.stack2_1__ = Scan_string3520__;
    stack3_2__ = 0;
    stack1_4__ = Celeste_BinaryPacker_Element_AttrBool__System_String_System_Boolean(frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_2__);
    frame__.stack0_9__->InstantIn = stack1_4__;
IL_0ab0:
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3521__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0ad1;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_1__ = child;
    frame__.stack2_1__ = Scan_string3521__;
    stack3_2__ = 0;
    stack1_4__ = Celeste_BinaryPacker_Element_AttrBool__System_String_System_Boolean(frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_2__);
    frame__.stack0_9__->InstantOut = stack1_4__;
    goto IL_0af3;
IL_0ad1:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_0af3;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3521__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0af3;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_1__ = above;
    frame__.stack2_1__ = Scan_string3521__;
    stack3_2__ = 0;
    stack1_4__ = Celeste_BinaryPacker_Element_AttrBool__System_String_System_Boolean(frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_2__);
    frame__.stack0_9__->InstantOut = stack1_4__;
IL_0af3:
    stack0_0__ = NULL;
    frame__.text8 = (System_String*)stack0_0__;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3522__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0b17;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3522__;
    frame__.stack2_1__ = Scan_string18__;
    frame__.stack0_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.text8 = frame__.stack0_2__;
    goto IL_0b39;
IL_0b17:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_0b39;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3522__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0b39;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3522__;
    frame__.stack2_1__ = Scan_string18__;
    frame__.stack0_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.text8 = frame__.stack0_2__;
IL_0b39:
    frame__.stack0_2__ = frame__.text8;
    if (frame__.stack0_2__ == NULL) goto IL_0c2e;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_Backdrop_Fader);
    Celeste_Backdrop_Fader__ctor(frame__.stack1_10__);
    frame__.stack0_9__->FadeX = frame__.stack1_10__;
    frame__.stack0_2__ = frame__.text8;
    stack1_11__ = 58;
    stack2_0__ = 0;
    frame__.stack0_37__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_2__, (wchar_t)stack1_11__, (System_StringSplitOptions)stack2_0__);
    frame__.array = frame__.stack0_37__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_0c23;
IL_0b5f:
    frame__.stack0_37__ = frame__.array;
    stack1_11__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_37__, System_String*, stack1_11__);
    stack1_11__ = 44;
    stack2_0__ = 0;
    frame__.stack0_37__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_2__, (wchar_t)stack1_11__, (System_StringSplitOptions)stack2_0__);
    frame__.array2 = frame__.stack0_37__;
    frame__.stack0_37__ = frame__.array2;
    stack0_38__ = (uintptr_t)frame__.stack0_37__->Length;
    stack0_6__ = (int32_t)stack0_38__;
    stack1_11__ = 2;
    if (stack0_6__ != stack1_11__) goto IL_0c1d;
    frame__.stack0_37__ = frame__.array2;
    stack1_11__ = 0;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_37__, System_String*, stack1_11__);
    stack1_11__ = 45;
    stack2_0__ = 0;
    frame__.stack0_37__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_2__, (wchar_t)stack1_11__, (System_StringSplitOptions)stack2_0__);
    frame__.array3 = frame__.stack0_37__;
    frame__.stack0_37__ = frame__.array2;
    stack1_11__ = 1;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_37__, System_String*, stack1_11__);
    stack1_11__ = 45;
    stack2_0__ = 0;
    frame__.stack0_37__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_2__, (wchar_t)stack1_11__, (System_StringSplitOptions)stack2_0__);
    frame__.stack1_12__ = frame__.stack0_37__;
    stack2_0__ = 0;
    frame__.stack1_0__ = il2c_array_item(frame__.stack1_12__, System_String*, stack2_0__);
    frame__.stack2_4__ = System_Globalization_CultureInfo_get_InvariantCulture();
    stack1_2__ = System_Single_Parse__System_String_System_IFormatProvider(frame__.stack1_0__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack2_4__));
    fadeFrom = stack1_2__;
    stack1_11__ = 1;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_37__, System_String*, stack1_11__);
    frame__.stack1_14__ = System_Globalization_CultureInfo_get_InvariantCulture();
    stack0_30__ = System_Single_Parse__System_String_System_IFormatProvider(frame__.stack0_2__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack1_14__));
    fadeTo = stack0_30__;
    stack0_6__ = 1;
    num = stack0_6__;
    stack0_6__ = 1;
    num2 = stack0_6__;
    frame__.stack0_37__ = frame__.array3;
    stack1_11__ = 0;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_37__, System_String*, stack1_11__);
    stack1_11__ = 0;
    stack0_39__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_11__);
    stack1_11__ = 110;
    if (stack0_39__ != stack1_11__) goto IL_0bd4;
    stack0_6__ = -1;
    num = stack0_6__;
    frame__.stack0_37__ = frame__.array3;
    stack1_11__ = 0;
    frame__.stack2_5__ = frame__.array3;
    stack3_2__ = 0;
    frame__.stack2_1__ = il2c_array_item(frame__.stack2_5__, System_String*, stack3_2__);
    stack3_2__ = 1;
    frame__.stack2_1__ = System_String_Substring__System_Int32(frame__.stack2_1__, stack3_2__);
    il2c_array_item(frame__.stack0_37__, System_String*, stack1_11__) = frame__.stack2_1__;
IL_0bd4:
    frame__.stack0_37__ = frame__.array3;
    stack1_11__ = 1;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_37__, System_String*, stack1_11__);
    stack1_11__ = 0;
    stack0_39__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_11__);
    stack1_11__ = 110;
    if (stack0_39__ != stack1_11__) goto IL_0bf3;
    stack0_6__ = -1;
    num2 = stack0_6__;
    frame__.stack0_37__ = frame__.array3;
    stack1_11__ = 1;
    frame__.stack2_5__ = frame__.array3;
    stack3_2__ = 1;
    frame__.stack2_1__ = il2c_array_item(frame__.stack2_5__, System_String*, stack3_2__);
    stack3_2__ = 1;
    frame__.stack2_1__ = System_String_Substring__System_Int32(frame__.stack2_1__, stack3_2__);
    il2c_array_item(frame__.stack0_37__, System_String*, stack1_11__) = frame__.stack2_1__;
IL_0bf3:
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack0_40__ = frame__.stack0_9__->FadeX;
    stack1_11__ = num;
    frame__.stack2_5__ = frame__.array3;
    stack3_2__ = 0;
    frame__.stack2_1__ = il2c_array_item(frame__.stack2_5__, System_String*, stack3_2__);
    stack2_0__ = System_Int32_Parse__System_String(frame__.stack2_1__);
    stack1_11__ = stack1_11__ * stack2_0__;
    stack1_2__ = (float)stack1_11__;
    stack2_0__ = num2;
    frame__.stack3_3__ = frame__.array3;
    stack4_1__ = 1;
    frame__.stack3_0__ = il2c_array_item(frame__.stack3_3__, System_String*, stack4_1__);
    stack3_2__ = System_Int32_Parse__System_String(frame__.stack3_0__);
    stack2_0__ = stack2_0__ * stack3_2__;
    stack2_3__ = (float)stack2_0__;
    stack3_1__ = fadeFrom;
    stack4_0__ = fadeTo;
    frame__.stack0_40__ = Celeste_Backdrop_Fader_Add__System_Single_System_Single_System_Single_System_Single(frame__.stack0_40__, stack1_2__, stack2_3__, stack3_1__, stack4_0__);
IL_0c1d:
    stack0_6__ = i;
    stack1_11__ = 1;
    stack0_6__ = stack0_6__ + stack1_11__;
    i = stack0_6__;
IL_0c23:
    stack0_6__ = i;
    frame__.stack1_12__ = frame__.array;
    stack1_13__ = (uintptr_t)frame__.stack1_12__->Length;
    stack1_11__ = (int32_t)stack1_13__;
    if (stack0_6__ < stack1_11__) goto IL_0b5f;
IL_0c2e:
    stack0_0__ = NULL;
    frame__.text9 = (System_String*)stack0_0__;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3523__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0c52;
    frame__.stack0_1__ = child;
    frame__.stack1_0__ = Scan_string3523__;
    frame__.stack2_1__ = Scan_string18__;
    frame__.stack0_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.text9 = frame__.stack0_2__;
    goto IL_0c74;
IL_0c52:
    frame__.stack0_1__ = above;
    if (frame__.stack0_1__ == NULL) goto IL_0c74;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3523__;
    stack0_3__ = Celeste_BinaryPacker_Element_HasAttr__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0c74;
    frame__.stack0_1__ = above;
    frame__.stack1_0__ = Scan_string3523__;
    frame__.stack2_1__ = Scan_string18__;
    frame__.stack0_2__ = Celeste_BinaryPacker_Element_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.text9 = frame__.stack0_2__;
IL_0c74:
    frame__.stack0_2__ = frame__.text9;
    if (frame__.stack0_2__ == NULL) goto IL_0d69;
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_Backdrop_Fader);
    Celeste_Backdrop_Fader__ctor(frame__.stack1_10__);
    frame__.stack0_9__->FadeY = frame__.stack1_10__;
    frame__.stack0_2__ = frame__.text9;
    stack1_11__ = 58;
    stack2_0__ = 0;
    frame__.stack0_37__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_2__, (wchar_t)stack1_11__, (System_StringSplitOptions)stack2_0__);
    frame__.array_2 = frame__.stack0_37__;
    stack0_6__ = 0;
    i_2 = stack0_6__;
    goto IL_0d5e;
IL_0c9a:
    frame__.stack0_37__ = frame__.array_2;
    stack1_11__ = i_2;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_37__, System_String*, stack1_11__);
    stack1_11__ = 44;
    stack2_0__ = 0;
    frame__.stack0_37__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_2__, (wchar_t)stack1_11__, (System_StringSplitOptions)stack2_0__);
    frame__.array5 = frame__.stack0_37__;
    frame__.stack0_37__ = frame__.array5;
    stack0_38__ = (uintptr_t)frame__.stack0_37__->Length;
    stack0_6__ = (int32_t)stack0_38__;
    stack1_11__ = 2;
    if (stack0_6__ != stack1_11__) goto IL_0d58;
    frame__.stack0_37__ = frame__.array5;
    stack1_11__ = 0;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_37__, System_String*, stack1_11__);
    stack1_11__ = 45;
    stack2_0__ = 0;
    frame__.stack0_37__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_2__, (wchar_t)stack1_11__, (System_StringSplitOptions)stack2_0__);
    frame__.array6 = frame__.stack0_37__;
    frame__.stack0_37__ = frame__.array5;
    stack1_11__ = 1;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_37__, System_String*, stack1_11__);
    stack1_11__ = 45;
    stack2_0__ = 0;
    frame__.stack0_37__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_2__, (wchar_t)stack1_11__, (System_StringSplitOptions)stack2_0__);
    frame__.stack1_12__ = frame__.stack0_37__;
    stack2_0__ = 0;
    frame__.stack1_0__ = il2c_array_item(frame__.stack1_12__, System_String*, stack2_0__);
    frame__.stack2_4__ = System_Globalization_CultureInfo_get_InvariantCulture();
    stack1_2__ = System_Single_Parse__System_String_System_IFormatProvider(frame__.stack1_0__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack2_4__));
    fadeFrom2 = stack1_2__;
    stack1_11__ = 1;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_37__, System_String*, stack1_11__);
    frame__.stack1_14__ = System_Globalization_CultureInfo_get_InvariantCulture();
    stack0_30__ = System_Single_Parse__System_String_System_IFormatProvider(frame__.stack0_2__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack1_14__));
    fadeTo2 = stack0_30__;
    stack0_6__ = 1;
    num3 = stack0_6__;
    stack0_6__ = 1;
    num4 = stack0_6__;
    frame__.stack0_37__ = frame__.array6;
    stack1_11__ = 0;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_37__, System_String*, stack1_11__);
    stack1_11__ = 0;
    stack0_39__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_11__);
    stack1_11__ = 110;
    if (stack0_39__ != stack1_11__) goto IL_0d0f;
    stack0_6__ = -1;
    num3 = stack0_6__;
    frame__.stack0_37__ = frame__.array6;
    stack1_11__ = 0;
    frame__.stack2_5__ = frame__.array6;
    stack3_2__ = 0;
    frame__.stack2_1__ = il2c_array_item(frame__.stack2_5__, System_String*, stack3_2__);
    stack3_2__ = 1;
    frame__.stack2_1__ = System_String_Substring__System_Int32(frame__.stack2_1__, stack3_2__);
    il2c_array_item(frame__.stack0_37__, System_String*, stack1_11__) = frame__.stack2_1__;
IL_0d0f:
    frame__.stack0_37__ = frame__.array6;
    stack1_11__ = 1;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_37__, System_String*, stack1_11__);
    stack1_11__ = 0;
    stack0_39__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_11__);
    stack1_11__ = 110;
    if (stack0_39__ != stack1_11__) goto IL_0d2e;
    stack0_6__ = -1;
    num4 = stack0_6__;
    frame__.stack0_37__ = frame__.array6;
    stack1_11__ = 1;
    frame__.stack2_5__ = frame__.array6;
    stack3_2__ = 1;
    frame__.stack2_1__ = il2c_array_item(frame__.stack2_5__, System_String*, stack3_2__);
    stack3_2__ = 1;
    frame__.stack2_1__ = System_String_Substring__System_Int32(frame__.stack2_1__, stack3_2__);
    il2c_array_item(frame__.stack0_37__, System_String*, stack1_11__) = frame__.stack2_1__;
IL_0d2e:
    frame__.stack0_9__ = frame__.backdrop;
    frame__.stack0_40__ = frame__.stack0_9__->FadeY;
    stack1_11__ = num3;
    frame__.stack2_5__ = frame__.array6;
    stack3_2__ = 0;
    frame__.stack2_1__ = il2c_array_item(frame__.stack2_5__, System_String*, stack3_2__);
    stack2_0__ = System_Int32_Parse__System_String(frame__.stack2_1__);
    stack1_11__ = stack1_11__ * stack2_0__;
    stack1_2__ = (float)stack1_11__;
    stack2_0__ = num4;
    frame__.stack3_3__ = frame__.array6;
    stack4_1__ = 1;
    frame__.stack3_0__ = il2c_array_item(frame__.stack3_3__, System_String*, stack4_1__);
    stack3_2__ = System_Int32_Parse__System_String(frame__.stack3_0__);
    stack2_0__ = stack2_0__ * stack3_2__;
    stack2_3__ = (float)stack2_0__;
    stack3_1__ = fadeFrom2;
    stack4_0__ = fadeTo2;
    frame__.stack0_40__ = Celeste_Backdrop_Fader_Add__System_Single_System_Single_System_Single_System_Single(frame__.stack0_40__, stack1_2__, stack2_3__, stack3_1__, stack4_0__);
IL_0d58:
    stack0_6__ = i_2;
    stack1_11__ = 1;
    stack0_6__ = stack0_6__ + stack1_11__;
    i_2 = stack0_6__;
IL_0d5e:
    stack0_6__ = i_2;
    frame__.stack1_12__ = frame__.array_2;
    stack1_13__ = (uintptr_t)frame__.stack1_12__->Length;
    stack1_11__ = (int32_t)stack1_13__;
    if (stack0_6__ < stack1_11__) goto IL_0c9a;
IL_0d69:
    frame__.stack0_9__ = frame__.backdrop;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_9__);
}

///////////////////////////////////////
// [3] Celeste.MapData.WildcardMatch(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData_WildcardMatch__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_0__;
} Celeste_MapData_WildcardMatch__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_MapData_WildcardMatch__System_String_System_String(System_String* name, System_String* pattern)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t n = 0;
    int32_t p = 0;
    int32_t star = 0;
    int32_t mark = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    int32_t stack1_1__;
    wchar_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MapData_WildcardMatch__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    n = stack0_0__;
    stack0_0__ = 0;
    p = stack0_0__;
    stack0_0__ = -1;
    star = stack0_0__;
    stack0_0__ = 0;
    mark = stack0_0__;
    goto IL_005d;
IL_000a:
    stack0_0__ = p;
    frame__.stack1_0__ = pattern;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ >= stack1_1__) goto IL_0028;
    frame__.stack0_1__ = pattern;
    stack1_1__ = p;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    stack1_1__ = 42;
    if (stack0_2__ != stack1_1__) goto IL_0028;
    stack0_0__ = p;
    stack1_1__ = stack0_0__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    p = stack1_1__;
    star = stack0_0__;
    stack0_0__ = n;
    mark = stack0_0__;
    goto IL_005d;
IL_0028:
    stack0_0__ = p;
    frame__.stack1_0__ = pattern;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ >= stack1_1__) goto IL_004b;
    frame__.stack0_1__ = pattern;
    stack1_1__ = p;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.stack1_0__ = name;
    stack2_0__ = n;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_0__, stack2_0__);
    if (stack0_2__ != stack1_2__) goto IL_004b;
    stack0_0__ = n;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    n = stack0_0__;
    stack0_0__ = p;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    p = stack0_0__;
    goto IL_005d;
IL_004b:
    stack0_0__ = star;
    stack1_1__ = 0;
    if (stack0_0__ < stack1_1__) goto IL_005b;
    stack0_0__ = star;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    p = stack0_0__;
    stack0_0__ = mark;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    mark = stack0_0__;
    stack0_0__ = mark;
    n = stack0_0__;
    goto IL_005d;
IL_005b:
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_005d:
    stack0_0__ = n;
    frame__.stack1_0__ = name;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_000a;
    goto IL_006c;
IL_0068:
    stack0_0__ = p;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    p = stack0_0__;
IL_006c:
    stack0_0__ = p;
    frame__.stack1_0__ = pattern;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ >= stack1_1__) goto IL_0080;
    frame__.stack0_1__ = pattern;
    stack1_1__ = p;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    stack1_1__ = 42;
    if (stack0_2__ == stack1_1__) goto IL_0068;
IL_0080:
    stack0_0__ = p;
    frame__.stack1_0__ = pattern;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    stack0_0__ = (int32_t)stack0_0__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.MapData.ParseLevelsList(System.String)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_MapData_ParseLevelsList__System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MapData_ParseLevelsList__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_String_* hashSet;
    il2c_arraytype(System_String)* local1__;
    System_String* text;
    Celeste_LevelData* level;
    System_Collections_Generic_HashSet_String_* stack0_0__;
    System_String* stack0_1__;
    il2c_arraytype(System_String)* stack0_2__;
    Celeste_MapData* stack0_6__;
    System_Collections_Generic_List_LevelData_* stack0_7__;
    Celeste_LevelData* stack0_9__;
    il2c_arraytype(System_String)* stack1_1__;
    System_String* stack1_3__;
    Celeste_LevelData* stack1_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_LevelData__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_LevelData__Enumerator* stack0_8___value_ptr__;
} Celeste_MapData_ParseLevelsList__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_HashSet_String_* Celeste_MapData_ParseLevelsList__System_String(Celeste_MapData* this__, System_String* list)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local2__ = 0;
    volatile System_Collections_Generic_List_LevelData__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    System_Collections_Generic_List_LevelData__Enumerator* stack0_4__;
    bool stack0_5__;
    System_Collections_Generic_List_LevelData__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    int32_t stack1_0__;
    uintptr_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MapData_ParseLevelsList__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LevelData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LevelData__Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_String_);
    System_Collections_Generic_HashSet_String___ctor(frame__.stack0_0__);
    frame__.hashSet = frame__.stack0_0__;
    frame__.stack0_1__ = list;
    stack1_0__ = 44;
    stack2_0__ = 0;
    frame__.stack0_2__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_1__, (wchar_t)stack1_0__, (System_StringSplitOptions)stack2_0__);
    frame__.local1__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local2__ = stack0_3__;
    goto IL_007c;
IL_0014:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = local2__;
    frame__.stack0_1__ = il2c_array_item(frame__.stack0_2__, System_String*, stack1_0__);
    frame__.text = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.text;
    stack1_0__ = 42;
    stack0_5__ = System_String_Contains__System_Char(frame__.stack0_1__, (wchar_t)stack1_0__);
    if (stack0_5__ == false) goto IL_0070;
    frame__.stack0_6__ = this__;
    frame__.stack0_7__ = frame__.stack0_6__->Levels;
    stack0_8__ = System_Collections_Generic_List_LevelData__GetEnumerator(frame__.stack0_7__);
    local4__ = stack0_8__;
    il2c_try(nest0, Celeste_MapData_ParseLevelsList__System_String_ExceptionFilter0__)
    {
        goto IL_0057;
    IL_0031:
        stack0_4__ = &local4__;
        frame__.stack0_9__ = System_Collections_Generic_List_LevelData__Enumerator_get_Current(stack0_4__);
        frame__.level = frame__.stack0_9__;
        frame__.stack0_9__ = frame__.level;
        frame__.stack0_1__ = frame__.stack0_9__->Name;
        frame__.stack1_3__ = frame__.text;
        stack0_5__ = Celeste_MapData_WildcardMatch__System_String_System_String(frame__.stack0_1__, frame__.stack1_3__);
        if (stack0_5__ == false) goto IL_0057;
        frame__.stack0_0__ = frame__.hashSet;
        frame__.stack1_4__ = frame__.level;
        frame__.stack1_3__ = frame__.stack1_4__->Name;
        stack0_5__ = System_Collections_Generic_HashSet_String__Add__System_String(frame__.stack0_0__, frame__.stack1_3__);
    IL_0057:
        stack0_4__ = &local4__;
        stack0_5__ = System_Collections_Generic_List_LevelData__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0031;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local4__;
        System_Collections_Generic_List_LevelData__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0078);
    }
    il2c_end_try(nest0);
IL_0070:
    frame__.stack0_0__ = frame__.hashSet;
    frame__.stack1_3__ = frame__.text;
    stack0_5__ = System_Collections_Generic_HashSet_String__Add__System_String(frame__.stack0_0__, frame__.stack1_3__);
IL_0078:
    stack0_3__ = local2__;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    local2__ = stack0_3__;
IL_007c:
    stack0_3__ = local2__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_2__;
    if (stack0_3__ < stack1_0__) goto IL_0014;
    frame__.stack0_0__ = frame__.hashSet;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MapData, "Celeste.MapData", IL2C_TYPE_REFERENCE, sizeof(Celeste_MapData), System_Object, 11, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MapData, Celeste_AreaKey, Area)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MapData, Data)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MapData, ModeData)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MapData, Levels)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MapData, Filler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MapData, Strawberries)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MapData, Goldenberries)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MapData, Microsoft_Xna_Framework_Color, BackgroundColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MapData, Foreground)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MapData, Background)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MapData, Microsoft_Xna_Framework_Rectangle, Bounds)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
