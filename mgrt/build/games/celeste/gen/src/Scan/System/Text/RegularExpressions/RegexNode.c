// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.RegexNode

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.RegexNode

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexNode.Lower(System.Char)

//-------------------
// [3-2] Function body:

wchar_t System_Text_RegularExpressions_RegexNode_Lower__System_Char(wchar_t c)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_0__;
    int32_t stack0_1__;
    uint16_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = c;
    stack1_0__ = 65;
    if (stack0_0__ < stack1_0__) goto IL_000a;
    stack0_0__ = c;
    stack1_0__ = 90;
    if (stack0_0__ <= stack1_0__) goto IL_0022;
IL_000a:
    stack0_0__ = c;
    stack1_0__ = 192;
    if (stack0_0__ < stack1_0__) goto IL_0028;
    stack0_0__ = c;
    stack1_0__ = 222;
    if (stack0_0__ > stack1_0__) goto IL_0028;
    stack0_0__ = c;
    stack1_0__ = 215;
    if (stack0_0__ == stack1_0__) goto IL_0028;
IL_0022:
    stack0_0__ = c;
    stack1_0__ = 32;
    stack0_1__ = stack0_0__ + stack1_0__;
    stack0_2__ = (uint16_t)stack0_1__;
    il2c_return_with_value((wchar_t)stack0_2__);
IL_0028:
    stack0_0__ = c;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexNode..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexNode__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexNode* stack0_0__;
} System_Text_RegularExpressions_RegexNode__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_RegexNode__ctor(System_Text_RegularExpressions_RegexNode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexNode__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexNode.IsWordChar(System.Char)

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_RegexNode_IsWordChar__System_Char(wchar_t c)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = c;
    stack1_0__ = 97;
    if (stack0_0__ < stack1_0__) goto IL_000a;
    stack0_0__ = c;
    stack1_0__ = 122;
    if (stack0_0__ <= stack1_0__) goto IL_0049;
IL_000a:
    stack0_0__ = c;
    stack1_0__ = 65;
    if (stack0_0__ < stack1_0__) goto IL_0014;
    stack0_0__ = c;
    stack1_0__ = 90;
    if (stack0_0__ <= stack1_0__) goto IL_0049;
IL_0014:
    stack0_0__ = c;
    stack1_0__ = 48;
    if (stack0_0__ < stack1_0__) goto IL_001e;
    stack0_0__ = c;
    stack1_0__ = 57;
    if (stack0_0__ <= stack1_0__) goto IL_0049;
IL_001e:
    stack0_0__ = c;
    stack1_0__ = 95;
    if (stack0_0__ == stack1_0__) goto IL_0049;
    stack0_0__ = c;
    stack1_0__ = 192;
    if (stack0_0__ < stack1_0__) goto IL_0047;
    stack0_0__ = c;
    stack1_0__ = 255;
    if (stack0_0__ > stack1_0__) goto IL_0047;
    stack0_0__ = c;
    stack1_0__ = 215;
    if (stack0_0__ == stack1_0__) goto IL_0047;
    stack0_0__ = c;
    stack1_0__ = 247;
    stack0_1__ = (int32_t)stack0_0__ == (int32_t)stack1_0__;
    stack1_0__ = 0;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_1__);
IL_0047:
    stack0_1__ = 0;
    il2c_return_with_value((bool)stack0_1__);
IL_0049:
    stack0_1__ = 1;
    il2c_return_with_value((bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexNode.IsSpace(System.Char)

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_RegexNode_IsSpace__System_Char(wchar_t c)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = c;
    stack1_0__ = 32;
    if (stack0_0__ == stack1_0__) goto IL_0020;
    stack0_0__ = c;
    stack1_0__ = 9;
    if (stack0_0__ < stack1_0__) goto IL_000f;
    stack0_0__ = c;
    stack1_0__ = 13;
    if (stack0_0__ <= stack1_0__) goto IL_0020;
IL_000f:
    stack0_0__ = c;
    stack1_0__ = 133;
    if (stack0_0__ == stack1_0__) goto IL_0020;
    stack0_0__ = c;
    stack1_0__ = 160;
    stack0_1__ = (int32_t)stack0_0__ == (int32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_1__);
IL_0020:
    stack0_1__ = 1;
    il2c_return_with_value((bool)stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_ABSTRACT_BEGIN(System_Text_RegularExpressions_RegexNode, "System.Text.RegularExpressions.RegexNode", sizeof(System_Text_RegularExpressions_RegexNode), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
