// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Collide

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Collide

///////////////////////////////////////
// [3] Monocle.Collide.Check(Monocle.Entity,Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_Check__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Collider* stack0_1__;
    Monocle_Entity* stack1_0__;
} Monocle_Collide_Check__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Collide_Check__Monocle_Entity_Monocle_Entity(Monocle_Entity* a, Monocle_Entity* b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_Check__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0010;
    frame__.stack0_0__ = b;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_0012;
IL_0010:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0012:
    frame__.stack0_0__ = a;
    frame__.stack1_0__ = b;
    if (frame__.stack0_0__ == frame__.stack1_0__) goto IL_002b;
    frame__.stack0_0__ = b;
    stack0_3__ = frame__.stack0_0__->Collidable;
    if (stack0_3__ == false) goto IL_002b;
    frame__.stack0_0__ = a;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    frame__.stack1_0__ = b;
    stack0_3__ = Monocle_Collider_Collide__Monocle_Entity(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_002b:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Collide.Check(Monocle.Entity,Monocle.Entity,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_Check__Monocle_Entity_Monocle_Entity_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_1__;
} Monocle_Collide_Check__Monocle_Entity_Monocle_Entity_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Collide_Check__Monocle_Entity_Monocle_Entity_Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, Monocle_Entity* b, Microsoft_Xna_Framework_Vector2 at)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_Check__Monocle_Entity_Monocle_Entity_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    stack0_1__ = frame__.stack0_0__->Position;
    position = stack0_1__;
    frame__.stack0_0__ = a;
    stack1_0__ = at;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = a;
    frame__.stack1_1__ = b;
    stack0_2__ = Monocle_Collide_Check__Monocle_Entity_Monocle_Entity(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack1_1__ = a;
    stack2_0__ = position;
    frame__.stack1_1__->Position = stack2_0__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Collide.Check(Monocle.Entity,System.Collections.Generic.IEnumerable(Entity))

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* list;
    System_Collections_Generic_IEnumerator_Entity_* local2__;
    Monocle_Entity* item;
    System_Collections_Generic_IEnumerable_Entity_* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Collections_Generic_IEnumerator_Entity_* stack0_3__;
    Monocle_Entity* stack0_5__;
    System_Collections_Generic_List_Entity_* stack1_0__;
    Monocle_Entity* stack1_2__;
} Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(Monocle_Entity* a, System_Collections_Generic_IEnumerable_Entity_* b)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t i = 0;
    volatile bool local4__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = b;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, System_Collections_Generic_List_Entity_);
    frame__.list = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.list;
    if (frame__.stack0_1__ == NULL) goto IL_002e;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0023;
IL_000e:
    frame__.stack0_5__ = a;
    frame__.stack1_0__ = frame__.list;
    stack2_0__ = i;
    frame__.stack1_2__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack1_0__, stack2_0__);
    stack0_4__ = Monocle_Collide_Check__Monocle_Entity_Monocle_Entity(frame__.stack0_5__, frame__.stack1_2__);
    if (stack0_4__ == false) goto IL_001f;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_001f:
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_0023:
    stack0_2__ = i;
    frame__.stack1_0__ = frame__.list;
    stack1_1__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_0__);
    if (stack0_2__ < stack1_1__) goto IL_000e;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_002e:
    frame__.stack0_0__ = b;
    frame__.stack0_3__ = frame__.stack0_0__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_0__));
    frame__.local2__ = frame__.stack0_3__;
    il2c_try(nest0, Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__ExceptionFilter0__)
    {
        goto IL_004c;
    IL_0037:
        frame__.stack0_3__ = frame__.local2__;
        frame__.stack0_5__ = frame__.stack0_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_3__));
        frame__.item = frame__.stack0_5__;
        frame__.stack0_5__ = a;
        frame__.stack1_2__ = frame__.item;
        stack0_4__ = Monocle_Collide_Check__Monocle_Entity_Monocle_Entity(frame__.stack0_5__, frame__.stack1_2__);
        if (stack0_4__ == false) goto IL_004c;
        stack0_2__ = 1;
        local4__ = (bool)stack0_2__;
        il2c_leave(nest0, 1);
    IL_004c:
        frame__.stack0_3__ = frame__.local2__;
        stack0_4__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_3__));
        if (stack0_4__ != false) goto IL_0037;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.local2__;
        if (frame__.stack0_3__ == NULL) goto IL_005f;
        frame__.stack0_3__ = frame__.local2__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_3__));
    IL_005f:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0060);
        il2c_leave_bind(nest0, 1, IL_0062);
    }
    il2c_end_try(nest0);
IL_0060:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0062:
    stack0_4__ = local4__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Collide.Check(Monocle.Entity,System.Collections.Generic.IEnumerable(Entity),Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    System_Collections_Generic_IEnumerable_Entity_* stack1_1__;
    Monocle_Entity* stack1_2__;
} Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, System_Collections_Generic_IEnumerable_Entity_* b, Microsoft_Xna_Framework_Vector2 at)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    stack0_1__ = frame__.stack0_0__->Position;
    position = stack0_1__;
    frame__.stack0_0__ = a;
    stack1_0__ = at;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = a;
    frame__.stack1_1__ = b;
    stack0_2__ = Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack1_2__ = a;
    stack2_0__ = position;
    frame__.stack1_2__->Position = stack2_0__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Collide.First(Monocle.Entity,System.Collections.Generic.IEnumerable(Entity))

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* list;
    System_Collections_Generic_IEnumerator_Entity_* local2__;
    Monocle_Entity* item;
    Monocle_Entity* local4__;
    System_Collections_Generic_IEnumerable_Entity_* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Collections_Generic_IEnumerator_Entity_* stack0_3__;
    Monocle_Entity* stack0_6__;
    System_Collections_Generic_List_Entity_* stack1_0__;
    Monocle_Entity* stack1_2__;
} Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Entity* Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(Monocle_Entity* a, System_Collections_Generic_IEnumerable_Entity_* b)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    untyped_ptr stack0_4__;
    bool stack0_5__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = b;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, System_Collections_Generic_List_Entity_);
    frame__.list = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.list;
    if (frame__.stack0_1__ == NULL) goto IL_0034;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0029;
IL_000e:
    frame__.stack0_6__ = a;
    frame__.stack1_0__ = frame__.list;
    stack2_0__ = i;
    frame__.stack1_2__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack1_0__, stack2_0__);
    stack0_5__ = Monocle_Collide_Check__Monocle_Entity_Monocle_Entity(frame__.stack0_6__, frame__.stack1_2__);
    if (stack0_5__ == false) goto IL_0025;
    frame__.stack0_1__ = frame__.list;
    stack1_1__ = i;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_0025:
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_0029:
    stack0_2__ = i;
    frame__.stack1_0__ = frame__.list;
    stack1_1__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_0__);
    if (stack0_2__ < stack1_1__) goto IL_000e;
    stack0_4__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Monocle_Entity*)stack0_4__);
IL_0034:
    frame__.stack0_0__ = b;
    frame__.stack0_3__ = frame__.stack0_0__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_0__));
    frame__.local2__ = frame__.stack0_3__;
    il2c_try(nest0, Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__ExceptionFilter0__)
    {
        goto IL_0052;
    IL_003d:
        frame__.stack0_3__ = frame__.local2__;
        frame__.stack0_6__ = frame__.stack0_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_3__));
        frame__.item = frame__.stack0_6__;
        frame__.stack0_6__ = a;
        frame__.stack1_2__ = frame__.item;
        stack0_5__ = Monocle_Collide_Check__Monocle_Entity_Monocle_Entity(frame__.stack0_6__, frame__.stack1_2__);
        if (stack0_5__ == false) goto IL_0052;
        frame__.stack0_6__ = frame__.item;
        frame__.local4__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_0052:
        frame__.stack0_3__ = frame__.local2__;
        stack0_5__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_3__));
        if (stack0_5__ != false) goto IL_003d;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.local2__;
        if (frame__.stack0_3__ == NULL) goto IL_0065;
        frame__.stack0_3__ = frame__.local2__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_3__));
    IL_0065:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0066);
        il2c_leave_bind(nest0, 1, IL_0068);
    }
    il2c_end_try(nest0);
IL_0066:
    stack0_4__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Monocle_Entity*)stack0_4__);
IL_0068:
    frame__.stack0_6__ = frame__.local4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.Collide.First(Monocle.Entity,System.Collections.Generic.IEnumerable(Entity),Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    System_Collections_Generic_IEnumerable_Entity_* stack1_1__;
    Monocle_Entity* stack1_2__;
} Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Entity* Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, System_Collections_Generic_IEnumerable_Entity_* b, Microsoft_Xna_Framework_Vector2 at)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    stack0_1__ = frame__.stack0_0__->Position;
    position = stack0_1__;
    frame__.stack0_0__ = a;
    stack1_0__ = at;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = a;
    frame__.stack1_1__ = b;
    frame__.stack0_0__ = Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack1_2__ = a;
    stack2_0__ = position;
    frame__.stack1_2__->Position = stack2_0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Collide.All(Monocle.Entity,System.Collections.Generic.IEnumerable(Entity),System.Collections.Generic.List(Entity))

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__System_Collections_Generic_List_Entity__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__System_Collections_Generic_List_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* list;
    System_Collections_Generic_IEnumerator_Entity_* local2__;
    Monocle_Entity* item;
    System_Collections_Generic_IEnumerable_Entity_* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Collections_Generic_IEnumerator_Entity_* stack0_3__;
    Monocle_Entity* stack0_5__;
    System_Collections_Generic_List_Entity_* stack1_0__;
    Monocle_Entity* stack1_2__;
} Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__System_Collections_Generic_List_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__System_Collections_Generic_List_Entity_(Monocle_Entity* a, System_Collections_Generic_IEnumerable_Entity_* b, System_Collections_Generic_List_Entity_* into)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__System_Collections_Generic_List_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = b;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, System_Collections_Generic_List_Entity_);
    frame__.list = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.list;
    if (frame__.stack0_1__ == NULL) goto IL_0039;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_002e;
IL_000e:
    frame__.stack0_5__ = a;
    frame__.stack1_0__ = frame__.list;
    stack2_0__ = i;
    frame__.stack1_2__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack1_0__, stack2_0__);
    stack0_4__ = Monocle_Collide_Check__Monocle_Entity_Monocle_Entity(frame__.stack0_5__, frame__.stack1_2__);
    if (stack0_4__ == false) goto IL_002a;
    frame__.stack0_1__ = into;
    frame__.stack1_0__ = frame__.list;
    stack2_0__ = i;
    frame__.stack1_2__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack1_0__, stack2_0__);
    System_Collections_Generic_List_Entity__Add__Monocle_Entity(frame__.stack0_1__, frame__.stack1_2__);
IL_002a:
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_002e:
    stack0_2__ = i;
    frame__.stack1_0__ = frame__.list;
    stack1_1__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_0__);
    if (stack0_2__ < stack1_1__) goto IL_000e;
    frame__.stack0_1__ = into;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0039:
    frame__.stack0_0__ = b;
    frame__.stack0_3__ = frame__.stack0_0__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_0__));
    frame__.local2__ = frame__.stack0_3__;
    il2c_try(nest0, Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__System_Collections_Generic_List_Entity__ExceptionFilter0__)
    {
        goto IL_0059;
    IL_0042:
        frame__.stack0_3__ = frame__.local2__;
        frame__.stack0_5__ = frame__.stack0_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_3__));
        frame__.item = frame__.stack0_5__;
        frame__.stack0_5__ = a;
        frame__.stack1_2__ = frame__.item;
        stack0_4__ = Monocle_Collide_Check__Monocle_Entity_Monocle_Entity(frame__.stack0_5__, frame__.stack1_2__);
        if (stack0_4__ == false) goto IL_0059;
        frame__.stack0_1__ = into;
        frame__.stack1_2__ = frame__.item;
        System_Collections_Generic_List_Entity__Add__Monocle_Entity(frame__.stack0_1__, frame__.stack1_2__);
    IL_0059:
        frame__.stack0_3__ = frame__.local2__;
        stack0_4__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_3__));
        if (stack0_4__ != false) goto IL_0042;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.local2__;
        if (frame__.stack0_3__ == NULL) goto IL_006c;
        frame__.stack0_3__ = frame__.local2__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_3__));
    IL_006c:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_006d);
    }
    il2c_end_try(nest0);
IL_006d:
    frame__.stack0_1__ = into;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collide.All(Monocle.Entity,System.Collections.Generic.IEnumerable(Entity),System.Collections.Generic.List(Entity),Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__System_Collections_Generic_List_Entity__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    System_Collections_Generic_IEnumerable_Entity_* stack1_1__;
    Monocle_Entity* stack1_2__;
    System_Collections_Generic_List_Entity_* stack2_0__;
} Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__System_Collections_Generic_List_Entity__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__System_Collections_Generic_List_Entity__Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, System_Collections_Generic_IEnumerable_Entity_* b, System_Collections_Generic_List_Entity_* into, Microsoft_Xna_Framework_Vector2 at)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__System_Collections_Generic_List_Entity__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    stack0_1__ = frame__.stack0_0__->Position;
    position = stack0_1__;
    frame__.stack0_0__ = a;
    stack1_0__ = at;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = a;
    frame__.stack1_1__ = b;
    frame__.stack2_0__ = into;
    frame__.stack0_2__ = Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__System_Collections_Generic_List_Entity_(frame__.stack0_0__, frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack1_2__ = a;
    stack2_1__ = position;
    frame__.stack1_2__->Position = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Collide.All(Monocle.Entity,System.Collections.Generic.IEnumerable(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Collections_Generic_IEnumerable_Entity_* stack1_0__;
    System_Collections_Generic_List_Entity_* stack2_0__;
} Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(Monocle_Entity* a, System_Collections_Generic_IEnumerable_Entity_* b)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    frame__.stack1_0__ = b;
    frame__.stack2_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Entity_);
    System_Collections_Generic_List_Entity___ctor(frame__.stack2_0__);
    frame__.stack0_1__ = Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__System_Collections_Generic_List_Entity_(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collide.All(Monocle.Entity,System.Collections.Generic.IEnumerable(Entity),Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Collections_Generic_IEnumerable_Entity_* stack1_0__;
    System_Collections_Generic_List_Entity_* stack2_0__;
} Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, System_Collections_Generic_IEnumerable_Entity_* b, Microsoft_Xna_Framework_Vector2 at)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    frame__.stack1_0__ = b;
    frame__.stack2_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Entity_);
    System_Collections_Generic_List_Entity___ctor(frame__.stack2_0__);
    stack3_0__ = at;
    frame__.stack0_1__ = Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__System_Collections_Generic_List_Entity__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__, stack3_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collide.CheckPoint(Monocle.Entity,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_CheckPoint__Monocle_Entity_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Collider* stack0_1__;
} Monocle_Collide_CheckPoint__Monocle_Entity_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Collide_CheckPoint__Monocle_Entity_Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, Microsoft_Xna_Framework_Vector2 point)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_CheckPoint__Monocle_Entity_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_000a;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000a:
    frame__.stack0_0__ = a;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    stack1_0__ = point;
    stack0_3__ = frame__.stack0_1__->vptr0__->Collide__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Collide.CheckPoint(Monocle.Entity,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_CheckPoint__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collide_CheckPoint__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Collide_CheckPoint__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, Microsoft_Xna_Framework_Vector2 point, Microsoft_Xna_Framework_Vector2 at)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_CheckPoint__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string183__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collide.CheckLine(Monocle.Entity,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_CheckLine__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Collider* stack0_1__;
} Monocle_Collide_CheckLine__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Collide_CheckLine__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_CheckLine__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_000a;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000a:
    frame__.stack0_0__ = a;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    stack1_0__ = from;
    stack2_0__ = to;
    stack0_3__ = frame__.stack0_1__->vptr0__->Collide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Collide.CheckLine(Monocle.Entity,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_CheckLine__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collide_CheckLine__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Collide_CheckLine__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, Microsoft_Xna_Framework_Vector2 at)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_CheckLine__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string184__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collide.CheckRect(Monocle.Entity,Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_CheckRect__Monocle_Entity_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Collider* stack0_1__;
} Monocle_Collide_CheckRect__Monocle_Entity_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Collide_CheckRect__Monocle_Entity_Microsoft_Xna_Framework_Rectangle(Monocle_Entity* a, Microsoft_Xna_Framework_Rectangle rect)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Rectangle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_CheckRect__Monocle_Entity_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_000a;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000a:
    frame__.stack0_0__ = a;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    stack1_0__ = rect;
    stack0_3__ = frame__.stack0_1__->vptr0__->Collide__Microsoft_Xna_Framework_Rectangle(frame__.stack0_1__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Collide.CheckRect(Monocle.Entity,Microsoft.Xna.Framework.Rectangle,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_CheckRect__Monocle_Entity_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collide_CheckRect__Monocle_Entity_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Collide_CheckRect__Monocle_Entity_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, Microsoft_Xna_Framework_Rectangle rect, Microsoft_Xna_Framework_Vector2 at)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_CheckRect__Monocle_Entity_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string185__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collide.LineCheck(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

bool Monocle_Collide_LineCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 a1, Microsoft_Xna_Framework_Vector2 a2, Microsoft_Xna_Framework_Vector2 b1, Microsoft_Xna_Framework_Vector2 b2)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    float num2 = 0.0f;
    float num3 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = a2;
    stack1_0__ = a1;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    val = stack0_0__;
    stack0_0__ = b2;
    stack1_0__ = b1;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    val2 = stack0_0__;
    stack0_0__ = val;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = val2;
    stack1_1__ = stack1_0__.Y;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = val;
    stack1_1__ = stack1_0__.Y;
    stack2_0__ = val2;
    stack2_1__ = stack2_0__.X;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ - stack1_1__;
    num = stack0_1__;
    stack0_1__ = num;
    stack1_1__ = 0.0f;
    if (stack0_1__ != stack1_1__) goto IL_0036;
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
IL_0036:
    stack0_0__ = b1;
    stack1_0__ = a1;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    val3 = stack0_0__;
    stack0_0__ = val3;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = val2;
    stack1_1__ = stack1_0__.Y;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = val3;
    stack1_1__ = stack1_0__.Y;
    stack2_0__ = val2;
    stack2_1__ = stack2_0__.X;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_1__ = num;
    stack0_1__ = stack0_1__ / stack1_1__;
    num2 = stack0_1__;
    stack0_1__ = num2;
    stack1_1__ = 0.0f;
    if (stack0_1__ < stack1_1__) goto IL_006f;
    stack0_1__ = num2;
    stack1_1__ = 1.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_0071;
IL_006f:
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
IL_0071:
    stack0_0__ = val3;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = val;
    stack1_1__ = stack1_0__.Y;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = val3;
    stack1_1__ = stack1_0__.Y;
    stack2_0__ = val;
    stack2_1__ = stack2_0__.X;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_1__ = num;
    stack0_1__ = stack0_1__ / stack1_1__;
    num3 = stack0_1__;
    stack0_1__ = num3;
    stack1_1__ = 0.0f;
    if (stack0_1__ < stack1_1__) goto IL_00a2;
    stack0_1__ = num3;
    stack1_1__ = 1.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_00a4;
IL_00a2:
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
IL_00a4:
    stack0_2__ = 1;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Collide.LineCheck(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_LineCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collide_LineCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Collide_LineCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_REF(Microsoft_Xna_Framework_Vector2 a1, Microsoft_Xna_Framework_Vector2 a2, Microsoft_Xna_Framework_Vector2 b1, Microsoft_Xna_Framework_Vector2 b2, Microsoft_Xna_Framework_Vector2* intersection)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_LineCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string186__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collide.CircleToLine(Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

bool Monocle_Collide_CircleToLine__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 cPosiition, float cRadius, Microsoft_Xna_Framework_Vector2 lineFrom, Microsoft_Xna_Framework_Vector2 lineTo)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = cPosiition;
    stack1_0__ = lineFrom;
    stack2_0__ = lineTo;
    stack3_0__ = cPosiition;
    stack1_0__ = Monocle_Calc_ClosestPointOnLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__, stack3_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    stack1_1__ = cRadius;
    stack2_1__ = cRadius;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_2__ = ((float)stack0_1__ < (float)stack1_1__);
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Collide.CircleToPoint(Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

bool Monocle_Collide_CircleToPoint__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 cPosition, float cRadius, Microsoft_Xna_Framework_Vector2 point)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = cPosition;
    stack1_0__ = point;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    stack1_1__ = cRadius;
    stack2_0__ = cRadius;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_2__ = ((float)stack0_1__ < (float)stack1_1__);
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Collide.CircleToRect(Microsoft.Xna.Framework.Vector2,System.Single,System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_CircleToRect__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collide_CircleToRect__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Collide_CircleToRect__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_System_Single(Microsoft_Xna_Framework_Vector2 cPosition, float cRadius, float rX, float rY, float rW, float rH)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_CircleToRect__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string187__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collide.CircleToRect(Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_CircleToRect__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collide_CircleToRect__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Collide_CircleToRect__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Rectangle(Microsoft_Xna_Framework_Vector2 cPosition, float cRadius, Microsoft_Xna_Framework_Rectangle rect)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_CircleToRect__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string188__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collide.RectToCircle(System.Single,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-2] Function body:

bool Monocle_Collide_RectToCircle__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Vector2_System_Single(float rX, float rY, float rW, float rH, Microsoft_Xna_Framework_Vector2 cPosition, float cRadius)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Monocle_PointSectors sector;
    memset(&sector, 0x00, sizeof sector);
    Microsoft_Xna_Framework_Vector2 lineFrom;
    memset(&lineFrom, 0x00, sizeof lineFrom);
    Microsoft_Xna_Framework_Vector2 lineTo;
    memset(&lineTo, 0x00, sizeof lineTo);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    bool stack0_1__;
    int32_t stack0_2__;
    Monocle_PointSectors stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    float stack1_0__;
    int32_t stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = rX;
    stack1_0__ = rY;
    stack2_0__ = rW;
    stack3_0__ = rH;
    stack4_0__ = cPosition;
    stack0_1__ = Monocle_Collide_RectToPoint__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    if (stack0_1__ == false) goto IL_000f;
    stack0_2__ = 1;
    il2c_return_with_value((bool)stack0_2__);
IL_000f:
    stack0_0__ = rX;
    stack1_0__ = rY;
    stack2_0__ = rW;
    stack3_0__ = rH;
    stack4_0__ = cPosition;
    stack0_3__ = Monocle_Collide_GetSector__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    sector = stack0_3__;
    stack0_4__ = &lineFrom;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_4__ = &lineTo;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = sector;
    stack1_1__ = 1;
    stack0_2__ = stack0_3__ & stack1_1__;
    if (stack0_2__ == 0) goto IL_0053;
    stack0_4__ = &lineFrom;
    stack1_0__ = rX;
    stack2_0__ = rY;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_0__);
    stack0_4__ = &lineTo;
    stack1_0__ = rX;
    stack2_0__ = rW;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = rY;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_0__);
    stack0_5__ = cPosition;
    stack1_0__ = cRadius;
    stack2_1__ = lineFrom;
    stack3_1__ = lineTo;
    stack0_1__ = Monocle_Collide_CircleToLine__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_0__, stack2_1__, stack3_1__);
    if (stack0_1__ == false) goto IL_0053;
    stack0_2__ = 1;
    il2c_return_with_value((bool)stack0_2__);
IL_0053:
    stack0_3__ = sector;
    stack1_1__ = 2;
    stack0_2__ = stack0_3__ & stack1_1__;
    if (stack0_2__ == 0) goto IL_007f;
    stack0_4__ = &lineFrom;
    stack1_0__ = rX;
    stack2_0__ = rY;
    stack3_0__ = rH;
    stack2_0__ = stack2_0__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_0__);
    stack0_4__ = &lineTo;
    stack1_0__ = rX;
    stack2_0__ = rW;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = rY;
    stack3_0__ = rH;
    stack2_0__ = stack2_0__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_0__);
    stack0_5__ = cPosition;
    stack1_0__ = cRadius;
    stack2_1__ = lineFrom;
    stack3_1__ = lineTo;
    stack0_1__ = Monocle_Collide_CircleToLine__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_0__, stack2_1__, stack3_1__);
    if (stack0_1__ == false) goto IL_007f;
    stack0_2__ = 1;
    il2c_return_with_value((bool)stack0_2__);
IL_007f:
    stack0_3__ = sector;
    stack1_1__ = 8;
    stack0_2__ = stack0_3__ & stack1_1__;
    if (stack0_2__ == 0) goto IL_00a7;
    stack0_4__ = &lineFrom;
    stack1_0__ = rX;
    stack2_0__ = rY;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_0__);
    stack0_4__ = &lineTo;
    stack1_0__ = rX;
    stack2_0__ = rY;
    stack3_0__ = rH;
    stack2_0__ = stack2_0__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_0__);
    stack0_5__ = cPosition;
    stack1_0__ = cRadius;
    stack2_1__ = lineFrom;
    stack3_1__ = lineTo;
    stack0_1__ = Monocle_Collide_CircleToLine__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_0__, stack2_1__, stack3_1__);
    if (stack0_1__ == false) goto IL_00a7;
    stack0_2__ = 1;
    il2c_return_with_value((bool)stack0_2__);
IL_00a7:
    stack0_3__ = sector;
    stack1_1__ = 4;
    stack0_2__ = stack0_3__ & stack1_1__;
    if (stack0_2__ == 0) goto IL_00d3;
    stack0_4__ = &lineFrom;
    stack1_0__ = rX;
    stack2_0__ = rW;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = rY;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_0__);
    stack0_4__ = &lineTo;
    stack1_0__ = rX;
    stack2_0__ = rW;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = rY;
    stack3_0__ = rH;
    stack2_0__ = stack2_0__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_0__);
    stack0_5__ = cPosition;
    stack1_0__ = cRadius;
    stack2_1__ = lineFrom;
    stack3_1__ = lineTo;
    stack0_1__ = Monocle_Collide_CircleToLine__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_0__, stack2_1__, stack3_1__);
    if (stack0_1__ == false) goto IL_00d3;
    stack0_2__ = 1;
    il2c_return_with_value((bool)stack0_2__);
IL_00d3:
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Collide.RectToCircle(Microsoft.Xna.Framework.Rectangle,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-2] Function body:

bool Monocle_Collide_RectToCircle__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Rectangle rect, Microsoft_Xna_Framework_Vector2 cPosition, float cRadius)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_0__;
    int32_t stack0_1__;
    float stack0_2__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Rectangle stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Rectangle stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = rect;
    stack0_1__ = stack0_0__.X;
    stack0_2__ = (float)stack0_1__;
    stack1_0__ = rect;
    stack1_1__ = stack1_0__.Y;
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = rect;
    stack2_1__ = stack2_0__.Width;
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = rect;
    stack3_1__ = stack3_0__.Height;
    stack3_2__ = (float)stack3_1__;
    stack4_0__ = cPosition;
    stack5_0__ = cRadius;
    stack0_3__ = Monocle_Collide_RectToCircle__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_2__, stack2_2__, stack3_2__, stack4_0__, stack5_0__);
    il2c_return_with_value(stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Collide.RectToLine(System.Single,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

bool Monocle_Collide_RectToLine__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(float rX, float rY, float rW, float rH, Microsoft_Xna_Framework_Vector2 lineFrom, Microsoft_Xna_Framework_Vector2 lineTo)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Monocle_PointSectors sector;
    memset(&sector, 0x00, sizeof sector);
    Monocle_PointSectors sector2;
    memset(&sector2, 0x00, sizeof sector2);
    Monocle_PointSectors pointSectors;
    memset(&pointSectors, 0x00, sizeof pointSectors);
    Microsoft_Xna_Framework_Vector2 a2;
    memset(&a2, 0x00, sizeof a2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Monocle_PointSectors stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    bool stack0_5__;
    float stack1_0__;
    Monocle_PointSectors stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = rX;
    stack1_0__ = rY;
    stack2_0__ = rW;
    stack3_0__ = rH;
    stack4_0__ = lineFrom;
    stack0_1__ = Monocle_Collide_GetSector__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    sector = stack0_1__;
    stack0_0__ = rX;
    stack1_0__ = rY;
    stack2_0__ = rW;
    stack3_0__ = rH;
    stack4_0__ = lineTo;
    stack0_1__ = Monocle_Collide_GetSector__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    sector2 = stack0_1__;
    stack0_1__ = sector;
    if (stack0_1__ == 0) goto IL_001e;
    stack0_1__ = sector2;
    if (stack0_1__ != 0) goto IL_0020;
IL_001e:
    stack0_2__ = 1;
    il2c_return_with_value((bool)stack0_2__);
IL_0020:
    stack0_1__ = sector;
    stack1_1__ = sector2;
    stack0_2__ = stack0_1__ & stack1_1__;
    if (stack0_2__ == 0) goto IL_0027;
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
IL_0027:
    stack0_1__ = sector;
    stack1_1__ = sector2;
    stack0_2__ = stack0_1__ | stack1_1__;
    pointSectors = (Monocle_PointSectors)stack0_2__;
    stack0_3__ = &a2;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_1__ = pointSectors;
    stack1_2__ = 1;
    stack0_2__ = stack0_1__ & stack1_2__;
    if (stack0_2__ == 0) goto IL_0058;
    stack0_0__ = rX;
    stack1_0__ = rY;
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_4__, stack0_0__, stack1_0__);
    stack1_3__ = &a2;
    stack2_0__ = rX;
    stack3_0__ = rW;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = rY;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    stack1_4__ = a2;
    stack2_1__ = lineFrom;
    stack3_1__ = lineTo;
    stack0_5__ = Monocle_Collide_LineCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_4__, stack2_1__, stack3_1__);
    if (stack0_5__ == false) goto IL_0058;
    stack0_2__ = 1;
    il2c_return_with_value((bool)stack0_2__);
IL_0058:
    stack0_1__ = pointSectors;
    stack1_2__ = 2;
    stack0_2__ = stack0_1__ & stack1_2__;
    if (stack0_2__ == 0) goto IL_0081;
    stack0_0__ = rX;
    stack1_0__ = rY;
    stack2_0__ = rH;
    stack1_0__ = stack1_0__ + stack2_0__;
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_4__, stack0_0__, stack1_0__);
    stack1_3__ = &a2;
    stack2_0__ = rX;
    stack3_0__ = rW;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = rY;
    stack4_1__ = rH;
    stack3_0__ = stack3_0__ + stack4_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    stack1_4__ = a2;
    stack2_1__ = lineFrom;
    stack3_1__ = lineTo;
    stack0_5__ = Monocle_Collide_LineCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_4__, stack2_1__, stack3_1__);
    if (stack0_5__ == false) goto IL_0081;
    stack0_2__ = 1;
    il2c_return_with_value((bool)stack0_2__);
IL_0081:
    stack0_1__ = pointSectors;
    stack1_2__ = 8;
    stack0_2__ = stack0_1__ & stack1_2__;
    if (stack0_2__ == 0) goto IL_00a6;
    stack0_0__ = rX;
    stack1_0__ = rY;
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_4__, stack0_0__, stack1_0__);
    stack1_3__ = &a2;
    stack2_0__ = rX;
    stack3_0__ = rY;
    stack4_1__ = rH;
    stack3_0__ = stack3_0__ + stack4_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    stack1_4__ = a2;
    stack2_1__ = lineFrom;
    stack3_1__ = lineTo;
    stack0_5__ = Monocle_Collide_LineCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_4__, stack2_1__, stack3_1__);
    if (stack0_5__ == false) goto IL_00a6;
    stack0_2__ = 1;
    il2c_return_with_value((bool)stack0_2__);
IL_00a6:
    stack0_1__ = pointSectors;
    stack1_2__ = 4;
    stack0_2__ = stack0_1__ & stack1_2__;
    if (stack0_2__ == 0) goto IL_00cf;
    stack0_0__ = rX;
    stack1_0__ = rW;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = rY;
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_4__, stack0_0__, stack1_0__);
    stack1_3__ = &a2;
    stack2_0__ = rX;
    stack3_0__ = rW;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = rY;
    stack4_1__ = rH;
    stack3_0__ = stack3_0__ + stack4_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    stack1_4__ = a2;
    stack2_1__ = lineFrom;
    stack3_1__ = lineTo;
    stack0_5__ = Monocle_Collide_LineCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_4__, stack2_1__, stack3_1__);
    if (stack0_5__ == false) goto IL_00cf;
    stack0_2__ = 1;
    il2c_return_with_value((bool)stack0_2__);
IL_00cf:
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Collide.RectToLine(Microsoft.Xna.Framework.Rectangle,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_RectToLine__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collide_RectToLine__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Collide_RectToLine__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Rectangle rect, Microsoft_Xna_Framework_Vector2 lineFrom, Microsoft_Xna_Framework_Vector2 lineTo)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_RectToLine__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string189__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collide.RectToPoint(System.Single,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

bool Monocle_Collide_RectToPoint__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Vector2(float rX, float rY, float rW, float rH, Microsoft_Xna_Framework_Vector2 point)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = point;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = rX;
    if (!(stack0_1__ >= stack1_0__)) goto IL_002d;
    stack0_0__ = point;
    stack0_1__ = stack0_0__.Y;
    stack1_0__ = rY;
    if (!(stack0_1__ >= stack1_0__)) goto IL_002d;
    stack0_0__ = point;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = rX;
    stack2_0__ = rW;
    stack1_0__ = stack1_0__ + stack2_0__;
    if (!(stack0_1__ < stack1_0__)) goto IL_002d;
    stack0_0__ = point;
    stack0_1__ = stack0_0__.Y;
    stack1_0__ = rY;
    stack2_0__ = rH;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_2__ = ((float)stack0_1__ < (float)stack1_0__);
    il2c_return_with_value((bool)stack0_2__);
IL_002d:
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Collide.RectToPoint(Microsoft.Xna.Framework.Rectangle,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_RectToPoint__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collide_RectToPoint__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Collide_RectToPoint__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Rectangle rect, Microsoft_Xna_Framework_Vector2 point)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_RectToPoint__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string190__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collide.GetSector(Microsoft.Xna.Framework.Rectangle,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Collide_GetSector__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Collide_GetSector__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_PointSectors Monocle_Collide_GetSector__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Rectangle rect, Microsoft_Xna_Framework_Vector2 point)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Collide_GetSector__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string191__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Collide.GetSector(System.Single,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Monocle_PointSectors Monocle_Collide_GetSector__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Vector2(float rX, float rY, float rW, float rH, Microsoft_Xna_Framework_Vector2 point)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Monocle_PointSectors pointSectors;
    memset(&pointSectors, 0x00, sizeof pointSectors);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    Monocle_PointSectors stack0_3__;
    float stack1_0__;
    int32_t stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    pointSectors = (Monocle_PointSectors)stack0_0__;
    stack0_1__ = point;
    stack0_2__ = stack0_1__.X;
    stack1_0__ = rX;
    if (!(stack0_2__ < stack1_0__)) goto IL_0012;
    stack0_3__ = pointSectors;
    stack1_1__ = 8;
    stack0_0__ = stack0_3__ | stack1_1__;
    pointSectors = (Monocle_PointSectors)stack0_0__;
    goto IL_0022;
IL_0012:
    stack0_1__ = point;
    stack0_2__ = stack0_1__.X;
    stack1_0__ = rX;
    stack2_0__ = rW;
    stack1_0__ = stack1_0__ + stack2_0__;
    if (!(stack0_2__ >= stack1_0__)) goto IL_0022;
    stack0_3__ = pointSectors;
    stack1_1__ = 4;
    stack0_0__ = stack0_3__ | stack1_1__;
    pointSectors = (Monocle_PointSectors)stack0_0__;
IL_0022:
    stack0_1__ = point;
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = rY;
    if (!(stack0_2__ < stack1_0__)) goto IL_0032;
    stack0_3__ = pointSectors;
    stack1_1__ = 1;
    stack0_0__ = stack0_3__ | stack1_1__;
    pointSectors = (Monocle_PointSectors)stack0_0__;
    goto IL_0042;
IL_0032:
    stack0_1__ = point;
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = rY;
    stack2_0__ = rH;
    stack1_0__ = stack1_0__ + stack2_0__;
    if (!(stack0_2__ >= stack1_0__)) goto IL_0042;
    stack0_3__ = pointSectors;
    stack1_1__ = 2;
    stack0_0__ = stack0_3__ | stack1_1__;
    pointSectors = (Monocle_PointSectors)stack0_0__;
IL_0042:
    stack0_3__ = pointSectors;
    il2c_return_with_value(stack0_3__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Collide, "Monocle.Collide", IL2C_TYPE_REFERENCE, sizeof(Monocle_Collide), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
