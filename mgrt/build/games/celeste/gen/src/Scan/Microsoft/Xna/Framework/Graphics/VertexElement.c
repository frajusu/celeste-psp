// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.VertexElement

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.VertexElement

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexElement..ctor(System.Int32,Microsoft.Xna.Framework.Graphics.VertexElementFormat,Microsoft.Xna.Framework.Graphics.VertexElementUsage,System.Int32)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_VertexElement__ctor__System_Int32_Microsoft_Xna_Framework_Graphics_VertexElementFormat_Microsoft_Xna_Framework_Graphics_VertexElementUsage_System_Int32(Microsoft_Xna_Framework_Graphics_VertexElement* this__, int32_t offset, Microsoft_Xna_Framework_Graphics_VertexElementFormat elementFormat, Microsoft_Xna_Framework_Graphics_VertexElementUsage elementUsage, int32_t usageIndex)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_VertexElement* stack0_0__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Graphics_VertexElementFormat stack1_1__;
    Microsoft_Xna_Framework_Graphics_VertexElementUsage stack1_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = offset;
    stack0_0__->_offset = stack1_0__;
    stack0_0__ = this__;
    stack1_1__ = elementFormat;
    stack0_0__->_format = stack1_1__;
    stack0_0__ = this__;
    stack1_2__ = elementUsage;
    stack0_0__->_usage = stack1_2__;
    stack0_0__ = this__;
    stack1_0__ = usageIndex;
    stack0_0__->_usageIndex = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexElement.get_Offset()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_VertexElement_get_Offset(Microsoft_Xna_Framework_Graphics_VertexElement* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_VertexElement* stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_offset;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexElement.get_VertexElementFormat()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_VertexElementFormat Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementFormat(Microsoft_Xna_Framework_Graphics_VertexElement* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_VertexElement* stack0_0__;
    Microsoft_Xna_Framework_Graphics_VertexElementFormat stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_format;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexElement.SizeOf(Microsoft.Xna.Framework.Graphics.VertexElementFormat)

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_VertexElement_SizeOf__Microsoft_Xna_Framework_Graphics_VertexElementFormat(Microsoft_Xna_Framework_Graphics_VertexElementFormat format)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_VertexElementFormat stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = format;
    if ((uint32_t)stack0_0__ == 0u) goto IL_0038;
    if ((uint32_t)stack0_0__ == 1u) goto IL_003a;
    if ((uint32_t)stack0_0__ == 2u) goto IL_003c;
    if ((uint32_t)stack0_0__ == 3u) goto IL_003f;
    if ((uint32_t)stack0_0__ == 4u) goto IL_0042;
    if ((uint32_t)stack0_0__ == 5u) goto IL_0044;
    if ((uint32_t)stack0_0__ == 6u) goto IL_0046;
    if ((uint32_t)stack0_0__ == 7u) goto IL_0048;
    if ((uint32_t)stack0_0__ == 8u) goto IL_004a;
    if ((uint32_t)stack0_0__ == 9u) goto IL_004c;
    if ((uint32_t)stack0_0__ == 10u) goto IL_004e;
    if ((uint32_t)stack0_0__ == 11u) goto IL_0050;
    goto IL_0052;
IL_0038:
    stack0_1__ = 4;
    il2c_return_with_value(stack0_1__);
IL_003a:
    stack0_1__ = 8;
    il2c_return_with_value(stack0_1__);
IL_003c:
    stack0_1__ = 12;
    il2c_return_with_value(stack0_1__);
IL_003f:
    stack0_1__ = 16;
    il2c_return_with_value(stack0_1__);
IL_0042:
    stack0_1__ = 4;
    il2c_return_with_value(stack0_1__);
IL_0044:
    stack0_1__ = 4;
    il2c_return_with_value(stack0_1__);
IL_0046:
    stack0_1__ = 4;
    il2c_return_with_value(stack0_1__);
IL_0048:
    stack0_1__ = 8;
    il2c_return_with_value(stack0_1__);
IL_004a:
    stack0_1__ = 4;
    il2c_return_with_value(stack0_1__);
IL_004c:
    stack0_1__ = 8;
    il2c_return_with_value(stack0_1__);
IL_004e:
    stack0_1__ = 4;
    il2c_return_with_value(stack0_1__);
IL_0050:
    stack0_1__ = 8;
    il2c_return_with_value(stack0_1__);
IL_0052:
    stack0_1__ = 0;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexElement.get_UsageIndex()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_VertexElement_get_UsageIndex(Microsoft_Xna_Framework_Graphics_VertexElement* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_VertexElement* stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_usageIndex;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.VertexElement.get_VertexElementUsage()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_VertexElementUsage Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementUsage(Microsoft_Xna_Framework_Graphics_VertexElement* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_VertexElement* stack0_0__;
    Microsoft_Xna_Framework_Graphics_VertexElementUsage stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_usage;
    il2c_return_with_value(stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Graphics.VertexElement.get_Offset()
static int32_t Microsoft_Xna_Framework_Graphics_VertexElement_get_Offset__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Graphics_VertexElement* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Graphics_VertexElement);
    return Microsoft_Xna_Framework_Graphics_VertexElement_get_Offset(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Graphics.VertexElement.get_VertexElementFormat()
static Microsoft_Xna_Framework_Graphics_VertexElementFormat Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementFormat__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Graphics_VertexElement* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Graphics_VertexElement);
    return Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementFormat(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Graphics.VertexElement.get_UsageIndex()
static int32_t Microsoft_Xna_Framework_Graphics_VertexElement_get_UsageIndex__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Graphics_VertexElement* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Graphics_VertexElement);
    return Microsoft_Xna_Framework_Graphics_VertexElement_get_UsageIndex(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Graphics.VertexElement.get_VertexElementUsage()
static Microsoft_Xna_Framework_Graphics_VertexElementUsage Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementUsage__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Graphics_VertexElement* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Graphics_VertexElement);
    return Microsoft_Xna_Framework_Graphics_VertexElement_get_VertexElementUsage(pUnboxedValue__);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_VertexElement, "Microsoft.Xna.Framework.Graphics.VertexElement", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Graphics_VertexElement), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_VertexElement, Microsoft_Xna_Framework_Graphics_VertexElementFormat, _format)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_VertexElement, Microsoft_Xna_Framework_Graphics_VertexElementUsage, _usage)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
