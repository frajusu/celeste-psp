// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable)+<>c

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable)+<>c

static void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c* __9;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c_TYPE_INITIALIZER_INFORMATION__, &Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c_STATIC_FIELDS__, Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c** Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c_STATIC_FIELDS__.__9;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable)+<>c

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable)+<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c* stack0_0__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c);
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c__ctor(frame__.stack0_0__);
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable)+<>c.<.cctor>b__34_0(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c___cctor_b__34_0__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Comparer_Int32_* stack0_0__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c___cctor_b__34_0__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c___cctor_b__34_0__System_Int32_System_Int32(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c* this__, int32_t x, int32_t y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c___cctor_b__34_0__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = System_Collections_Generic_Comparer_Int32__get_Default();
    stack1_0__ = y;
    stack2_0__ = x;
    stack0_1__ = frame__.stack0_0__->vptr0__->Compare__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable)+<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c* stack0_0__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c__ctor(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c__ctor_EXECUTION_FRAME__ frame__ =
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
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c, "Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable)+<>c", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
