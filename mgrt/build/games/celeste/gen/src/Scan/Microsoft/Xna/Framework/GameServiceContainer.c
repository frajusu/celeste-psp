// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.GameServiceContainer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.GameServiceContainer

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameServiceContainer.GetService(System.Type)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameServiceContainer_GetService__System_Type_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_Type* stack0_0__;
    System_String* stack0_2__;
    System_ArgumentNullException* stack0_3__;
    Microsoft_Xna_Framework_GameServiceContainer* stack0_4__;
    System_Collections_Generic_Dictionary_Type_Object_* stack0_5__;
    System_Object* stack0_7__;
    System_Type* stack1_1__;
} Microsoft_Xna_Framework_GameServiceContainer_GetService__System_Type_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Microsoft_Xna_Framework_GameServiceContainer_GetService__System_Type(Microsoft_Xna_Framework_GameServiceContainer* this__, System_Type* type)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    untyped_ptr stack0_6__;
    untyped_ptr stack1_0__;
    System_Object** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameServiceContainer_GetService__System_Type_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = type;
    stack1_0__ = NULL;
    stack0_1__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_0__, (System_Type*)stack1_0__);
    if (stack0_1__ == false) goto IL_0014;
    frame__.stack0_2__ = Scan_string2009__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0014:
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->services;
    frame__.stack1_1__ = type;
    stack2_0__ = &frame__.local0__;
    stack0_1__ = System_Collections_Generic_Dictionary_Type_Object__TryGetValue__System_Type_System_Object_REF(frame__.stack0_5__, frame__.stack1_1__, stack2_0__);
    if (stack0_1__ != false) goto IL_0026;
    stack0_6__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_Object*)stack0_6__);
IL_0026:
    frame__.stack0_7__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_7__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameServiceContainer..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameServiceContainer__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GameServiceContainer* stack0_0__;
    System_Collections_Generic_Dictionary_Type_Object_* stack1_0__;
} Microsoft_Xna_Framework_GameServiceContainer__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameServiceContainer__ctor(Microsoft_Xna_Framework_GameServiceContainer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameServiceContainer__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_Type_Object_);
    System_Collections_Generic_Dictionary_Type_Object___ctor(frame__.stack1_0__);
    frame__.stack0_0__->services = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.GameServiceContainer.AddService(System.Type,System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_GameServiceContainer_AddService__System_Type_System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* stack0_0__;
    System_String* stack0_2__;
    System_ArgumentNullException* stack0_3__;
    System_Object* stack0_4__;
    Microsoft_Xna_Framework_GameServiceContainer* stack0_5__;
    System_Collections_Generic_Dictionary_Type_Object_* stack0_6__;
    System_Type* stack1_1__;
    System_Object* stack2_0__;
} Microsoft_Xna_Framework_GameServiceContainer_AddService__System_Type_System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_GameServiceContainer_AddService__System_Type_System_Object(Microsoft_Xna_Framework_GameServiceContainer* this__, System_Type* type, System_Object* provider)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_GameServiceContainer_AddService__System_Type_System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = type;
    stack1_0__ = NULL;
    stack0_1__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_0__, (System_Type*)stack1_0__);
    if (stack0_1__ == false) goto IL_0014;
    frame__.stack0_2__ = Scan_string2009__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0014:
    frame__.stack0_4__ = provider;
    if (frame__.stack0_4__ != NULL) goto IL_0022;
    frame__.stack0_2__ = Scan_string5821__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0022:
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->services;
    frame__.stack1_1__ = type;
    frame__.stack2_0__ = provider;
    System_Collections_Generic_Dictionary_Type_Object__Add__System_Type_System_Object(frame__.stack0_6__, frame__.stack1_1__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IServiceProvider
System_IServiceProvider_VTABLE_DECL__ Microsoft_Xna_Framework_GameServiceContainer_System_IServiceProvider_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_GameServiceContainer, System_IServiceProvider),
    .GetService__System_Type = (System_Object* (*)(void*, System_Type*))Microsoft_Xna_Framework_GameServiceContainer_GetService__System_Type,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_GameServiceContainer, "Microsoft.Xna.Framework.GameServiceContainer", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_GameServiceContainer), System_Object, 1, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_GameServiceContainer, services)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_GameServiceContainer, System_IServiceProvider)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
