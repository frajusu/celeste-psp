// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AnimatedTilesBank

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AnimatedTilesBank

///////////////////////////////////////
// [3] Celeste.AnimatedTilesBank.Add(System.String,System.Single,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Collections.Generic.List(MTexture))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AnimatedTilesBank_Add__System_String_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_MTexture__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AnimatedTilesBank* stack0_2__;
    System_Collections_Generic_List_AnimatedTilesBank_Animation_* stack0_3__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack0_4__;
    System_String* stack1_0__;
    System_Collections_Generic_List_MTexture_* stack1_3__;
    il2c_arraytype(Monocle_MTexture)* stack1_4__;
    Celeste_AnimatedTilesBank* stack1_5__;
    System_Collections_Generic_List_AnimatedTilesBank_Animation_* stack1_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE animation_type__;
    const Celeste_AnimatedTilesBank_Animation* animation_value_ptr__;
    const IL2C_RUNTIME_TYPE animation2_type__;
    const Celeste_AnimatedTilesBank_Animation* animation2_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const Celeste_AnimatedTilesBank_Animation* stack0_1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_8___type__;
    const Celeste_AnimatedTilesBank_Animation* stack1_8___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_0___type__;
    const Celeste_AnimatedTilesBank_Animation* stack2_0___value_ptr__;
} Celeste_AnimatedTilesBank_Add__System_String_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_MTexture__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AnimatedTilesBank_Add__System_String_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_MTexture_(Celeste_AnimatedTilesBank* this__, System_String* name, float delay, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Vector2 origin, System_Collections_Generic_List_MTexture_* textures)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_AnimatedTilesBank_Animation animation;
    memset(&animation, 0x00, sizeof animation);
    Celeste_AnimatedTilesBank_Animation animation2;
    memset(&animation2, 0x00, sizeof animation2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AnimatedTilesBank_Animation* stack0_0__;
    Celeste_AnimatedTilesBank_Animation stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_7__;
    Celeste_AnimatedTilesBank_Animation stack1_8__;
    memset(&stack1_8__, 0, sizeof stack1_8__);
    Celeste_AnimatedTilesBank_Animation stack2_0__;
    memset(&stack2_0__, 0, sizeof stack2_0__);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AnimatedTilesBank_Add__System_String_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_MTexture__EXECUTION_FRAME__ frame__ =
        { NULL, 8, 5, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL, il2c_typeof(Celeste_AnimatedTilesBank_Animation), NULL };
    frame__.animation_value_ptr__ = &animation;
    frame__.animation2_value_ptr__ = &animation2;
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    frame__.stack1_8___value_ptr__ = &stack1_8__;
    frame__.stack2_0___value_ptr__ = &stack2_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &animation;
    memset(stack0_0__, 0x00, sizeof(Celeste_AnimatedTilesBank_Animation));
    stack0_0__ = &animation;
    frame__.stack1_0__ = name;
    stack0_0__->Name = frame__.stack1_0__;
    stack0_0__ = &animation;
    stack1_1__ = delay;
    stack0_0__->Delay = stack1_1__;
    stack0_0__ = &animation;
    stack1_2__ = offset;
    stack0_0__->Offset = stack1_2__;
    stack0_0__ = &animation;
    stack1_2__ = origin;
    stack0_0__->Origin = stack1_2__;
    stack0_0__ = &animation;
    frame__.stack1_3__ = textures;
    frame__.stack1_4__ = System_Collections_Generic_List_MTexture__ToArray(frame__.stack1_3__);
    stack0_0__->Frames = frame__.stack1_4__;
    stack0_1__ = animation;
    animation2 = stack0_1__;
    stack0_0__ = &animation2;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->Animations;
    stack1_7__ = System_Collections_Generic_List_AnimatedTilesBank_Animation__get_Count(frame__.stack1_6__);
    stack0_0__->ID = stack1_7__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->Animations;
    stack1_8__ = animation2;
    System_Collections_Generic_List_AnimatedTilesBank_Animation__Add__Celeste_AnimatedTilesBank_Animation(frame__.stack0_3__, stack1_8__);
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->AnimationsByName;
    frame__.stack1_0__ = name;
    stack2_0__ = animation2;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation__Add__System_String_Celeste_AnimatedTilesBank_Animation(frame__.stack0_4__, frame__.stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AnimatedTilesBank..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AnimatedTilesBank__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AnimatedTilesBank* stack0_0__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* stack1_0__;
    System_Collections_Generic_List_AnimatedTilesBank_Animation_* stack1_1__;
} Celeste_AnimatedTilesBank__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AnimatedTilesBank__ctor(Celeste_AnimatedTilesBank* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AnimatedTilesBank__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_);
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation___ctor(frame__.stack1_0__);
    frame__.stack0_0__->AnimationsByName = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_AnimatedTilesBank_Animation_);
    System_Collections_Generic_List_AnimatedTilesBank_Animation___ctor(frame__.stack1_1__);
    frame__.stack0_0__->Animations = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AnimatedTilesBank, "Celeste.AnimatedTilesBank", IL2C_TYPE_REFERENCE, sizeof(Celeste_AnimatedTilesBank), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AnimatedTilesBank, AnimationsByName)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AnimatedTilesBank, Animations)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AnimatedTilesBank

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AnimatedTilesBank.Animation

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AnimatedTilesBank_Animation, "Celeste.AnimatedTilesBank+Animation", IL2C_TYPE_VALUE, sizeof(Celeste_AnimatedTilesBank_Animation), System_ValueType, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AnimatedTilesBank_Animation, Name)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AnimatedTilesBank_Animation, Microsoft_Xna_Framework_Vector2, Offset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AnimatedTilesBank_Animation, Microsoft_Xna_Framework_Vector2, Origin)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AnimatedTilesBank_Animation, Frames)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
