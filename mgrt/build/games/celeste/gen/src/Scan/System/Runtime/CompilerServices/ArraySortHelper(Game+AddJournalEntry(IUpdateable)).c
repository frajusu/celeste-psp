// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Runtime.CompilerServices.ArraySortHelper(Game+AddJournalEntry(IUpdateable))

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Runtime.CompilerServices.ArraySortHelper(Game+AddJournalEntry(IUpdateable))

extern int32_t* System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___IntrosortSizeThreshold_HANDLER__(void);
/* private const */ #define System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___IntrosortSizeThreshold_REF__ (System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___IntrosortSizeThreshold_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Runtime.CompilerServices.ArraySortHelper(Game+AddJournalEntry(IUpdateable))

extern /* private static sealed */ int32_t System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___Log2__System_UInt32(uint32_t value);
extern /* private static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___IntroSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable__(il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* keys, int32_t lo, int32_t length, int32_t depthLimit, System_Comparison_Game_AddJournalEntry_IUpdateable__* comparer);
extern /* private static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___SwapIfGreater__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Comparison_Game_AddJournalEntry_IUpdateable___System_Int32_System_Int32(il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* keys, System_Comparison_Game_AddJournalEntry_IUpdateable__* comparer, int32_t i, int32_t j);
extern /* private static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___InsertionSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable__(il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* keys, int32_t lo, int32_t length, System_Comparison_Game_AddJournalEntry_IUpdateable__* comparer);
extern /* private static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___HeapSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable__(il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* keys, int32_t lo, int32_t n, System_Comparison_Game_AddJournalEntry_IUpdateable__* comparer);
extern /* private static sealed */ int32_t System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___PickPivotAndPartition__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable__(il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* keys, int32_t lo, int32_t length, System_Comparison_Game_AddJournalEntry_IUpdateable__* comparer);
extern /* private static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___DownHeap__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable__(il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* keys, int32_t lo, int32_t i, int32_t n, System_Comparison_Game_AddJournalEntry_IUpdateable__* comparer);
extern /* private static sealed */ void System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___Swap__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32(il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* a, int32_t i, int32_t j);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___IntrosortSizeThreshold = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable____TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___IntrosortSizeThreshold_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___TYPE_INITIALIZER_INFORMATION__))
    {
        System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable____TryIntialize__();
    }
    return &System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___IntrosortSizeThreshold;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Runtime.CompilerServices.ArraySortHelper(Game+AddJournalEntry(IUpdateable))

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArraySortHelper(Game+AddJournalEntry(IUpdateable)).IntrospectiveSort(System.Array<Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable)>,System.Int32,System.Int32,System.Comparison(Game+AddJournalEntry(IUpdateable)))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___IntrospectiveSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack0_1__;
    System_Comparison_Game_AddJournalEntry_IUpdateable__* stack4_1__;
} System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___IntrospectiveSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___IntrospectiveSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable__(il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* keys, int32_t index, int32_t length, System_Comparison_Game_AddJournalEntry_IUpdateable__* comparer)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___IntrospectiveSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = length;
    stack1_0__ = 1;
    if (stack0_0__ <= stack1_0__) goto IL_0017;
    frame__.stack0_1__ = keys;
    stack1_0__ = index;
    stack2_0__ = length;
    stack3_0__ = 2;
    stack4_0__ = length;
    stack4_0__ = System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___Log2__System_UInt32((uint32_t)stack4_0__);
    stack5_0__ = 1;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack3_0__ = stack3_0__ * stack4_0__;
    frame__.stack4_1__ = comparer;
    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___IntroSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable__(frame__.stack0_1__, stack1_0__, stack2_0__, stack3_0__, frame__.stack4_1__);
IL_0017:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArraySortHelper(Game+AddJournalEntry(IUpdateable)).Log2(System.UInt32)

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___Log2__System_UInt32(uint32_t value)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    uint32_t local1__ = 0U;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint32_t stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    local1__ = stack0_0__;
    stack0_1__ = 0;
    local0__ = stack0_1__;
    goto IL_000a;
IL_0006:
    stack0_1__ = local0__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local0__ = stack0_1__;
IL_000a:
    stack0_0__ = local1__;
    stack1_0__ = 1;
    stack0_1__ = (int32_t)((uint32_t)stack0_0__ >> (int32_t)stack1_0__);
    stack1_0__ = stack0_1__;
    local1__ = (uint32_t)stack1_0__;
    if (stack0_1__ != 0) goto IL_0006;
    stack0_1__ = local0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArraySortHelper(Game+AddJournalEntry(IUpdateable)).IntroSort(System.Array<Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable)>,System.Int32,System.Int32,System.Int32,System.Comparison(Game+AddJournalEntry(IUpdateable)))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___IntroSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack0_1__;
    System_Comparison_Game_AddJournalEntry_IUpdateable__* stack1_1__;
    System_Comparison_Game_AddJournalEntry_IUpdateable__* stack3_1__;
    System_Comparison_Game_AddJournalEntry_IUpdateable__* stack4_1__;
} System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___IntroSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___IntroSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable__(il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* keys, int32_t lo, int32_t length, int32_t depthLimit, System_Comparison_Game_AddJournalEntry_IUpdateable__* comparer)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___IntroSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = depthLimit;
    local2__ = stack0_0__;
    stack0_0__ = length;
    local0__ = stack0_0__;
    goto IL_0087;
IL_0009:
    stack0_0__ = local0__;
    stack1_0__ = 16;
    if (stack0_0__ > stack1_0__) goto IL_0055;
    stack0_0__ = local0__;
    stack1_0__ = 2;
    if (stack0_0__ != stack1_0__) goto IL_001f;
    frame__.stack0_1__ = keys;
    frame__.stack1_1__ = comparer;
    stack2_0__ = lo;
    stack3_0__ = lo;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ + stack4_0__;
    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___SwapIfGreater__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Comparison_Game_AddJournalEntry_IUpdateable___System_Int32_System_Int32(frame__.stack0_1__, frame__.stack1_1__, stack2_0__, stack3_0__);
    il2c_return_unlink(&frame__);
IL_001f:
    stack0_0__ = local0__;
    stack1_0__ = 3;
    if (stack0_0__ != stack1_0__) goto IL_004a;
    frame__.stack0_1__ = keys;
    frame__.stack1_1__ = comparer;
    stack2_0__ = lo;
    stack3_0__ = lo;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ + stack4_0__;
    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___SwapIfGreater__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Comparison_Game_AddJournalEntry_IUpdateable___System_Int32_System_Int32(frame__.stack0_1__, frame__.stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_1__ = keys;
    frame__.stack1_1__ = comparer;
    stack2_0__ = lo;
    stack3_0__ = lo;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ + stack4_0__;
    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___SwapIfGreater__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Comparison_Game_AddJournalEntry_IUpdateable___System_Int32_System_Int32(frame__.stack0_1__, frame__.stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_1__ = keys;
    frame__.stack1_1__ = comparer;
    stack2_0__ = lo;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = lo;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ + stack4_0__;
    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___SwapIfGreater__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Comparison_Game_AddJournalEntry_IUpdateable___System_Int32_System_Int32(frame__.stack0_1__, frame__.stack1_1__, stack2_0__, stack3_0__);
    il2c_return_unlink(&frame__);
IL_004a:
    frame__.stack0_1__ = keys;
    stack1_0__ = lo;
    stack2_0__ = local0__;
    frame__.stack3_1__ = comparer;
    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___InsertionSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable__(frame__.stack0_1__, stack1_0__, stack2_0__, frame__.stack3_1__);
    il2c_return_unlink(&frame__);
IL_0055:
    stack0_0__ = local2__;
    if (stack0_0__ != 0) goto IL_0063;
    frame__.stack0_1__ = keys;
    stack1_0__ = lo;
    stack2_0__ = local0__;
    frame__.stack3_1__ = comparer;
    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___HeapSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable__(frame__.stack0_1__, stack1_0__, stack2_0__, frame__.stack3_1__);
    il2c_return_unlink(&frame__);
IL_0063:
    stack0_0__ = local2__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ - stack1_0__;
    local2__ = stack0_0__;
    frame__.stack0_1__ = keys;
    stack1_0__ = lo;
    stack2_0__ = local0__;
    frame__.stack3_1__ = comparer;
    stack0_0__ = System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___PickPivotAndPartition__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable__(frame__.stack0_1__, stack1_0__, stack2_0__, frame__.stack3_1__);
    local1__ = stack0_0__;
    frame__.stack0_1__ = keys;
    stack1_0__ = lo;
    stack2_0__ = local1__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = local0__;
    stack3_0__ = local1__;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = local2__;
    frame__.stack4_1__ = comparer;
    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___IntroSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable__(frame__.stack0_1__, stack1_0__, stack2_0__, stack3_0__, frame__.stack4_1__);
    stack0_0__ = local1__;
    local0__ = stack0_0__;
IL_0087:
    stack0_0__ = local0__;
    stack1_0__ = 1;
    if (stack0_0__ > stack1_0__) goto IL_0009;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArraySortHelper(Game+AddJournalEntry(IUpdateable)).SwapIfGreater(System.Array<Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable)>,System.Comparison(Game+AddJournalEntry(IUpdateable)),System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___SwapIfGreater__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Comparison_Game_AddJournalEntry_IUpdateable___System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Comparison_Game_AddJournalEntry_IUpdateable__* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack1_1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_2___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack2_2___value_ptr__;
} System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___SwapIfGreater__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Comparison_Game_AddJournalEntry_IUpdateable___System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___SwapIfGreater__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Comparison_Game_AddJournalEntry_IUpdateable___System_Int32_System_Int32(il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* keys, System_Comparison_Game_AddJournalEntry_IUpdateable__* comparer, int32_t i, int32_t j)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);
    int32_t stack1_2__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack2_2__;
    memset(&stack2_2__, 0, sizeof stack2_2__);
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___SwapIfGreater__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Comparison_Game_AddJournalEntry_IUpdateable___System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 4, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    frame__.stack2_2___value_ptr__ = &stack2_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = comparer;
    frame__.stack1_0__ = keys;
    stack2_0__ = i;
    stack1_1__ = il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack2_0__);
    frame__.stack2_1__ = keys;
    stack3_0__ = j;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack3_0__);
    stack0_1__ = System_Comparison_Game_AddJournalEntry_IUpdateable___Invoke__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(frame__.stack0_0__, stack1_1__, stack2_2__);
    stack1_2__ = 0;
    if (stack0_1__ <= stack1_2__) goto IL_0035;
    frame__.stack0_2__ = keys;
    stack1_2__ = i;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack1_2__);
    local0__ = stack0_3__;
    frame__.stack0_2__ = keys;
    stack1_2__ = i;
    frame__.stack2_1__ = keys;
    stack3_0__ = j;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack3_0__);
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack1_2__) = stack2_2__;
    frame__.stack0_2__ = keys;
    stack1_2__ = j;
    stack2_2__ = local0__;
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack1_2__) = stack2_2__;
IL_0035:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArraySortHelper(Game+AddJournalEntry(IUpdateable)).InsertionSort(System.Array<Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable)>,System.Int32,System.Int32,System.Comparison(Game+AddJournalEntry(IUpdateable)))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___InsertionSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack0_1__;
    System_Comparison_Game_AddJournalEntry_IUpdateable__* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack1_1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_2___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack2_2___value_ptr__;
} System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___InsertionSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___InsertionSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable__(il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* keys, int32_t lo, int32_t length, System_Comparison_Game_AddJournalEntry_IUpdateable__* comparer)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ local1__;
    memset(&local1__, 0x00, sizeof local1__);
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack2_2__;
    memset(&stack2_2__, 0, sizeof stack2_2__);
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___InsertionSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME__ frame__ =
        { NULL, 3, 4, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    frame__.stack2_2___value_ptr__ = &stack2_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_0053;
IL_0004:
    frame__.stack0_1__ = keys;
    stack1_0__ = lo;
    stack2_0__ = local0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_2__ = il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack1_0__);
    local1__ = stack0_2__;
    stack0_0__ = local0__;
    local2__ = stack0_0__;
    goto IL_002c;
IL_0014:
    frame__.stack0_1__ = keys;
    stack1_0__ = lo;
    stack2_0__ = local2__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = keys;
    stack3_0__ = lo;
    stack4_0__ = local2__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack3_0__);
    il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack1_0__) = stack2_2__;
    stack0_0__ = local2__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ - stack1_0__;
    local2__ = stack0_0__;
IL_002c:
    stack0_0__ = local2__;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0043;
    frame__.stack0_3__ = comparer;
    stack1_1__ = local1__;
    frame__.stack2_1__ = keys;
    stack3_0__ = lo;
    stack4_0__ = local2__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack3_0__);
    stack0_0__ = System_Comparison_Game_AddJournalEntry_IUpdateable___Invoke__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(frame__.stack0_3__, stack1_1__, stack2_2__);
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0014;
IL_0043:
    frame__.stack0_1__ = keys;
    stack1_0__ = lo;
    stack2_0__ = local2__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_2__ = local1__;
    il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack1_0__) = stack2_2__;
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
IL_0053:
    stack0_0__ = local0__;
    stack1_0__ = length;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    if (stack0_0__ < stack1_0__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArraySortHelper(Game+AddJournalEntry(IUpdateable)).HeapSort(System.Array<Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable)>,System.Int32,System.Int32,System.Comparison(Game+AddJournalEntry(IUpdateable)))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___HeapSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack0_1__;
    System_Comparison_Game_AddJournalEntry_IUpdateable__* stack4_0__;
} System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___HeapSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___HeapSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable__(il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* keys, int32_t lo, int32_t n, System_Comparison_Game_AddJournalEntry_IUpdateable__* comparer)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___HeapSort__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = n;
    stack1_0__ = 1;
    stack0_0__ = (int32_t)((int32_t)stack0_0__ >> (int32_t)stack1_0__);
    local0__ = stack0_0__;
    goto IL_0014;
IL_0006:
    frame__.stack0_1__ = keys;
    stack1_0__ = lo;
    stack2_0__ = local0__;
    stack3_0__ = n;
    frame__.stack4_0__ = comparer;
    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___DownHeap__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable__(frame__.stack0_1__, stack1_0__, stack2_0__, stack3_0__, frame__.stack4_0__);
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ - stack1_0__;
    local0__ = stack0_0__;
IL_0014:
    stack0_0__ = local0__;
    stack1_0__ = 1;
    if (stack0_0__ >= stack1_0__) goto IL_0006;
    stack0_0__ = n;
    local1__ = stack0_0__;
    goto IL_0038;
IL_001c:
    frame__.stack0_1__ = keys;
    stack1_0__ = lo;
    stack2_0__ = lo;
    stack3_0__ = local1__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ - stack3_0__;
    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___Swap__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    frame__.stack0_1__ = keys;
    stack1_0__ = lo;
    stack2_0__ = 1;
    stack3_0__ = local1__;
    stack4_1__ = 1;
    stack3_0__ = stack3_0__ - stack4_1__;
    frame__.stack4_0__ = comparer;
    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___DownHeap__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable__(frame__.stack0_1__, stack1_0__, stack2_0__, stack3_0__, frame__.stack4_0__);
    stack0_0__ = local1__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ - stack1_0__;
    local1__ = stack0_0__;
IL_0038:
    stack0_0__ = local1__;
    stack1_0__ = 1;
    if (stack0_0__ > stack1_0__) goto IL_001c;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArraySortHelper(Game+AddJournalEntry(IUpdateable)).PickPivotAndPartition(System.Array<Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable)>,System.Int32,System.Int32,System.Comparison(Game+AddJournalEntry(IUpdateable)))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___PickPivotAndPartition__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack0_1__;
    System_Comparison_Game_AddJournalEntry_IUpdateable__* stack0_3__;
    System_Comparison_Game_AddJournalEntry_IUpdateable__* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_3___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack1_3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_1___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack2_1___value_ptr__;
} System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___PickPivotAndPartition__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___PickPivotAndPartition__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable__(il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* keys, int32_t lo, int32_t length, System_Comparison_Game_AddJournalEntry_IUpdateable__* comparer)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ local2__;
    memset(&local2__, 0x00, sizeof local2__);
    int32_t local3__ = 0;
    int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack1_3__;
    memset(&stack1_3__, 0, sizeof stack1_3__);
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack2_1__;
    memset(&stack2_1__, 0, sizeof stack2_1__);
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___PickPivotAndPartition__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME__ frame__ =
        { NULL, 5, 4, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    frame__.stack1_3___value_ptr__ = &stack1_3__;
    frame__.stack2_1___value_ptr__ = &stack2_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = length;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ - stack1_0__;
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = (int32_t)((int32_t)stack0_0__ >> (int32_t)stack1_0__);
    local1__ = stack0_0__;
    frame__.stack0_1__ = keys;
    frame__.stack1_1__ = comparer;
    stack2_0__ = lo;
    stack3_0__ = lo;
    stack4_0__ = local1__;
    stack3_0__ = stack3_0__ + stack4_0__;
    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___SwapIfGreater__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Comparison_Game_AddJournalEntry_IUpdateable___System_Int32_System_Int32(frame__.stack0_1__, frame__.stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_1__ = keys;
    frame__.stack1_1__ = comparer;
    stack2_0__ = lo;
    stack3_0__ = lo;
    stack4_0__ = local0__;
    stack3_0__ = stack3_0__ + stack4_0__;
    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___SwapIfGreater__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Comparison_Game_AddJournalEntry_IUpdateable___System_Int32_System_Int32(frame__.stack0_1__, frame__.stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_1__ = keys;
    frame__.stack1_1__ = comparer;
    stack2_0__ = lo;
    stack3_0__ = local1__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = lo;
    stack4_0__ = local0__;
    stack3_0__ = stack3_0__ + stack4_0__;
    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___SwapIfGreater__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Comparison_Game_AddJournalEntry_IUpdateable___System_Int32_System_Int32(frame__.stack0_1__, frame__.stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_1__ = keys;
    stack1_0__ = lo;
    stack2_0__ = local1__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_2__ = il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack1_0__);
    local2__ = stack0_2__;
    frame__.stack0_1__ = keys;
    stack1_0__ = lo;
    stack2_0__ = local1__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = lo;
    stack3_0__ = local0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ - stack3_0__;
    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___Swap__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    stack0_0__ = 0;
    local3__ = stack0_0__;
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ - stack1_0__;
    local4__ = stack0_0__;
    goto IL_008e;
IL_004c:
    frame__.stack0_3__ = comparer;
    frame__.stack1_2__ = keys;
    stack2_0__ = lo;
    stack3_0__ = local3__;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = stack3_0__;
    local3__ = stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_3__ = il2c_array_item(frame__.stack1_2__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack2_0__);
    stack2_1__ = local2__;
    stack0_0__ = System_Comparison_Game_AddJournalEntry_IUpdateable___Invoke__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(frame__.stack0_3__, stack1_3__, stack2_1__);
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_004c;
IL_0063:
    frame__.stack0_3__ = comparer;
    stack1_3__ = local2__;
    frame__.stack2_2__ = keys;
    stack3_0__ = lo;
    stack4_0__ = local4__;
    stack5_0__ = 1;
    stack4_0__ = stack4_0__ - stack5_0__;
    stack5_0__ = stack4_0__;
    local4__ = stack5_0__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_1__ = il2c_array_item(frame__.stack2_2__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack3_0__);
    stack0_0__ = System_Comparison_Game_AddJournalEntry_IUpdateable___Invoke__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(frame__.stack0_3__, stack1_3__, stack2_1__);
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0063;
    stack0_0__ = local3__;
    stack1_0__ = local4__;
    if (stack0_0__ >= stack1_0__) goto IL_0093;
    frame__.stack0_1__ = keys;
    stack1_0__ = lo;
    stack2_0__ = local3__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = lo;
    stack3_0__ = local4__;
    stack2_0__ = stack2_0__ + stack3_0__;
    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___Swap__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
IL_008e:
    stack0_0__ = local3__;
    stack1_0__ = local4__;
    if (stack0_0__ < stack1_0__) goto IL_004c;
IL_0093:
    stack0_0__ = local3__;
    stack1_0__ = local0__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    if (stack0_0__ == stack1_0__) goto IL_00a7;
    frame__.stack0_1__ = keys;
    stack1_0__ = lo;
    stack2_0__ = local3__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = lo;
    stack3_0__ = local0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ - stack3_0__;
    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___Swap__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
IL_00a7:
    stack0_0__ = local3__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArraySortHelper(Game+AddJournalEntry(IUpdateable)).DownHeap(System.Array<Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable)>,System.Int32,System.Int32,System.Int32,System.Comparison(Game+AddJournalEntry(IUpdateable)))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___DownHeap__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack0_1__;
    System_Comparison_Game_AddJournalEntry_IUpdateable__* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_2___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack1_2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_1___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack2_1___value_ptr__;
} System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___DownHeap__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___DownHeap__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable__(il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* keys, int32_t lo, int32_t i, int32_t n, System_Comparison_Game_AddJournalEntry_IUpdateable__* comparer)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ local0__;
    memset(&local0__, 0x00, sizeof local0__);
    int32_t local1__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack1_2__;
    memset(&stack1_2__, 0, sizeof stack1_2__);
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack2_1__;
    memset(&stack2_1__, 0, sizeof stack2_1__);
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___DownHeap__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_System_Int32_System_Comparison_Game_AddJournalEntry_IUpdateable___EXECUTION_FRAME__ frame__ =
        { NULL, 4, 4, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    frame__.stack1_2___value_ptr__ = &stack1_2__;
    frame__.stack2_1___value_ptr__ = &stack2_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = i;
    local2__ = stack0_0__;
    frame__.stack0_1__ = keys;
    stack1_0__ = lo;
    stack2_0__ = local2__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_2__ = il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack1_0__);
    local0__ = stack0_2__;
    goto IL_0068;
IL_0010:
    stack0_0__ = 2;
    stack1_0__ = local2__;
    stack0_0__ = stack0_0__ * stack1_0__;
    local1__ = stack0_0__;
    stack0_0__ = local1__;
    stack1_0__ = n;
    if (stack0_0__ >= stack1_0__) goto IL_003a;
    frame__.stack0_3__ = comparer;
    frame__.stack1_1__ = keys;
    stack2_0__ = lo;
    stack3_0__ = local1__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_2__ = il2c_array_item(frame__.stack1_1__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack2_0__);
    frame__.stack2_2__ = keys;
    stack3_0__ = lo;
    stack4_0__ = local1__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_1__ = il2c_array_item(frame__.stack2_2__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack3_0__);
    stack0_0__ = System_Comparison_Game_AddJournalEntry_IUpdateable___Invoke__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(frame__.stack0_3__, stack1_2__, stack2_1__);
    stack1_0__ = 0;
    if (stack0_0__ >= stack1_0__) goto IL_003a;
    stack0_0__ = local1__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local1__ = stack0_0__;
IL_003a:
    frame__.stack0_3__ = comparer;
    stack1_2__ = local0__;
    frame__.stack2_2__ = keys;
    stack3_0__ = lo;
    stack4_0__ = local1__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack2_1__ = il2c_array_item(frame__.stack2_2__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack3_0__);
    stack0_0__ = System_Comparison_Game_AddJournalEntry_IUpdateable___Invoke__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(frame__.stack0_3__, stack1_2__, stack2_1__);
    stack1_0__ = 0;
    if (stack0_0__ >= stack1_0__) goto IL_006e;
    frame__.stack0_1__ = keys;
    stack1_0__ = lo;
    stack2_0__ = local2__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack2_2__ = keys;
    stack3_0__ = lo;
    stack4_0__ = local1__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack2_1__ = il2c_array_item(frame__.stack2_2__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack3_0__);
    il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack1_0__) = stack2_1__;
    stack0_0__ = local1__;
    local2__ = stack0_0__;
IL_0068:
    stack0_0__ = local2__;
    stack1_0__ = n;
    stack2_0__ = 1;
    stack1_0__ = (int32_t)((int32_t)stack1_0__ >> (int32_t)stack2_0__);
    if (stack0_0__ <= stack1_0__) goto IL_0010;
IL_006e:
    frame__.stack0_1__ = keys;
    stack1_0__ = lo;
    stack2_0__ = local2__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_1__ = local0__;
    il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack1_0__) = stack2_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArraySortHelper(Game+AddJournalEntry(IUpdateable)).Swap(System.Array<Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable)>,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___Swap__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_1___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack2_1___value_ptr__;
} System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___Swap__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___Swap__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32(il2c_arraytype(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_)* a, int32_t i, int32_t j)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack2_1__;
    memset(&stack2_1__, 0, sizeof stack2_1__);
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable___Swap__System_Array__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 3, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    frame__.stack2_1___value_ptr__ = &stack2_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    stack1_0__ = i;
    stack0_1__ = il2c_array_item(frame__.stack0_0__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack1_0__);
    local0__ = stack0_1__;
    frame__.stack0_0__ = a;
    stack1_0__ = i;
    frame__.stack2_0__ = a;
    stack3_0__ = j;
    stack2_1__ = il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack3_0__);
    il2c_array_item(frame__.stack0_0__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack1_0__) = stack2_1__;
    frame__.stack0_0__ = a;
    stack1_0__ = j;
    stack2_1__ = local0__;
    il2c_array_item(frame__.stack0_0__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_, stack1_0__) = stack2_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable__, "System.Runtime.CompilerServices.ArraySortHelper(Game+AddJournalEntry(IUpdateable))", IL2C_TYPE_REFERENCE, sizeof(System_Runtime_CompilerServices_ArraySortHelper_Game_AddJournalEntry_IUpdateable__), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
