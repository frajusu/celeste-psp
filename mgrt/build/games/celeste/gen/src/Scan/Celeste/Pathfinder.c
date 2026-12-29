// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Console.h>
#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pathfinder

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Pathfinder

extern il2c_arraytype(Microsoft_Xna_Framework_Point)** Celeste_Pathfinder_directions_HANDLER__(void);
/* private static readonly */ #define Celeste_Pathfinder_directions_REF__ (Celeste_Pathfinder_directions_HANDLER__())

extern int32_t* Celeste_Pathfinder_MapSize_HANDLER__(void);
/* private const */ #define Celeste_Pathfinder_MapSize_REF__ (Celeste_Pathfinder_MapSize_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pathfinder

extern /* private */ void Celeste_Pathfinder_EnsureMap(Celeste_Pathfinder* this__);
static void Celeste_Pathfinder__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Pathfinder_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Pathfinder_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Point)* directions;
} Celeste_Pathfinder_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_Pathfinder_MapSize = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Pathfinder__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Pathfinder_TYPE_INITIALIZER_INFORMATION__, &Celeste_Pathfinder_STATIC_FIELDS__, Celeste_Pathfinder__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(Microsoft_Xna_Framework_Point)** Celeste_Pathfinder_directions_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Pathfinder_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Pathfinder__TryIntialize__();
    }
    return &Celeste_Pathfinder_STATIC_FIELDS__.directions;
}

int32_t* Celeste_Pathfinder_MapSize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Pathfinder_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Pathfinder__TryIntialize__();
    }
    return &Celeste_Pathfinder_MapSize;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pathfinder

///////////////////////////////////////
// [3] Celeste.Pathfinder..ctor(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pathfinder__ctor__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pathfinder* stack0_0__;
    System_Collections_Generic_List_Point_* stack1_0__;
    Celeste_Level* stack1_1__;
} Celeste_Pathfinder__ctor__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pathfinder__ctor__Celeste_Level(Celeste_Pathfinder* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pathfinder__ctor__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Point_);
    System_Collections_Generic_List_Point___ctor(frame__.stack1_0__);
    frame__.stack0_0__->active = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = level;
    frame__.stack0_0__->level = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pathfinder.EnsureMap()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pathfinder_EnsureMap_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pathfinder* stack0_0__;
    System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile_* stack0_1__;
    System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile_* stack1_1__;
    Celeste_Pathfinder* stack1_2__;
    Celeste_Pathfinder_PointMapComparer* stack1_3__;
} Celeste_Pathfinder_EnsureMap_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pathfinder_EnsureMap(Celeste_Pathfinder* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pathfinder_EnsureMap_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->map;
    if (frame__.stack0_1__ != NULL) goto IL_002e;
    frame__.stack0_0__ = this__;
    stack1_0__ = 200;
    stack2_0__ = 200;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile_);
    System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile___ctor__System_Int32_System_Int32(frame__.stack1_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__->map = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->map;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_Pathfinder_PointMapComparer);
    Celeste_Pathfinder_PointMapComparer__ctor__System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile_(frame__.stack1_3__, frame__.stack1_1__);
    frame__.stack0_0__->comparer = frame__.stack1_3__;
IL_002e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pathfinder.Find(System.Collections.Generic.List(Vector2)&,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Boolean,System.Boolean)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Pathfinder_Find__System_Collections_Generic_List_Vector2__REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pathfinder_Find__System_Collections_Generic_List_Vector2__REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* entity;
    Celeste_Pathfinder* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Tracker* stack0_7__;
    System_Collections_Generic_List_Entity_* stack0_8__;
    Monocle_Entity* stack0_11__;
    Monocle_Collider* stack0_12__;
    Monocle_Hitbox* stack0_13__;
    il2c_arraytype(System_Object)* stack0_16__;
    System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile_* stack0_17__;
    System_Collections_Generic_List_Point_* stack0_20__;
    System_Collections_Generic_List_Vector2_* stack0_23__;
    System_String* stack0_24__;
    il2c_arraytype(System_Object)* stack1_6__;
    Celeste_Pathfinder* stack1_7__;
    Celeste_Level* stack1_8__;
    Monocle_VirtualMap_Char_* stack1_9__;
    System_Collections_Generic_List_Point_* stack1_11__;
    il2c_arraytype(Microsoft_Xna_Framework_Point)* stack1_12__;
    System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile_* stack1_14__;
    System_Collections_Generic_List_Vector2_* stack1_19__;
    il2c_arraytype(Microsoft_Xna_Framework_Point)* stack2_5__;
    Celeste_Pathfinder* stack2_7__;
    Celeste_Level* stack2_8__;
    Celeste_Pathfinder_PointMapComparer* stack2_9__;
    System_String* stack3_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Point)* stack3_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local16___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local16___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_9___value_ptr__;
} Celeste_Pathfinder_Find__System_Collections_Generic_List_Vector2__REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Pathfinder_Find__System_Collections_Generic_List_Vector2__REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(Celeste_Pathfinder* this__, System_Collections_Generic_List_Vector2_** path, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, bool fewerTurns, bool logging)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile int32_t num = 0;
    volatile int32_t num2 = 0;
    volatile int32_t num3 = 0;
    volatile int32_t num4 = 0;
    volatile Microsoft_Xna_Framework_Point levelSolidOffset;
    memset((void*)&levelSolidOffset, 0x00, sizeof levelSolidOffset);
    volatile Microsoft_Xna_Framework_Point val;
    memset((void*)&val, 0x00, sizeof val);
    volatile Microsoft_Xna_Framework_Point val2;
    memset((void*)&val2, 0x00, sizeof val2);
    volatile bool flag = false;
    volatile Microsoft_Xna_Framework_Point val4;
    memset((void*)&val4, 0x00, sizeof val4);
    volatile Microsoft_Xna_Framework_Point val5;
    memset((void*)&val5, 0x00, sizeof val5);
    volatile Microsoft_Xna_Framework_Point val6;
    memset((void*)&val6, 0x00, sizeof val6);
    volatile Microsoft_Xna_Framework_Point val7;
    memset((void*)&val7, 0x00, sizeof val7);
    volatile int32_t num12 = 0;
    volatile int32_t i = 0;
    volatile int32_t j = 0;
    volatile System_Collections_Generic_List_Entity__Enumerator local16__;
    memset((void*)&local16__, 0x00, sizeof local16__);
    volatile int32_t k = 0;
    volatile int32_t num5 = 0;
    volatile int32_t l = 0;
    volatile int32_t num6 = 0;
    volatile int32_t num7 = 0;
    volatile int32_t num8 = 0;
    volatile Microsoft_Xna_Framework_Point local24__;
    memset((void*)&local24__, 0x00, sizeof local24__);
    volatile Microsoft_Xna_Framework_Point val3;
    memset((void*)&val3, 0x00, sizeof val3);
    volatile int32_t m = 0;
    volatile int32_t num9 = 0;
    volatile int32_t cost = 0;
    volatile int32_t num10 = 0;
    volatile int32_t n = 0;
    volatile int32_t num11 = 0;
    volatile int32_t num13 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_2__;
    Microsoft_Xna_Framework_Rectangle* stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Point stack0_5__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_6__;
    System_Collections_Generic_List_Entity__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    bool stack0_10__;
    float stack0_14__;
    double stack0_15__;
    Celeste_Pathfinder_Tile* stack0_18__;
    System_Nullable_Point_* stack0_19__;
    Microsoft_Xna_Framework_Point* stack0_21__;
    System_Collections_Generic_List_Vector2_** stack0_22__;
    Microsoft_Xna_Framework_Vector2 stack0_25__;
    untyped_ptr stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    double stack1_4__;
    Microsoft_Xna_Framework_Point stack1_5__;
    wchar_t stack1_10__;
    Microsoft_Xna_Framework_Point* stack1_13__;
    Celeste_Pathfinder_Tile* stack1_15__;
    System_Nullable_Point_* stack1_16__;
    System_Nullable_Point_ stack1_17__;
    System_Collections_Generic_List_Vector2_** stack1_18__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    double stack2_3__;
    Microsoft_Xna_Framework_Point stack2_4__;
    Microsoft_Xna_Framework_Point* stack2_6__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Point stack3_3__;
    Microsoft_Xna_Framework_Point* stack3_5__;
    Microsoft_Xna_Framework_Point stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pathfinder_Find__System_Collections_Generic_List_Vector2__REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 27, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local16___value_ptr__ = &local16__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Pathfinder_EnsureMap(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->lastPath = (System_Collections_Generic_List_Vector2_*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack0_2__ = Celeste_Level_get_Bounds(frame__.stack0_1__);
    bounds = stack0_2__;
    stack0_3__ = &bounds;
    stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_3__);
    stack1_1__ = 8;
    stack0_4__ = stack0_4__ / stack1_1__;
    num = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack0_2__ = Celeste_Level_get_Bounds(frame__.stack0_1__);
    bounds = stack0_2__;
    stack0_3__ = &bounds;
    stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_3__);
    stack1_1__ = 8;
    stack0_4__ = stack0_4__ / stack1_1__;
    num2 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack0_2__ = Celeste_Level_get_Bounds(frame__.stack0_1__);
    stack0_4__ = stack0_2__.Width;
    stack1_1__ = 8;
    stack0_4__ = stack0_4__ / stack1_1__;
    num3 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack0_2__ = Celeste_Level_get_Bounds(frame__.stack0_1__);
    stack0_4__ = stack0_2__.Height;
    stack1_1__ = 8;
    stack0_4__ = stack0_4__ / stack1_1__;
    num4 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack0_5__ = Celeste_Level_get_LevelSolidOffset(frame__.stack0_1__);
    levelSolidOffset = stack0_5__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_0101;
IL_0075:
    stack0_4__ = 0;
    j = stack0_4__;
    goto IL_00f2;
IL_007a:
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->map;
    stack1_1__ = i;
    stack2_1__ = j;
    stack0_18__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack0_17__, stack1_1__, stack2_1__);
    frame__.stack1_7__ = this__;
    frame__.stack1_8__ = frame__.stack1_7__->level;
    frame__.stack1_9__ = frame__.stack1_8__->SolidsData;
    stack2_1__ = i;
    stack3_3__ = levelSolidOffset;
    stack3_1__ = stack3_3__.X;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_1__ = j;
    stack4_0__ = levelSolidOffset;
    stack4_1__ = stack4_0__.Y;
    stack3_1__ = stack3_1__ + stack4_1__;
    stack1_10__ = Monocle_VirtualMap_Char__get_Item__System_Int32_System_Int32(frame__.stack1_9__, stack2_1__, stack3_1__);
    stack2_1__ = 48;
    stack1_1__ = (int32_t)stack1_10__ == (int32_t)stack2_1__;
    stack2_1__ = 0;
    stack1_1__ = (int32_t)stack1_1__ == (int32_t)stack2_1__;
    stack0_18__->Solid = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->map;
    stack1_1__ = i;
    stack2_1__ = j;
    stack0_18__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack0_17__, stack1_1__, stack2_1__);
    stack1_1__ = 2147483647;
    stack0_18__->Cost = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->map;
    stack1_1__ = i;
    stack2_1__ = j;
    stack0_18__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack0_17__, stack1_1__, stack2_1__);
    stack0_19__ = &stack0_18__->Parent;
    memset(stack0_19__, 0x00, sizeof(System_Nullable_Point_));
    stack0_4__ = j;
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ + stack1_1__;
    j = stack0_4__;
IL_00f2:
    stack0_4__ = j;
    stack1_1__ = num4;
    if (stack0_4__ < stack1_1__) goto IL_007a;
    stack0_4__ = i;
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ + stack1_1__;
    i = stack0_4__;
IL_0101:
    stack0_4__ = i;
    stack1_1__ = num3;
    if (stack0_4__ < stack1_1__) goto IL_0075;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_1__);
    frame__.stack0_8__ = Monocle_Tracker_GetEntities_Solid_(frame__.stack0_7__);
    stack0_9__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_8__);
    local16__ = stack0_9__;
    il2c_try(nest0, Celeste_Pathfinder_Find__System_Collections_Generic_List_Vector2__REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_ExceptionFilter0__)
    {
        goto IL_01f8;
    IL_0125:
        stack0_6__ = &local16__;
        frame__.stack0_11__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_6__);
        frame__.entity = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.entity;
        stack0_10__ = frame__.stack0_11__->Collidable;
        if (stack0_10__ == false) goto IL_01f8;
        frame__.stack0_11__ = frame__.entity;
        frame__.stack0_12__ = Monocle_Entity_get_Collider(frame__.stack0_11__);
        frame__.stack0_13__ = il2c_isinst(frame__.stack0_12__, Monocle_Hitbox);
        if (frame__.stack0_13__ == NULL) goto IL_01f8;
        frame__.stack0_11__ = frame__.entity;
        stack0_14__ = Monocle_Entity_get_Left(frame__.stack0_11__);
        stack1_2__ = 8.0f;
        stack0_14__ = stack0_14__ / stack1_2__;
        stack0_15__ = (double)stack0_14__;
        stack0_15__ = System_Math_Floor__System_Double(stack0_15__);
        stack0_4__ = (int32_t)stack0_15__;
        k = stack0_4__;
        frame__.stack0_11__ = frame__.entity;
        stack0_14__ = Monocle_Entity_get_Right(frame__.stack0_11__);
        stack1_2__ = 8.0f;
        stack0_14__ = stack0_14__ / stack1_2__;
        stack0_15__ = (double)stack0_14__;
        stack0_15__ = System_Math_Ceiling__System_Double(stack0_15__);
        stack0_4__ = (int32_t)stack0_15__;
        num5 = stack0_4__;
        goto IL_01f2;
    IL_017c:
        frame__.stack0_11__ = frame__.entity;
        stack0_14__ = Monocle_Entity_get_Top(frame__.stack0_11__);
        stack1_2__ = 8.0f;
        stack0_14__ = stack0_14__ / stack1_2__;
        stack0_15__ = (double)stack0_14__;
        stack0_15__ = System_Math_Floor__System_Double(stack0_15__);
        stack0_4__ = (int32_t)stack0_15__;
        l = stack0_4__;
        frame__.stack0_11__ = frame__.entity;
        stack0_14__ = Monocle_Entity_get_Bottom(frame__.stack0_11__);
        stack1_2__ = 8.0f;
        stack0_14__ = stack0_14__ / stack1_2__;
        stack0_15__ = (double)stack0_14__;
        stack0_15__ = System_Math_Ceiling__System_Double(stack0_15__);
        stack0_4__ = (int32_t)stack0_15__;
        num6 = stack0_4__;
        goto IL_01e6;
    IL_01aa:
        stack0_4__ = k;
        stack1_1__ = num;
        stack0_4__ = stack0_4__ - stack1_1__;
        num7 = stack0_4__;
        stack0_4__ = l;
        stack1_1__ = num2;
        stack0_4__ = stack0_4__ - stack1_1__;
        num8 = stack0_4__;
        stack0_4__ = num7;
        stack1_1__ = 0;
        if (stack0_4__ < stack1_1__) goto IL_01e0;
        stack0_4__ = num8;
        stack1_1__ = 0;
        if (stack0_4__ < stack1_1__) goto IL_01e0;
        stack0_4__ = num7;
        stack1_1__ = num3;
        if (stack0_4__ >= stack1_1__) goto IL_01e0;
        stack0_4__ = num8;
        stack1_1__ = num4;
        if (stack0_4__ >= stack1_1__) goto IL_01e0;
        frame__.stack0_0__ = this__;
        frame__.stack0_17__ = frame__.stack0_0__->map;
        stack1_1__ = num7;
        stack2_1__ = num8;
        stack0_18__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack0_17__, stack1_1__, stack2_1__);
        stack1_1__ = 1;
        stack0_18__->Solid = (bool)stack1_1__;
    IL_01e0:
        stack0_4__ = l;
        stack1_1__ = 1;
        stack0_4__ = stack0_4__ + stack1_1__;
        l = stack0_4__;
    IL_01e6:
        stack0_4__ = l;
        stack1_1__ = num6;
        if (stack0_4__ < stack1_1__) goto IL_01aa;
        stack0_4__ = k;
        stack1_1__ = 1;
        stack0_4__ = stack0_4__ + stack1_1__;
        k = stack0_4__;
    IL_01f2:
        stack0_4__ = k;
        stack1_1__ = num5;
        if (stack0_4__ < stack1_1__) goto IL_017c;
    IL_01f8:
        stack0_6__ = &local16__;
        stack0_10__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_6__);
        if (stack0_10__ != false) goto IL_0125;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local16__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0214);
    }
    il2c_end_try(nest0);
IL_0214:
    frame__.stack0_0__ = this__;
    stack1_3__ = from;
    stack1_2__ = stack1_3__.X;
    stack2_0__ = 8.0f;
    stack1_2__ = stack1_2__ / stack2_0__;
    stack1_4__ = (double)stack1_2__;
    stack1_4__ = System_Math_Floor__System_Double(stack1_4__);
    stack1_1__ = (int32_t)stack1_4__;
    stack2_1__ = num;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_2__ = from;
    stack2_0__ = stack2_2__.Y;
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack2_3__ = (double)stack2_0__;
    stack2_3__ = System_Math_Floor__System_Double(stack2_3__);
    stack2_1__ = (int32_t)stack2_3__;
    stack3_1__ = num2;
    stack2_1__ = stack2_1__ - stack3_1__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack1_5__, stack1_1__, stack2_1__);
    stack2_4__ = stack1_5__;
    local24__ = stack2_4__;
    frame__.stack0_0__->debugLastStart = stack1_5__;
    stack0_5__ = local24__;
    val = stack0_5__;
    frame__.stack0_0__ = this__;
    stack1_3__ = to;
    stack1_2__ = stack1_3__.X;
    stack2_0__ = 8.0f;
    stack1_2__ = stack1_2__ / stack2_0__;
    stack1_4__ = (double)stack1_2__;
    stack1_4__ = System_Math_Floor__System_Double(stack1_4__);
    stack1_1__ = (int32_t)stack1_4__;
    stack2_1__ = num;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_2__ = to;
    stack2_0__ = stack2_2__.Y;
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack2_3__ = (double)stack2_0__;
    stack2_3__ = System_Math_Floor__System_Double(stack2_3__);
    stack2_1__ = (int32_t)stack2_3__;
    stack3_1__ = num2;
    stack2_1__ = stack2_1__ - stack3_1__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack1_5__, stack1_1__, stack2_1__);
    stack2_4__ = stack1_5__;
    local24__ = stack2_4__;
    frame__.stack0_0__->debugLastEnd = stack1_5__;
    stack0_5__ = local24__;
    val2 = stack0_5__;
    stack0_5__ = val;
    stack0_4__ = stack0_5__.X;
    stack1_1__ = 0;
    if (stack0_4__ < stack1_1__) goto IL_02de;
    stack0_5__ = val;
    stack0_4__ = stack0_5__.Y;
    stack1_1__ = 0;
    if (stack0_4__ < stack1_1__) goto IL_02de;
    stack0_5__ = val;
    stack0_4__ = stack0_5__.X;
    stack1_1__ = num3;
    if (stack0_4__ >= stack1_1__) goto IL_02de;
    stack0_5__ = val;
    stack0_4__ = stack0_5__.Y;
    stack1_1__ = num4;
    if (stack0_4__ >= stack1_1__) goto IL_02de;
    stack0_5__ = val2;
    stack0_4__ = stack0_5__.X;
    stack1_1__ = 0;
    if (stack0_4__ < stack1_1__) goto IL_02de;
    stack0_5__ = val2;
    stack0_4__ = stack0_5__.Y;
    stack1_1__ = 0;
    if (stack0_4__ < stack1_1__) goto IL_02de;
    stack0_5__ = val2;
    stack0_4__ = stack0_5__.X;
    stack1_1__ = num3;
    if (stack0_4__ >= stack1_1__) goto IL_02de;
    stack0_5__ = val2;
    stack0_4__ = stack0_5__.Y;
    stack1_1__ = num4;
    if (stack0_4__ < stack1_1__) goto IL_02f7;
IL_02de:
    stack0_10__ = logging;
    if (stack0_10__ == false) goto IL_02f5;
    stack0_4__ = 1;
    frame__.stack0_16__ = il2c_new_array(System_Object, stack0_4__);
    frame__.stack1_6__ = frame__.stack0_16__;
    stack2_1__ = 0;
    frame__.stack3_2__ = Scan_string4121__;
    il2c_array_item(frame__.stack1_6__, System_Object*, stack2_1__) = (System_Object*)frame__.stack3_2__;
    Monocle_Calc_Log__System_Array__System_Object(frame__.stack0_16__);
IL_02f5:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_02f7:
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->map;
    stack1_5__ = val;
    stack1_1__ = stack1_5__.X;
    stack2_4__ = val;
    stack2_1__ = stack2_4__.Y;
    stack0_18__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack0_17__, stack1_1__, stack2_1__);
    stack0_10__ = stack0_18__->Solid;
    if (stack0_10__ == false) goto IL_0330;
    stack0_10__ = logging;
    if (stack0_10__ == false) goto IL_032e;
    stack0_4__ = 1;
    frame__.stack0_16__ = il2c_new_array(System_Object, stack0_4__);
    frame__.stack1_6__ = frame__.stack0_16__;
    stack2_1__ = 0;
    frame__.stack3_2__ = Scan_string4122__;
    il2c_array_item(frame__.stack1_6__, System_Object*, stack2_1__) = (System_Object*)frame__.stack3_2__;
    Monocle_Calc_Log__System_Array__System_Object(frame__.stack0_16__);
IL_032e:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0330:
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->map;
    stack1_5__ = val2;
    stack1_1__ = stack1_5__.X;
    stack2_4__ = val2;
    stack2_1__ = stack2_4__.Y;
    stack0_18__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack0_17__, stack1_1__, stack2_1__);
    stack0_10__ = stack0_18__->Solid;
    if (stack0_10__ == false) goto IL_0369;
    stack0_10__ = logging;
    if (stack0_10__ == false) goto IL_0367;
    stack0_4__ = 1;
    frame__.stack0_16__ = il2c_new_array(System_Object, stack0_4__);
    frame__.stack1_6__ = frame__.stack0_16__;
    stack2_1__ = 0;
    frame__.stack3_2__ = Scan_string4123__;
    il2c_array_item(frame__.stack1_6__, System_Object*, stack2_1__) = (System_Object*)frame__.stack3_2__;
    Monocle_Calc_Log__System_Array__System_Object(frame__.stack0_16__);
IL_0367:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0369:
    frame__.stack0_0__ = this__;
    frame__.stack0_20__ = frame__.stack0_0__->active;
    System_Collections_Generic_List_Point__Clear(frame__.stack0_20__);
    frame__.stack0_0__ = this__;
    frame__.stack0_20__ = frame__.stack0_0__->active;
    stack1_5__ = val;
    System_Collections_Generic_List_Point__Add__Microsoft_Xna_Framework_Point(frame__.stack0_20__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->map;
    stack1_5__ = val;
    stack1_1__ = stack1_5__.X;
    stack2_4__ = val;
    stack2_1__ = stack2_4__.Y;
    stack0_18__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack0_17__, stack1_1__, stack2_1__);
    stack1_1__ = 0;
    stack0_18__->Cost = stack1_1__;
    stack0_4__ = 0;
    flag = (bool)stack0_4__;
    stack0_21__ = &val4;
    memset(stack0_21__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    stack0_21__ = &val5;
    memset(stack0_21__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    stack0_21__ = &val6;
    memset(stack0_21__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    goto IL_06c9;
IL_03c0:
    frame__.stack0_0__ = this__;
    frame__.stack0_20__ = frame__.stack0_0__->active;
    frame__.stack1_7__ = this__;
    frame__.stack1_11__ = frame__.stack1_7__->active;
    stack1_1__ = System_Collections_Generic_List_Point__get_Count(frame__.stack1_11__);
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack0_5__ = System_Collections_Generic_List_Point__get_Item__System_Int32(frame__.stack0_20__, stack1_1__);
    val3 = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_20__ = frame__.stack0_0__->active;
    frame__.stack1_7__ = this__;
    frame__.stack1_11__ = frame__.stack1_7__->active;
    stack1_1__ = System_Collections_Generic_List_Point__get_Count(frame__.stack1_11__);
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ - stack2_1__;
    System_Collections_Generic_List_Point__RemoveAt__System_Int32(frame__.stack0_20__, stack1_1__);
    stack0_4__ = 0;
    m = stack0_4__;
    goto IL_06c1;
IL_03fa:
    stack0_21__ = &val4;
    frame__.stack1_12__ = *Celeste_Pathfinder_directions_REF__;
    stack2_1__ = m;
    stack1_13__ = il2c_array_itemptr(frame__.stack1_12__, Microsoft_Xna_Framework_Point, stack2_1__);
    stack1_1__ = stack1_13__->X;
    frame__.stack2_5__ = *Celeste_Pathfinder_directions_REF__;
    stack3_1__ = m;
    stack2_6__ = il2c_array_itemptr(frame__.stack2_5__, Microsoft_Xna_Framework_Point, stack3_1__);
    stack2_1__ = stack2_6__->Y;
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(stack0_21__, stack1_1__, stack2_1__);
    stack0_21__ = &val5;
    stack1_5__ = val3;
    stack1_1__ = stack1_5__.X;
    stack2_4__ = val4;
    stack2_1__ = stack2_4__.X;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_4__ = val3;
    stack2_1__ = stack2_4__.Y;
    stack3_3__ = val4;
    stack3_1__ = stack3_3__.Y;
    stack2_1__ = stack2_1__ + stack3_1__;
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(stack0_21__, stack1_1__, stack2_1__);
    stack0_4__ = 1;
    num9 = stack0_4__;
    stack0_5__ = val5;
    stack0_4__ = stack0_5__.X;
    stack1_1__ = 0;
    if (stack0_4__ < stack1_1__) goto IL_06bb;
    stack0_5__ = val5;
    stack0_4__ = stack0_5__.Y;
    stack1_1__ = 0;
    if (stack0_4__ < stack1_1__) goto IL_06bb;
    stack0_5__ = val5;
    stack0_4__ = stack0_5__.X;
    stack1_1__ = num3;
    if (stack0_4__ >= stack1_1__) goto IL_06bb;
    stack0_5__ = val5;
    stack0_4__ = stack0_5__.Y;
    stack1_1__ = num4;
    if (stack0_4__ >= stack1_1__) goto IL_06bb;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->map;
    stack1_5__ = val5;
    stack1_1__ = stack1_5__.X;
    stack2_4__ = val5;
    stack2_1__ = stack2_4__.Y;
    stack0_18__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack0_17__, stack1_1__, stack2_1__);
    stack0_10__ = stack0_18__->Solid;
    if (stack0_10__ != false) goto IL_06bb;
    stack0_4__ = 0;
    n = stack0_4__;
    goto IL_0538;
IL_04ab:
    stack0_21__ = &val6;
    stack1_5__ = val5;
    stack1_1__ = stack1_5__.X;
    frame__.stack2_5__ = *Celeste_Pathfinder_directions_REF__;
    stack3_1__ = n;
    stack2_6__ = il2c_array_itemptr(frame__.stack2_5__, Microsoft_Xna_Framework_Point, stack3_1__);
    stack2_1__ = stack2_6__->X;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_4__ = val5;
    stack2_1__ = stack2_4__.Y;
    frame__.stack3_4__ = *Celeste_Pathfinder_directions_REF__;
    stack4_1__ = n;
    stack3_5__ = il2c_array_itemptr(frame__.stack3_4__, Microsoft_Xna_Framework_Point, stack4_1__);
    stack3_1__ = stack3_5__->Y;
    stack2_1__ = stack2_1__ + stack3_1__;
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(stack0_21__, stack1_1__, stack2_1__);
    stack0_5__ = val6;
    stack0_4__ = stack0_5__.X;
    stack1_1__ = 0;
    if (stack0_4__ < stack1_1__) goto IL_0532;
    stack0_5__ = val6;
    stack0_4__ = stack0_5__.Y;
    stack1_1__ = 0;
    if (stack0_4__ < stack1_1__) goto IL_0532;
    stack0_5__ = val6;
    stack0_4__ = stack0_5__.X;
    stack1_1__ = num3;
    if (stack0_4__ >= stack1_1__) goto IL_0532;
    stack0_5__ = val6;
    stack0_4__ = stack0_5__.Y;
    stack1_1__ = num4;
    if (stack0_4__ >= stack1_1__) goto IL_0532;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->map;
    stack1_5__ = val6;
    stack1_1__ = stack1_5__.X;
    stack2_4__ = val6;
    stack2_1__ = stack2_4__.Y;
    stack0_18__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack0_17__, stack1_1__, stack2_1__);
    stack0_10__ = stack0_18__->Solid;
    if (stack0_10__ == false) goto IL_0532;
    stack0_4__ = 7;
    num9 = stack0_4__;
    goto IL_0540;
IL_0532:
    stack0_4__ = n;
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ + stack1_1__;
    n = stack0_4__;
IL_0538:
    stack0_4__ = n;
    stack1_1__ = 4;
    if (stack0_4__ < stack1_1__) goto IL_04ab;
IL_0540:
    stack0_10__ = fewerTurns;
    if (stack0_10__ == false) goto IL_05d4;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->map;
    stack1_5__ = val3;
    stack1_1__ = stack1_5__.X;
    stack2_4__ = val3;
    stack2_1__ = stack2_4__.Y;
    stack0_18__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack0_17__, stack1_1__, stack2_1__);
    stack0_19__ = &stack0_18__->Parent;
    stack0_10__ = System_Nullable_Point__get_HasValue(stack0_19__);
    if (stack0_10__ == false) goto IL_05d4;
    stack0_5__ = val5;
    stack0_4__ = stack0_5__.X;
    frame__.stack1_7__ = this__;
    frame__.stack1_14__ = frame__.stack1_7__->map;
    stack2_4__ = val3;
    stack2_1__ = stack2_4__.X;
    stack3_3__ = val3;
    stack3_1__ = stack3_3__.Y;
    stack1_15__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack1_14__, stack2_1__, stack3_1__);
    stack1_16__ = &stack1_15__->Parent;
    stack1_5__ = System_Nullable_Point__get_Value(stack1_16__);
    stack1_1__ = stack1_5__.X;
    if (stack0_4__ == stack1_1__) goto IL_05d4;
    stack0_5__ = val5;
    stack0_4__ = stack0_5__.Y;
    frame__.stack1_7__ = this__;
    frame__.stack1_14__ = frame__.stack1_7__->map;
    stack2_4__ = val3;
    stack2_1__ = stack2_4__.X;
    stack3_3__ = val3;
    stack3_1__ = stack3_3__.Y;
    stack1_15__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack1_14__, stack2_1__, stack3_1__);
    stack1_16__ = &stack1_15__->Parent;
    stack1_5__ = System_Nullable_Point__get_Value(stack1_16__);
    stack1_1__ = stack1_5__.Y;
    if (stack0_4__ == stack1_1__) goto IL_05d4;
    stack0_4__ = num9;
    stack1_1__ = 4;
    stack0_4__ = stack0_4__ + stack1_1__;
    num9 = stack0_4__;
IL_05d4:
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->map;
    stack1_5__ = val3;
    stack1_1__ = stack1_5__.X;
    stack2_4__ = val3;
    stack2_1__ = stack2_4__.Y;
    stack0_18__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack0_17__, stack1_1__, stack2_1__);
    stack0_4__ = stack0_18__->Cost;
    cost = stack0_4__;
    stack0_5__ = val4;
    stack0_4__ = stack0_5__.Y;
    if (stack0_4__ == 0) goto IL_060c;
    stack0_4__ = num9;
    stack1_1__ = cost;
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = 0.5f;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack1_1__ = (int32_t)stack1_2__;
    stack0_4__ = stack0_4__ + stack1_1__;
    num9 = stack0_4__;
IL_060c:
    stack0_4__ = cost;
    stack1_1__ = num9;
    stack0_4__ = stack0_4__ + stack1_1__;
    num10 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->map;
    stack1_5__ = val5;
    stack1_1__ = stack1_5__.X;
    stack2_4__ = val5;
    stack2_1__ = stack2_4__.Y;
    stack0_18__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack0_17__, stack1_1__, stack2_1__);
    stack0_4__ = stack0_18__->Cost;
    stack1_1__ = num10;
    if (stack0_4__ <= stack1_1__) goto IL_06bb;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->map;
    stack1_5__ = val5;
    stack1_1__ = stack1_5__.X;
    stack2_4__ = val5;
    stack2_1__ = stack2_4__.Y;
    stack0_18__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack0_17__, stack1_1__, stack2_1__);
    stack1_1__ = num10;
    stack0_18__->Cost = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->map;
    stack1_5__ = val5;
    stack1_1__ = stack1_5__.X;
    stack2_4__ = val5;
    stack2_1__ = stack2_4__.Y;
    stack0_18__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack0_17__, stack1_1__, stack2_1__);
    stack1_5__ = val3;
    memset(&stack1_17__, 0x00, sizeof(System_Nullable_Point_));
    System_Nullable_Point___ctor__Microsoft_Xna_Framework_Point(&stack1_17__, stack1_5__);
    stack0_18__->Parent = stack1_17__;
    frame__.stack0_0__ = this__;
    frame__.stack0_20__ = frame__.stack0_0__->active;
    stack1_5__ = val5;
    frame__.stack2_7__ = this__;
    frame__.stack2_9__ = frame__.stack2_7__->comparer;
    stack0_4__ = System_Collections_Generic_List_Point__BinarySearch__Microsoft_Xna_Framework_Point_System_Collections_Generic_IComparer_Point_(frame__.stack0_20__, stack1_5__, il2c_cast_to_interface(System_Collections_Generic_IComparer_Point_, Celeste_Pathfinder_PointMapComparer, frame__.stack2_9__));
    num11 = stack0_4__;
    stack0_4__ = num11;
    stack1_1__ = 0;
    if (stack0_4__ >= stack1_1__) goto IL_069c;
    stack0_4__ = num11;
    stack0_4__ = ~stack0_4__;
    num11 = stack0_4__;
IL_069c:
    frame__.stack0_0__ = this__;
    frame__.stack0_20__ = frame__.stack0_0__->active;
    stack1_1__ = num11;
    stack2_4__ = val5;
    System_Collections_Generic_List_Point__Insert__System_Int32_Microsoft_Xna_Framework_Point(frame__.stack0_20__, stack1_1__, stack2_4__);
    stack0_5__ = val5;
    stack1_5__ = val2;
    stack0_10__ = Microsoft_Xna_Framework_Point_op_Equality__Microsoft_Xna_Framework_Point_Microsoft_Xna_Framework_Point(stack0_5__, stack1_5__);
    if (stack0_10__ == false) goto IL_06bb;
    stack0_4__ = 1;
    flag = (bool)stack0_4__;
    goto IL_06c9;
IL_06bb:
    stack0_4__ = m;
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ + stack1_1__;
    m = stack0_4__;
IL_06c1:
    stack0_4__ = m;
    stack1_1__ = 4;
    if (stack0_4__ < stack1_1__) goto IL_03fa;
IL_06c9:
    frame__.stack0_0__ = this__;
    frame__.stack0_20__ = frame__.stack0_0__->active;
    stack0_4__ = System_Collections_Generic_List_Point__get_Count(frame__.stack0_20__);
    stack1_1__ = 0;
    if (stack0_4__ <= stack1_1__) goto IL_06de;
    stack0_10__ = flag;
    if (stack0_10__ == false) goto IL_03c0;
IL_06de:
    stack0_10__ = flag;
    if (stack0_10__ != false) goto IL_06fb;
    stack0_10__ = logging;
    if (stack0_10__ == false) goto IL_06f9;
    stack0_4__ = 1;
    frame__.stack0_16__ = il2c_new_array(System_Object, stack0_4__);
    frame__.stack1_6__ = frame__.stack0_16__;
    stack2_1__ = 0;
    frame__.stack3_2__ = Scan_string4124__;
    il2c_array_item(frame__.stack1_6__, System_Object*, stack2_1__) = (System_Object*)frame__.stack3_2__;
    Monocle_Calc_Log__System_Array__System_Object(frame__.stack0_16__);
IL_06f9:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_06fb:
    stack0_22__ = path;
    frame__.stack0_23__ = *stack0_22__;
    System_Collections_Generic_List_Vector2__Clear(frame__.stack0_23__);
    stack0_5__ = val2;
    val7 = stack0_5__;
    stack0_4__ = 0;
    num12 = stack0_4__;
    goto IL_0772;
IL_070b:
    stack0_22__ = path;
    frame__.stack0_23__ = *stack0_22__;
    stack1_5__ = val7;
    stack1_1__ = stack1_5__.X;
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = 0.5f;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack2_4__ = val7;
    stack2_1__ = stack2_4__.Y;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ + stack3_0__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack2_0__ = 8.0f;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    frame__.stack2_7__ = this__;
    frame__.stack2_8__ = frame__.stack2_7__->level;
    stack2_2__ = Celeste_Level_get_LevelOffset(frame__.stack2_8__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_23__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->map;
    stack1_5__ = val7;
    stack1_1__ = stack1_5__.X;
    stack2_4__ = val7;
    stack2_1__ = stack2_4__.Y;
    stack0_18__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack0_17__, stack1_1__, stack2_1__);
    stack0_19__ = &stack0_18__->Parent;
    stack0_5__ = System_Nullable_Point__get_Value(stack0_19__);
    val7 = stack0_5__;
IL_0772:
    stack0_5__ = val7;
    stack1_5__ = val;
    stack0_10__ = Microsoft_Xna_Framework_Point_op_Inequality__Microsoft_Xna_Framework_Point_Microsoft_Xna_Framework_Point(stack0_5__, stack1_5__);
    if (stack0_10__ == false) goto IL_078e;
    stack0_4__ = num12;
    stack1_1__ = stack0_4__;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ + stack2_1__;
    num12 = stack1_1__;
    stack1_1__ = 1000;
    if (stack0_4__ < stack1_1__) goto IL_070b;
IL_078e:
    stack0_4__ = num12;
    stack1_1__ = 1000;
    if (stack0_4__ < stack1_1__) goto IL_07a3;
    frame__.stack0_24__ = Scan_string4125__;
    System_Console_WriteLine__System_String(frame__.stack0_24__);
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_07a3:
    stack0_4__ = 1;
    num13 = stack0_4__;
    goto IL_084d;
IL_07ab:
    stack0_22__ = path;
    frame__.stack0_23__ = *stack0_22__;
    stack0_4__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack0_23__);
    stack1_1__ = 2;
    if (stack0_4__ <= stack1_1__) goto IL_085d;
    stack0_22__ = path;
    frame__.stack0_23__ = *stack0_22__;
    stack1_1__ = num13;
    stack0_25__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_23__, stack1_1__);
    stack0_14__ = stack0_25__.X;
    stack1_18__ = path;
    frame__.stack1_19__ = *stack1_18__;
    stack2_1__ = num13;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack1_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_19__, stack2_1__);
    stack1_2__ = stack1_3__.X;
    if (stack0_14__ != stack1_2__) goto IL_07f8;
    stack0_22__ = path;
    frame__.stack0_23__ = *stack0_22__;
    stack1_1__ = num13;
    stack0_25__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_23__, stack1_1__);
    stack0_14__ = stack0_25__.X;
    stack1_18__ = path;
    frame__.stack1_19__ = *stack1_18__;
    stack2_1__ = num13;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack1_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_19__, stack2_1__);
    stack1_2__ = stack1_3__.X;
    if (stack0_14__ == stack1_2__) goto IL_0838;
IL_07f8:
    stack0_22__ = path;
    frame__.stack0_23__ = *stack0_22__;
    stack1_1__ = num13;
    stack0_25__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_23__, stack1_1__);
    stack0_14__ = stack0_25__.Y;
    stack1_18__ = path;
    frame__.stack1_19__ = *stack1_18__;
    stack2_1__ = num13;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack1_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_19__, stack2_1__);
    stack1_2__ = stack1_3__.Y;
    if (stack0_14__ != stack1_2__) goto IL_0847;
    stack0_22__ = path;
    frame__.stack0_23__ = *stack0_22__;
    stack1_1__ = num13;
    stack0_25__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_23__, stack1_1__);
    stack0_14__ = stack0_25__.Y;
    stack1_18__ = path;
    frame__.stack1_19__ = *stack1_18__;
    stack2_1__ = num13;
    stack3_1__ = 1;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack1_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_19__, stack2_1__);
    stack1_2__ = stack1_3__.Y;
    if (stack0_14__ != stack1_2__) goto IL_0847;
IL_0838:
    stack0_22__ = path;
    frame__.stack0_23__ = *stack0_22__;
    stack1_1__ = num13;
    System_Collections_Generic_List_Vector2__RemoveAt__System_Int32(frame__.stack0_23__, stack1_1__);
    stack0_4__ = num13;
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ - stack1_1__;
    num13 = stack0_4__;
IL_0847:
    stack0_4__ = num13;
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ + stack1_1__;
    num13 = stack0_4__;
IL_084d:
    stack0_4__ = num13;
    stack1_18__ = path;
    frame__.stack1_19__ = *stack1_18__;
    stack1_1__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_19__);
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ - stack2_1__;
    if (stack0_4__ < stack1_1__) goto IL_07ab;
IL_085d:
    stack0_22__ = path;
    frame__.stack0_23__ = *stack0_22__;
    System_Collections_Generic_List_Vector2__Reverse(frame__.stack0_23__);
    frame__.stack0_0__ = this__;
    stack1_18__ = path;
    frame__.stack1_19__ = *stack1_18__;
    frame__.stack0_0__->lastPath = frame__.stack1_19__;
    stack0_10__ = logging;
    if (stack0_10__ == false) goto IL_0883;
    stack0_4__ = 1;
    frame__.stack0_16__ = il2c_new_array(System_Object, stack0_4__);
    frame__.stack1_6__ = frame__.stack0_16__;
    stack2_1__ = 0;
    frame__.stack3_2__ = Scan_string4126__;
    il2c_array_item(frame__.stack1_6__, System_Object*, stack2_1__) = (System_Object*)frame__.stack3_2__;
    Monocle_Calc_Log__System_Array__System_Object(frame__.stack0_16__);
IL_0883:
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Pathfinder.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pathfinder_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pathfinder* stack0_0__;
    System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile_* stack0_1__;
    System_Collections_Generic_List_Vector2_* stack0_3__;
    Celeste_Level* stack0_5__;
    Celeste_Pathfinder* stack1_1__;
    Celeste_Level* stack1_3__;
    System_Collections_Generic_List_Vector2_* stack1_7__;
    Celeste_Pathfinder* stack2_1__;
} Celeste_Pathfinder_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pathfinder_Render(Celeste_Pathfinder* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    int32_t i = 0;
    int32_t j = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t k = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Rectangle stack0_6__;
    Microsoft_Xna_Framework_Rectangle* stack0_7__;
    float stack0_8__;
    Celeste_Pathfinder_Tile* stack0_9__;
    bool stack0_10__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Point* stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    Microsoft_Xna_Framework_Rectangle* stack1_5__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Point* stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Color stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pathfinder_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->map;
    if (frame__.stack0_1__ != NULL) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0083;
IL_000d:
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_0077;
IL_0011:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->map;
    stack1_0__ = i;
    stack2_0__ = j;
    stack0_9__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    stack0_10__ = stack0_9__->Solid;
    if (stack0_10__ == false) goto IL_0073;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    stack0_6__ = Celeste_Level_get_Bounds(frame__.stack0_5__);
    bounds = stack0_6__;
    stack0_7__ = &bounds;
    stack0_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_7__);
    stack1_0__ = i;
    stack2_0__ = 8;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_2__ = stack0_2__ + stack1_0__;
    stack0_8__ = (float)stack0_2__;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_5__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_5__);
    stack2_0__ = j;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_6__ = (float)stack1_0__;
    stack2_3__ = 8.0f;
    stack3_1__ = 8.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Red();
    stack5_0__ = 0.25f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_8__, stack1_6__, stack2_3__, stack3_1__, stack4_0__);
IL_0073:
    stack0_2__ = j;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    j = stack0_2__;
IL_0077:
    stack0_2__ = j;
    stack1_0__ = 200;
    if (stack0_2__ < stack1_0__) goto IL_0011;
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_0083:
    stack0_2__ = i;
    stack1_0__ = 200;
    if (stack0_2__ < stack1_0__) goto IL_000d;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->lastPath;
    if (frame__.stack0_3__ == NULL) goto IL_0137;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->lastPath;
    stack1_0__ = 0;
    stack0_4__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    val = stack0_4__;
    stack0_2__ = 1;
    k = stack0_2__;
    goto IL_00fc;
IL_00ab:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->lastPath;
    stack1_0__ = k;
    stack0_4__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    val2 = stack0_4__;
    stack0_4__ = val;
    stack1_8__ = val2;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_Red();
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_4__, stack1_8__, stack2_4__);
    stack0_4__ = val;
    stack0_8__ = stack0_4__.X;
    stack1_6__ = 2.0f;
    stack0_8__ = stack0_8__ - stack1_6__;
    stack1_8__ = val;
    stack1_6__ = stack1_8__.Y;
    stack2_3__ = 2.0f;
    stack1_6__ = stack1_6__ - stack2_3__;
    stack2_3__ = 4.0f;
    stack3_1__ = 4.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Red();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_8__, stack1_6__, stack2_3__, stack3_1__, stack4_0__);
    stack0_4__ = val2;
    val = stack0_4__;
    stack0_2__ = k;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    k = stack0_2__;
IL_00fc:
    stack0_2__ = k;
    frame__.stack1_1__ = this__;
    frame__.stack1_7__ = frame__.stack1_1__->lastPath;
    stack1_0__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_7__);
    if (stack0_2__ < stack1_0__) goto IL_00ab;
    stack0_4__ = val;
    stack0_8__ = stack0_4__.X;
    stack1_6__ = 2.0f;
    stack0_8__ = stack0_8__ - stack1_6__;
    stack1_8__ = val;
    stack1_6__ = stack1_8__.Y;
    stack2_3__ = 2.0f;
    stack1_6__ = stack1_6__ - stack2_3__;
    stack2_3__ = 4.0f;
    stack3_1__ = 4.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Red();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_8__, stack1_6__, stack2_3__, stack3_1__, stack4_0__);
IL_0137:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    stack0_6__ = Celeste_Level_get_Bounds(frame__.stack0_5__);
    bounds = stack0_6__;
    stack0_7__ = &bounds;
    stack0_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_7__);
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->debugLastStart;
    stack1_0__ = stack1_2__->X;
    stack2_0__ = 8;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_2__ = stack0_2__ + stack1_0__;
    stack1_0__ = 2;
    stack0_2__ = stack0_2__ + stack1_0__;
    stack0_8__ = (float)stack0_2__;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_5__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_5__);
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->debugLastStart;
    stack2_0__ = stack2_2__->Y;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_6__ = (float)stack1_0__;
    stack2_3__ = 4.0f;
    stack3_1__ = 4.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Green();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_8__, stack1_6__, stack2_3__, stack3_1__, stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    stack0_6__ = Celeste_Level_get_Bounds(frame__.stack0_5__);
    bounds = stack0_6__;
    stack0_7__ = &bounds;
    stack0_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_7__);
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->debugLastEnd;
    stack1_0__ = stack1_2__->X;
    stack2_0__ = 8;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_2__ = stack0_2__ + stack1_0__;
    stack1_0__ = 2;
    stack0_2__ = stack0_2__ + stack1_0__;
    stack0_8__ = (float)stack0_2__;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_5__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_5__);
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->debugLastEnd;
    stack2_0__ = stack2_2__->Y;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_6__ = (float)stack1_0__;
    stack2_3__ = 4.0f;
    stack3_1__ = 4.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Green();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_8__, stack1_6__, stack2_3__, stack3_1__, stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pathfinder..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pathfinder__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Point)* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Point)* stack1_0__;
} Celeste_Pathfinder__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pathfinder__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Point stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pathfinder__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 4;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Point, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    stack3_0__ = 1;
    stack4_0__ = 0;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack3_1__, stack3_0__, stack4_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Point, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    stack3_0__ = 0;
    stack4_0__ = 1;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack3_1__, stack3_0__, stack4_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Point, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    stack3_0__ = -1;
    stack4_0__ = 0;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack3_1__, stack3_0__, stack4_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Point, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    stack3_0__ = 0;
    stack4_0__ = -1;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack3_1__, stack3_0__, stack4_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Point, stack2_0__) = stack3_1__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Point)*)frame__.stack0_1__;
    Celeste_Pathfinder_STATIC_FIELDS__.directions = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pathfinder, "Celeste.Pathfinder", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pathfinder), System_Object, 7, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pathfinder, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pathfinder, map)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pathfinder, active)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pathfinder, comparer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pathfinder, lastPath)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Pathfinder, Microsoft_Xna_Framework_Point, debugLastStart)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Pathfinder, Microsoft_Xna_Framework_Point, debugLastEnd)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pathfinder

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pathfinder.Tile

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pathfinder_Tile, "Celeste.Pathfinder+Tile", IL2C_TYPE_VALUE, sizeof(Celeste_Pathfinder_Tile), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Pathfinder_Tile, System_Nullable_Point_, Parent)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Pathfinder

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pathfinder.PointMapComparer

extern /* public */ void Celeste_Pathfinder_PointMapComparer__ctor__System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile_(Celeste_Pathfinder_PointMapComparer* this__, System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile_* map);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Pathfinder.PointMapComparer

///////////////////////////////////////
// [3] Celeste.Pathfinder.PointMapComparer..ctor(System.Runtime.CompilerServices.MgrtArray2(Pathfinder+Tile))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pathfinder_PointMapComparer__ctor__System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pathfinder_PointMapComparer* stack0_0__;
    System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile_* stack1_0__;
} Celeste_Pathfinder_PointMapComparer__ctor__System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Pathfinder_PointMapComparer__ctor__System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile_(Celeste_Pathfinder_PointMapComparer* this__, System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile_* map)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pathfinder_PointMapComparer__ctor__System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = map;
    frame__.stack0_0__->map = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Pathfinder.PointMapComparer.Compare(Microsoft.Xna.Framework.Point,Microsoft.Xna.Framework.Point)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Pathfinder_PointMapComparer_Compare__Microsoft_Xna_Framework_Point_Microsoft_Xna_Framework_Point_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Pathfinder_PointMapComparer* stack0_0__;
    System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile_* stack0_1__;
    Celeste_Pathfinder_PointMapComparer* stack1_2__;
    System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile_* stack1_3__;
} Celeste_Pathfinder_PointMapComparer_Compare__Microsoft_Xna_Framework_Point_Microsoft_Xna_Framework_Point_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Pathfinder_PointMapComparer_Compare__Microsoft_Xna_Framework_Point_Microsoft_Xna_Framework_Point(Celeste_Pathfinder_PointMapComparer* this__, Microsoft_Xna_Framework_Point a, Microsoft_Xna_Framework_Point b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Pathfinder_Tile* stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Point stack1_0__;
    int32_t stack1_1__;
    Celeste_Pathfinder_Tile* stack1_4__;
    Microsoft_Xna_Framework_Point stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Point stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Pathfinder_PointMapComparer_Compare__Microsoft_Xna_Framework_Point_Microsoft_Xna_Framework_Point_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->map;
    stack1_0__ = b;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = b;
    stack2_1__ = stack2_0__.Y;
    stack0_2__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack0_1__, stack1_1__, stack2_1__);
    stack0_3__ = stack0_2__->Cost;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->map;
    stack2_0__ = a;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = a;
    stack3_1__ = stack3_0__.Y;
    stack1_4__ = System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile__Address__System_Int32_System_Int32(frame__.stack1_3__, stack2_1__, stack3_1__);
    stack1_1__ = stack1_4__->Cost;
    stack0_3__ = stack0_3__ - stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.Collections.Generic.IComparer(Point)
System_Collections_Generic_IComparer_Point__VTABLE_DECL__ Celeste_Pathfinder_PointMapComparer_System_Collections_Generic_IComparer_Point__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Pathfinder_PointMapComparer, System_Collections_Generic_IComparer_Point_),
    .Compare__Microsoft_Xna_Framework_Point_Microsoft_Xna_Framework_Point = (int32_t (*)(void*, Microsoft_Xna_Framework_Point, Microsoft_Xna_Framework_Point))Celeste_Pathfinder_PointMapComparer_Compare__Microsoft_Xna_Framework_Point_Microsoft_Xna_Framework_Point,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Pathfinder_PointMapComparer, "Celeste.Pathfinder+PointMapComparer", IL2C_TYPE_REFERENCE, sizeof(Celeste_Pathfinder_PointMapComparer), System_Object, 1, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Pathfinder_PointMapComparer, map)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Pathfinder_PointMapComparer, System_Collections_Generic_IComparer_Point_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
