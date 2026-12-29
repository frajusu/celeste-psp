// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClutterCabinet

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterCabinet

extern /* private */ void Celeste_ClutterCabinet_set_Opened__System_Boolean(Celeste_ClutterCabinet* this__, bool value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClutterCabinet

///////////////////////////////////////
// [3] Celeste.ClutterCabinet.get_Opened()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterCabinet_get_Opened_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterCabinet* stack0_0__;
} Celeste_ClutterCabinet_get_Opened_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ClutterCabinet_get_Opened(Celeste_ClutterCabinet* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterCabinet_get_Opened_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Opened_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ClutterCabinet.set_Opened(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterCabinet_set_Opened__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterCabinet* stack0_0__;
} Celeste_ClutterCabinet_set_Opened__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterCabinet_set_Opened__System_Boolean(Celeste_ClutterCabinet* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterCabinet_set_Opened__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Opened_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterCabinet..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterCabinet__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_ClutterCabinet* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_ClutterCabinet* stack1_1__;
    Monocle_Sprite* stack1_2__;
    System_String* stack1_4__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
} Celeste_ClutterCabinet__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterCabinet__ctor__Microsoft_Xna_Framework_Vector2(Celeste_ClutterCabinet* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_3__;
    int32_t stack1_5__;
    int32_t stack2_2__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterCabinet__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string2006__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->sprite = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_3__ = 8.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single(&stack1_0__, stack1_3__);
    frame__.stack0_1__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = Scan_string776__;
    stack2_2__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_4__, (bool)stack2_2__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    stack1_5__ = -10001;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterCabinet..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterCabinet__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterCabinet* stack0_0__;
    Celeste_EntityData* stack1_0__;
} Celeste_ClutterCabinet__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterCabinet__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ClutterCabinet* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterCabinet__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_ClutterCabinet__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterCabinet.Open()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterCabinet_Open_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterCabinet* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack1_0__;
} Celeste_ClutterCabinet_Open_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterCabinet_Open(Celeste_ClutterCabinet* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterCabinet_Open_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = Scan_string2007__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    Celeste_ClutterCabinet_set_Opened__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterCabinet.Close()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterCabinet_Close_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterCabinet* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack1_0__;
} Celeste_ClutterCabinet_Close_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterCabinet_Close(Celeste_ClutterCabinet* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterCabinet_Close_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = Scan_string2008__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    Celeste_ClutterCabinet_set_Opened__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Entity)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ClutterCabinet_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterCabinet, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ClutterCabinet_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterCabinet, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClutterCabinet, "Celeste.ClutterCabinet", IL2C_TYPE_REFERENCE, sizeof(Celeste_ClutterCabinet), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterCabinet, sprite)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterCabinet, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterCabinet, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
