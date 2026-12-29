// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Entity

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Entity

extern /* private */ void Monocle_Entity_set_Scene__Monocle_Scene(Monocle_Entity* this__, Monocle_Scene* value);
extern /* private */ void Monocle_Entity_set_Components__Monocle_ComponentList(Monocle_Entity* this__, Monocle_ComponentList* value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Entity

///////////////////////////////////////
// [3] Monocle.Entity.get_Scene()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Scene* stack0_1__;
} Monocle_Entity_get_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Scene* Monocle_Entity_get_Scene(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Scene_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_Scene(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_Scene__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Scene* stack1_0__;
} Monocle_Entity_set_Scene__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_Scene__Monocle_Scene(Monocle_Entity* this__, Monocle_Scene* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_Scene__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Scene_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_Components()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_Components_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_ComponentList* stack0_1__;
} Monocle_Entity_get_Components_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_ComponentList* Monocle_Entity_get_Components(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_Components_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Components_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_Components(Monocle.ComponentList)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_Components__Monocle_ComponentList_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_ComponentList* stack1_0__;
} Monocle_Entity_set_Components__Monocle_ComponentList_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_Components__Monocle_ComponentList(Monocle_Entity* this__, Monocle_ComponentList* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_Components__Monocle_ComponentList_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Components_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_Depth()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_Depth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
} Monocle_Entity_get_Depth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Entity_get_Depth(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_Depth_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->depth;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_Depth(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_Depth__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Entity* stack1_1__;
} Monocle_Entity_set_Depth__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_Depth__System_Int32(Monocle_Entity* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_Depth__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->depth;
    stack1_0__ = value;
    if (stack0_1__ == stack1_0__) goto IL_0024;
    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->depth = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene(frame__.stack0_0__);
    if (frame__.stack0_2__ == NULL) goto IL_0024;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene(frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    Monocle_Scene_SetActualDepth__Monocle_Entity(frame__.stack0_2__, frame__.stack1_1__);
IL_0024:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_X()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_X_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
} Monocle_Entity_get_X_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Entity_get_X(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_X_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack0_2__ = stack0_1__->X;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_X(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_X__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
} Monocle_Entity_set_X__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_X__System_Single(Monocle_Entity* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_X__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    stack0_1__->X = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_Y()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_Y_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
} Monocle_Entity_get_Y_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Entity_get_Y(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_Y_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack0_2__ = stack0_1__->Y;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_Y(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_Y__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
} Monocle_Entity_set_Y__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_Y__System_Single(Monocle_Entity* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_Y__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    stack0_1__->Y = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_Collider()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_Collider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Collider* stack0_1__;
} Monocle_Entity_get_Collider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Collider* Monocle_Entity_get_Collider(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_Collider_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->collider;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_Collider(Monocle.Collider)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_Collider__Monocle_Collider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Collider* stack1_1__;
} Monocle_Entity_set_Collider__Monocle_Collider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_Collider__Monocle_Collider(Monocle_Entity* this__, Monocle_Collider* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_Collider__Monocle_Collider_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->collider;
    if (frame__.stack0_0__ == frame__.stack1_1__) goto IL_0037;
    frame__.stack0_1__ = this__;
    frame__.stack0_0__ = frame__.stack0_1__->collider;
    if (frame__.stack0_0__ == NULL) goto IL_001c;
    frame__.stack0_1__ = this__;
    frame__.stack0_0__ = frame__.stack0_1__->collider;
    frame__.stack0_0__->vptr0__->Removed(frame__.stack0_0__);
IL_001c:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = value;
    frame__.stack0_1__->collider = frame__.stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack0_0__ = frame__.stack0_1__->collider;
    if (frame__.stack0_0__ == NULL) goto IL_0037;
    frame__.stack0_1__ = this__;
    frame__.stack0_0__ = frame__.stack0_1__->collider;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->vptr0__->Added__Monocle_Entity(frame__.stack0_0__, frame__.stack1_0__);
IL_0037:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Collider* stack0_1__;
} Monocle_Entity_get_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Entity_get_Width(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_000e;
    stack0_2__ = 0.0f;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->vptr0__->get_Width(frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_Height()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_Height_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Collider* stack0_1__;
} Monocle_Entity_get_Height_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Entity_get_Height(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_Height_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_000e;
    stack0_2__ = 0.0f;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->vptr0__->get_Height(frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_Left()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_Left_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Collider* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Collider* stack1_1__;
} Monocle_Entity_get_Left_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Entity_get_Left(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_Left_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_000f;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_X(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000f:
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->Position;
    stack0_2__ = stack0_3__->X;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Collider(frame__.stack1_0__);
    stack1_2__ = frame__.stack1_1__->vptr0__->get_Left(frame__.stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_Left(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_Left__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Collider* stack0_1__;
    Monocle_Entity* stack2_0__;
    Monocle_Collider* stack2_1__;
} Monocle_Entity_set_Left__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_Left__System_Single(Monocle_Entity* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack1_0__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_Left__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    stack0_2__->X = stack1_0__;
    il2c_return_unlink(&frame__);
IL_0015:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_Entity_get_Collider(frame__.stack2_0__);
    stack2_2__ = frame__.stack2_1__->vptr0__->get_Left(frame__.stack2_1__);
    stack1_0__ = stack1_0__ - stack2_2__;
    stack0_2__->X = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_Right()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_Right_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Collider* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Collider* stack1_1__;
} Monocle_Entity_get_Right_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Entity_get_Right(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_Right_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_0014;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack0_3__ = stack0_2__->X;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0014:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack0_3__ = stack0_2__->X;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Collider(frame__.stack1_0__);
    stack1_2__ = frame__.stack1_1__->vptr0__->get_Right(frame__.stack1_1__);
    stack0_3__ = stack0_3__ + stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_Right(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_Right__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Collider* stack0_1__;
    Monocle_Entity* stack2_0__;
    Monocle_Collider* stack2_1__;
} Monocle_Entity_set_Right__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_Right__System_Single(Monocle_Entity* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack1_0__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_Right__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    stack0_2__->X = stack1_0__;
    il2c_return_unlink(&frame__);
IL_0015:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_Entity_get_Collider(frame__.stack2_0__);
    stack2_2__ = frame__.stack2_1__->vptr0__->get_Right(frame__.stack2_1__);
    stack1_0__ = stack1_0__ - stack2_2__;
    stack0_2__->X = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_Top()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_Top_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Collider* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Collider* stack1_1__;
} Monocle_Entity_get_Top_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Entity_get_Top(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_Top_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_0014;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack0_3__ = stack0_2__->Y;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0014:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack0_3__ = stack0_2__->Y;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Collider(frame__.stack1_0__);
    stack1_2__ = frame__.stack1_1__->vptr0__->get_Top(frame__.stack1_1__);
    stack0_3__ = stack0_3__ + stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_Top(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_Top__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Collider* stack0_1__;
    Monocle_Entity* stack2_0__;
    Monocle_Collider* stack2_1__;
} Monocle_Entity_set_Top__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_Top__System_Single(Monocle_Entity* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack1_0__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_Top__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    stack0_2__->Y = stack1_0__;
    il2c_return_unlink(&frame__);
IL_0015:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_Entity_get_Collider(frame__.stack2_0__);
    stack2_2__ = frame__.stack2_1__->vptr0__->get_Top(frame__.stack2_1__);
    stack1_0__ = stack1_0__ - stack2_2__;
    stack0_2__->Y = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_Bottom()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_Bottom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Collider* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Collider* stack1_1__;
} Monocle_Entity_get_Bottom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Entity_get_Bottom(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_Bottom_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_0014;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack0_3__ = stack0_2__->Y;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0014:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack0_3__ = stack0_2__->Y;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Collider(frame__.stack1_0__);
    stack1_2__ = frame__.stack1_1__->vptr0__->get_Bottom(frame__.stack1_1__);
    stack0_3__ = stack0_3__ + stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_Bottom(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_Bottom__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Collider* stack0_1__;
    Monocle_Entity* stack2_0__;
    Monocle_Collider* stack2_1__;
} Monocle_Entity_set_Bottom__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_Bottom__System_Single(Monocle_Entity* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack1_0__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_Bottom__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    stack0_2__->Y = stack1_0__;
    il2c_return_unlink(&frame__);
IL_0015:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_Entity_get_Collider(frame__.stack2_0__);
    stack2_2__ = frame__.stack2_1__->vptr0__->get_Bottom(frame__.stack2_1__);
    stack1_0__ = stack1_0__ - stack2_2__;
    stack0_2__->Y = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_CenterX()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_CenterX_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Collider* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Collider* stack1_1__;
} Monocle_Entity_get_CenterX_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Entity_get_CenterX(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_CenterX_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_0014;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack0_3__ = stack0_2__->X;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0014:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack0_3__ = stack0_2__->X;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Collider(frame__.stack1_0__);
    stack1_2__ = Monocle_Collider_get_CenterX(frame__.stack1_1__);
    stack0_3__ = stack0_3__ + stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_CenterX(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_CenterX__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_set_CenterX__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_CenterX__System_Single(Monocle_Entity* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_CenterX__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string356__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_CenterY()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_CenterY_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Collider* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Collider* stack1_1__;
} Monocle_Entity_get_CenterY_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Entity_get_CenterY(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_CenterY_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_0014;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack0_3__ = stack0_2__->Y;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0014:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack0_3__ = stack0_2__->Y;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Collider(frame__.stack1_0__);
    stack1_2__ = Monocle_Collider_get_CenterY(frame__.stack1_1__);
    stack0_3__ = stack0_3__ + stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_CenterY(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_CenterY__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Collider* stack0_1__;
    Monocle_Entity* stack2_0__;
    Monocle_Collider* stack2_1__;
} Monocle_Entity_set_CenterY__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_CenterY__System_Single(Monocle_Entity* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack1_0__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_CenterY__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    stack0_2__->Y = stack1_0__;
    il2c_return_unlink(&frame__);
IL_0015:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack1_0__ = value;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_Entity_get_Collider(frame__.stack2_0__);
    stack2_2__ = Monocle_Collider_get_CenterY(frame__.stack2_1__);
    stack1_0__ = stack1_0__ - stack2_2__;
    stack0_2__->Y = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_TopLeft()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_TopLeft_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_Entity_get_TopLeft_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Entity_get_TopLeft(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_TopLeft_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Left(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Top(frame__.stack1_0__);
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_1__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_TopLeft(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_TopLeft__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_set_TopLeft__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_TopLeft__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_TopLeft__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string357__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_TopRight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_TopRight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_Entity_get_TopRight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Entity_get_TopRight(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_TopRight_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Right(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Top(frame__.stack1_0__);
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_1__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_TopRight(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_TopRight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_set_TopRight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_TopRight__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_TopRight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string358__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_BottomLeft()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_BottomLeft_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_Entity_get_BottomLeft_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Entity_get_BottomLeft(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_BottomLeft_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Left(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Bottom(frame__.stack1_0__);
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_1__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_BottomLeft(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_BottomLeft__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_set_BottomLeft__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_BottomLeft__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_BottomLeft__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string359__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_BottomRight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_BottomRight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_Entity_get_BottomRight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Entity_get_BottomRight(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_BottomRight_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Right(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Bottom(frame__.stack1_0__);
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_1__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_BottomRight(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_BottomRight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_set_BottomRight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_BottomRight__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_BottomRight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string360__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_Center()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_Center_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_Entity_get_Center_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Entity_get_Center(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_Center_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_CenterX(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_CenterY(frame__.stack1_0__);
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_1__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_Center(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_Center__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_set_Center__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_Center__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_Center__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string361__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_CenterLeft()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_CenterLeft_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_Entity_get_CenterLeft_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Entity_get_CenterLeft(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_CenterLeft_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Left(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_CenterY(frame__.stack1_0__);
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_1__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_CenterLeft(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_CenterLeft__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_set_CenterLeft__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_CenterLeft__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_CenterLeft__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string362__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_CenterRight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_CenterRight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_Entity_get_CenterRight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Entity_get_CenterRight(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_CenterRight_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Right(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_CenterY(frame__.stack1_0__);
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_1__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_CenterRight(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_CenterRight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_set_CenterRight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_CenterRight__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_CenterRight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string363__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_TopCenter()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_TopCenter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_Entity_get_TopCenter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Entity_get_TopCenter(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_TopCenter_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_CenterX(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Top(frame__.stack1_0__);
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_1__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_TopCenter(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_TopCenter__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_set_TopCenter__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_TopCenter__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_TopCenter__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string364__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_BottomCenter()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_BottomCenter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_Entity_get_BottomCenter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Entity_get_BottomCenter(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_BottomCenter_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_CenterX(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Bottom(frame__.stack1_0__);
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_1__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_BottomCenter(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_BottomCenter__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_set_BottomCenter__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_BottomCenter__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_BottomCenter__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string365__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.get_Tag()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_get_Tag_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
} Monocle_Entity_get_Tag_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Entity_get_Tag(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_get_Tag_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->tag;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.set_Tag(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_set_Tag__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_TagLists* stack0_4__;
    System_Collections_Generic_List_Entity_* stack0_5__;
    Monocle_Entity* stack1_2__;
} Monocle_Entity_set_Tag__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_set_Tag__System_Int32(Monocle_Entity* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t num = 0;
    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    int32_t stack1_0__;
    bool stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_set_Tag__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->tag;
    stack1_0__ = value;
    if (stack0_1__ != stack1_0__) goto IL_000a;
    il2c_return_unlink(&frame__);
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene(frame__.stack0_0__);
    if (frame__.stack0_2__ == NULL) goto IL_0072;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_006a;
IL_0016:
    stack0_1__ = 1;
    stack1_0__ = i;
    stack2_0__ = 31;
    stack1_0__ = stack1_0__ & stack2_0__;
    stack0_1__ = (int32_t)((uint32_t)stack0_1__ << (int32_t)stack1_0__);
    num = stack0_1__;
    stack0_1__ = value;
    stack1_0__ = num;
    stack0_1__ = stack0_1__ & stack1_0__;
    stack1_0__ = 0;
    stack0_1__ = (uint32_t)stack0_1__ > (uint32_t)stack1_0__;
    flag = (bool)stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Tag(frame__.stack0_0__);
    stack1_0__ = num;
    stack0_1__ = stack0_1__ & stack1_0__;
    stack1_0__ = 0;
    stack0_1__ = (uint32_t)stack0_1__ > (uint32_t)stack1_0__;
    stack1_1__ = flag;
    if (stack0_1__ == stack1_1__) goto IL_0066;
    stack0_3__ = flag;
    if (stack0_3__ == false) goto IL_004e;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene(frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_TagLists(frame__.stack0_2__);
    stack1_0__ = i;
    frame__.stack0_5__ = Monocle_TagLists_get_Item__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack1_2__ = this__;
    System_Collections_Generic_List_Entity__Add__Monocle_Entity(frame__.stack0_5__, frame__.stack1_2__);
    goto IL_0066;
IL_004e:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene(frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_TagLists(frame__.stack0_2__);
    stack1_0__ = i;
    frame__.stack0_5__ = Monocle_TagLists_get_Item__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack1_2__ = this__;
    stack0_3__ = System_Collections_Generic_List_Entity__Remove__Monocle_Entity(frame__.stack0_5__, frame__.stack1_2__);
IL_0066:
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_006a:
    stack0_1__ = i;
    stack1_0__ = *Monocle_BitTag_TotalTags_REF__;
    if (stack0_1__ < stack1_0__) goto IL_0016;
IL_0072:
    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->tag = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Entity..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_2__;
    Monocle_ComponentList* stack1_3__;
} Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Active = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_ComponentList);
    Monocle_ComponentList__ctor__Monocle_Entity(frame__.stack1_3__, frame__.stack1_2__);
    Monocle_Entity_set_Components__Monocle_ComponentList(frame__.stack0_0__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Entity..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
} Monocle_Entity__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity__ctor(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Entity.SceneBegin(Monocle.Scene)

//-------------------
// [3-2] Function body:

void Monocle_Entity_SceneBegin__Monocle_Scene(Monocle_Entity* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Monocle.Entity.SceneEnd(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Entity_SceneEnd__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_Component_* local0__;
    Monocle_Entity* stack0_0__;
    Monocle_ComponentList* stack0_1__;
    System_Collections_Generic_IEnumerator_Component_* stack0_2__;
    Monocle_Component* stack0_4__;
    Monocle_Scene* stack1_0__;
} Monocle_Entity_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_SceneEnd__Monocle_Scene(Monocle_Entity* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_ComponentList_GetEnumerator(frame__.stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    il2c_try(nest0, Monocle_Entity_SceneEnd__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_0023;
    IL_0017:
        frame__.stack0_2__ = frame__.local0__;
        frame__.stack0_4__ = frame__.stack0_2__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_2__));
        frame__.stack1_0__ = scene;
        frame__.stack0_4__->vptr0__->SceneEnd__Monocle_Scene(frame__.stack0_4__, frame__.stack1_0__);
    IL_0023:
        frame__.stack0_2__ = frame__.local0__;
        stack0_3__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_2__));
        if (stack0_3__ != false) goto IL_0017;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = frame__.local0__;
        if (frame__.stack0_2__ == NULL) goto IL_0036;
        frame__.stack0_2__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_2__));
    IL_0036:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0037);
    }
    il2c_end_try(nest0);
IL_0037:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Entity.Awake(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Entity_Awake__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_Component_* local0__;
    Monocle_Entity* stack0_0__;
    Monocle_ComponentList* stack0_1__;
    System_Collections_Generic_IEnumerator_Component_* stack0_2__;
    Monocle_Component* stack0_4__;
} Monocle_Entity_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_Awake__Monocle_Scene(Monocle_Entity* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_ComponentList_GetEnumerator(frame__.stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    il2c_try(nest0, Monocle_Entity_Awake__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_0022;
    IL_0017:
        frame__.stack0_2__ = frame__.local0__;
        frame__.stack0_4__ = frame__.stack0_2__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_2__));
        frame__.stack0_4__->vptr0__->EntityAwake(frame__.stack0_4__);
    IL_0022:
        frame__.stack0_2__ = frame__.local0__;
        stack0_3__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_2__));
        if (stack0_3__ != false) goto IL_0017;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = frame__.local0__;
        if (frame__.stack0_2__ == NULL) goto IL_0035;
        frame__.stack0_2__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_2__));
    IL_0035:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0036);
    }
    il2c_end_try(nest0);
IL_0036:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Entity.Added(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Entity_Added__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_Component_* local0__;
    Monocle_Entity* stack0_0__;
    Monocle_ComponentList* stack0_1__;
    System_Collections_Generic_IEnumerator_Component_* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Component* stack0_5__;
    Monocle_Scene* stack1_0__;
    Monocle_Entity* stack1_1__;
} Monocle_Entity_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_Added__Monocle_Scene(Monocle_Entity* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_set_Scene__Monocle_Scene(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_003d;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_ComponentList_GetEnumerator(frame__.stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    il2c_try(nest0, Monocle_Entity_Added__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_0029;
    IL_001d:
        frame__.stack0_2__ = frame__.local0__;
        frame__.stack0_5__ = frame__.stack0_2__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_2__));
        frame__.stack1_0__ = scene;
        frame__.stack0_5__->vptr0__->EntityAdded__Monocle_Scene(frame__.stack0_5__, frame__.stack1_0__);
    IL_0029:
        frame__.stack0_2__ = frame__.local0__;
        stack0_4__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_2__));
        if (stack0_4__ != false) goto IL_001d;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = frame__.local0__;
        if (frame__.stack0_2__ == NULL) goto IL_003c;
        frame__.stack0_2__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_2__));
    IL_003c:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003d);
    }
    il2c_end_try(nest0);
IL_003d:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene(frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    Monocle_Scene_SetActualDepth__Monocle_Entity(frame__.stack0_3__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Entity.Removed(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Entity_Removed__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_Component_* local0__;
    Monocle_Entity* stack0_0__;
    Monocle_ComponentList* stack0_1__;
    System_Collections_Generic_IEnumerator_Component_* stack0_2__;
    Monocle_Component* stack0_4__;
    Monocle_Scene* stack1_1__;
} Monocle_Entity_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_Removed__Monocle_Scene(Monocle_Entity* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0036;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_ComponentList_GetEnumerator(frame__.stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    il2c_try(nest0, Monocle_Entity_Removed__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_0022;
    IL_0016:
        frame__.stack0_2__ = frame__.local0__;
        frame__.stack0_4__ = frame__.stack0_2__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_2__));
        frame__.stack1_1__ = scene;
        frame__.stack0_4__->vptr0__->EntityRemoved__Monocle_Scene(frame__.stack0_4__, frame__.stack1_1__);
    IL_0022:
        frame__.stack0_2__ = frame__.local0__;
        stack0_3__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_2__));
        if (stack0_3__ != false) goto IL_0016;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = frame__.local0__;
        if (frame__.stack0_2__ == NULL) goto IL_0035;
        frame__.stack0_2__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_2__));
    IL_0035:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0036);
    }
    il2c_end_try(nest0);
IL_0036:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    Monocle_Entity_set_Scene__Monocle_Scene(frame__.stack0_0__, (Monocle_Scene*)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Entity.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList* c;
    Monocle_Entity* stack0_0__;
    Monocle_ComponentList* stack0_1__;
} Monocle_Entity_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_Update(Monocle_Entity* this__)
{
    Monocle_ComponentList* c;
    if (this__ == NULL) return;
    c = this__->_Components_k__BackingField;
    if (c == NULL) return;
    if (c->components == NULL) return;
    if (c->components->_size == 0 && (c->toAdd == NULL || c->toAdd->_size == 0)) return;
    Monocle_ComponentList_Update(c);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Entity.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList* c;
    Monocle_Entity* stack0_0__;
    Monocle_ComponentList* stack0_1__;
} Monocle_Entity_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_Render(Monocle_Entity* this__)
{
    Monocle_ComponentList* c;
    if (this__ == NULL) return;
    c = this__->_Components_k__BackingField;
    if (c == NULL || c->components == NULL || c->components->_size == 0) return;
    Monocle_ComponentList_Render(c);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Entity.DebugRender(Monocle.Camera)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_DebugRender__Monocle_Camera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Collider* stack0_1__;
    Monocle_ComponentList* stack0_2__;
    Monocle_Camera* stack1_0__;
    Monocle_Entity* stack2_0__;
} Monocle_Entity_DebugRender__Monocle_Camera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_DebugRender__Monocle_Camera(Monocle_Entity* this__, Monocle_Camera* camera)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack2_1__;
    Microsoft_Xna_Framework_Color stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_DebugRender__Monocle_Camera_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0028;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider(frame__.stack0_0__);
    frame__.stack1_0__ = camera;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Collidable;
    if (stack2_1__ != false) goto IL_001e;
    stack2_2__ = Microsoft_Xna_Framework_Color_get_DarkRed();
    goto IL_0023;
IL_001e:
    stack2_2__ = Microsoft_Xna_Framework_Color_get_Red();
IL_0023:
    frame__.stack0_1__->vptr0__->Render__Monocle_Camera_Microsoft_Xna_Framework_Color(frame__.stack0_1__, frame__.stack1_0__, stack2_2__);
IL_0028:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Components(frame__.stack0_0__);
    frame__.stack1_0__ = camera;
    Monocle_ComponentList_DebugRender__Monocle_Camera(frame__.stack0_2__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Entity.HandleGraphicsReset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_HandleGraphicsReset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_ComponentList* stack0_1__;
} Monocle_Entity_HandleGraphicsReset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_HandleGraphicsReset(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_HandleGraphicsReset_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components(frame__.stack0_0__);
    Monocle_ComponentList_HandleGraphicsReset(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Entity.HandleGraphicsCreate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_HandleGraphicsCreate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_ComponentList* stack0_1__;
} Monocle_Entity_HandleGraphicsCreate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_HandleGraphicsCreate(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_HandleGraphicsCreate_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components(frame__.stack0_0__);
    Monocle_ComponentList_HandleGraphicsCreate(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Entity.RemoveSelf()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_RemoveSelf_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_EntityList* stack0_2__;
    Monocle_Entity* stack1_0__;
} Monocle_Entity_RemoveSelf_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_RemoveSelf(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_RemoveSelf_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0019;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Entities(frame__.stack0_1__);
    frame__.stack1_0__ = this__;
    Monocle_EntityList_Remove__Monocle_Entity(frame__.stack0_2__, frame__.stack1_0__);
IL_0019:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Entity.TagFullCheck(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_TagFullCheck__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_TagFullCheck__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_TagFullCheck__System_Int32(Monocle_Entity* this__, int32_t tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_TagFullCheck__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string366__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.TagCheck(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_TagCheck__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
} Monocle_Entity_TagCheck__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_TagCheck__System_Int32(Monocle_Entity* this__, int32_t tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_TagCheck__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->tag;
    stack1_0__ = tag;
    stack0_1__ = stack0_1__ & stack1_0__;
    stack1_0__ = 0;
    stack0_1__ = (uint32_t)stack0_1__ > (uint32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.AddTag(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_AddTag__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_Entity_AddTag__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_AddTag__System_Int32(Monocle_Entity* this__, int32_t tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_AddTag__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Tag(frame__.stack1_0__);
    stack2_0__ = tag;
    stack1_1__ = stack1_1__ | stack2_0__;
    Monocle_Entity_set_Tag__System_Int32(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Entity.RemoveTag(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_RemoveTag__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_Entity_RemoveTag__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_RemoveTag__System_Int32(Monocle_Entity* this__, int32_t tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_RemoveTag__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Tag(frame__.stack1_0__);
    stack2_0__ = tag;
    stack2_0__ = ~stack2_0__;
    stack1_1__ = stack1_1__ & stack2_0__;
    Monocle_Entity_set_Tag__System_Int32(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_Entity_CollideCheck__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck__Monocle_Entity(Monocle_Entity* this__, Monocle_Entity* other)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = other;
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_Monocle_Entity(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(Monocle.Entity,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Monocle_Entity* other, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = other;
    stack2_0__ = at;
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_Monocle_Entity_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(Monocle.BitTag)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck__Monocle_BitTag_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_CollideCheck__Monocle_BitTag_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck__Monocle_BitTag(Monocle_Entity* this__, Monocle_BitTag* tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck__Monocle_BitTag_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string367__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(Monocle.BitTag,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck__Monocle_BitTag_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_CollideCheck__Monocle_BitTag_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck__Monocle_BitTag_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Monocle_BitTag* tag, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck__Monocle_BitTag_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string368__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheckOutside(Monocle.Entity,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheckOutside__Monocle_Entity_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_Entity_CollideCheckOutside__Monocle_Entity_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheckOutside__Monocle_Entity_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Monocle_Entity* other, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheckOutside__Monocle_Entity_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = other;
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_Monocle_Entity(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_0012;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = other;
    stack2_0__ = at;
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_Monocle_Entity_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0012:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheckOutside(Monocle.BitTag,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheckOutside__Monocle_BitTag_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_CollideCheckOutside__Monocle_BitTag_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheckOutside__Monocle_BitTag_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Monocle_BitTag* tag, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheckOutside__Monocle_BitTag_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string369__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideFirst(Monocle.BitTag)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideFirst__Monocle_BitTag_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_CollideFirst__Monocle_BitTag_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Entity* Monocle_Entity_CollideFirst__Monocle_BitTag(Monocle_Entity* this__, Monocle_BitTag* tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideFirst__Monocle_BitTag_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string370__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideFirst(Monocle.BitTag,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideFirst__Monocle_BitTag_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_CollideFirst__Monocle_BitTag_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Entity* Monocle_Entity_CollideFirst__Monocle_BitTag_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Monocle_BitTag* tag, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideFirst__Monocle_BitTag_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string371__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideFirstOutside(Monocle.BitTag,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideFirstOutside__Monocle_BitTag_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_CollideFirstOutside__Monocle_BitTag_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Entity* Monocle_Entity_CollideFirstOutside__Monocle_BitTag_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Monocle_BitTag* tag, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideFirstOutside__Monocle_BitTag_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string372__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideAll(Monocle.BitTag)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideAll__Monocle_BitTag_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_CollideAll__Monocle_BitTag_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Entity_CollideAll__Monocle_BitTag(Monocle_Entity* this__, Monocle_BitTag* tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideAll__Monocle_BitTag_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string373__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideAll(Monocle.BitTag,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideAll__Monocle_BitTag_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_CollideAll__Monocle_BitTag_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Entity_CollideAll__Monocle_BitTag_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Monocle_BitTag* tag, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideAll__Monocle_BitTag_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string374__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideDo(Monocle.BitTag,System.Action(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideDo__Monocle_BitTag_System_Action_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_CollideDo__Monocle_BitTag_System_Action_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideDo__Monocle_BitTag_System_Action_Entity_(Monocle_Entity* this__, Monocle_BitTag* tag, System_Action_Entity_* action)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideDo__Monocle_BitTag_System_Action_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string375__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideDo(Monocle.BitTag,System.Action(Entity),Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideDo__Monocle_BitTag_System_Action_Entity__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_CollideDo__Monocle_BitTag_System_Action_Entity__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideDo__Monocle_BitTag_System_Action_Entity__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Monocle_BitTag* tag, System_Action_Entity_* action, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideDo__Monocle_BitTag_System_Action_Entity__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string376__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollidePoint(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
} Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = point;
    stack0_1__ = Monocle_Collide_CheckPoint__Monocle_Entity_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollidePoint(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 point, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string377__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideLine(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
} Monocle_Entity_CollideLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = from;
    stack2_0__ = to;
    stack0_1__ = Monocle_Collide_CheckLine__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideLine(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_CollideLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string378__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideRect(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
} Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle(Monocle_Entity* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = rect;
    stack0_1__ = Monocle_Collide_CheckRect__Monocle_Entity_Microsoft_Xna_Framework_Rectangle(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideRect(Microsoft.Xna.Framework.Rectangle,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Rectangle rect, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string379__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.Add(Monocle.Component)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_Add__Monocle_Component_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_ComponentList* stack0_1__;
    Monocle_Component* stack1_0__;
} Monocle_Entity_Add__Monocle_Component_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_Add__Monocle_Component(Monocle_Entity* this__, Monocle_Component* component)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_Add__Monocle_Component_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components(frame__.stack0_0__);
    frame__.stack1_0__ = component;
    Monocle_ComponentList_Add__Monocle_Component(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Entity.Remove(Monocle.Component)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_Remove__Monocle_Component_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_ComponentList* stack0_1__;
    Monocle_Component* stack1_0__;
} Monocle_Entity_Remove__Monocle_Component_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_Remove__Monocle_Component(Monocle_Entity* this__, Monocle_Component* component)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_Remove__Monocle_Component_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components(frame__.stack0_0__);
    frame__.stack1_0__ = component;
    Monocle_ComponentList_Remove__Monocle_Component(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Entity.Add(System.Array<Monocle.Component>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_Add__System_Array__Monocle_Component_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_Add__System_Array__Monocle_Component_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_Add__System_Array__Monocle_Component(Monocle_Entity* this__, il2c_arraytype(Monocle_Component)* components)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_Add__System_Array__Monocle_Component_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string380__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.Remove(System.Array<Monocle.Component>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_Remove__System_Array__Monocle_Component_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_Remove__System_Array__Monocle_Component_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Entity_Remove__System_Array__Monocle_Component(Monocle_Entity* this__, il2c_arraytype(Monocle_Component)* components)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_Remove__System_Array__Monocle_Component_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string381__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_ComponentList* stack0_1__;
    System_Collections_Generic_IEnumerator_Component_* stack0_2__;
} Monocle_Entity_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_Component_* Monocle_Entity_GetEnumerator(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_ComponentList_GetEnumerator(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    System_Collections_Generic_IEnumerator_Component_* stack0_1__;
} Monocle_Entity_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Monocle_Entity_System_Collections_IEnumerable_GetEnumerator(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_GetEnumerator(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_IEnumerator))));
}

///////////////////////////////////////
// [3] Monocle.Entity.Closest(System.Array<Monocle.Entity>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_Closest__System_Array__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_Closest__System_Array__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Entity* Monocle_Entity_Closest__System_Array__Monocle_Entity(Monocle_Entity* this__, il2c_arraytype(Monocle_Entity)* entities)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_Closest__System_Array__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string382__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.Closest(Monocle.BitTag)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_Closest__Monocle_BitTag_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Entity_Closest__Monocle_BitTag_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Entity* Monocle_Entity_Closest__Monocle_BitTag(Monocle_Entity* this__, Monocle_BitTag* tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_Closest__Monocle_BitTag_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string383__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.SceneAs(Level)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_SceneAs_Level__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
} Monocle_Entity_SceneAs_Level__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Level* Monocle_Entity_SceneAs_Level_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_SceneAs_Level__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene(frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_2__ = (Celeste_Level*)frame__.stack0_2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideFirst(Player)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideFirst_Player__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Celeste_Player* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideFirst_Player__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Player* Monocle_Entity_CollideFirst_Player_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideFirst_Player__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_Player);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack0_0__ = Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Player);
    frame__.stack0_1__ = (Celeste_Player*)frame__.stack0_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.Get(PlayerSprite)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_Get_PlayerSprite__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_ComponentList* stack0_1__;
    Celeste_PlayerSprite* stack0_2__;
} Monocle_Entity_Get_PlayerSprite__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_PlayerSprite* Monocle_Entity_Get_PlayerSprite_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_Get_PlayerSprite__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_ComponentList_Get_PlayerSprite_(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.Get(Sprite)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_Get_Sprite__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_ComponentList* stack0_1__;
    Monocle_Sprite* stack0_2__;
} Monocle_Entity_Get_Sprite__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Sprite* Monocle_Entity_Get_Sprite_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_Get_Sprite__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_ComponentList_Get_Sprite_(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.Get(PlayerHair)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_Get_PlayerHair__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_ComponentList* stack0_1__;
    Celeste_PlayerHair* stack0_2__;
} Monocle_Entity_Get_PlayerHair__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_PlayerHair* Monocle_Entity_Get_PlayerHair_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_Get_PlayerHair__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_ComponentList_Get_PlayerHair_(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideFirst(TempleGate)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideFirst_TempleGate__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Celeste_TempleGate* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideFirst_TempleGate__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TempleGate* Monocle_Entity_CollideFirst_TempleGate_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideFirst_TempleGate__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_TempleGate);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack0_0__ = Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_TempleGate);
    frame__.stack0_1__ = (Celeste_TempleGate*)frame__.stack0_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideFirst(Player)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideFirst_Player___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Celeste_Player* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideFirst_Player___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Player* Monocle_Entity_CollideFirst_Player___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideFirst_Player___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_Player);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack2_2__ = at;
    frame__.stack0_0__ = Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__), stack2_2__);
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Player);
    frame__.stack0_1__ = (Celeste_Player*)frame__.stack0_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(Player)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_Player__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideCheck_Player__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_Player_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_Player__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_Player);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(GoldBerryCollectTrigger)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_GoldBerryCollectTrigger__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideCheck_GoldBerryCollectTrigger__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_GoldBerryCollectTrigger_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_GoldBerryCollectTrigger__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_GoldBerryCollectTrigger);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(FakeWall)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_FakeWall__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideCheck_FakeWall__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_FakeWall_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_FakeWall__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_FakeWall);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(Solid)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_Solid__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideCheck_Solid__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_Solid_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_Solid__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_Solid);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(TheoCrystal)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_TheoCrystal__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideCheck_TheoCrystal__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_TheoCrystal_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_TheoCrystal__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_TheoCrystal);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideFirst(TheoCrystal)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideFirst_TheoCrystal__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Celeste_TheoCrystal* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideFirst_TheoCrystal__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TheoCrystal* Monocle_Entity_CollideFirst_TheoCrystal_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideFirst_TheoCrystal__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_TheoCrystal);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack0_0__ = Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_TheoCrystal);
    frame__.stack0_1__ = (Celeste_TheoCrystal*)frame__.stack0_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(Solid)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_RuntimeTypeHandle stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_Solid);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack2_2__ = at;
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__), stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideFirst(SpawnFacingTrigger)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideFirst_SpawnFacingTrigger__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Celeste_SpawnFacingTrigger* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideFirst_SpawnFacingTrigger__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SpawnFacingTrigger* Monocle_Entity_CollideFirst_SpawnFacingTrigger_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideFirst_SpawnFacingTrigger__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_SpawnFacingTrigger);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack0_0__ = Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_SpawnFacingTrigger);
    frame__.stack0_1__ = (Celeste_SpawnFacingTrigger*)frame__.stack0_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideFirst(Solid)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideFirst_Solid___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Celeste_Solid* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideFirst_Solid___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Solid* Monocle_Entity_CollideFirst_Solid___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideFirst_Solid___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_Solid);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack2_2__ = at;
    frame__.stack0_0__ = Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__), stack2_2__);
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Solid);
    frame__.stack0_1__ = (Celeste_Solid*)frame__.stack0_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideFirstOutside(JumpThru)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Entity_CollideFirstOutside_JumpThru___Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideFirstOutside_JumpThru___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_JumpThru* local2__;
    Celeste_JumpThru* local3__;
    Monocle_Entity* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Celeste_JumpThru* stack0_7__;
    System_Type* stack1_1__;
    Monocle_Entity* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Monocle_Entity_CollideFirstOutside_JumpThru___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_JumpThru* Monocle_Entity_CollideFirstOutside_JumpThru___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    Celeste_JumpThru** stack0_8__;
    System_RuntimeTypeHandle stack1_0__;
    untyped_ptr stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideFirstOutside_JumpThru___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    stack1_0__.type__ = il2c_typeof(Celeste_JumpThru);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_2__, frame__.stack1_1__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Monocle_Entity_CollideFirstOutside_JumpThru___Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_004b;
    IL_0022:
        stack0_5__ = &local0__;
        frame__.stack0_0__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.local1__ = frame__.stack0_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.local1__;
        stack0_6__ = Monocle_Collide_Check__Monocle_Entity_Monocle_Entity(frame__.stack0_0__, frame__.stack1_2__);
        if (stack0_6__ != false) goto IL_004b;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.local1__;
        stack2_0__ = at;
        stack0_6__ = Monocle_Collide_Check__Monocle_Entity_Monocle_Entity_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, frame__.stack1_2__, stack2_0__);
        if (stack0_6__ == false) goto IL_004b;
        frame__.stack0_0__ = frame__.local1__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_0__, Celeste_JumpThru);
        frame__.stack0_7__ = (Celeste_JumpThru*)frame__.stack0_7__;
        frame__.local2__ = frame__.stack0_7__;
        il2c_leave(nest0, 1);
    IL_004b:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0022;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0064);
        il2c_leave_bind(nest0, 1, IL_006a);
    }
    il2c_end_try(nest0);
IL_0064:
    stack0_8__ = &frame__.local3__;
    stack1_3__ = NULL;
    *stack0_8__ = (Celeste_JumpThru*)stack1_3__;
    frame__.stack0_7__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_7__);
IL_006a:
    frame__.stack0_7__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_7__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(Solid,NegaBlock)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_Solid_NegaBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_1__;
} Monocle_Entity_CollideCheck_Solid_NegaBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_Solid_NegaBlock___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_Solid_NegaBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = at;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_CollideCheck_Solid_NegaBlock_(frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    stack2_0__ = local0__;
    frame__.stack1_1__->Position = stack2_0__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheckOutside(JumpThru)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Entity_CollideCheckOutside_JumpThru___Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheckOutside_JumpThru___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Monocle_Entity* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    System_Type* stack1_1__;
    Monocle_Entity* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Monocle_Entity_CollideCheckOutside_JumpThru___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheckOutside_JumpThru___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile bool local2__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    int32_t stack0_7__;
    System_RuntimeTypeHandle stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheckOutside_JumpThru___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    stack1_0__.type__ = il2c_typeof(Celeste_JumpThru);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_2__, frame__.stack1_1__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Monocle_Entity_CollideCheckOutside_JumpThru___Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_0041;
    IL_0022:
        stack0_5__ = &local0__;
        frame__.stack0_0__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.local1__ = frame__.stack0_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.local1__;
        stack0_6__ = Monocle_Collide_Check__Monocle_Entity_Monocle_Entity(frame__.stack0_0__, frame__.stack1_2__);
        if (stack0_6__ != false) goto IL_0041;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.local1__;
        stack2_0__ = at;
        stack0_6__ = Monocle_Collide_Check__Monocle_Entity_Monocle_Entity_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, frame__.stack1_2__, stack2_0__);
        if (stack0_6__ == false) goto IL_0041;
        stack0_7__ = 1;
        local2__ = (bool)stack0_7__;
        il2c_leave(nest0, 1);
    IL_0041:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0022;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_005a);
        il2c_leave_bind(nest0, 1, IL_005c);
    }
    il2c_end_try(nest0);
IL_005a:
    stack0_7__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_7__);
IL_005c:
    stack0_6__ = local2__;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(Spikes)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_Spikes___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideCheck_Spikes___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_Spikes___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_RuntimeTypeHandle stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_Spikes___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_Spikes);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack2_2__ = at;
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__), stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(JumpThru)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_JumpThru__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideCheck_JumpThru__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_JumpThru_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_JumpThru__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_JumpThru);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideFirst(Water)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideFirst_Water___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Celeste_Water* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideFirst_Water___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Water* Monocle_Entity_CollideFirst_Water___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideFirst_Water___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_Water);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack2_2__ = at;
    frame__.stack0_0__ = Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__), stack2_2__);
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Water);
    frame__.stack0_1__ = (Celeste_Water*)frame__.stack0_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideAll(Solid)(Microsoft.Xna.Framework.Vector2,System.Collections.Generic.List(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideAll_Solid___Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
    System_Collections_Generic_List_Entity_* stack2_2__;
} Monocle_Entity_CollideAll_Solid___Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Entity_CollideAll_Solid___Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Entity_(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at, System_Collections_Generic_List_Entity_* into)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideAll_Solid___Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = into;
    System_Collections_Generic_List_Entity__Clear(frame__.stack0_0__);
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_Solid);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack2_2__ = into;
    stack3_0__ = at;
    frame__.stack0_0__ = Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__System_Collections_Generic_List_Entity__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__), frame__.stack2_2__, stack3_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(BlockField)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_BlockField__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideCheck_BlockField__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_BlockField_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_BlockField__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_BlockField);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(Water)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_Water___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideCheck_Water___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_Water___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_RuntimeTypeHandle stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_Water___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_Water);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack2_2__ = at;
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__), stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(JumpThru)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_JumpThru___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideCheck_JumpThru___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_JumpThru___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_RuntimeTypeHandle stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_JumpThru___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_JumpThru);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack2_2__ = at;
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__), stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideAll(Platform)(Microsoft.Xna.Framework.Vector2,System.Collections.Generic.List(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideAll_Platform___Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
    System_Collections_Generic_List_Entity_* stack2_2__;
} Monocle_Entity_CollideAll_Platform___Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Entity_CollideAll_Platform___Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Entity_(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at, System_Collections_Generic_List_Entity_* into)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideAll_Platform___Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = into;
    System_Collections_Generic_List_Entity__Clear(frame__.stack0_0__);
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_Platform);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack2_2__ = into;
    stack3_0__ = at;
    frame__.stack0_0__ = Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__System_Collections_Generic_List_Entity__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__), frame__.stack2_2__, stack3_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideFirst(DreamBlock)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideFirst_DreamBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Celeste_DreamBlock* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideFirst_DreamBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DreamBlock* Monocle_Entity_CollideFirst_DreamBlock___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideFirst_DreamBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_DreamBlock);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack2_2__ = at;
    frame__.stack0_0__ = Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__), stack2_2__);
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_DreamBlock);
    frame__.stack0_1__ = (Celeste_DreamBlock*)frame__.stack0_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(Solid,DreamBlock)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_Solid_DreamBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_1__;
} Monocle_Entity_CollideCheck_Solid_DreamBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_Solid_DreamBlock___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_Solid_DreamBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = at;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_CollideCheck_Solid_DreamBlock_(frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    stack2_0__ = local0__;
    frame__.stack1_1__->Position = stack2_0__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideFirst(DreamBlock)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideFirst_DreamBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Celeste_DreamBlock* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideFirst_DreamBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DreamBlock* Monocle_Entity_CollideFirst_DreamBlock_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideFirst_DreamBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_DreamBlock);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack0_0__ = Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_DreamBlock);
    frame__.stack0_1__ = (Celeste_DreamBlock*)frame__.stack0_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(Water)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_Water__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideCheck_Water__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_Water_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_Water__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_Water);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(DreamBlock)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_DreamBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideCheck_DreamBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_DreamBlock___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_RuntimeTypeHandle stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_DreamBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_DreamBlock);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack2_2__ = at;
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__), stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideFirst(SwapBlock)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideFirst_SwapBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Celeste_SwapBlock* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideFirst_SwapBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SwapBlock* Monocle_Entity_CollideFirst_SwapBlock___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideFirst_SwapBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_SwapBlock);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack2_2__ = at;
    frame__.stack0_0__ = Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__), stack2_2__);
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_SwapBlock);
    frame__.stack0_1__ = (Celeste_SwapBlock*)frame__.stack0_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.SceneAs(Overworld)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_SceneAs_Overworld__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Overworld* stack0_2__;
} Monocle_Entity_SceneAs_Overworld__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Overworld* Monocle_Entity_SceneAs_Overworld_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_SceneAs_Overworld__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene(frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Overworld);
    frame__.stack0_2__ = (Celeste_Overworld*)frame__.stack0_2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(Player)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_Player___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideCheck_Player___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_Player___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_RuntimeTypeHandle stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_Player___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_Player);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack2_2__ = at;
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__), stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(Actor)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_Actor__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideCheck_Actor__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_Actor_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_Actor__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_Actor);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideAll(WindTrigger)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideAll_WindTrigger__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideAll_WindTrigger__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Entity_CollideAll_WindTrigger_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideAll_WindTrigger__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_WindTrigger);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack0_1__ = Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideFirst(RespawnTargetTrigger)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideFirst_RespawnTargetTrigger__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Celeste_RespawnTargetTrigger* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideFirst_RespawnTargetTrigger__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_RespawnTargetTrigger* Monocle_Entity_CollideFirst_RespawnTargetTrigger_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideFirst_RespawnTargetTrigger__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_RespawnTargetTrigger);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack0_0__ = Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_RespawnTargetTrigger);
    frame__.stack0_1__ = (Celeste_RespawnTargetTrigger*)frame__.stack0_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(Solid,SwapBlock,ExitBlock)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_Solid_SwapBlock_ExitBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_1__;
} Monocle_Entity_CollideCheck_Solid_SwapBlock_ExitBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_Solid_SwapBlock_ExitBlock___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_Solid_SwapBlock_ExitBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = at;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_CollideCheck_Solid_SwapBlock_ExitBlock_(frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    stack2_0__ = local0__;
    frame__.stack1_1__->Position = stack2_0__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideFirst(CameraTargetTrigger)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideFirst_CameraTargetTrigger__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Celeste_CameraTargetTrigger* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideFirst_CameraTargetTrigger__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_CameraTargetTrigger* Monocle_Entity_CollideFirst_CameraTargetTrigger_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideFirst_CameraTargetTrigger__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_CameraTargetTrigger);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack0_0__ = Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_CameraTargetTrigger);
    frame__.stack0_1__ = (Celeste_CameraTargetTrigger*)frame__.stack0_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(SolidTiles)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_SolidTiles___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideCheck_SolidTiles___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_SolidTiles___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_RuntimeTypeHandle stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_SolidTiles___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_SolidTiles);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack2_2__ = at;
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__), stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideFirst(DashBlock)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideFirst_DashBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Celeste_DashBlock* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideFirst_DashBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DashBlock* Monocle_Entity_CollideFirst_DashBlock_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideFirst_DashBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_DashBlock);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack0_0__ = Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_DashBlock);
    frame__.stack0_1__ = (Celeste_DashBlock*)frame__.stack0_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(Platform)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_Platform___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideCheck_Platform___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_Platform___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_RuntimeTypeHandle stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_Platform___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_Platform);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack2_2__ = at;
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__), stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideFirst(FallingBlock)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideFirst_FallingBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Celeste_FallingBlock* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideFirst_FallingBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_FallingBlock* Monocle_Entity_CollideFirst_FallingBlock___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideFirst_FallingBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_FallingBlock);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack2_2__ = at;
    frame__.stack0_0__ = Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__), stack2_2__);
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_FallingBlock);
    frame__.stack0_1__ = (Celeste_FallingBlock*)frame__.stack0_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(CheckpointBlockerTrigger)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_CheckpointBlockerTrigger__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideCheck_CheckpointBlockerTrigger__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_CheckpointBlockerTrigger_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_CheckpointBlockerTrigger__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_CheckpointBlockerTrigger);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    stack0_1__ = Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideFirst(Door)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideFirst_Door__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Celeste_Door* stack0_1__;
    Monocle_Entity* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    System_Collections_Generic_List_Entity_* stack1_3__;
    System_Type* stack2_1__;
} Monocle_Entity_CollideFirst_Door__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Door* Monocle_Entity_CollideFirst_Door_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideFirst_Door__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene(frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    stack2_0__.type__ = il2c_typeof(Celeste_Door);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack0_0__ = Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_3__));
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Door);
    frame__.stack0_1__ = (Celeste_Door*)frame__.stack0_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(Solid,NegaBlock)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Entity_CollideCheck_Solid_NegaBlock__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_Solid_NegaBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Monocle_Entity* local2__;
    Monocle_Entity* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    System_Type* stack1_1__;
    Monocle_Entity* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Monocle_Entity_CollideCheck_Solid_NegaBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_Solid_NegaBlock_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile bool local3__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    int32_t stack0_7__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_Solid_NegaBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    stack1_0__.type__ = il2c_typeof(Celeste_NegaBlock);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_2__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    stack1_0__.type__ = il2c_typeof(Celeste_Solid);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_2__, frame__.stack1_1__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local1__ = stack0_4__;
    il2c_try(nest0, Monocle_Entity_CollideCheck_Solid_NegaBlock__ExceptionFilter0__)
    {
        goto IL_005b;
    IL_003d:
        stack0_5__ = &local1__;
        frame__.stack0_0__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.local2__ = frame__.stack0_0__;
        frame__.stack0_3__ = frame__.local0__;
        frame__.stack1_2__ = frame__.local2__;
        stack0_6__ = System_Collections_Generic_List_Entity__Contains__Monocle_Entity(frame__.stack0_3__, frame__.stack1_2__);
        if (stack0_6__ != false) goto IL_005b;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.local2__;
        stack0_6__ = Monocle_Collide_Check__Monocle_Entity_Monocle_Entity(frame__.stack0_0__, frame__.stack1_2__);
        if (stack0_6__ == false) goto IL_005b;
        stack0_7__ = 1;
        local3__ = (bool)stack0_7__;
        il2c_leave(nest0, 1);
    IL_005b:
        stack0_5__ = &local1__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_003d;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0074);
        il2c_leave_bind(nest0, 1, IL_0076);
    }
    il2c_end_try(nest0);
IL_0074:
    stack0_7__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_7__);
IL_0076:
    stack0_6__ = local3__;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(Solid,DreamBlock)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Entity_CollideCheck_Solid_DreamBlock__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_Solid_DreamBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Monocle_Entity* local2__;
    Monocle_Entity* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    System_Type* stack1_1__;
    Monocle_Entity* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Monocle_Entity_CollideCheck_Solid_DreamBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_Solid_DreamBlock_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile bool local3__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    int32_t stack0_7__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_Solid_DreamBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    stack1_0__.type__ = il2c_typeof(Celeste_DreamBlock);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_2__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    stack1_0__.type__ = il2c_typeof(Celeste_Solid);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_2__, frame__.stack1_1__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local1__ = stack0_4__;
    il2c_try(nest0, Monocle_Entity_CollideCheck_Solid_DreamBlock__ExceptionFilter0__)
    {
        goto IL_005b;
    IL_003d:
        stack0_5__ = &local1__;
        frame__.stack0_0__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.local2__ = frame__.stack0_0__;
        frame__.stack0_3__ = frame__.local0__;
        frame__.stack1_2__ = frame__.local2__;
        stack0_6__ = System_Collections_Generic_List_Entity__Contains__Monocle_Entity(frame__.stack0_3__, frame__.stack1_2__);
        if (stack0_6__ != false) goto IL_005b;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.local2__;
        stack0_6__ = Monocle_Collide_Check__Monocle_Entity_Monocle_Entity(frame__.stack0_0__, frame__.stack1_2__);
        if (stack0_6__ == false) goto IL_005b;
        stack0_7__ = 1;
        local3__ = (bool)stack0_7__;
        il2c_leave(nest0, 1);
    IL_005b:
        stack0_5__ = &local1__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_003d;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0074);
        il2c_leave_bind(nest0, 1, IL_0076);
    }
    il2c_end_try(nest0);
IL_0074:
    stack0_7__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_7__);
IL_0076:
    stack0_6__ = local3__;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.Entity.CollideCheck(Solid,SwapBlock,ExitBlock)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Entity_CollideCheck_Solid_SwapBlock_ExitBlock__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Entity_CollideCheck_Solid_SwapBlock_ExitBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    System_Collections_Generic_List_Entity_* local1__;
    Monocle_Entity* local3__;
    Monocle_Entity* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    System_Type* stack1_1__;
    Monocle_Entity* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Monocle_Entity_CollideCheck_Solid_SwapBlock_ExitBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Entity_CollideCheck_Solid_SwapBlock_ExitBlock_(Monocle_Entity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile bool local4__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    int32_t stack0_7__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Entity_CollideCheck_Solid_SwapBlock_ExitBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    stack1_0__.type__ = il2c_typeof(Celeste_SwapBlock);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_2__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    stack1_0__.type__ = il2c_typeof(Celeste_ExitBlock);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_2__, frame__.stack1_1__);
    frame__.local1__ = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    stack1_0__.type__ = il2c_typeof(Celeste_Solid);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_2__, frame__.stack1_1__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local2__ = stack0_4__;
    il2c_try(nest0, Monocle_Entity_CollideCheck_Solid_SwapBlock_ExitBlock__ExceptionFilter0__)
    {
        goto IL_0080;
    IL_0058:
        stack0_5__ = &local2__;
        frame__.stack0_0__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.local3__ = frame__.stack0_0__;
        frame__.stack0_3__ = frame__.local0__;
        frame__.stack1_2__ = frame__.local3__;
        stack0_6__ = System_Collections_Generic_List_Entity__Contains__Monocle_Entity(frame__.stack0_3__, frame__.stack1_2__);
        if (stack0_6__ != false) goto IL_0080;
        frame__.stack0_3__ = frame__.local1__;
        frame__.stack1_2__ = frame__.local3__;
        stack0_6__ = System_Collections_Generic_List_Entity__Contains__Monocle_Entity(frame__.stack0_3__, frame__.stack1_2__);
        if (stack0_6__ != false) goto IL_0080;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.local3__;
        stack0_6__ = Monocle_Collide_Check__Monocle_Entity_Monocle_Entity(frame__.stack0_0__, frame__.stack1_2__);
        if (stack0_6__ == false) goto IL_0080;
        stack0_7__ = 1;
        local4__ = (bool)stack0_7__;
        il2c_leave(nest0, 1);
    IL_0080:
        stack0_5__ = &local2__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0058;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local2__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0099);
        il2c_leave_bind(nest0, 1, IL_009b);
    }
    il2c_end_try(nest0);
IL_0099:
    stack0_7__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_7__);
IL_009b:
    stack0_6__ = local4__;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_Entity_VTABLE_DECL__ Monocle_Entity_VTABLE__ = {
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
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Monocle_Entity_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_Entity, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Monocle_Entity_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_Entity, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Entity, "Monocle.Entity", IL2C_TYPE_REFERENCE, sizeof(Monocle_Entity), System_Object, 7, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Entity, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Entity, collider)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Entity, ProfKeyUpdate)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Entity, ProfKeyRender)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Entity, ProfKeyHud)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Entity, _Scene_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Entity, _Components_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_Entity, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_Entity, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
