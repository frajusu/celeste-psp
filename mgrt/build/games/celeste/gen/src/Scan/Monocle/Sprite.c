// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>
extern int32_t mgrt_anim_disabled(void);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Sprite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Sprite

extern /* private */ void Monocle_Sprite_set_Animating__System_Boolean(Monocle_Sprite* this__, bool value);
extern /* private */ void Monocle_Sprite_set_CurrentAnimationID__System_String(Monocle_Sprite* this__, System_String* value);
extern /* private */ void Monocle_Sprite_set_LastAnimationID__System_String(Monocle_Sprite* this__, System_String* value);
extern /* private */ void Monocle_Sprite_set_CurrentAnimationFrame__System_Int32(Monocle_Sprite* this__, int32_t value);
extern /* private */ void Monocle_Sprite_SetFrame__Monocle_MTexture(Monocle_Sprite* this__, Monocle_MTexture* texture);
extern /* private */ il2c_arraytype(Monocle_MTexture)* Monocle_Sprite_GetFrames__System_String_System_Array__System_Int32(Monocle_Sprite* this__, System_String* path, il2c_arraytype(System_Int32)* frames);
extern /* private */ System_Collections_IEnumerator* Monocle_Sprite_PlayUtil(Monocle_Sprite* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Sprite

///////////////////////////////////////
// [3] Monocle.Sprite.get_Center()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_get_Center_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Sprite_get_Center_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Sprite_get_Center(Monocle_Sprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_get_Center_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string623__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.get_Animating()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_get_Animating_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
} Monocle_Sprite_get_Animating_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Sprite_get_Animating(Monocle_Sprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_get_Animating_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Animating_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.set_Animating(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_set_Animating__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
} Monocle_Sprite_set_Animating__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_set_Animating__System_Boolean(Monocle_Sprite* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_set_Animating__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Animating_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.get_CurrentAnimationID()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_get_CurrentAnimationID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    System_String* stack0_1__;
} Monocle_Sprite_get_CurrentAnimationID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Sprite_get_CurrentAnimationID(Monocle_Sprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_get_CurrentAnimationID_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_CurrentAnimationID_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.set_CurrentAnimationID(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_set_CurrentAnimationID__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    System_String* stack1_0__;
} Monocle_Sprite_set_CurrentAnimationID__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_set_CurrentAnimationID__System_String(Monocle_Sprite* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_set_CurrentAnimationID__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_CurrentAnimationID_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.get_LastAnimationID()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_get_LastAnimationID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    System_String* stack0_1__;
} Monocle_Sprite_get_LastAnimationID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Sprite_get_LastAnimationID(Monocle_Sprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_get_LastAnimationID_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_LastAnimationID_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.set_LastAnimationID(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_set_LastAnimationID__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    System_String* stack1_0__;
} Monocle_Sprite_set_LastAnimationID__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_set_LastAnimationID__System_String(Monocle_Sprite* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_set_LastAnimationID__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_LastAnimationID_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.get_CurrentAnimationFrame()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_get_CurrentAnimationFrame_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
} Monocle_Sprite_get_CurrentAnimationFrame_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Sprite_get_CurrentAnimationFrame(Monocle_Sprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_get_CurrentAnimationFrame_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_CurrentAnimationFrame_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.set_CurrentAnimationFrame(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_set_CurrentAnimationFrame__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
} Monocle_Sprite_set_CurrentAnimationFrame__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_set_CurrentAnimationFrame__System_Int32(Monocle_Sprite* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_set_CurrentAnimationFrame__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_CurrentAnimationFrame_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.get_CurrentAnimationTotalFrames()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_get_CurrentAnimationTotalFrames_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    Monocle_Sprite_Animation* stack0_1__;
    il2c_arraytype(Monocle_MTexture)* stack0_2__;
} Monocle_Sprite_get_CurrentAnimationTotalFrames_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Sprite_get_CurrentAnimationTotalFrames(Monocle_Sprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_3__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_get_CurrentAnimationTotalFrames_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->currentAnimation;
    if (frame__.stack0_1__ == NULL) goto IL_0016;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->currentAnimation;
    frame__.stack0_2__ = frame__.stack0_1__->Frames;
    stack0_3__ = (uintptr_t)frame__.stack0_2__->Length;
    stack0_4__ = (int32_t)stack0_3__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0016:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Sprite.get_Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_get_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
} Monocle_Sprite_get_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Sprite_get_Width(Monocle_Sprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_get_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->width;
    stack0_2__ = (float)stack0_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Sprite.get_Height()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_get_Height_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
} Monocle_Sprite_get_Height_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Sprite_get_Height(Monocle_Sprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_get_Height_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->height;
    stack0_2__ = (float)stack0_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Sprite..ctor(Monocle.Atlas,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite__ctor__Monocle_Atlas_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    Monocle_Atlas* stack1_2__;
    System_String* stack1_3__;
    System_StringComparer* stack1_4__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* stack1_5__;
} Monocle_Sprite__ctor__Monocle_Atlas_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite__ctor__Monocle_Atlas_System_String(Monocle_Sprite* this__, Monocle_Atlas* atlas, System_String* path)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    untyped_ptr stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite__ctor__Monocle_Atlas_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->Rate = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    stack2_0__ = 1;
    Monocle_Image__ctor__Monocle_MTexture_System_Boolean((Monocle_Image*)frame__.stack0_0__, (Monocle_MTexture*)stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = atlas;
    frame__.stack0_0__->atlas = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = path;
    frame__.stack0_0__->Path = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = System_StringComparer_get_OrdinalIgnoreCase();
    frame__.stack1_5__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_Sprite_Animation_);
    System_Collections_Generic_Dictionary_String_Sprite_Animation___ctor__System_Collections_Generic_IEqualityComparer_String_(frame__.stack1_5__, il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_String_, System_StringComparer, frame__.stack1_4__));
    frame__.stack0_0__->animations = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string18__;
    Monocle_Sprite_set_CurrentAnimationID__System_String(frame__.stack0_0__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.Reset(Monocle.Atlas,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_Reset__Monocle_Atlas_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Sprite_Reset__Monocle_Atlas_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_Reset__Monocle_Atlas_System_String(Monocle_Sprite* this__, Monocle_Atlas* atlas, System_String* path)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_Reset__Monocle_Atlas_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string624__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.GetFrame(System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_GetFrame__System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* stack0_1__;
    Monocle_Sprite_Animation* stack0_2__;
    il2c_arraytype(Monocle_MTexture)* stack0_3__;
    Monocle_MTexture* stack0_4__;
    System_String* stack1_0__;
} Monocle_Sprite_GetFrame__System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Monocle_Sprite_GetFrame__System_String_System_Int32(Monocle_Sprite* this__, System_String* animation, int32_t frame)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_GetFrame__System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->animations;
    frame__.stack1_0__ = animation;
    frame__.stack0_2__ = System_Collections_Generic_Dictionary_String_Sprite_Animation__get_Item__System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_3__ = frame__.stack0_2__->Frames;
    stack1_1__ = frame;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Monocle_MTexture*, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Sprite.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* currentAnimationID2;
    Monocle_Sprite* stack0_0__;
    System_String* stack0_4__;
    Monocle_Sprite_Animation* stack0_5__;
    Monocle_Chooser_String_* stack0_6__;
    System_Action_String_String_* stack0_7__;
    System_Action_String_* stack0_8__;
    Monocle_Sprite* stack1_0__;
    Monocle_Sprite_Animation* stack1_2__;
    il2c_arraytype(Monocle_MTexture)* stack1_4__;
    System_Action_String_* stack1_6__;
    System_String* stack1_7__;
    Monocle_MTexture* stack1_8__;
    Monocle_Chooser_String_* stack1_9__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* stack1_10__;
    Monocle_Sprite* stack2_1__;
    System_String* stack2_3__;
    Monocle_Sprite* stack3_0__;
    Monocle_Sprite_Animation* stack3_2__;
} Monocle_Sprite_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

/* Port (PSP) perf: native Sprite.Update fast path. Animated sprites (torches, grass, flags,
 * springs, NPCs, the player, ...) update every tick; the generated body linked an execution
 * frame and made several IL2C calls per frame just to advance the timer and swap the texture.
 * Common path (timer not due or next frame in range) done directly; animation end/loop events
 * fall back to the generated body. */
static void cel_sprite_update_orig(Monocle_Sprite* this__);
static int cel_sprite_is_player(Monocle_Sprite* s)
{
    /* Port (PSP) anim option: keep the player's own sprites animated. */
    return s != NULL && s->baseField2__ != NULL &&
           (void*)s->baseField2__->vptr0__ == (void*)&Celeste_Player_VTABLE__;
}
static int cel_sprite_is_portrait(Monocle_Sprite* s)
{
    System_String* id;
    static const wchar_t want[] = L"idle_normal";
    int i;
    if (s == NULL) return 0;
    if (s->atlas != NULL) return s->atlas == *Celeste_GFX_Portraits_REF__;
    id = s->_CurrentAnimationID_k__BackingField;
    if (id == NULL || id->string_body__ == NULL) return 0;
    for (i = 0; want[i] != 0; i++) if (id->string_body__[i] != want[i]) return 0;
    return id->string_body__[i] == 0;
}
void Monocle_Sprite_Update(Monocle_Sprite* this__)
{
    if (mgrt_anim_disabled() && !cel_sprite_is_player(this__)) return; /* cel_anim_option */
    Monocle_Sprite_Animation* anim;
    float dt, t, delay;
    int sign, nf, nframes;
    if (this__ == NULL || !this__->_Animating_k__BackingField) return;
    /* Port (PSP) RAM: portrait faces stay on their first frame (one texture per NPC). */
    if (cel_sprite_is_portrait(this__)) return; /* cel_portrait_freeze */
    anim = this__->currentAnimation;
    if (anim == NULL) return;
    dt = this__->UseRawDeltaTime ? Monocle_Engine_get_RawDeltaTime() : Monocle_Engine_get_DeltaTime();
    t = this__->animationTimer + dt * this__->Rate;
    delay = anim->Delay;
    if (!(fabsf(t) >= delay)) { this__->animationTimer = t; return; }
    sign = (t > 0.0f) ? 1 : (t < 0.0f ? -1 : 0);
    nf = this__->_CurrentAnimationFrame_k__BackingField + sign;
    nframes = (int32_t)anim->Frames->Length;
    if (nf < 0 || nf >= nframes) { cel_sprite_update_orig(this__); return; }
    this__->animationTimer = t - (float)sign * delay;
    this__->_CurrentAnimationFrame_k__BackingField = nf;
    {
        Monocle_MTexture* tex = il2c_array_item(anim->Frames, Monocle_MTexture*, nf);
        if (tex != this__->Texture) {
            this__->Texture = tex;
            if (this__->width == 0) this__->width = Monocle_MTexture_get_Width(tex);
            if (this__->height == 0) this__->height = Monocle_MTexture_get_Height(tex);
            if (this__->Justify.hasValue) {
                this__->Origin.X = (float)Monocle_MTexture_get_Width(tex) * this__->Justify.value.X;
                this__->Origin.Y = (float)Monocle_MTexture_get_Height(tex) * this__->Justify.value.Y;
            }
            if (this__->OnFrameChange != NULL)
                System_Action_String__Invoke__System_String(this__->OnFrameChange, this__->_CurrentAnimationID_k__BackingField);
        }
    }
}
static void cel_sprite_update_orig(Monocle_Sprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    float stack1_1__;
    int32_t stack1_3__;
    uintptr_t stack1_5__;
    untyped_ptr stack1_11__;
    float stack2_0__;
    int32_t stack2_2__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Sprite_get_Animating(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->UseRawDeltaTime;
    if (stack0_1__ == false) goto IL_002c;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->animationTimer;
    stack2_0__ = Monocle_Engine_get_RawDeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Rate;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->animationTimer = stack1_1__;
    goto IL_0045;
IL_002c:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->animationTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Rate;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->animationTimer = stack1_1__;
IL_0045:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->animationTimer;
    stack0_2__ = System_Math_Abs__System_Single(stack0_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->currentAnimation;
    stack1_1__ = frame__.stack1_2__->Delay;
    if (stack0_2__ >= stack1_1__) goto IL_005e;
    il2c_return_unlink(&frame__);
IL_005e:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack1_0__);
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->animationTimer;
    stack2_2__ = System_Math_Sign__System_Single(stack2_0__);
    stack1_3__ = stack1_3__ + stack2_2__;
    Monocle_Sprite_set_CurrentAnimationFrame__System_Int32(frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->animationTimer;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->animationTimer;
    stack2_2__ = System_Math_Sign__System_Single(stack2_0__);
    stack2_0__ = (float)stack2_2__;
    frame__.stack3_0__ = this__;
    frame__.stack3_2__ = frame__.stack3_0__->currentAnimation;
    stack3_1__ = frame__.stack3_2__->Delay;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->animationTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_0__);
    stack1_3__ = 0;
    if (stack0_3__ < stack1_3__) goto IL_00bc;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->currentAnimation;
    frame__.stack1_4__ = frame__.stack1_2__->Frames;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_3__ = (int32_t)stack1_5__;
    if (stack0_3__ < stack1_3__) goto IL_0214;
IL_00bc:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->OnLastFrame;
    if (frame__.stack1_6__ == NULL) goto IL_00db;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->OnLastFrame;
    frame__.stack2_1__ = this__;
    frame__.stack2_3__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack2_1__);
    System_Action_String__Invoke__System_String(frame__.stack1_6__, frame__.stack2_3__);
IL_00db:
    frame__.stack1_0__ = this__;
    frame__.stack1_7__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack1_0__);
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_7__);
    if (stack0_1__ != false) goto IL_00e9;
    il2c_return_unlink(&frame__);
IL_00e9:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->currentAnimation;
    frame__.stack0_6__ = frame__.stack0_5__->Goto;
    if (frame__.stack0_6__ == NULL) goto IL_01ad;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->currentAnimation;
    frame__.stack1_9__ = frame__.stack1_2__->Goto;
    frame__.stack1_7__ = Monocle_Chooser_String__Choose(frame__.stack1_9__);
    Monocle_Sprite_set_CurrentAnimationID__System_String(frame__.stack0_0__, frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->OnChange;
    if (frame__.stack0_7__ == NULL) goto IL_012e;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->OnChange;
    frame__.stack1_0__ = this__;
    frame__.stack1_7__ = Monocle_Sprite_get_LastAnimationID(frame__.stack1_0__);
    frame__.stack2_1__ = this__;
    frame__.stack2_3__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack2_1__);
    System_Action_String_String__Invoke__System_String_System_String(frame__.stack0_7__, frame__.stack1_7__, frame__.stack2_3__);
IL_012e:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_7__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack1_0__);
    Monocle_Sprite_set_LastAnimationID__System_String(frame__.stack0_0__, frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_10__ = frame__.stack1_0__->animations;
    frame__.stack2_1__ = this__;
    frame__.stack2_3__ = Monocle_Sprite_get_LastAnimationID(frame__.stack2_1__);
    frame__.stack1_2__ = System_Collections_Generic_Dictionary_String_Sprite_Animation__get_Item__System_String(frame__.stack1_10__, frame__.stack2_3__);
    frame__.stack0_0__->currentAnimation = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_0__);
    stack1_3__ = 0;
    if (stack0_3__ >= stack1_3__) goto IL_0171;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->currentAnimation;
    frame__.stack1_4__ = frame__.stack1_2__->Frames;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_3__ = (int32_t)stack1_5__;
    stack2_2__ = 1;
    stack1_3__ = stack1_3__ - stack2_2__;
    Monocle_Sprite_set_CurrentAnimationFrame__System_Int32(frame__.stack0_0__, stack1_3__);
    goto IL_0178;
IL_0171:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    Monocle_Sprite_set_CurrentAnimationFrame__System_Int32(frame__.stack0_0__, stack1_3__);
IL_0178:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->currentAnimation;
    frame__.stack1_4__ = frame__.stack1_2__->Frames;
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack2_1__);
    frame__.stack1_8__ = il2c_array_item(frame__.stack1_4__, Monocle_MTexture*, stack2_2__);
    Monocle_Sprite_SetFrame__Monocle_MTexture(frame__.stack0_0__, frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->OnLoop;
    if (frame__.stack0_8__ == NULL) goto IL_022c;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->OnLoop;
    frame__.stack1_0__ = this__;
    frame__.stack1_7__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack1_0__);
    System_Action_String__Invoke__System_String(frame__.stack0_8__, frame__.stack1_7__);
    il2c_return_unlink(&frame__);
IL_01ad:
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_0__);
    stack1_3__ = 0;
    if (stack0_3__ >= stack1_3__) goto IL_01bf;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    Monocle_Sprite_set_CurrentAnimationFrame__System_Int32(frame__.stack0_0__, stack1_3__);
    goto IL_01d4;
IL_01bf:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->currentAnimation;
    frame__.stack1_4__ = frame__.stack1_2__->Frames;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_3__ = (int32_t)stack1_5__;
    stack2_2__ = 1;
    stack1_3__ = stack1_3__ - stack2_2__;
    Monocle_Sprite_set_CurrentAnimationFrame__System_Int32(frame__.stack0_0__, stack1_3__);
IL_01d4:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    Monocle_Sprite_set_Animating__System_Boolean(frame__.stack0_0__, (bool)stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_0__);
    frame__.currentAnimationID2 = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = Scan_string18__;
    Monocle_Sprite_set_CurrentAnimationID__System_String(frame__.stack0_0__, frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->currentAnimation = (Monocle_Sprite_Animation*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->animationTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->OnFinish;
    if (frame__.stack0_8__ == NULL) goto IL_022c;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->OnFinish;
    frame__.stack1_7__ = frame__.currentAnimationID2;
    System_Action_String__Invoke__System_String(frame__.stack0_8__, frame__.stack1_7__);
    il2c_return_unlink(&frame__);
IL_0214:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->currentAnimation;
    frame__.stack1_4__ = frame__.stack1_2__->Frames;
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack2_1__);
    frame__.stack1_8__ = il2c_array_item(frame__.stack1_4__, Monocle_MTexture*, stack2_2__);
    Monocle_Sprite_SetFrame__Monocle_MTexture(frame__.stack0_0__, frame__.stack1_8__);
IL_022c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.SetFrame(Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_SetFrame__Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_Action_String_* stack0_5__;
    Monocle_Sprite* stack1_0__;
    Monocle_MTexture* stack1_1__;
    System_String* stack1_5__;
    Monocle_Sprite* stack2_0__;
    Monocle_MTexture* stack2_4__;
    Monocle_Sprite* stack3_0__;
} Monocle_Sprite_SetFrame__Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_SetFrame__Monocle_MTexture(Monocle_Sprite* this__, Monocle_MTexture* texture)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    System_Nullable_Vector2_* stack0_3__;
    bool stack0_4__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    System_Nullable_Vector2_* stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack2_3__;
    int32_t stack2_5__;
    System_Nullable_Vector2_* stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_SetFrame__Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = texture;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Texture;
    if (frame__.stack0_0__ == frame__.stack1_1__) goto IL_00a6;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = texture;
    frame__.stack0_1__->Texture = frame__.stack1_1__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->width;
    if (stack0_2__ != 0) goto IL_0027;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = texture;
    stack1_2__ = Monocle_MTexture_get_Width(frame__.stack1_1__);
    frame__.stack0_1__->width = stack1_2__;
IL_0027:
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->height;
    if (stack0_2__ != 0) goto IL_003b;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = texture;
    stack1_2__ = Monocle_MTexture_get_Height(frame__.stack1_1__);
    frame__.stack0_1__->height = stack1_2__;
IL_003b:
    frame__.stack0_1__ = this__;
    stack0_3__ = &frame__.stack0_1__->Justify;
    stack0_4__ = System_Nullable_Vector2__get_HasValue(stack0_3__);
    if (stack0_4__ == false) goto IL_008d;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Texture;
    stack1_2__ = Monocle_MTexture_get_Width(frame__.stack1_1__);
    stack1_3__ = (float)stack1_2__;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Justify;
    stack2_2__ = System_Nullable_Vector2__get_Value(stack2_1__);
    stack2_3__ = stack2_2__.X;
    stack1_3__ = stack1_3__ * stack2_3__;
    frame__.stack2_0__ = this__;
    frame__.stack2_4__ = frame__.stack2_0__->Texture;
    stack2_5__ = Monocle_MTexture_get_Height(frame__.stack2_4__);
    stack2_3__ = (float)stack2_5__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->Justify;
    stack3_2__ = System_Nullable_Vector2__get_Value(stack3_1__);
    stack3_3__ = stack3_2__.Y;
    stack2_3__ = stack2_3__ * stack3_3__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_3__, stack2_3__);
    frame__.stack0_1__->Origin = stack1_4__;
IL_008d:
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->OnFrameChange;
    if (frame__.stack0_5__ == NULL) goto IL_00a6;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->OnFrameChange;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack1_0__);
    System_Action_String__Invoke__System_String(frame__.stack0_5__, frame__.stack1_5__);
IL_00a6:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.SetAnimationFrame(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_SetAnimationFrame__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    Monocle_Sprite* stack1_2__;
    Monocle_Sprite_Animation* stack1_3__;
    il2c_arraytype(Monocle_MTexture)* stack1_4__;
    Monocle_MTexture* stack1_5__;
    Monocle_Sprite* stack2_0__;
    Monocle_Sprite_Animation* stack2_1__;
    il2c_arraytype(Monocle_MTexture)* stack2_2__;
} Monocle_Sprite_SetAnimationFrame__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_SetAnimationFrame__System_Int32(Monocle_Sprite* this__, int32_t frame)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_1__;
    uintptr_t stack2_3__;
    int32_t stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_SetAnimationFrame__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->animationTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = frame;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->currentAnimation;
    frame__.stack2_2__ = frame__.stack2_1__->Frames;
    stack2_3__ = (uintptr_t)frame__.stack2_2__->Length;
    stack2_4__ = (int32_t)stack2_3__;
    stack1_1__ = stack1_1__ % stack2_4__;
    Monocle_Sprite_set_CurrentAnimationFrame__System_Int32(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->currentAnimation;
    frame__.stack1_4__ = frame__.stack1_3__->Frames;
    frame__.stack2_0__ = this__;
    stack2_4__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack2_0__);
    frame__.stack1_5__ = il2c_array_item(frame__.stack1_4__, Monocle_MTexture*, stack2_4__);
    Monocle_Sprite_SetFrame__Monocle_MTexture(frame__.stack0_0__, frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.AddLoop(System.String,System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_AddLoop__System_String_System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* stack0_1__;
    System_String* stack1_0__;
    Monocle_Sprite_Animation* stack2_0__;
    Monocle_Sprite_Animation* stack3_0__;
    Monocle_Sprite* stack4_1__;
    il2c_arraytype(Monocle_MTexture)* stack4_2__;
    System_String* stack4_3__;
    Monocle_Chooser_String_* stack4_4__;
    System_String* stack5_0__;
} Monocle_Sprite_AddLoop__System_String_System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_AddLoop__System_String_System_String_System_Single(Monocle_Sprite* this__, System_String* id, System_String* path, float delay)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack4_0__;
    float stack5_1__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_AddLoop__System_String_System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->animations;
    frame__.stack1_0__ = id;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Monocle_Sprite_Animation);
    Monocle_Sprite_Animation__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    stack4_0__ = delay;
    frame__.stack3_0__->Delay = stack4_0__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.stack4_1__ = this__;
    frame__.stack5_0__ = path;
    stack6_0__ = NULL;
    frame__.stack4_2__ = Monocle_Sprite_GetFrames__System_String_System_Array__System_Int32(frame__.stack4_1__, frame__.stack5_0__, (il2c_arraytype(System_Int32)*)stack6_0__);
    frame__.stack3_0__->Frames = frame__.stack4_2__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.stack4_3__ = id;
    stack5_1__ = 1.0f;
    frame__.stack4_4__ = il2c_get_uninitialized_object(Monocle_Chooser_String_);
    Monocle_Chooser_String___ctor__System_String_System_Single(frame__.stack4_4__, frame__.stack4_3__, stack5_1__);
    frame__.stack3_0__->Goto = frame__.stack4_4__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation__set_Item__System_String_Monocle_Sprite_Animation(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.AddLoop(System.String,System.String,System.Single,System.Array<System.Int32>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_AddLoop__System_String_System_String_System_Single_System_Array__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* stack0_1__;
    System_String* stack1_0__;
    Monocle_Sprite_Animation* stack2_0__;
    Monocle_Sprite_Animation* stack3_0__;
    Monocle_Sprite* stack4_1__;
    il2c_arraytype(Monocle_MTexture)* stack4_2__;
    System_String* stack4_3__;
    Monocle_Chooser_String_* stack4_4__;
    System_String* stack5_0__;
    il2c_arraytype(System_Int32)* stack6_0__;
} Monocle_Sprite_AddLoop__System_String_System_String_System_Single_System_Array__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_AddLoop__System_String_System_String_System_Single_System_Array__System_Int32(Monocle_Sprite* this__, System_String* id, System_String* path, float delay, il2c_arraytype(System_Int32)* frames)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack4_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_AddLoop__System_String_System_String_System_Single_System_Array__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->animations;
    frame__.stack1_0__ = id;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Monocle_Sprite_Animation);
    Monocle_Sprite_Animation__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    stack4_0__ = delay;
    frame__.stack3_0__->Delay = stack4_0__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.stack4_1__ = this__;
    frame__.stack5_0__ = path;
    frame__.stack6_0__ = frames;
    frame__.stack4_2__ = Monocle_Sprite_GetFrames__System_String_System_Array__System_Int32(frame__.stack4_1__, frame__.stack5_0__, frame__.stack6_0__);
    frame__.stack3_0__->Frames = frame__.stack4_2__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.stack4_3__ = id;
    stack5_1__ = 1.0f;
    frame__.stack4_4__ = il2c_get_uninitialized_object(Monocle_Chooser_String_);
    Monocle_Chooser_String___ctor__System_String_System_Single(frame__.stack4_4__, frame__.stack4_3__, stack5_1__);
    frame__.stack3_0__->Goto = frame__.stack4_4__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation__set_Item__System_String_Monocle_Sprite_Animation(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.AddLoop(System.String,System.Single,System.Array<Monocle.MTexture>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_AddLoop__System_String_System_Single_System_Array__Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* stack0_1__;
    System_String* stack1_0__;
    Monocle_Sprite_Animation* stack2_0__;
    Monocle_Sprite_Animation* stack3_0__;
    il2c_arraytype(Monocle_MTexture)* stack4_1__;
    System_String* stack4_2__;
    Monocle_Chooser_String_* stack4_3__;
} Monocle_Sprite_AddLoop__System_String_System_Single_System_Array__Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_AddLoop__System_String_System_Single_System_Array__Monocle_MTexture(Monocle_Sprite* this__, System_String* id, float delay, il2c_arraytype(Monocle_MTexture)* frames)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_AddLoop__System_String_System_Single_System_Array__Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->animations;
    frame__.stack1_0__ = id;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Monocle_Sprite_Animation);
    Monocle_Sprite_Animation__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    stack4_0__ = delay;
    frame__.stack3_0__->Delay = stack4_0__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.stack4_1__ = frames;
    frame__.stack3_0__->Frames = frame__.stack4_1__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.stack4_2__ = id;
    stack5_0__ = 1.0f;
    frame__.stack4_3__ = il2c_get_uninitialized_object(Monocle_Chooser_String_);
    Monocle_Chooser_String___ctor__System_String_System_Single(frame__.stack4_3__, frame__.stack4_2__, stack5_0__);
    frame__.stack3_0__->Goto = frame__.stack4_3__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation__set_Item__System_String_Monocle_Sprite_Animation(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.Add(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_Add__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Sprite_Add__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_Add__System_String_System_String(Monocle_Sprite* this__, System_String* id, System_String* path)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_Add__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string625__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.Add(System.String,System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_Add__System_String_System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* stack0_1__;
    System_String* stack1_0__;
    Monocle_Sprite_Animation* stack2_0__;
    Monocle_Sprite_Animation* stack3_0__;
    Monocle_Sprite* stack4_1__;
    il2c_arraytype(Monocle_MTexture)* stack4_2__;
    System_String* stack5_0__;
} Monocle_Sprite_Add__System_String_System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_Add__System_String_System_String_System_Single(Monocle_Sprite* this__, System_String* id, System_String* path, float delay)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack4_0__;
    untyped_ptr stack4_3__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_Add__System_String_System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->animations;
    frame__.stack1_0__ = id;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Monocle_Sprite_Animation);
    Monocle_Sprite_Animation__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    stack4_0__ = delay;
    frame__.stack3_0__->Delay = stack4_0__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.stack4_1__ = this__;
    frame__.stack5_0__ = path;
    stack6_0__ = NULL;
    frame__.stack4_2__ = Monocle_Sprite_GetFrames__System_String_System_Array__System_Int32(frame__.stack4_1__, frame__.stack5_0__, (il2c_arraytype(System_Int32)*)stack6_0__);
    frame__.stack3_0__->Frames = frame__.stack4_2__;
    frame__.stack3_0__ = frame__.stack2_0__;
    stack4_3__ = NULL;
    frame__.stack3_0__->Goto = (Monocle_Chooser_String_*)stack4_3__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation__set_Item__System_String_Monocle_Sprite_Animation(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.Add(System.String,System.String,System.Single,System.Array<System.Int32>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_Add__System_String_System_String_System_Single_System_Array__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* stack0_1__;
    System_String* stack1_0__;
    Monocle_Sprite_Animation* stack2_0__;
    Monocle_Sprite_Animation* stack3_0__;
    Monocle_Sprite* stack4_1__;
    il2c_arraytype(Monocle_MTexture)* stack4_2__;
    System_String* stack5_0__;
    il2c_arraytype(System_Int32)* stack6_0__;
} Monocle_Sprite_Add__System_String_System_String_System_Single_System_Array__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_Add__System_String_System_String_System_Single_System_Array__System_Int32(Monocle_Sprite* this__, System_String* id, System_String* path, float delay, il2c_arraytype(System_Int32)* frames)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack4_0__;
    untyped_ptr stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_Add__System_String_System_String_System_Single_System_Array__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->animations;
    frame__.stack1_0__ = id;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Monocle_Sprite_Animation);
    Monocle_Sprite_Animation__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    stack4_0__ = delay;
    frame__.stack3_0__->Delay = stack4_0__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.stack4_1__ = this__;
    frame__.stack5_0__ = path;
    frame__.stack6_0__ = frames;
    frame__.stack4_2__ = Monocle_Sprite_GetFrames__System_String_System_Array__System_Int32(frame__.stack4_1__, frame__.stack5_0__, frame__.stack6_0__);
    frame__.stack3_0__->Frames = frame__.stack4_2__;
    frame__.stack3_0__ = frame__.stack2_0__;
    stack4_3__ = NULL;
    frame__.stack3_0__->Goto = (Monocle_Chooser_String_*)stack4_3__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation__set_Item__System_String_Monocle_Sprite_Animation(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.Add(System.String,System.String,System.Single,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_Add__System_String_System_String_System_Single_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* stack0_1__;
    System_String* stack1_0__;
    Monocle_Sprite_Animation* stack2_0__;
    Monocle_Sprite_Animation* stack3_0__;
    Monocle_Sprite* stack4_1__;
    il2c_arraytype(Monocle_MTexture)* stack4_2__;
    System_String* stack4_3__;
    Monocle_Chooser_String_* stack4_4__;
    System_String* stack5_0__;
} Monocle_Sprite_Add__System_String_System_String_System_Single_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_Add__System_String_System_String_System_Single_System_String(Monocle_Sprite* this__, System_String* id, System_String* path, float delay, System_String* into)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack4_0__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_Add__System_String_System_String_System_Single_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->animations;
    frame__.stack1_0__ = id;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Monocle_Sprite_Animation);
    Monocle_Sprite_Animation__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    stack4_0__ = delay;
    frame__.stack3_0__->Delay = stack4_0__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.stack4_1__ = this__;
    frame__.stack5_0__ = path;
    stack6_0__ = NULL;
    frame__.stack4_2__ = Monocle_Sprite_GetFrames__System_String_System_Array__System_Int32(frame__.stack4_1__, frame__.stack5_0__, (il2c_arraytype(System_Int32)*)stack6_0__);
    frame__.stack3_0__->Frames = frame__.stack4_2__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.stack4_3__ = into;
    frame__.stack4_4__ = Monocle_Chooser_String__FromString_String___System_String(frame__.stack4_3__);
    frame__.stack3_0__->Goto = frame__.stack4_4__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation__set_Item__System_String_Monocle_Sprite_Animation(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.Add(System.String,System.String,System.Single,Monocle.Chooser(String))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_Add__System_String_System_String_System_Single_Monocle_Chooser_String__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Sprite_Add__System_String_System_String_System_Single_Monocle_Chooser_String__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_Add__System_String_System_String_System_Single_Monocle_Chooser_String_(Monocle_Sprite* this__, System_String* id, System_String* path, float delay, Monocle_Chooser_String_* into)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_Add__System_String_System_String_System_Single_Monocle_Chooser_String__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string626__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.Add(System.String,System.String,System.Single,System.String,System.Array<System.Int32>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_Add__System_String_System_String_System_Single_System_String_System_Array__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* stack0_1__;
    System_String* stack1_0__;
    Monocle_Sprite_Animation* stack2_0__;
    Monocle_Sprite_Animation* stack3_0__;
    Monocle_Sprite* stack4_1__;
    il2c_arraytype(Monocle_MTexture)* stack4_2__;
    System_String* stack4_3__;
    Monocle_Chooser_String_* stack4_4__;
    System_String* stack5_0__;
    il2c_arraytype(System_Int32)* stack6_0__;
} Monocle_Sprite_Add__System_String_System_String_System_Single_System_String_System_Array__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_Add__System_String_System_String_System_Single_System_String_System_Array__System_Int32(Monocle_Sprite* this__, System_String* id, System_String* path, float delay, System_String* into, il2c_arraytype(System_Int32)* frames)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_Add__System_String_System_String_System_Single_System_String_System_Array__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->animations;
    frame__.stack1_0__ = id;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Monocle_Sprite_Animation);
    Monocle_Sprite_Animation__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    stack4_0__ = delay;
    frame__.stack3_0__->Delay = stack4_0__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.stack4_1__ = this__;
    frame__.stack5_0__ = path;
    frame__.stack6_0__ = frames;
    frame__.stack4_2__ = Monocle_Sprite_GetFrames__System_String_System_Array__System_Int32(frame__.stack4_1__, frame__.stack5_0__, frame__.stack6_0__);
    frame__.stack3_0__->Frames = frame__.stack4_2__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.stack4_3__ = into;
    frame__.stack4_4__ = Monocle_Chooser_String__FromString_String___System_String(frame__.stack4_3__);
    frame__.stack3_0__->Goto = frame__.stack4_4__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation__set_Item__System_String_Monocle_Sprite_Animation(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.Add(System.String,System.Single,System.String,System.Array<Monocle.MTexture>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_Add__System_String_System_Single_System_String_System_Array__Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* stack0_1__;
    System_String* stack1_0__;
    Monocle_Sprite_Animation* stack2_0__;
    Monocle_Sprite_Animation* stack3_0__;
    il2c_arraytype(Monocle_MTexture)* stack4_1__;
    System_String* stack4_2__;
    Monocle_Chooser_String_* stack4_3__;
} Monocle_Sprite_Add__System_String_System_Single_System_String_System_Array__Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_Add__System_String_System_Single_System_String_System_Array__Monocle_MTexture(Monocle_Sprite* this__, System_String* id, float delay, System_String* into, il2c_arraytype(Monocle_MTexture)* frames)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_Add__System_String_System_Single_System_String_System_Array__Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->animations;
    frame__.stack1_0__ = id;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Monocle_Sprite_Animation);
    Monocle_Sprite_Animation__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    stack4_0__ = delay;
    frame__.stack3_0__->Delay = stack4_0__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.stack4_1__ = frames;
    frame__.stack3_0__->Frames = frame__.stack4_1__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.stack4_2__ = into;
    frame__.stack4_3__ = Monocle_Chooser_String__FromString_String___System_String(frame__.stack4_2__);
    frame__.stack3_0__->Goto = frame__.stack4_3__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation__set_Item__System_String_Monocle_Sprite_Animation(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.Add(System.String,System.String,System.Single,Monocle.Chooser(String),System.Array<System.Int32>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_Add__System_String_System_String_System_Single_Monocle_Chooser_String__System_Array__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* stack0_1__;
    System_String* stack1_0__;
    Monocle_Sprite_Animation* stack2_0__;
    Monocle_Sprite_Animation* stack3_0__;
    Monocle_Sprite* stack4_1__;
    il2c_arraytype(Monocle_MTexture)* stack4_2__;
    Monocle_Chooser_String_* stack4_3__;
    System_String* stack5_0__;
    il2c_arraytype(System_Int32)* stack6_0__;
} Monocle_Sprite_Add__System_String_System_String_System_Single_Monocle_Chooser_String__System_Array__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_Add__System_String_System_String_System_Single_Monocle_Chooser_String__System_Array__System_Int32(Monocle_Sprite* this__, System_String* id, System_String* path, float delay, Monocle_Chooser_String_* into, il2c_arraytype(System_Int32)* frames)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_Add__System_String_System_String_System_Single_Monocle_Chooser_String__System_Array__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->animations;
    frame__.stack1_0__ = id;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Monocle_Sprite_Animation);
    Monocle_Sprite_Animation__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    stack4_0__ = delay;
    frame__.stack3_0__->Delay = stack4_0__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.stack4_1__ = this__;
    frame__.stack5_0__ = path;
    frame__.stack6_0__ = frames;
    frame__.stack4_2__ = Monocle_Sprite_GetFrames__System_String_System_Array__System_Int32(frame__.stack4_1__, frame__.stack5_0__, frame__.stack6_0__);
    frame__.stack3_0__->Frames = frame__.stack4_2__;
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.stack4_3__ = into;
    frame__.stack3_0__->Goto = frame__.stack4_3__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation__set_Item__System_String_Monocle_Sprite_Animation(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.GetFrames(System.String,System.Array<System.Int32>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_GetFrames__System_String_System_Array__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_MTexture)* array;
    System_String* text;
    il2c_arraytype(Monocle_MTexture)* array2;
    Monocle_MTexture* atlasSubtexturesAt;
    il2c_arraytype(System_Int32)* stack0_0__;
    Monocle_Sprite* stack0_2__;
    Monocle_Atlas* stack0_3__;
    System_Collections_Generic_List_MTexture_* stack0_4__;
    il2c_arraytype(Monocle_MTexture)* stack0_5__;
    System_String* stack0_6__;
    Monocle_MTexture* stack0_8__;
    System_Exception* stack0_9__;
    Monocle_Sprite* stack1_0__;
    System_String* stack1_1__;
    il2c_arraytype(Monocle_MTexture)* stack1_2__;
    Monocle_MTexture* stack1_3__;
    il2c_arraytype(System_Int32)* stack1_5__;
    System_String* stack2_0__;
    Monocle_Sprite* stack2_2__;
    il2c_arraytype(System_Int32)* stack2_3__;
    Monocle_MTexture* stack2_4__;
    il2c_arraytype(System_Int32)* stack3_1__;
    System_String* stack3_3__;
} Monocle_Sprite_GetFrames__System_String_System_Array__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(Monocle_MTexture)* Monocle_Sprite_GetFrames__System_String_System_Array__System_Int32(Monocle_Sprite* this__, System_String* path, il2c_arraytype(System_Int32)* frames)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_1__;
    int32_t stack0_7__;
    int32_t stack1_4__;
    uintptr_t stack1_6__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    int32_t* stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_GetFrames__System_String_System_Array__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 23 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = frames;
    if (frame__.stack0_0__ == NULL) goto IL_0007;
    frame__.stack0_0__ = frames;
    stack0_1__ = (uintptr_t)frame__.stack0_0__->Length;
    if (stack0_1__ != 0) goto IL_0026;
IL_0007:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->atlas;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Path;
    frame__.stack2_0__ = path;
    frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_4__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_3__, frame__.stack1_1__);
    frame__.stack0_5__ = System_Collections_Generic_List_MTexture__ToArray(frame__.stack0_4__);
    frame__.array = frame__.stack0_5__;
    goto IL_0088;
IL_0026:
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->Path;
    frame__.stack1_1__ = path;
    frame__.stack0_6__ = System_String_Concat__System_String_System_String(frame__.stack0_6__, frame__.stack1_1__);
    frame__.text = frame__.stack0_6__;
    frame__.stack0_0__ = frames;
    stack0_1__ = (uintptr_t)frame__.stack0_0__->Length;
    stack0_7__ = (int32_t)stack0_1__;
    frame__.stack0_5__ = il2c_new_array(Monocle_MTexture, stack0_7__);
    frame__.array2 = frame__.stack0_5__;
    stack0_7__ = 0;
    i = stack0_7__;
    goto IL_0080;
IL_0040:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->atlas;
    frame__.stack1_1__ = frame__.text;
    frame__.stack2_3__ = frames;
    stack3_0__ = i;
    stack2_1__ = il2c_array_item(frame__.stack2_3__, int32_t, stack3_0__);
    frame__.stack0_8__ = Monocle_Atlas_GetAtlasSubtexturesAt__System_String_System_Int32(frame__.stack0_3__, frame__.stack1_1__, stack2_1__);
    frame__.atlasSubtexturesAt = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.atlasSubtexturesAt;
    if (frame__.stack0_8__ != NULL) goto IL_0077;
    frame__.stack0_6__ = Scan_string627__;
    frame__.stack1_1__ = frame__.text;
    frame__.stack2_0__ = Scan_string628__;
    frame__.stack3_1__ = frames;
    stack4_0__ = i;
    stack3_2__ = il2c_array_itemptr(frame__.stack3_1__, int32_t, stack4_0__);
    frame__.stack3_3__ = System_Int32_ToString(stack3_2__);
    frame__.stack0_6__ = System_String_Concat__System_String_System_String_System_String_System_String(frame__.stack0_6__, frame__.stack1_1__, frame__.stack2_0__, frame__.stack3_3__);
    frame__.stack0_9__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_9__, frame__.stack0_6__);
    il2c_throw(frame__.stack0_9__);
IL_0077:
    frame__.stack0_5__ = frame__.array2;
    stack1_4__ = i;
    frame__.stack2_4__ = frame__.atlasSubtexturesAt;
    il2c_array_item(frame__.stack0_5__, Monocle_MTexture*, stack1_4__) = frame__.stack2_4__;
    stack0_7__ = i;
    stack1_4__ = 1;
    stack0_7__ = stack0_7__ + stack1_4__;
    i = stack0_7__;
IL_0080:
    stack0_7__ = i;
    frame__.stack1_5__ = frames;
    stack1_6__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_4__ = (int32_t)stack1_6__;
    if (stack0_7__ < stack1_4__) goto IL_0040;
    frame__.stack0_5__ = frame__.array2;
    frame__.array = frame__.stack0_5__;
IL_0088:
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = frame__.array;
    stack2_1__ = 0;
    frame__.stack1_3__ = il2c_array_item(frame__.stack1_2__, Monocle_MTexture*, stack2_1__);
    stack1_4__ = Monocle_MTexture_get_Width(frame__.stack1_3__);
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->width;
    stack1_4__ = System_Math_Max__System_Int32_System_Int32(stack1_4__, stack2_1__);
    frame__.stack0_2__->width = stack1_4__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = frame__.array;
    stack2_1__ = 0;
    frame__.stack1_3__ = il2c_array_item(frame__.stack1_2__, Monocle_MTexture*, stack2_1__);
    stack1_4__ = Monocle_MTexture_get_Height(frame__.stack1_3__);
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->height;
    stack1_4__ = System_Math_Max__System_Int32_System_Int32(stack1_4__, stack2_1__);
    frame__.stack0_2__->height = stack1_4__;
    frame__.stack0_5__ = frame__.array;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.ClearAnimations()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_ClearAnimations_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Sprite_ClearAnimations_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_ClearAnimations(Monocle_Sprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_ClearAnimations_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string629__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.Play(System.String,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* lastAnimationID;
    System_String* local1__;
    Monocle_Sprite* stack0_0__;
    System_String* stack0_1__;
    System_Action_String_String_* stack0_4__;
    System_String* stack1_0__;
    Monocle_Sprite* stack1_2__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* stack1_3__;
    Monocle_Sprite_Animation* stack1_4__;
    System_Random* stack1_7__;
    il2c_arraytype(Monocle_MTexture)* stack1_8__;
    Monocle_MTexture* stack1_9__;
    System_String* stack2_0__;
    Monocle_Sprite* stack2_2__;
    Monocle_Sprite_Animation* stack2_3__;
    il2c_arraytype(Monocle_MTexture)* stack2_4__;
} Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(Monocle_Sprite* this__, System_String* id, bool restart, bool randomizeFrame)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    bool stack1_1__;
    float stack1_5__;
    int32_t stack1_6__;
    float stack2_1__;
    uintptr_t stack2_5__;
    int32_t stack2_6__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_0__);
    frame__.stack1_0__ = id;
    stack0_2__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    stack1_1__ = restart;
    stack0_3__ = stack0_2__ | stack1_1__;
    if (stack0_3__ == 0) goto IL_00d0;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->OnChange;
    if (frame__.stack0_4__ == NULL) goto IL_002d;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->OnChange;
    frame__.stack1_2__ = this__;
    frame__.stack1_0__ = Monocle_Sprite_get_LastAnimationID(frame__.stack1_2__);
    frame__.stack2_0__ = id;
    System_Action_String_String__Invoke__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__, frame__.stack2_0__);
IL_002d:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = id;
    frame__.stack2_0__ = frame__.stack1_0__;
    frame__.local1__ = frame__.stack2_0__;
    Monocle_Sprite_set_CurrentAnimationID__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = frame__.local1__;
    frame__.lastAnimationID = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = frame__.lastAnimationID;
    Monocle_Sprite_set_LastAnimationID__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->animations;
    frame__.stack2_0__ = id;
    frame__.stack1_4__ = System_Collections_Generic_Dictionary_String_Sprite_Animation__get_Item__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack0_0__->currentAnimation = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->currentAnimation;
    stack1_5__ = frame__.stack1_4__->Delay;
    stack2_1__ = 0.0f;
    stack1_6__ = ((float)stack1_5__ > (float)stack2_1__);
    Monocle_Sprite_set_Animating__System_Boolean(frame__.stack0_0__, (bool)stack1_6__);
    stack0_2__ = randomizeFrame;
    if (stack0_2__ == false) goto IL_00a6;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->currentAnimation;
    stack2_1__ = frame__.stack2_3__->Delay;
    stack1_5__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_7__, stack2_1__);
    frame__.stack0_0__->animationTimer = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->currentAnimation;
    frame__.stack2_4__ = frame__.stack2_3__->Frames;
    stack2_5__ = (uintptr_t)frame__.stack2_4__->Length;
    stack2_6__ = (int32_t)stack2_5__;
    stack1_6__ = frame__.stack1_7__->vptr0__->Next__System_Int32(frame__.stack1_7__, stack2_6__);
    Monocle_Sprite_set_CurrentAnimationFrame__System_Int32(frame__.stack0_0__, stack1_6__);
    goto IL_00b8;
IL_00a6:
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    frame__.stack0_0__->animationTimer = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0;
    Monocle_Sprite_set_CurrentAnimationFrame__System_Int32(frame__.stack0_0__, stack1_6__);
IL_00b8:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->currentAnimation;
    frame__.stack1_8__ = frame__.stack1_4__->Frames;
    frame__.stack2_2__ = this__;
    stack2_6__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack2_2__);
    frame__.stack1_9__ = il2c_array_item(frame__.stack1_8__, Monocle_MTexture*, stack2_6__);
    Monocle_Sprite_SetFrame__Monocle_MTexture(frame__.stack0_0__, frame__.stack1_9__);
IL_00d0:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.PlayOffset(System.String,System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_PlayOffset__System_String_System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* lastAnimationID;
    System_String* local1__;
    Monocle_Sprite* stack0_0__;
    System_String* stack0_1__;
    System_Action_String_String_* stack0_4__;
    Monocle_Sprite_Animation* stack0_5__;
    System_String* stack1_0__;
    Monocle_Sprite* stack1_2__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* stack1_3__;
    Monocle_Sprite_Animation* stack1_4__;
    il2c_arraytype(Monocle_MTexture)* stack1_7__;
    Monocle_MTexture* stack1_9__;
    System_String* stack2_0__;
    Monocle_Sprite* stack2_2__;
    Monocle_Sprite_Animation* stack2_3__;
    il2c_arraytype(Monocle_MTexture)* stack2_4__;
} Monocle_Sprite_PlayOffset__System_String_System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_PlayOffset__System_String_System_Single_System_Boolean(Monocle_Sprite* this__, System_String* id, float offset, bool restart)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    float stack0_6__;
    bool stack1_1__;
    float stack1_5__;
    int32_t stack1_6__;
    uintptr_t stack1_8__;
    int32_t stack2_1__;
    uintptr_t stack2_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_PlayOffset__System_String_System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_0__);
    frame__.stack1_0__ = id;
    stack0_2__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    stack1_1__ = restart;
    stack0_3__ = stack0_2__ | stack1_1__;
    if (stack0_3__ != 0) goto IL_0011;
    il2c_return_unlink(&frame__);
IL_0011:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->OnChange;
    if (frame__.stack0_4__ == NULL) goto IL_002b;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->OnChange;
    frame__.stack1_2__ = this__;
    frame__.stack1_0__ = Monocle_Sprite_get_LastAnimationID(frame__.stack1_2__);
    frame__.stack2_0__ = id;
    System_Action_String_String__Invoke__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__, frame__.stack2_0__);
IL_002b:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = id;
    frame__.stack2_0__ = frame__.stack1_0__;
    frame__.local1__ = frame__.stack2_0__;
    Monocle_Sprite_set_CurrentAnimationID__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = frame__.local1__;
    frame__.lastAnimationID = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = frame__.lastAnimationID;
    Monocle_Sprite_set_LastAnimationID__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->animations;
    frame__.stack2_0__ = id;
    frame__.stack1_4__ = System_Collections_Generic_Dictionary_String_Sprite_Animation__get_Item__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack0_0__->currentAnimation = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->currentAnimation;
    stack0_6__ = frame__.stack0_5__->Delay;
    stack1_5__ = 0.0f;
    if (!(stack0_6__ > stack1_5__)) goto IL_00f7;
    frame__.stack0_0__ = this__;
    stack1_6__ = 1;
    Monocle_Sprite_set_Animating__System_Boolean(frame__.stack0_0__, (bool)stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->currentAnimation;
    stack0_6__ = frame__.stack0_5__->Delay;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->currentAnimation;
    frame__.stack1_7__ = frame__.stack1_4__->Frames;
    stack1_8__ = (uintptr_t)frame__.stack1_7__->Length;
    stack1_6__ = (int32_t)stack1_8__;
    stack1_5__ = (float)stack1_6__;
    stack0_6__ = stack0_6__ * stack1_5__;
    stack1_5__ = offset;
    stack0_6__ = stack0_6__ * stack1_5__;
    num = stack0_6__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0;
    Monocle_Sprite_set_CurrentAnimationFrame__System_Int32(frame__.stack0_0__, stack1_6__);
    goto IL_00af;
IL_0091:
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_0__);
    local3__ = stack0_3__;
    frame__.stack0_0__ = this__;
    stack1_6__ = local3__;
    stack2_1__ = 1;
    stack1_6__ = stack1_6__ + stack2_1__;
    Monocle_Sprite_set_CurrentAnimationFrame__System_Int32(frame__.stack0_0__, stack1_6__);
    stack0_6__ = num;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->currentAnimation;
    stack1_5__ = frame__.stack1_4__->Delay;
    stack0_6__ = stack0_6__ - stack1_5__;
    num = stack0_6__;
IL_00af:
    stack0_6__ = num;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->currentAnimation;
    stack1_5__ = frame__.stack1_4__->Delay;
    if (stack0_6__ >= stack1_5__) goto IL_0091;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_6__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack1_2__);
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->currentAnimation;
    frame__.stack2_4__ = frame__.stack2_3__->Frames;
    stack2_5__ = (uintptr_t)frame__.stack2_4__->Length;
    stack2_1__ = (int32_t)stack2_5__;
    stack1_6__ = stack1_6__ % stack2_1__;
    Monocle_Sprite_set_CurrentAnimationFrame__System_Int32(frame__.stack0_0__, stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_5__ = num;
    frame__.stack0_0__->animationTimer = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->currentAnimation;
    frame__.stack1_7__ = frame__.stack1_4__->Frames;
    frame__.stack2_2__ = this__;
    stack2_1__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack2_2__);
    frame__.stack1_9__ = il2c_array_item(frame__.stack1_7__, Monocle_MTexture*, stack2_1__);
    Monocle_Sprite_SetFrame__Monocle_MTexture(frame__.stack0_0__, frame__.stack1_9__);
    il2c_return_unlink(&frame__);
IL_00f7:
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    frame__.stack0_0__->animationTimer = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0;
    Monocle_Sprite_set_Animating__System_Boolean(frame__.stack0_0__, (bool)stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0;
    Monocle_Sprite_set_CurrentAnimationFrame__System_Int32(frame__.stack0_0__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->currentAnimation;
    frame__.stack1_7__ = frame__.stack1_4__->Frames;
    stack2_1__ = 0;
    frame__.stack1_9__ = il2c_array_item(frame__.stack1_7__, Monocle_MTexture*, stack2_1__);
    Monocle_Sprite_SetFrame__Monocle_MTexture(frame__.stack0_0__, frame__.stack1_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.PlayRoutine(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_PlayRoutine__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    System_Collections_IEnumerator* stack0_1__;
    System_String* stack1_0__;
} Monocle_Sprite_PlayRoutine__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Monocle_Sprite_PlayRoutine__System_String_System_Boolean(Monocle_Sprite* this__, System_String* id, bool restart)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_PlayRoutine__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = id;
    stack2_0__ = restart;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_0__, frame__.stack1_0__, stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Sprite_PlayUtil(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.ReverseRoutine(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_ReverseRoutine__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Sprite_ReverseRoutine__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Monocle_Sprite_ReverseRoutine__System_String_System_Boolean(Monocle_Sprite* this__, System_String* id, bool restart)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_ReverseRoutine__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string630__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.PlayUtil()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_PlayUtil_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite__PlayUtil_d__63* stack0_1__;
    Monocle_Sprite__PlayUtil_d__63* stack1_0__;
    Monocle_Sprite* stack2_0__;
} Monocle_Sprite_PlayUtil_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Monocle_Sprite_PlayUtil(Monocle_Sprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_PlayUtil_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_Sprite__PlayUtil_d__63);
    Monocle_Sprite__PlayUtil_d__63__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Monocle_Sprite__PlayUtil_d__63, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Monocle.Sprite.Reverse(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_Reverse__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Sprite_Reverse__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_Reverse__System_String_System_Boolean(Monocle_Sprite* this__, System_String* id, bool restart)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_Reverse__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string631__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.Has(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_Has__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* stack0_2__;
    System_String* stack1_0__;
} Monocle_Sprite_Has__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Sprite_Has__System_String(Monocle_Sprite* this__, System_String* id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_Has__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = id;
    if (frame__.stack0_0__ == NULL) goto IL_0010;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->animations;
    frame__.stack1_0__ = id;
    stack0_3__ = System_Collections_Generic_Dictionary_String_Sprite_Animation__ContainsKey__System_String(frame__.stack0_2__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0010:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.Stop()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_Stop_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Sprite_Stop_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_Stop(Monocle_Sprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_Stop_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string632__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Sprite..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
} Monocle_Sprite__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite__ctor(Monocle_Sprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    untyped_ptr stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->Rate = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    stack2_0__ = 1;
    Monocle_Image__ctor__Monocle_MTexture_System_Boolean((Monocle_Image*)frame__.stack0_0__, (Monocle_MTexture*)stack1_1__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.CreateClone()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_CreateClone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    Monocle_Sprite* stack1_0__;
} Monocle_Sprite_CreateClone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Sprite* Monocle_Sprite_CreateClone(Monocle_Sprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_CreateClone_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor(frame__.stack1_0__);
    frame__.stack0_0__ = Monocle_Sprite_CloneInto__Monocle_Sprite(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.CloneInto(Monocle.Sprite)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_CloneInto__Monocle_Sprite_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    Monocle_Sprite* stack1_0__;
    Monocle_MTexture* stack1_1__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* stack1_4__;
    Monocle_Sprite_Animation* stack1_5__;
    System_String* stack1_9__;
    System_StringComparer* stack2_0__;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* stack2_1__;
} Monocle_Sprite_CloneInto__Monocle_Sprite_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Sprite* Monocle_Sprite_CloneInto__Monocle_Sprite(Monocle_Sprite* this__, Monocle_Sprite* clone)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    System_Nullable_Vector2_ stack1_3__;
    float stack1_6__;
    int32_t stack1_7__;
    bool stack1_8__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_CloneInto__Monocle_Sprite_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = clone;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Texture;
    frame__.stack0_0__->Texture = frame__.stack1_1__;
    frame__.stack0_0__ = clone;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->Position = stack1_2__;
    frame__.stack0_0__ = clone;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Justify;
    frame__.stack0_0__->Justify = stack1_3__;
    frame__.stack0_0__ = clone;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Origin;
    frame__.stack0_0__->Origin = stack1_2__;
    frame__.stack0_0__ = clone;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->animations;
    frame__.stack2_0__ = System_StringComparer_get_OrdinalIgnoreCase();
    frame__.stack2_1__ = frame__.stack1_4__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_Sprite_Animation_);
    System_Collections_Generic_Dictionary_String_Sprite_Animation___ctor__System_Collections_Generic_IDictionary_String_Sprite_Animation__System_Collections_Generic_IEqualityComparer_String_(frame__.stack1_4__, il2c_cast_to_interface(System_Collections_Generic_IDictionary_String_Sprite_Animation_, System_Collections_Generic_Dictionary_String_Sprite_Animation_, frame__.stack2_1__), il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_String_, System_StringComparer, frame__.stack2_0__));
    frame__.stack0_0__->animations = frame__.stack1_4__;
    frame__.stack0_0__ = clone;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->currentAnimation;
    frame__.stack0_0__->currentAnimation = frame__.stack1_5__;
    frame__.stack0_0__ = clone;
    frame__.stack1_0__ = this__;
    stack1_6__ = frame__.stack1_0__->animationTimer;
    frame__.stack0_0__->animationTimer = stack1_6__;
    frame__.stack0_0__ = clone;
    frame__.stack1_0__ = this__;
    stack1_7__ = frame__.stack1_0__->width;
    frame__.stack0_0__->width = stack1_7__;
    frame__.stack0_0__ = clone;
    frame__.stack1_0__ = this__;
    stack1_7__ = frame__.stack1_0__->height;
    frame__.stack0_0__->height = stack1_7__;
    frame__.stack0_0__ = clone;
    frame__.stack1_0__ = this__;
    stack1_8__ = Monocle_Sprite_get_Animating(frame__.stack1_0__);
    Monocle_Sprite_set_Animating__System_Boolean(frame__.stack0_0__, stack1_8__);
    frame__.stack0_0__ = clone;
    frame__.stack1_0__ = this__;
    frame__.stack1_9__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack1_0__);
    Monocle_Sprite_set_CurrentAnimationID__System_String(frame__.stack0_0__, frame__.stack1_9__);
    frame__.stack0_0__ = clone;
    frame__.stack1_0__ = this__;
    frame__.stack1_9__ = Monocle_Sprite_get_LastAnimationID(frame__.stack1_0__);
    Monocle_Sprite_set_LastAnimationID__System_String(frame__.stack0_0__, frame__.stack1_9__);
    frame__.stack0_0__ = clone;
    frame__.stack1_0__ = this__;
    stack1_7__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack1_0__);
    Monocle_Sprite_set_CurrentAnimationFrame__System_Int32(frame__.stack0_0__, stack1_7__);
    frame__.stack0_0__ = clone;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.DrawSubrect(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_DrawSubrect__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_4__;
    Monocle_Sprite* stack1_2__;
    Monocle_MTexture* stack1_3__;
    Monocle_VirtualTexture* stack1_4__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_5__;
    Monocle_Sprite* stack2_3__;
    Monocle_Sprite* stack3_0__;
    Monocle_MTexture* stack3_1__;
    Monocle_Sprite* stack4_0__;
    Monocle_MTexture* stack4_1__;
    Monocle_Sprite* stack5_0__;
    Monocle_Sprite* stack6_0__;
    Monocle_Sprite* stack7_1__;
    Monocle_Sprite* stack8_0__;
} Monocle_Sprite_DrawSubrect__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_DrawSubrect__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Rectangle(Monocle_Sprite* this__, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Rectangle rectangle)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle relativeRect;
    memset(&relativeRect, 0x00, sizeof relativeRect);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    Microsoft_Xna_Framework_Rectangle stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack3_3__;
    Microsoft_Xna_Framework_Rectangle stack3_4__;
    int32_t stack3_5__;
    System_Nullable_Rectangle_ stack3_6__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    float stack4_3__;
    Microsoft_Xna_Framework_Color stack4_4__;
    float stack5_1__;
    Microsoft_Xna_Framework_Vector2 stack6_1__;
    Microsoft_Xna_Framework_Vector2 stack7_0__;
    Microsoft_Xna_Framework_Graphics_SpriteEffects stack8_1__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_DrawSubrect__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Texture;
    if (frame__.stack0_1__ == NULL) goto IL_00cc;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Texture;
    stack1_0__ = rectangle;
    stack0_2__ = Monocle_MTexture_GetRelativeRect__Microsoft_Xna_Framework_Rectangle(frame__.stack0_1__, stack1_0__);
    relativeRect = stack0_2__;
    stack0_3__ = &val;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = &val;
    stack1_1__ = 0.0f;
    stack2_0__ = rectangle;
    stack2_1__ = stack2_0__.X;
    stack2_2__ = (float)stack2_1__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->Texture;
    stack3_2__ = Monocle_MTexture_get_DrawOffset(frame__.stack3_1__);
    stack3_3__ = stack3_2__.X;
    stack2_2__ = stack2_2__ - stack3_3__;
    stack3_3__ = 0.0f;
    stack2_2__ = System_Math_Min__System_Single_System_Single(stack2_2__, stack3_3__);
    stack1_1__ = stack1_1__ - stack2_2__;
    stack2_2__ = 0.0f;
    stack3_4__ = rectangle;
    stack3_5__ = stack3_4__.Y;
    stack3_3__ = (float)stack3_5__;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->Texture;
    stack4_2__ = Monocle_MTexture_get_DrawOffset(frame__.stack4_1__);
    stack4_3__ = stack4_2__.Y;
    stack3_3__ = stack3_3__ - stack4_3__;
    stack4_3__ = 0.0f;
    stack3_3__ = System_Math_Min__System_Single_System_Single(stack3_3__, stack4_3__);
    stack2_2__ = stack2_2__ - stack3_3__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_1__, stack2_2__);
    frame__.stack0_4__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Texture;
    frame__.stack1_4__ = frame__.stack1_3__->Texture;
    frame__.stack1_5__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_4__);
    frame__.stack2_3__ = this__;
    stack2_4__ = Monocle_GraphicsComponent_get_RenderPosition((Monocle_GraphicsComponent*)frame__.stack2_3__);
    stack3_2__ = offset;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_2__);
    stack3_4__ = relativeRect;
    memset(&stack3_6__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_6__, stack3_4__);
    frame__.stack4_0__ = this__;
    stack4_4__ = frame__.stack4_0__->Color;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->Rotation;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->Origin;
    stack7_0__ = val;
    stack6_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack6_1__, stack7_0__);
    frame__.stack7_1__ = this__;
    stack7_0__ = frame__.stack7_1__->Scale;
    frame__.stack8_0__ = this__;
    stack8_1__ = frame__.stack8_0__->Effects;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_4__, frame__.stack1_5__, stack2_4__, stack3_6__, stack4_4__, stack5_1__, stack6_1__, stack7_0__, stack8_1__, stack9_0__);
IL_00cc:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.LogAnimations()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_LogAnimations_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Sprite_LogAnimations_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_LogAnimations(Monocle_Sprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_LogAnimations_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string633__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_Sprite_VTABLE_DECL__ Monocle_Sprite_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Image_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Sprite_Update,
    (float (*)(void*))Monocle_Sprite_get_Height,
    (float (*)(void*))Monocle_Sprite_get_Width,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Sprite, "Monocle.Sprite", IL2C_TYPE_REFERENCE, sizeof(Monocle_Sprite), Monocle_Image, 12, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Sprite, System_Nullable_Vector2_, Justify)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Sprite, OnFinish)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Sprite, OnLoop)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Sprite, OnFrameChange)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Sprite, OnLastFrame)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Sprite, OnChange)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Sprite, atlas)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Sprite, Path)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Sprite, animations)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Sprite, currentAnimation)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Sprite, _CurrentAnimationID_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Sprite, _LastAnimationID_k__BackingField)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Sprite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Sprite.Animation

extern /* public */ void Monocle_Sprite_Animation__ctor(Monocle_Sprite_Animation* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Sprite.Animation

///////////////////////////////////////
// [3] Monocle.Sprite.Animation..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite_Animation__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite_Animation* stack0_0__;
} Monocle_Sprite_Animation__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite_Animation__ctor(Monocle_Sprite_Animation* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite_Animation__ctor_EXECUTION_FRAME__ frame__ =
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
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Sprite_Animation, "Monocle.Sprite+Animation", IL2C_TYPE_REFERENCE, sizeof(Monocle_Sprite_Animation), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Sprite_Animation, Frames)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Sprite_Animation, Goto)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Sprite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Sprite.<PlayUtil>d__63

extern /* public sealed */ void Monocle_Sprite__PlayUtil_d__63__ctor__System_Int32(Monocle_Sprite__PlayUtil_d__63* this__, int32_t __1__state);
extern /* private sealed */ void Monocle_Sprite__PlayUtil_d__63_System_IDisposable_Dispose(Monocle_Sprite__PlayUtil_d__63* this__);
extern /* private sealed */ System_Object* Monocle_Sprite__PlayUtil_d__63_System_Collections_Generic_IEnumerator_System_Object__get_Current(Monocle_Sprite__PlayUtil_d__63* this__);
extern /* private sealed */ void Monocle_Sprite__PlayUtil_d__63_System_Collections_IEnumerator_Reset(Monocle_Sprite__PlayUtil_d__63* this__);
extern /* private sealed */ System_Object* Monocle_Sprite__PlayUtil_d__63_System_Collections_IEnumerator_get_Current(Monocle_Sprite__PlayUtil_d__63* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Sprite.<PlayUtil>d__63

///////////////////////////////////////
// [3] Monocle.Sprite.<PlayUtil>d__63..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite__PlayUtil_d__63__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite__PlayUtil_d__63* stack0_0__;
} Monocle_Sprite__PlayUtil_d__63__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite__PlayUtil_d__63__ctor__System_Int32(Monocle_Sprite__PlayUtil_d__63* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite__PlayUtil_d__63__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.<PlayUtil>d__63.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Monocle_Sprite__PlayUtil_d__63_System_IDisposable_Dispose(Monocle_Sprite__PlayUtil_d__63* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Sprite.<PlayUtil>d__63.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite__PlayUtil_d__63_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local1__;
    Monocle_Sprite__PlayUtil_d__63* stack0_0__;
    Monocle_Sprite* stack0_2__;
} Monocle_Sprite__PlayUtil_d__63_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Sprite__PlayUtil_d__63_MoveNext(Monocle_Sprite__PlayUtil_d__63* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite__PlayUtil_d__63_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0030;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0037;
IL_0020:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0030:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0037:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = Monocle_Sprite_get_Animating(frame__.stack0_2__);
    if (stack0_3__ != false) goto IL_0020;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.<PlayUtil>d__63.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite__PlayUtil_d__63_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite__PlayUtil_d__63* stack0_0__;
    System_Object* stack0_1__;
} Monocle_Sprite__PlayUtil_d__63_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Monocle_Sprite__PlayUtil_d__63_System_Collections_Generic_IEnumerator_System_Object__get_Current(Monocle_Sprite__PlayUtil_d__63* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite__PlayUtil_d__63_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.<PlayUtil>d__63.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite__PlayUtil_d__63_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Monocle_Sprite__PlayUtil_d__63_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Sprite__PlayUtil_d__63_System_Collections_IEnumerator_Reset(Monocle_Sprite__PlayUtil_d__63* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite__PlayUtil_d__63_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Sprite.<PlayUtil>d__63.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Sprite__PlayUtil_d__63_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite__PlayUtil_d__63* stack0_0__;
    System_Object* stack0_1__;
} Monocle_Sprite__PlayUtil_d__63_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Monocle_Sprite__PlayUtil_d__63_System_Collections_IEnumerator_get_Current(Monocle_Sprite__PlayUtil_d__63* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Sprite__PlayUtil_d__63_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Monocle_Sprite__PlayUtil_d__63_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_Sprite__PlayUtil_d__63, System_IDisposable),
    .Dispose = (void (*)(void*))Monocle_Sprite__PlayUtil_d__63_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Monocle_Sprite__PlayUtil_d__63_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_Sprite__PlayUtil_d__63, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Monocle_Sprite__PlayUtil_d__63_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Monocle_Sprite__PlayUtil_d__63_MoveNext,
    .Reset = (void (*)(void*))Monocle_Sprite__PlayUtil_d__63_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Monocle_Sprite__PlayUtil_d__63_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_Sprite__PlayUtil_d__63, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Monocle_Sprite__PlayUtil_d__63_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Sprite__PlayUtil_d__63, "Monocle.Sprite+<PlayUtil>d__63", IL2C_TYPE_REFERENCE, sizeof(Monocle_Sprite__PlayUtil_d__63), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Sprite__PlayUtil_d__63, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Sprite__PlayUtil_d__63, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_Sprite__PlayUtil_d__63, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_Sprite__PlayUtil_d__63, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_Sprite__PlayUtil_d__63, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
