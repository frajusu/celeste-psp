// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.VertexPositionNormalTexture

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.VertexPositionNormalTexture

static void Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture__cctor(void);
extern /* private sealed */ Microsoft_Xna_Framework_Graphics_VertexDeclaration* Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration(Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* VertexDeclaration;
} Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_TYPE_INITIALIZER_INFORMATION__, &Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_STATIC_FIELDS__, Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Graphics_VertexDeclaration** Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_VertexDeclaration_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_STATIC_FIELDS__.VertexDeclaration;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.VertexPositionNormalTexture

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexPositionNormalTexture..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* stack0_1__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* stack1_0__;
} Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Graphics_VertexElement stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 3;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexElement, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    stack4_0__ = 2;
    stack5_0__ = 0;
    stack6_0__ = 0;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexElement));
    Microsoft_Xna_Framework_Graphics_VertexElement__ctor__System_Int32_Microsoft_Xna_Framework_Graphics_VertexElementFormat_Microsoft_Xna_Framework_Graphics_VertexElementUsage_System_Int32(&stack3_1__, stack3_0__, (Microsoft_Xna_Framework_Graphics_VertexElementFormat)stack4_0__, (Microsoft_Xna_Framework_Graphics_VertexElementUsage)stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Graphics_VertexElement, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    stack3_0__ = 12;
    stack4_0__ = 2;
    stack5_0__ = 3;
    stack6_0__ = 0;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexElement));
    Microsoft_Xna_Framework_Graphics_VertexElement__ctor__System_Int32_Microsoft_Xna_Framework_Graphics_VertexElementFormat_Microsoft_Xna_Framework_Graphics_VertexElementUsage_System_Int32(&stack3_1__, stack3_0__, (Microsoft_Xna_Framework_Graphics_VertexElementFormat)stack4_0__, (Microsoft_Xna_Framework_Graphics_VertexElementUsage)stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Graphics_VertexElement, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    stack3_0__ = 24;
    stack4_0__ = 1;
    stack5_0__ = 2;
    stack6_0__ = 0;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexElement));
    Microsoft_Xna_Framework_Graphics_VertexElement__ctor__System_Int32_Microsoft_Xna_Framework_Graphics_VertexElementFormat_Microsoft_Xna_Framework_Graphics_VertexElementUsage_System_Int32(&stack3_1__, stack3_0__, (Microsoft_Xna_Framework_Graphics_VertexElementFormat)stack4_0__, (Microsoft_Xna_Framework_Graphics_VertexElementUsage)stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Graphics_VertexElement, stack2_0__) = stack3_1__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_VertexDeclaration);
    Microsoft_Xna_Framework_Graphics_VertexDeclaration__ctor__System_Array__Microsoft_Xna_Framework_Graphics_VertexElement(frame__.stack0_2__, frame__.stack0_1__);
    Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_STATIC_FIELDS__.VertexDeclaration = frame__.stack0_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexPositionNormalTexture.Microsoft.Xna.Framework.Graphics.IVertexType.get_VertexDeclaration()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack0_0__;
} Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_VertexDeclaration* Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration(Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_VertexDeclaration_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Graphics.VertexPositionNormalTexture.Microsoft.Xna.Framework.Graphics.IVertexType.get_VertexDeclaration()
static Microsoft_Xna_Framework_Graphics_VertexDeclaration* Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture);
    return Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration(pUnboxedValue__);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-13] VTable for Microsoft.Xna.Framework.Graphics.IVertexType
Microsoft_Xna_Framework_Graphics_IVertexType_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_Microsoft_Xna_Framework_Graphics_IVertexType_VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture) + 0 * sizeof(void*),
    .get_VertexDeclaration = (Microsoft_Xna_Framework_Graphics_VertexDeclaration* (*)(void*))Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture, "Microsoft.Xna.Framework.Graphics.VertexPositionNormalTexture", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture), System_ValueType, 3, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture, Microsoft_Xna_Framework_Vector3, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture, Microsoft_Xna_Framework_Vector3, Normal)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture, Microsoft_Xna_Framework_Vector2, TextureCoordinate)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture, Microsoft_Xna_Framework_Graphics_IVertexType)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
