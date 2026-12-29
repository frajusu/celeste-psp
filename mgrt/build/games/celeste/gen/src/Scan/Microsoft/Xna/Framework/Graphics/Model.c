// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.Model

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.Model

extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_Model_set_Bones__Microsoft_Xna_Framework_Graphics_ModelBoneCollection(Microsoft_Xna_Framework_Graphics_Model* this__, Microsoft_Xna_Framework_Graphics_ModelBoneCollection* value);
extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_Model_set_Meshes__Microsoft_Xna_Framework_Graphics_ModelMeshCollection(Microsoft_Xna_Framework_Graphics_Model* this__, Microsoft_Xna_Framework_Graphics_ModelMeshCollection* value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.Model

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Model.MgrtRead(System.Array<System.Byte>,Microsoft.Xna.Framework.Graphics.GraphicsDevice,System.Func(String,Texture2D),System.Func(Byte[],Object))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Model_MgrtRead__System_Array__System_Byte_Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Func_String_Texture2D__System_Func_Byte___Object__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Model_Reader* local0__;
    System_Collections_Generic_List_ModelBone_* local3__;
    il2c_arraytype(System_Int32)* local4__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexBuffer)* local7__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_IndexBuffer)* local9__;
    System_Collections_Generic_List_ModelMesh_* local11__;
    Microsoft_Xna_Framework_Graphics_Model* local12__;
    Microsoft_Xna_Framework_Graphics_ModelBone* local14__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* local20__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* local21__;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* local30__;
    System_String* local32__;
    System_Collections_Generic_List_ModelMeshPart_* local36__;
    System_Collections_Generic_List_Effect_* local37__;
    Microsoft_Xna_Framework_Graphics_ModelMesh* local38__;
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* local40__;
    System_String* local47__;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* local48__;
    Microsoft_Xna_Framework_Graphics_BasicEffect* local49__;
    il2c_arraytype(System_Byte)* local52__;
    il2c_arraytype(System_Byte)* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack0_1__;
    System_String* stack0_3__;
    System_NotSupportedException* stack0_4__;
    System_Collections_Generic_List_ModelBone_* stack0_5__;
    il2c_arraytype(System_Int32)* stack0_6__;
    Microsoft_Xna_Framework_Graphics_ModelBone* stack0_7__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexBuffer)* stack0_8__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_IndexBuffer)* stack0_9__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* stack0_10__;
    System_Collections_Generic_List_ModelMesh_* stack0_11__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_12__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_13__;
    Microsoft_Xna_Framework_Graphics_Model* stack0_14__;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack0_15__;
    System_Collections_Generic_List_ModelMeshPart_* stack0_17__;
    System_Collections_Generic_List_Effect_* stack0_18__;
    Microsoft_Xna_Framework_Graphics_ModelMesh* stack0_19__;
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* stack0_20__;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack0_21__;
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_22__;
    Microsoft_Xna_Framework_Graphics_ModelBone* stack1_1__;
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack1_2__;
    System_Collections_Generic_List_ModelBone_* stack1_4__;
    il2c_arraytype(System_Int32)* stack1_5__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack1_6__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack1_7__;
    il2c_arraytype(System_Byte)* stack1_8__;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack1_11__;
    System_Array* stack1_12__;
    System_Func_Byte___Object_* stack1_14__;
    System_Object* stack1_15__;
    System_Collections_Generic_List_ModelMeshPart_* stack1_16__;
    Microsoft_Xna_Framework_Graphics_ModelMesh* stack1_17__;
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* stack1_18__;
    System_String* stack1_20__;
    System_Func_String_Texture2D_* stack1_21__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_22__;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect* stack1_23__;
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack1_24__;
    System_Collections_Generic_List_Effect_* stack1_25__;
    Microsoft_Xna_Framework_Graphics_Effect* stack1_26__;
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack2_0__;
    System_String* stack2_1__;
    il2c_arraytype(System_Int32)* stack2_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexElement)* stack2_4__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack2_5__;
    System_Collections_Generic_List_ModelMesh_* stack2_6__;
    il2c_arraytype(System_Byte)* stack2_9__;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack2_10__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexBuffer)* stack2_13__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_IndexBuffer)* stack2_14__;
    System_Collections_Generic_List_ModelBone_* stack2_15__;
    Microsoft_Xna_Framework_Graphics_ModelBone* stack2_16__;
    Microsoft_Xna_Framework_Graphics_Model_Reader* stack3_2__;
} Microsoft_Xna_Framework_Graphics_Model_MgrtRead__System_Array__System_Byte_Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Func_String_Texture2D__System_Func_Byte___Object__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_Model* Microsoft_Xna_Framework_Graphics_Model_MgrtRead__System_Array__System_Byte_Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Func_String_Texture2D__System_Func_Byte___Object_(il2c_arraytype(System_Byte)* data, Microsoft_Xna_Framework_Graphics_GraphicsDevice* device, System_Func_String_Texture2D_* loadTexture, System_Func_Byte___Object_* readTag)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    int32_t local2__ = 0;
    int32_t local5__ = 0;
    int32_t local6__ = 0;
    int32_t local8__ = 0;
    int32_t local10__ = 0;
    int32_t local13__ = 0;
    int32_t local15__ = 0;
    int32_t local16__ = 0;
    int32_t local17__ = 0;
    int32_t local18__ = 0;
    int32_t local19__ = 0;
    int32_t local22__ = 0;
    int32_t local23__ = 0;
    int32_t local24__ = 0;
    int32_t local25__ = 0;
    int32_t local26__ = 0;
    int32_t local27__ = 0;
    int32_t local28__ = 0;
    bool local29__ = false;
    int32_t local31__ = 0;
    int32_t local33__ = 0;
    Microsoft_Xna_Framework_BoundingSphere local34__;
    memset(&local34__, 0x00, sizeof local34__);
    int32_t local35__ = 0;
    int32_t local39__ = 0;
    Microsoft_Xna_Framework_Vector3 local41__;
    memset(&local41__, 0x00, sizeof local41__);
    float local42__ = 0.0f;
    Microsoft_Xna_Framework_Vector3 local43__;
    memset(&local43__, 0x00, sizeof local43__);
    Microsoft_Xna_Framework_Vector3 local44__;
    memset(&local44__, 0x00, sizeof local44__);
    float local45__ = 0.0f;
    bool local46__ = false;
    int32_t local50__ = 0;
    int32_t local51__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_BoundingSphere* stack0_16__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Matrix stack1_3__;
    bool stack1_9__;
    untyped_ptr stack1_10__;
    Microsoft_Xna_Framework_Vector3 stack1_13__;
    float stack1_19__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Graphics_VertexElement stack2_7__;
    float stack2_8__;
    Microsoft_Xna_Framework_BoundingSphere stack2_11__;
    untyped_ptr stack2_12__;
    int32_t stack3_0__;
    bool stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Model_MgrtRead__System_Array__System_Byte_Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Func_String_Texture2D__System_Func_Byte___Object__EXECUTION_FRAME__ frame__ =
        { NULL, 75 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = data;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_Model_Reader);
    Microsoft_Xna_Framework_Graphics_Model_Reader__ctor__System_Array__System_Byte(frame__.stack0_1__, frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_1__);
    local1__ = stack0_2__;
    stack0_2__ = local1__;
    stack1_0__ = 1;
    if (stack0_2__ == stack1_0__) goto IL_0021;
    stack0_2__ = local1__;
    stack1_0__ = 2;
    if (stack0_2__ == stack1_0__) goto IL_0021;
    frame__.stack0_3__ = Scan_string5964__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_4__, frame__.stack0_3__);
    il2c_throw(frame__.stack0_4__);
IL_0021:
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_1__);
    local2__ = stack0_2__;
    stack0_2__ = local2__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_Collections_Generic_List_ModelBone_);
    System_Collections_Generic_List_ModelBone___ctor__System_Int32(frame__.stack0_5__, stack0_2__);
    frame__.local3__ = frame__.stack0_5__;
    stack0_2__ = local2__;
    frame__.stack0_6__ = il2c_new_array(System_Int32, stack0_2__);
    frame__.local4__ = frame__.stack0_6__;
    stack0_2__ = 0;
    local13__ = stack0_2__;
    goto IL_007d;
IL_003c:
    frame__.stack0_7__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_ModelBone);
    Microsoft_Xna_Framework_Graphics_ModelBone__ctor(frame__.stack0_7__);
    frame__.stack1_1__ = frame__.stack0_7__;
    frame__.stack2_0__ = frame__.local0__;
    frame__.stack2_1__ = Microsoft_Xna_Framework_Graphics_Model_Reader_Str(frame__.stack2_0__);
    Microsoft_Xna_Framework_Graphics_ModelBone_set_Name__System_String(frame__.stack1_1__, frame__.stack2_1__);
    frame__.stack1_1__ = frame__.stack0_7__;
    stack2_2__ = local13__;
    Microsoft_Xna_Framework_Graphics_ModelBone_set_Index__System_Int32(frame__.stack1_1__, stack2_2__);
    frame__.local14__ = frame__.stack0_7__;
    frame__.stack0_6__ = frame__.local4__;
    stack1_0__ = local13__;
    frame__.stack2_0__ = frame__.local0__;
    stack2_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack2_0__);
    il2c_array_item(frame__.stack0_6__, System_Int32, stack1_0__) = stack2_2__;
    frame__.stack0_7__ = frame__.local14__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = Microsoft_Xna_Framework_Graphics_Model_Reader_Mat(frame__.stack1_2__);
    Microsoft_Xna_Framework_Graphics_ModelBone_set_Transform__Microsoft_Xna_Framework_Matrix(frame__.stack0_7__, stack1_3__);
    frame__.stack0_5__ = frame__.local3__;
    frame__.stack1_1__ = frame__.local14__;
    System_Collections_Generic_List_ModelBone__Add__Microsoft_Xna_Framework_Graphics_ModelBone(frame__.stack0_5__, frame__.stack1_1__);
    stack0_2__ = local13__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local13__ = stack0_2__;
IL_007d:
    stack0_2__ = local13__;
    stack1_0__ = local2__;
    if (stack0_2__ < stack1_0__) goto IL_003c;
    stack0_2__ = 0;
    local15__ = stack0_2__;
    goto IL_00c5;
IL_0087:
    frame__.stack0_6__ = frame__.local4__;
    stack1_0__ = local15__;
    stack0_2__ = il2c_array_item(frame__.stack0_6__, int32_t, stack1_0__);
    stack1_0__ = 0;
    if (stack0_2__ < stack1_0__) goto IL_00bf;
    frame__.stack0_5__ = frame__.local3__;
    stack1_0__ = local15__;
    frame__.stack0_7__ = System_Collections_Generic_List_ModelBone__get_Item__System_Int32(frame__.stack0_5__, stack1_0__);
    frame__.stack1_4__ = frame__.local3__;
    frame__.stack2_3__ = frame__.local4__;
    stack3_0__ = local15__;
    stack2_2__ = il2c_array_item(frame__.stack2_3__, int32_t, stack3_0__);
    frame__.stack1_1__ = System_Collections_Generic_List_ModelBone__get_Item__System_Int32(frame__.stack1_4__, stack2_2__);
    Microsoft_Xna_Framework_Graphics_ModelBone_set_Parent__Microsoft_Xna_Framework_Graphics_ModelBone(frame__.stack0_7__, frame__.stack1_1__);
    frame__.stack0_5__ = frame__.local3__;
    frame__.stack1_5__ = frame__.local4__;
    stack2_2__ = local15__;
    stack1_0__ = il2c_array_item(frame__.stack1_5__, int32_t, stack2_2__);
    frame__.stack0_7__ = System_Collections_Generic_List_ModelBone__get_Item__System_Int32(frame__.stack0_5__, stack1_0__);
    frame__.stack1_4__ = frame__.local3__;
    stack2_2__ = local15__;
    frame__.stack1_1__ = System_Collections_Generic_List_ModelBone__get_Item__System_Int32(frame__.stack1_4__, stack2_2__);
    Microsoft_Xna_Framework_Graphics_ModelBone_AddChild__Microsoft_Xna_Framework_Graphics_ModelBone(frame__.stack0_7__, frame__.stack1_1__);
IL_00bf:
    stack0_2__ = local15__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local15__ = stack0_2__;
IL_00c5:
    stack0_2__ = local15__;
    stack1_0__ = local2__;
    if (stack0_2__ < stack1_0__) goto IL_0087;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_1__);
    local5__ = stack0_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_1__);
    local6__ = stack0_2__;
    stack0_2__ = local6__;
    frame__.stack0_8__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexBuffer, stack0_2__);
    frame__.local7__ = frame__.stack0_8__;
    stack0_2__ = 0;
    local16__ = stack0_2__;
    goto IL_0186;
IL_00eb:
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_1__);
    local17__ = stack0_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_1__);
    local18__ = stack0_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_1__);
    local19__ = stack0_2__;
    stack0_2__ = local19__;
    frame__.stack0_10__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexElement, stack0_2__);
    frame__.local20__ = frame__.stack0_10__;
    stack0_2__ = 0;
    local22__ = stack0_2__;
    goto IL_014d;
IL_0111:
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_1__);
    local23__ = stack0_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_1__);
    local24__ = stack0_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_1__);
    local25__ = stack0_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_1__);
    local26__ = stack0_2__;
    frame__.stack0_10__ = frame__.local20__;
    stack1_0__ = local22__;
    stack2_2__ = local23__;
    stack3_0__ = local24__;
    stack4_0__ = local25__;
    stack5_0__ = local26__;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexElement));
    Microsoft_Xna_Framework_Graphics_VertexElement__ctor__System_Int32_Microsoft_Xna_Framework_Graphics_VertexElementFormat_Microsoft_Xna_Framework_Graphics_VertexElementUsage_System_Int32(&stack2_7__, stack2_2__, (Microsoft_Xna_Framework_Graphics_VertexElementFormat)stack3_0__, (Microsoft_Xna_Framework_Graphics_VertexElementUsage)stack4_0__, stack5_0__);
    il2c_array_item(frame__.stack0_10__, Microsoft_Xna_Framework_Graphics_VertexElement, stack1_0__) = stack2_7__;
    stack0_2__ = local22__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local22__ = stack0_2__;
IL_014d:
    stack0_2__ = local22__;
    stack1_0__ = local19__;
    if (stack0_2__ < stack1_0__) goto IL_0111;
    frame__.stack0_12__ = device;
    stack1_0__ = local18__;
    frame__.stack2_4__ = frame__.local20__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_VertexDeclaration);
    Microsoft_Xna_Framework_Graphics_VertexDeclaration__ctor__System_Int32_System_Array__Microsoft_Xna_Framework_Graphics_VertexElement(frame__.stack1_6__, stack1_0__, frame__.stack2_4__);
    stack2_2__ = local17__;
    stack3_0__ = 1;
    frame__.stack0_13__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_VertexBuffer);
    Microsoft_Xna_Framework_Graphics_VertexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_Microsoft_Xna_Framework_Graphics_VertexDeclaration_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage(frame__.stack0_13__, frame__.stack0_12__, frame__.stack1_6__, stack2_2__, (Microsoft_Xna_Framework_Graphics_BufferUsage)stack3_0__);
    frame__.local21__ = frame__.stack0_13__;
    frame__.stack0_1__ = frame__.local0__;
    frame__.stack1_7__ = frame__.local21__;
    frame__.stack1_8__ = frame__.stack1_7__->MgrtData;
    stack2_2__ = local17__;
    stack3_0__ = local18__;
    stack2_2__ = stack2_2__ * stack3_0__;
    Microsoft_Xna_Framework_Graphics_Model_Reader_Copy__System_Array_System_Int32(frame__.stack0_1__, (System_Array*)frame__.stack1_8__, stack2_2__);
    frame__.stack0_8__ = frame__.local7__;
    stack1_0__ = local16__;
    frame__.stack2_5__ = frame__.local21__;
    il2c_array_item(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_VertexBuffer*, stack1_0__) = frame__.stack2_5__;
    stack0_2__ = local16__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local16__ = stack0_2__;
IL_0186:
    stack0_2__ = local16__;
    stack1_0__ = local6__;
    if (stack0_2__ < stack1_0__) goto IL_00eb;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_1__);
    local8__ = stack0_2__;
    stack0_2__ = local8__;
    frame__.stack0_9__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_IndexBuffer, stack0_2__);
    frame__.local9__ = frame__.stack0_9__;
    stack0_2__ = 0;
    local27__ = stack0_2__;
    goto IL_01f0;
IL_01a5:
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_1__);
    local28__ = stack0_2__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_1__);
    stack1_0__ = 0;
    stack0_2__ = (uint32_t)stack0_2__ > (uint32_t)stack1_0__;
    local29__ = (bool)stack0_2__;
    frame__.stack0_12__ = device;
    stack1_9__ = local29__;
    if (stack1_9__ != false) goto IL_01c0;
    stack1_0__ = 0;
    goto IL_01c1;
IL_01c0:
    stack1_0__ = 1;
IL_01c1:
    stack2_2__ = local28__;
    stack3_0__ = 1;
    frame__.stack0_15__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_IndexBuffer);
    Microsoft_Xna_Framework_Graphics_IndexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_Microsoft_Xna_Framework_Graphics_IndexElementSize_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage(frame__.stack0_15__, frame__.stack0_12__, (Microsoft_Xna_Framework_Graphics_IndexElementSize)stack1_0__, stack2_2__, (Microsoft_Xna_Framework_Graphics_BufferUsage)stack3_0__);
    frame__.local30__ = frame__.stack0_15__;
    frame__.stack0_1__ = frame__.local0__;
    frame__.stack1_11__ = frame__.local30__;
    frame__.stack1_12__ = frame__.stack1_11__->MgrtData;
    stack2_2__ = local28__;
    stack3_1__ = local29__;
    if (stack3_1__ != false) goto IL_01dc;
    stack3_0__ = 2;
    goto IL_01dd;
IL_01dc:
    stack3_0__ = 4;
IL_01dd:
    stack2_2__ = stack2_2__ * stack3_0__;
    Microsoft_Xna_Framework_Graphics_Model_Reader_Copy__System_Array_System_Int32(frame__.stack0_1__, frame__.stack1_12__, stack2_2__);
    frame__.stack0_9__ = frame__.local9__;
    stack1_0__ = local27__;
    frame__.stack2_10__ = frame__.local30__;
    il2c_array_item(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_IndexBuffer*, stack1_0__) = frame__.stack2_10__;
    stack0_2__ = local27__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local27__ = stack0_2__;
IL_01f0:
    stack0_2__ = local27__;
    stack1_0__ = local8__;
    if (stack0_2__ < stack1_0__) goto IL_01a5;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_1__);
    local10__ = stack0_2__;
    stack0_2__ = local10__;
    frame__.stack0_11__ = il2c_get_uninitialized_object(System_Collections_Generic_List_ModelMesh_);
    System_Collections_Generic_List_ModelMesh___ctor__System_Int32(frame__.stack0_11__, stack0_2__);
    frame__.local11__ = frame__.stack0_11__;
    stack0_2__ = 0;
    local31__ = stack0_2__;
    goto IL_0451;
IL_020f:
    frame__.stack0_1__ = frame__.local0__;
    frame__.stack0_3__ = Microsoft_Xna_Framework_Graphics_Model_Reader_Str(frame__.stack0_1__);
    frame__.local32__ = frame__.stack0_3__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_1__);
    local33__ = stack0_2__;
    stack0_16__ = &local34__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_13__ = Microsoft_Xna_Framework_Graphics_Model_Reader_Vec3(frame__.stack1_2__);
    frame__.stack2_0__ = frame__.local0__;
    stack2_8__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack2_0__);
    Microsoft_Xna_Framework_BoundingSphere__ctor__Microsoft_Xna_Framework_Vector3_System_Single(stack0_16__, stack1_13__, stack2_8__);
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_1__);
    local35__ = stack0_2__;
    stack0_2__ = local35__;
    frame__.stack0_17__ = il2c_get_uninitialized_object(System_Collections_Generic_List_ModelMeshPart_);
    System_Collections_Generic_List_ModelMeshPart___ctor__System_Int32(frame__.stack0_17__, stack0_2__);
    frame__.local36__ = frame__.stack0_17__;
    stack0_2__ = local35__;
    frame__.stack0_18__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Effect_);
    System_Collections_Generic_List_Effect___ctor__System_Int32(frame__.stack0_18__, stack0_2__);
    frame__.local37__ = frame__.stack0_18__;
    stack0_2__ = 0;
    local39__ = stack0_2__;
    goto IL_03ca;
IL_0254:
    frame__.stack0_20__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_ModelMeshPart);
    Microsoft_Xna_Framework_Graphics_ModelMeshPart__ctor(frame__.stack0_20__);
    frame__.stack1_18__ = frame__.stack0_20__;
    frame__.stack2_13__ = frame__.local7__;
    frame__.stack3_2__ = frame__.local0__;
    stack3_0__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack3_2__);
    frame__.stack2_5__ = il2c_array_item(frame__.stack2_13__, Microsoft_Xna_Framework_Graphics_VertexBuffer*, stack3_0__);
    Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_VertexBuffer__Microsoft_Xna_Framework_Graphics_VertexBuffer(frame__.stack1_18__, frame__.stack2_5__);
    frame__.stack1_18__ = frame__.stack0_20__;
    frame__.stack2_14__ = frame__.local9__;
    frame__.stack3_2__ = frame__.local0__;
    stack3_0__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack3_2__);
    frame__.stack2_10__ = il2c_array_item(frame__.stack2_14__, Microsoft_Xna_Framework_Graphics_IndexBuffer*, stack3_0__);
    Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_IndexBuffer__Microsoft_Xna_Framework_Graphics_IndexBuffer(frame__.stack1_18__, frame__.stack2_10__);
    frame__.stack1_18__ = frame__.stack0_20__;
    frame__.stack2_0__ = frame__.local0__;
    stack2_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack2_0__);
    Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_VertexOffset__System_Int32(frame__.stack1_18__, stack2_2__);
    frame__.stack1_18__ = frame__.stack0_20__;
    frame__.stack2_0__ = frame__.local0__;
    stack2_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack2_0__);
    Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_NumVertices__System_Int32(frame__.stack1_18__, stack2_2__);
    frame__.stack1_18__ = frame__.stack0_20__;
    frame__.stack2_0__ = frame__.local0__;
    stack2_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack2_0__);
    Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_StartIndex__System_Int32(frame__.stack1_18__, stack2_2__);
    frame__.stack1_18__ = frame__.stack0_20__;
    frame__.stack2_0__ = frame__.local0__;
    stack2_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack2_0__);
    Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_PrimitiveCount__System_Int32(frame__.stack1_18__, stack2_2__);
    frame__.local40__ = frame__.stack0_20__;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_1__);
    frame__.stack1_2__ = frame__.local0__;
    stack1_13__ = Microsoft_Xna_Framework_Graphics_Model_Reader_Vec3(frame__.stack1_2__);
    local41__ = stack1_13__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_19__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack1_2__);
    local42__ = stack1_19__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_13__ = Microsoft_Xna_Framework_Graphics_Model_Reader_Vec3(frame__.stack1_2__);
    local43__ = stack1_13__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_13__ = Microsoft_Xna_Framework_Graphics_Model_Reader_Vec3(frame__.stack1_2__);
    local44__ = stack1_13__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_19__ = Microsoft_Xna_Framework_Graphics_Model_Reader_F32(frame__.stack1_2__);
    local45__ = stack1_19__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_0__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack1_2__);
    stack2_2__ = 0;
    stack1_0__ = (uint32_t)stack1_0__ > (uint32_t)stack2_2__;
    local46__ = (bool)stack1_0__;
    frame__.stack1_2__ = frame__.local0__;
    frame__.stack1_20__ = Microsoft_Xna_Framework_Graphics_Model_Reader_Str(frame__.stack1_2__);
    frame__.local47__ = frame__.stack1_20__;
    stack1_0__ = 2;
    if (stack0_2__ != stack1_0__) goto IL_0353;
    frame__.stack0_12__ = device;
    frame__.stack0_21__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_SkinnedEffect);
    Microsoft_Xna_Framework_Graphics_SkinnedEffect__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice(frame__.stack0_21__, frame__.stack0_12__);
    frame__.local48__ = frame__.stack0_21__;
    frame__.stack0_21__ = frame__.local48__;
    stack1_13__ = local41__;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_DiffuseColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_21__, stack1_13__);
    frame__.stack0_21__ = frame__.local48__;
    stack1_19__ = local42__;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Alpha__System_Single(frame__.stack0_21__, stack1_19__);
    frame__.stack0_21__ = frame__.local48__;
    stack1_13__ = local43__;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_EmissiveColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_21__, stack1_13__);
    frame__.stack0_21__ = frame__.local48__;
    stack1_13__ = local44__;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_SpecularColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_21__, stack1_13__);
    frame__.stack0_21__ = frame__.local48__;
    stack1_19__ = local45__;
    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_SpecularPower__System_Single(frame__.stack0_21__, stack1_19__);
    frame__.stack0_21__ = frame__.local48__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_0__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack1_2__);
    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_WeightsPerVertex__System_Int32(frame__.stack0_21__, stack1_0__);
    frame__.stack0_3__ = frame__.local47__;
    stack0_2__ = System_String_get_Length(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_0348;
    frame__.stack0_21__ = frame__.local48__;
    frame__.stack1_21__ = loadTexture;
    frame__.stack2_1__ = frame__.local47__;
    frame__.stack1_22__ = System_Func_String_Texture2D__Invoke__System_String(frame__.stack1_21__, frame__.stack2_1__);
    Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D(frame__.stack0_21__, frame__.stack1_22__);
IL_0348:
    frame__.stack0_18__ = frame__.local37__;
    frame__.stack1_23__ = frame__.local48__;
    System_Collections_Generic_List_Effect__Add__Microsoft_Xna_Framework_Graphics_Effect(frame__.stack0_18__, (Microsoft_Xna_Framework_Graphics_Effect*)frame__.stack1_23__);
    goto IL_03bb;
IL_0353:
    frame__.stack0_12__ = device;
    frame__.stack0_22__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_BasicEffect);
    Microsoft_Xna_Framework_Graphics_BasicEffect__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice(frame__.stack0_22__, frame__.stack0_12__);
    frame__.local49__ = frame__.stack0_22__;
    frame__.stack0_22__ = frame__.local49__;
    stack1_13__ = local41__;
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_DiffuseColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_22__, stack1_13__);
    frame__.stack0_22__ = frame__.local49__;
    stack1_19__ = local42__;
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_Alpha__System_Single(frame__.stack0_22__, stack1_19__);
    frame__.stack0_22__ = frame__.local49__;
    stack1_13__ = local43__;
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_EmissiveColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_22__, stack1_13__);
    frame__.stack0_22__ = frame__.local49__;
    stack1_13__ = local44__;
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_SpecularColor__Microsoft_Xna_Framework_Vector3(frame__.stack0_22__, stack1_13__);
    frame__.stack0_22__ = frame__.local49__;
    stack1_19__ = local45__;
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_SpecularPower__System_Single(frame__.stack0_22__, stack1_19__);
    frame__.stack0_22__ = frame__.local49__;
    stack1_9__ = local46__;
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_VertexColorEnabled__System_Boolean(frame__.stack0_22__, stack1_9__);
    frame__.stack0_3__ = frame__.local47__;
    stack0_2__ = System_String_get_Length(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_03b2;
    frame__.stack0_22__ = frame__.local49__;
    frame__.stack1_21__ = loadTexture;
    frame__.stack2_1__ = frame__.local47__;
    frame__.stack1_22__ = System_Func_String_Texture2D__Invoke__System_String(frame__.stack1_21__, frame__.stack2_1__);
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D(frame__.stack0_22__, frame__.stack1_22__);
    frame__.stack0_22__ = frame__.local49__;
    stack1_0__ = 1;
    Microsoft_Xna_Framework_Graphics_BasicEffect_set_TextureEnabled__System_Boolean(frame__.stack0_22__, (bool)stack1_0__);
IL_03b2:
    frame__.stack0_18__ = frame__.local37__;
    frame__.stack1_24__ = frame__.local49__;
    System_Collections_Generic_List_Effect__Add__Microsoft_Xna_Framework_Graphics_Effect(frame__.stack0_18__, (Microsoft_Xna_Framework_Graphics_Effect*)frame__.stack1_24__);
IL_03bb:
    frame__.stack0_17__ = frame__.local36__;
    frame__.stack1_18__ = frame__.local40__;
    System_Collections_Generic_List_ModelMeshPart__Add__Microsoft_Xna_Framework_Graphics_ModelMeshPart(frame__.stack0_17__, frame__.stack1_18__);
    stack0_2__ = local39__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local39__ = stack0_2__;
IL_03ca:
    stack0_2__ = local39__;
    stack1_0__ = local35__;
    if (stack0_2__ < stack1_0__) goto IL_0254;
    frame__.stack0_12__ = device;
    frame__.stack1_16__ = frame__.local36__;
    frame__.stack0_19__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_ModelMesh);
    Microsoft_Xna_Framework_Graphics_ModelMesh__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Collections_Generic_List_ModelMeshPart_(frame__.stack0_19__, frame__.stack0_12__, frame__.stack1_16__);
    frame__.stack1_17__ = frame__.stack0_19__;
    frame__.stack2_1__ = frame__.local32__;
    Microsoft_Xna_Framework_Graphics_ModelMesh_set_Name__System_String(frame__.stack1_17__, frame__.stack2_1__);
    frame__.stack1_17__ = frame__.stack0_19__;
    stack2_11__ = local34__;
    Microsoft_Xna_Framework_Graphics_ModelMesh_set_BoundingSphere__Microsoft_Xna_Framework_BoundingSphere(frame__.stack1_17__, stack2_11__);
    frame__.stack1_17__ = frame__.stack0_19__;
    stack2_2__ = local33__;
    stack3_0__ = 0;
    if (stack2_2__ >= stack3_0__) goto IL_03f4;
    stack2_12__ = NULL;
    { frame__.stack2_16__ = (Microsoft_Xna_Framework_Graphics_ModelBone*)stack2_12__; goto IL_03fc; };
IL_03f4:
    frame__.stack2_15__ = frame__.local3__;
    stack3_0__ = local33__;
    frame__.stack2_16__ = System_Collections_Generic_List_ModelBone__get_Item__System_Int32(frame__.stack2_15__, stack3_0__);
IL_03fc:
    Microsoft_Xna_Framework_Graphics_ModelMesh_set_ParentBone__Microsoft_Xna_Framework_Graphics_ModelBone(frame__.stack1_17__, frame__.stack2_16__);
    frame__.local38__ = frame__.stack0_19__;
    stack0_2__ = 0;
    local50__ = stack0_2__;
    goto IL_0425;
IL_0408:
    frame__.stack0_17__ = frame__.local36__;
    stack1_0__ = local50__;
    frame__.stack0_20__ = System_Collections_Generic_List_ModelMeshPart__get_Item__System_Int32(frame__.stack0_17__, stack1_0__);
    frame__.stack1_25__ = frame__.local37__;
    stack2_2__ = local50__;
    frame__.stack1_26__ = System_Collections_Generic_List_Effect__get_Item__System_Int32(frame__.stack1_25__, stack2_2__);
    Microsoft_Xna_Framework_Graphics_ModelMeshPart_set_Effect__Microsoft_Xna_Framework_Graphics_Effect(frame__.stack0_20__, frame__.stack1_26__);
    stack0_2__ = local50__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local50__ = stack0_2__;
IL_0425:
    stack0_2__ = local50__;
    stack1_0__ = local35__;
    if (stack0_2__ < stack1_0__) goto IL_0408;
    frame__.stack0_19__ = frame__.local38__;
    frame__.stack0_7__ = Microsoft_Xna_Framework_Graphics_ModelMesh_get_ParentBone(frame__.stack0_19__);
    if (frame__.stack0_7__ == NULL) goto IL_0442;
    frame__.stack0_19__ = frame__.local38__;
    frame__.stack0_7__ = Microsoft_Xna_Framework_Graphics_ModelMesh_get_ParentBone(frame__.stack0_19__);
    frame__.stack1_17__ = frame__.local38__;
    Microsoft_Xna_Framework_Graphics_ModelBone_AddMesh__Microsoft_Xna_Framework_Graphics_ModelMesh(frame__.stack0_7__, frame__.stack1_17__);
IL_0442:
    frame__.stack0_11__ = frame__.local11__;
    frame__.stack1_17__ = frame__.local38__;
    System_Collections_Generic_List_ModelMesh__Add__Microsoft_Xna_Framework_Graphics_ModelMesh(frame__.stack0_11__, frame__.stack1_17__);
    stack0_2__ = local31__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local31__ = stack0_2__;
IL_0451:
    stack0_2__ = local31__;
    stack1_0__ = local10__;
    if (stack0_2__ < stack1_0__) goto IL_020f;
    frame__.stack0_12__ = device;
    frame__.stack1_4__ = frame__.local3__;
    frame__.stack2_6__ = frame__.local11__;
    frame__.stack0_14__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_Model);
    Microsoft_Xna_Framework_Graphics_Model__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Collections_Generic_List_ModelBone__System_Collections_Generic_List_ModelMesh_(frame__.stack0_14__, frame__.stack0_12__, frame__.stack1_4__, frame__.stack2_6__);
    frame__.local12__ = frame__.stack0_14__;
    frame__.stack0_14__ = frame__.local12__;
    stack1_0__ = local2__;
    stack2_2__ = 0;
    if (stack1_0__ > stack2_2__) goto IL_046e;
    stack1_10__ = NULL;
    { frame__.stack1_1__ = (Microsoft_Xna_Framework_Graphics_ModelBone*)stack1_10__; goto IL_0476; };
IL_046e:
    frame__.stack1_4__ = frame__.local3__;
    stack2_2__ = local5__;
    frame__.stack1_1__ = System_Collections_Generic_List_ModelBone__get_Item__System_Int32(frame__.stack1_4__, stack2_2__);
IL_0476:
    Microsoft_Xna_Framework_Graphics_Model_set_Root__Microsoft_Xna_Framework_Graphics_ModelBone(frame__.stack0_14__, frame__.stack1_1__);
    stack0_2__ = local1__;
    stack1_0__ = 2;
    if (stack0_2__ < stack1_0__) goto IL_04ae;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Model_Reader_I32(frame__.stack0_1__);
    local51__ = stack0_2__;
    stack0_2__ = local51__;
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_04ae;
    stack0_2__ = local51__;
    frame__.stack0_0__ = il2c_new_array(System_Byte, stack0_2__);
    frame__.local52__ = frame__.stack0_0__;
    frame__.stack0_1__ = frame__.local0__;
    frame__.stack1_8__ = frame__.local52__;
    stack2_2__ = local51__;
    Microsoft_Xna_Framework_Graphics_Model_Reader_Copy__System_Array_System_Int32(frame__.stack0_1__, (System_Array*)frame__.stack1_8__, stack2_2__);
    frame__.stack0_14__ = frame__.local12__;
    frame__.stack1_14__ = readTag;
    frame__.stack2_9__ = frame__.local52__;
    frame__.stack1_15__ = System_Func_Byte___Object__Invoke__System_Array__System_Byte(frame__.stack1_14__, frame__.stack2_9__);
    Microsoft_Xna_Framework_Graphics_Model_set_Tag__System_Object(frame__.stack0_14__, frame__.stack1_15__);
IL_04ae:
    frame__.stack0_14__ = frame__.local12__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_14__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Model..ctor(Microsoft.Xna.Framework.Graphics.GraphicsDevice,System.Collections.Generic.List(ModelBone),System.Collections.Generic.List(ModelMesh))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Model__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Collections_Generic_List_ModelBone__System_Collections_Generic_List_ModelMesh__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Model* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    System_String* stack0_2__;
    System_ArgumentNullException* stack0_3__;
    System_Collections_Generic_List_ModelBone_* stack1_0__;
    Microsoft_Xna_Framework_Graphics_ModelBoneCollection* stack1_1__;
    System_Collections_Generic_List_ModelMesh_* stack1_2__;
    Microsoft_Xna_Framework_Graphics_ModelMeshCollection* stack1_3__;
} Microsoft_Xna_Framework_Graphics_Model__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Collections_Generic_List_ModelBone__System_Collections_Generic_List_ModelMesh__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Model__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Collections_Generic_List_ModelBone__System_Collections_Generic_List_ModelMesh_(Microsoft_Xna_Framework_Graphics_Model* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, System_Collections_Generic_List_ModelBone_* bones, System_Collections_Generic_List_ModelMesh_* meshes)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Model__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Collections_Generic_List_ModelBone__System_Collections_Generic_List_ModelMesh__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_1__ = graphicsDevice;
    if (frame__.stack0_1__ != NULL) goto IL_0014;
    frame__.stack0_2__ = Scan_string5756__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0014:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = bones;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_ModelBoneCollection);
    Microsoft_Xna_Framework_Graphics_ModelBoneCollection__ctor__System_Collections_Generic_IList_ModelBone_(frame__.stack1_1__, il2c_cast_to_interface(System_Collections_Generic_IList_ModelBone_, System_Collections_Generic_List_ModelBone_, frame__.stack1_0__));
    Microsoft_Xna_Framework_Graphics_Model_set_Bones__Microsoft_Xna_Framework_Graphics_ModelBoneCollection(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = meshes;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_ModelMeshCollection);
    Microsoft_Xna_Framework_Graphics_ModelMeshCollection__ctor__System_Collections_Generic_IList_ModelMesh_(frame__.stack1_3__, il2c_cast_to_interface(System_Collections_Generic_IList_ModelMesh_, System_Collections_Generic_List_ModelMesh_, frame__.stack1_2__));
    Microsoft_Xna_Framework_Graphics_Model_set_Meshes__Microsoft_Xna_Framework_Graphics_ModelMeshCollection(frame__.stack0_0__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Model.set_Root(Microsoft.Xna.Framework.Graphics.ModelBone)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Model_set_Root__Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Model* stack0_0__;
    Microsoft_Xna_Framework_Graphics_ModelBone* stack1_0__;
} Microsoft_Xna_Framework_Graphics_Model_set_Root__Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Model_set_Root__Microsoft_Xna_Framework_Graphics_ModelBone(Microsoft_Xna_Framework_Graphics_Model* this__, Microsoft_Xna_Framework_Graphics_ModelBone* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Model_set_Root__Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Root_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Model.set_Tag(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Model_set_Tag__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Model* stack0_0__;
    System_Object* stack1_0__;
} Microsoft_Xna_Framework_Graphics_Model_set_Tag__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Model_set_Tag__System_Object(Microsoft_Xna_Framework_Graphics_Model* this__, System_Object* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Model_set_Tag__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Tag_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Model.set_Bones(Microsoft.Xna.Framework.Graphics.ModelBoneCollection)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Model_set_Bones__Microsoft_Xna_Framework_Graphics_ModelBoneCollection_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Model* stack0_0__;
    Microsoft_Xna_Framework_Graphics_ModelBoneCollection* stack1_0__;
} Microsoft_Xna_Framework_Graphics_Model_set_Bones__Microsoft_Xna_Framework_Graphics_ModelBoneCollection_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Model_set_Bones__Microsoft_Xna_Framework_Graphics_ModelBoneCollection(Microsoft_Xna_Framework_Graphics_Model* this__, Microsoft_Xna_Framework_Graphics_ModelBoneCollection* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Model_set_Bones__Microsoft_Xna_Framework_Graphics_ModelBoneCollection_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Bones_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.Model.set_Meshes(Microsoft.Xna.Framework.Graphics.ModelMeshCollection)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_Model_set_Meshes__Microsoft_Xna_Framework_Graphics_ModelMeshCollection_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Model* stack0_0__;
    Microsoft_Xna_Framework_Graphics_ModelMeshCollection* stack1_0__;
} Microsoft_Xna_Framework_Graphics_Model_set_Meshes__Microsoft_Xna_Framework_Graphics_ModelMeshCollection_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_Model_set_Meshes__Microsoft_Xna_Framework_Graphics_ModelMeshCollection(Microsoft_Xna_Framework_Graphics_Model* this__, Microsoft_Xna_Framework_Graphics_ModelMeshCollection* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_Model_set_Meshes__Microsoft_Xna_Framework_Graphics_ModelMeshCollection_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Meshes_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_Model, "Microsoft.Xna.Framework.Graphics.Model", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_Model), System_Object, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_Model, _sharedDrawBoneMatrices)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_Model, _Bones_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_Model, _Meshes_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_Model, _Root_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_Model, _Tag_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
