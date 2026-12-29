// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Game+<>c

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Game+<>c

static void Microsoft_Xna_Framework_Game___c__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Game___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Microsoft_Xna_Framework_Game___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game___c* __9;
    System_Predicate_IDrawable_* __9__18_0;
    System_Action_IDrawable_EventHandler_EventArgs__* __9__18_1;
    System_Action_IDrawable_EventHandler_EventArgs__* __9__18_2;
    System_Comparison_IDrawable_* __9__18_3;
    System_Action_IDrawable_EventHandler_EventArgs__* __9__18_4;
    System_Action_IDrawable_EventHandler_EventArgs__* __9__18_5;
    System_Predicate_IUpdateable_* __9__18_6;
    System_Action_IUpdateable_EventHandler_EventArgs__* __9__18_7;
    System_Action_IUpdateable_EventHandler_EventArgs__* __9__18_8;
    System_Comparison_IUpdateable_* __9__18_9;
    System_Action_IUpdateable_EventHandler_EventArgs__* __9__18_10;
    System_Action_IUpdateable_EventHandler_EventArgs__* __9__18_11;
} Microsoft_Xna_Framework_Game___c_STATIC_FIELDS__ = { NULL, 13, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Game___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Game___c_TYPE_INITIALIZER_INFORMATION__, &Microsoft_Xna_Framework_Game___c_STATIC_FIELDS__, Microsoft_Xna_Framework_Game___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Game___c** Microsoft_Xna_Framework_Game___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Game___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Game___c__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Game___c_STATIC_FIELDS__.__9;
}

System_Predicate_IDrawable_** Microsoft_Xna_Framework_Game___c___9__18_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Game___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Game___c__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Game___c_STATIC_FIELDS__.__9__18_0;
}

System_Action_IDrawable_EventHandler_EventArgs__** Microsoft_Xna_Framework_Game___c___9__18_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Game___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Game___c__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Game___c_STATIC_FIELDS__.__9__18_1;
}

System_Action_IDrawable_EventHandler_EventArgs__** Microsoft_Xna_Framework_Game___c___9__18_2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Game___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Game___c__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Game___c_STATIC_FIELDS__.__9__18_2;
}

System_Comparison_IDrawable_** Microsoft_Xna_Framework_Game___c___9__18_3_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Game___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Game___c__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Game___c_STATIC_FIELDS__.__9__18_3;
}

System_Action_IDrawable_EventHandler_EventArgs__** Microsoft_Xna_Framework_Game___c___9__18_4_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Game___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Game___c__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Game___c_STATIC_FIELDS__.__9__18_4;
}

System_Action_IDrawable_EventHandler_EventArgs__** Microsoft_Xna_Framework_Game___c___9__18_5_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Game___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Game___c__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Game___c_STATIC_FIELDS__.__9__18_5;
}

System_Predicate_IUpdateable_** Microsoft_Xna_Framework_Game___c___9__18_6_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Game___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Game___c__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Game___c_STATIC_FIELDS__.__9__18_6;
}

System_Action_IUpdateable_EventHandler_EventArgs__** Microsoft_Xna_Framework_Game___c___9__18_7_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Game___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Game___c__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Game___c_STATIC_FIELDS__.__9__18_7;
}

System_Action_IUpdateable_EventHandler_EventArgs__** Microsoft_Xna_Framework_Game___c___9__18_8_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Game___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Game___c__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Game___c_STATIC_FIELDS__.__9__18_8;
}

System_Comparison_IUpdateable_** Microsoft_Xna_Framework_Game___c___9__18_9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Game___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Game___c__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Game___c_STATIC_FIELDS__.__9__18_9;
}

System_Action_IUpdateable_EventHandler_EventArgs__** Microsoft_Xna_Framework_Game___c___9__18_10_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Game___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Game___c__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Game___c_STATIC_FIELDS__.__9__18_10;
}

System_Action_IUpdateable_EventHandler_EventArgs__** Microsoft_Xna_Framework_Game___c___9__18_11_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Game___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Game___c__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Game___c_STATIC_FIELDS__.__9__18_11;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Game+<>c

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game___c* stack0_0__;
} Microsoft_Xna_Framework_Game___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Game___c);
    Microsoft_Xna_Framework_Game___c__ctor(frame__.stack0_0__);
    Microsoft_Xna_Framework_Game___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+<>c.<.cctor>b__106_0(Microsoft.Xna.Framework.IDrawable,Microsoft.Xna.Framework.GameTime)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game___c___cctor_b__106_0__Microsoft_Xna_Framework_IDrawable_Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IDrawable* stack0_0__;
    Microsoft_Xna_Framework_GameTime* stack1_0__;
} Microsoft_Xna_Framework_Game___c___cctor_b__106_0__Microsoft_Xna_Framework_IDrawable_Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game___c___cctor_b__106_0__Microsoft_Xna_Framework_IDrawable_Microsoft_Xna_Framework_GameTime(Microsoft_Xna_Framework_Game___c* this__, Microsoft_Xna_Framework_IDrawable* drawable, Microsoft_Xna_Framework_GameTime* gameTime)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game___c___cctor_b__106_0__Microsoft_Xna_Framework_IDrawable_Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = drawable;
    frame__.stack1_0__ = gameTime;
    frame__.stack0_0__->vptr0__->Draw__Microsoft_Xna_Framework_GameTime(il2c_adjusted_reference(frame__.stack0_0__), frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+<>c.<.cctor>b__106_1(Microsoft.Xna.Framework.IUpdateable,Microsoft.Xna.Framework.GameTime)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game___c___cctor_b__106_1__Microsoft_Xna_Framework_IUpdateable_Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IUpdateable* stack0_0__;
    Microsoft_Xna_Framework_GameTime* stack1_0__;
} Microsoft_Xna_Framework_Game___c___cctor_b__106_1__Microsoft_Xna_Framework_IUpdateable_Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game___c___cctor_b__106_1__Microsoft_Xna_Framework_IUpdateable_Microsoft_Xna_Framework_GameTime(Microsoft_Xna_Framework_Game___c* this__, Microsoft_Xna_Framework_IUpdateable* updateable, Microsoft_Xna_Framework_GameTime* gameTime)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game___c___cctor_b__106_1__Microsoft_Xna_Framework_IUpdateable_Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = updateable;
    frame__.stack1_0__ = gameTime;
    frame__.stack0_0__->vptr0__->Update__Microsoft_Xna_Framework_GameTime(il2c_adjusted_reference(frame__.stack0_0__), frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+<>c.<.ctor>b__18_0(Microsoft.Xna.Framework.IDrawable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game___c___ctor_b__18_0__Microsoft_Xna_Framework_IDrawable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IDrawable* stack0_0__;
} Microsoft_Xna_Framework_Game___c___ctor_b__18_0__Microsoft_Xna_Framework_IDrawable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Game___c___ctor_b__18_0__Microsoft_Xna_Framework_IDrawable(Microsoft_Xna_Framework_Game___c* this__, Microsoft_Xna_Framework_IDrawable* d)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game___c___ctor_b__18_0__Microsoft_Xna_Framework_IDrawable_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = d;
    stack0_1__ = frame__.stack0_0__->vptr0__->get_Visible(il2c_adjusted_reference(frame__.stack0_0__));
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+<>c.<.ctor>b__18_1(Microsoft.Xna.Framework.IDrawable,System.EventHandler(EventArgs))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game___c___ctor_b__18_1__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IDrawable* stack0_0__;
    System_EventHandler_EventArgs_* stack1_0__;
} Microsoft_Xna_Framework_Game___c___ctor_b__18_1__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game___c___ctor_b__18_1__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs_(Microsoft_Xna_Framework_Game___c* this__, Microsoft_Xna_Framework_IDrawable* d, System_EventHandler_EventArgs_* handler)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game___c___ctor_b__18_1__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = d;
    frame__.stack1_0__ = handler;
    frame__.stack0_0__->vptr0__->add_VisibleChanged__System_EventHandler_EventArgs_(il2c_adjusted_reference(frame__.stack0_0__), frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+<>c.<.ctor>b__18_2(Microsoft.Xna.Framework.IDrawable,System.EventHandler(EventArgs))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game___c___ctor_b__18_2__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IDrawable* stack0_0__;
    System_EventHandler_EventArgs_* stack1_0__;
} Microsoft_Xna_Framework_Game___c___ctor_b__18_2__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game___c___ctor_b__18_2__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs_(Microsoft_Xna_Framework_Game___c* this__, Microsoft_Xna_Framework_IDrawable* d, System_EventHandler_EventArgs_* handler)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game___c___ctor_b__18_2__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = d;
    frame__.stack1_0__ = handler;
    frame__.stack0_0__->vptr0__->remove_VisibleChanged__System_EventHandler_EventArgs_(il2c_adjusted_reference(frame__.stack0_0__), frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+<>c.<.ctor>b__18_3(Microsoft.Xna.Framework.IDrawable,Microsoft.Xna.Framework.IDrawable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game___c___ctor_b__18_3__Microsoft_Xna_Framework_IDrawable_Microsoft_Xna_Framework_IDrawable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Comparer_Int32_* stack0_0__;
    Microsoft_Xna_Framework_IDrawable* stack1_0__;
    Microsoft_Xna_Framework_IDrawable* stack2_0__;
} Microsoft_Xna_Framework_Game___c___ctor_b__18_3__Microsoft_Xna_Framework_IDrawable_Microsoft_Xna_Framework_IDrawable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Game___c___ctor_b__18_3__Microsoft_Xna_Framework_IDrawable_Microsoft_Xna_Framework_IDrawable(Microsoft_Xna_Framework_Game___c* this__, Microsoft_Xna_Framework_IDrawable* d1, Microsoft_Xna_Framework_IDrawable* d2)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game___c___ctor_b__18_3__Microsoft_Xna_Framework_IDrawable_Microsoft_Xna_Framework_IDrawable_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = System_Collections_Generic_Comparer_Int32__get_Default();
    frame__.stack1_0__ = d1;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_DrawOrder(il2c_adjusted_reference(frame__.stack1_0__));
    frame__.stack2_0__ = d2;
    stack2_1__ = frame__.stack2_0__->vptr0__->get_DrawOrder(il2c_adjusted_reference(frame__.stack2_0__));
    stack0_1__ = frame__.stack0_0__->vptr0__->Compare__System_Int32_System_Int32(frame__.stack0_0__, stack1_1__, stack2_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+<>c.<.ctor>b__18_4(Microsoft.Xna.Framework.IDrawable,System.EventHandler(EventArgs))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game___c___ctor_b__18_4__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IDrawable* stack0_0__;
    System_EventHandler_EventArgs_* stack1_0__;
} Microsoft_Xna_Framework_Game___c___ctor_b__18_4__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game___c___ctor_b__18_4__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs_(Microsoft_Xna_Framework_Game___c* this__, Microsoft_Xna_Framework_IDrawable* d, System_EventHandler_EventArgs_* handler)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game___c___ctor_b__18_4__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = d;
    frame__.stack1_0__ = handler;
    frame__.stack0_0__->vptr0__->add_DrawOrderChanged__System_EventHandler_EventArgs_(il2c_adjusted_reference(frame__.stack0_0__), frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+<>c.<.ctor>b__18_5(Microsoft.Xna.Framework.IDrawable,System.EventHandler(EventArgs))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game___c___ctor_b__18_5__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IDrawable* stack0_0__;
    System_EventHandler_EventArgs_* stack1_0__;
} Microsoft_Xna_Framework_Game___c___ctor_b__18_5__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game___c___ctor_b__18_5__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs_(Microsoft_Xna_Framework_Game___c* this__, Microsoft_Xna_Framework_IDrawable* d, System_EventHandler_EventArgs_* handler)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game___c___ctor_b__18_5__Microsoft_Xna_Framework_IDrawable_System_EventHandler_EventArgs__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = d;
    frame__.stack1_0__ = handler;
    frame__.stack0_0__->vptr0__->remove_DrawOrderChanged__System_EventHandler_EventArgs_(il2c_adjusted_reference(frame__.stack0_0__), frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+<>c.<.ctor>b__18_6(Microsoft.Xna.Framework.IUpdateable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game___c___ctor_b__18_6__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IUpdateable* stack0_0__;
} Microsoft_Xna_Framework_Game___c___ctor_b__18_6__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Game___c___ctor_b__18_6__Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_Game___c* this__, Microsoft_Xna_Framework_IUpdateable* u)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game___c___ctor_b__18_6__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = u;
    stack0_1__ = frame__.stack0_0__->vptr0__->get_Enabled(il2c_adjusted_reference(frame__.stack0_0__));
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+<>c.<.ctor>b__18_7(Microsoft.Xna.Framework.IUpdateable,System.EventHandler(EventArgs))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game___c___ctor_b__18_7__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IUpdateable* stack0_0__;
    System_EventHandler_EventArgs_* stack1_0__;
} Microsoft_Xna_Framework_Game___c___ctor_b__18_7__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game___c___ctor_b__18_7__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs_(Microsoft_Xna_Framework_Game___c* this__, Microsoft_Xna_Framework_IUpdateable* u, System_EventHandler_EventArgs_* handler)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game___c___ctor_b__18_7__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = u;
    frame__.stack1_0__ = handler;
    frame__.stack0_0__->vptr0__->add_EnabledChanged__System_EventHandler_EventArgs_(il2c_adjusted_reference(frame__.stack0_0__), frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+<>c.<.ctor>b__18_8(Microsoft.Xna.Framework.IUpdateable,System.EventHandler(EventArgs))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game___c___ctor_b__18_8__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IUpdateable* stack0_0__;
    System_EventHandler_EventArgs_* stack1_0__;
} Microsoft_Xna_Framework_Game___c___ctor_b__18_8__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game___c___ctor_b__18_8__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs_(Microsoft_Xna_Framework_Game___c* this__, Microsoft_Xna_Framework_IUpdateable* u, System_EventHandler_EventArgs_* handler)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game___c___ctor_b__18_8__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = u;
    frame__.stack1_0__ = handler;
    frame__.stack0_0__->vptr0__->remove_EnabledChanged__System_EventHandler_EventArgs_(il2c_adjusted_reference(frame__.stack0_0__), frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+<>c.<.ctor>b__18_9(Microsoft.Xna.Framework.IUpdateable,Microsoft.Xna.Framework.IUpdateable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game___c___ctor_b__18_9__Microsoft_Xna_Framework_IUpdateable_Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Comparer_Int32_* stack0_0__;
    Microsoft_Xna_Framework_IUpdateable* stack1_0__;
    Microsoft_Xna_Framework_IUpdateable* stack2_0__;
} Microsoft_Xna_Framework_Game___c___ctor_b__18_9__Microsoft_Xna_Framework_IUpdateable_Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Game___c___ctor_b__18_9__Microsoft_Xna_Framework_IUpdateable_Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_Game___c* this__, Microsoft_Xna_Framework_IUpdateable* u1, Microsoft_Xna_Framework_IUpdateable* u2)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game___c___ctor_b__18_9__Microsoft_Xna_Framework_IUpdateable_Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = System_Collections_Generic_Comparer_Int32__get_Default();
    frame__.stack1_0__ = u1;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_UpdateOrder(il2c_adjusted_reference(frame__.stack1_0__));
    frame__.stack2_0__ = u2;
    stack2_1__ = frame__.stack2_0__->vptr0__->get_UpdateOrder(il2c_adjusted_reference(frame__.stack2_0__));
    stack0_1__ = frame__.stack0_0__->vptr0__->Compare__System_Int32_System_Int32(frame__.stack0_0__, stack1_1__, stack2_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+<>c.<.ctor>b__18_10(Microsoft.Xna.Framework.IUpdateable,System.EventHandler(EventArgs))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game___c___ctor_b__18_10__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IUpdateable* stack0_0__;
    System_EventHandler_EventArgs_* stack1_0__;
} Microsoft_Xna_Framework_Game___c___ctor_b__18_10__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game___c___ctor_b__18_10__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs_(Microsoft_Xna_Framework_Game___c* this__, Microsoft_Xna_Framework_IUpdateable* u, System_EventHandler_EventArgs_* handler)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game___c___ctor_b__18_10__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = u;
    frame__.stack1_0__ = handler;
    frame__.stack0_0__->vptr0__->add_UpdateOrderChanged__System_EventHandler_EventArgs_(il2c_adjusted_reference(frame__.stack0_0__), frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+<>c.<.ctor>b__18_11(Microsoft.Xna.Framework.IUpdateable,System.EventHandler(EventArgs))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game___c___ctor_b__18_11__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IUpdateable* stack0_0__;
    System_EventHandler_EventArgs_* stack1_0__;
} Microsoft_Xna_Framework_Game___c___ctor_b__18_11__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game___c___ctor_b__18_11__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs_(Microsoft_Xna_Framework_Game___c* this__, Microsoft_Xna_Framework_IUpdateable* u, System_EventHandler_EventArgs_* handler)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game___c___ctor_b__18_11__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = u;
    frame__.stack1_0__ = handler;
    frame__.stack0_0__->vptr0__->remove_UpdateOrderChanged__System_EventHandler_EventArgs_(il2c_adjusted_reference(frame__.stack0_0__), frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game___c* stack0_0__;
} Microsoft_Xna_Framework_Game___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game___c__ctor(Microsoft_Xna_Framework_Game___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game___c__ctor_EXECUTION_FRAME__ frame__ =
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
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Game___c, "Microsoft.Xna.Framework.Game+<>c", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Game___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
