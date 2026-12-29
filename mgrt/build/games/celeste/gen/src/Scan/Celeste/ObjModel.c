// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Console.h>
#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ObjModel

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ObjModel

extern /* private */ bool Celeste_ObjModel_ResetVertexBuffer(Celeste_ObjModel* this__);
extern /* private static */ float Celeste_ObjModel_Float__System_String(System_String* data);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ObjModel

///////////////////////////////////////
// [3] Celeste.ObjModel.ResetVertexBuffer()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ObjModel_ResetVertexBuffer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ObjModel* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_1__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_5__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack1_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_1__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack1_2__;
    Celeste_ObjModel* stack1_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack1_4__;
    System_Type* stack2_1__;
    Celeste_ObjModel* stack3_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack3_1__;
} Celeste_ObjModel_ResetVertexBuffer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ObjModel_ResetVertexBuffer(Celeste_ObjModel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    untyped_ptr stack1_5__;
    System_RuntimeTypeHandle stack2_0__;
    uintptr_t stack3_2__;
    int32_t stack3_3__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ObjModel_ResetVertexBuffer_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    if (frame__.stack0_1__ != NULL) goto IL_000a;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Vertices;
    if (frame__.stack0_3__ == NULL) goto IL_0031;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Vertices;
    stack0_4__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_IsDisposed((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_3__);
    if (stack0_4__ != false) goto IL_0031;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Vertices;
    frame__.stack0_5__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_3__);
    stack0_4__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_IsDisposed(frame__.stack0_5__);
    if (stack0_4__ == false) goto IL_0073;
IL_0031:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Monocle_Engine_get_Graphics();
    frame__.stack1_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack1_0__);
    stack2_0__.type__ = il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture);
    frame__.stack2_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack2_0__);
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->verts;
    stack3_2__ = (uintptr_t)frame__.stack3_1__->Length;
    stack3_3__ = (int32_t)stack3_2__;
    stack4_0__ = 0;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_VertexBuffer);
    Microsoft_Xna_Framework_Graphics_VertexBuffer__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Type_System_Int32_Microsoft_Xna_Framework_Graphics_BufferUsage(frame__.stack1_2__, frame__.stack1_1__, frame__.stack2_1__, stack3_3__, (Microsoft_Xna_Framework_Graphics_BufferUsage)stack4_0__);
    frame__.stack0_0__->Vertices = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Vertices;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->verts;
    Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionTexture___System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionTexture(frame__.stack0_3__, frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->verts = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)*)stack1_5__;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0073:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.ObjModel.ReassignVertices()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ObjModel_ReassignVertices_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ObjModel* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_1__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_3__;
    Celeste_ObjModel* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack1_1__;
} Celeste_ObjModel_ReassignVertices_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ObjModel_ReassignVertices(Celeste_ObjModel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ObjModel_ReassignVertices_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->verts;
    if (frame__.stack0_1__ == NULL) goto IL_0021;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_ObjModel_ResetVertexBuffer(frame__.stack0_0__);
    if (stack0_2__ != false) goto IL_0021;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Vertices;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->verts;
    Microsoft_Xna_Framework_Graphics_VertexBuffer_SetData_VertexPositionTexture___System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionTexture(frame__.stack0_3__, frame__.stack1_1__);
IL_0021:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ObjModel.Draw(Microsoft.Xna.Framework.Graphics.Effect)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ObjModel_Draw__Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ObjModel* stack0_0__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_2__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_3__;
    Microsoft_Xna_Framework_Graphics_Effect* stack0_4__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack0_5__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection* stack0_6__;
    Microsoft_Xna_Framework_Graphics_EffectPass* stack0_9__;
    Celeste_ObjModel* stack1_0__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack1_1__;
    Celeste_ObjModel* stack3_0__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_7___value_ptr__;
} Celeste_ObjModel_Draw__Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ObjModel_Draw__Microsoft_Xna_Framework_Graphics_Effect(Celeste_ObjModel* this__, Microsoft_Xna_Framework_Graphics_Effect* effect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_8__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ObjModel_Draw__Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME__ frame__ =
        { NULL, 11, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_ObjModel_ResetVertexBuffer(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Engine_get_Graphics();
    frame__.stack0_3__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Vertices;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetVertexBuffer__Microsoft_Xna_Framework_Graphics_VertexBuffer(frame__.stack0_3__, frame__.stack1_1__);
    frame__.stack0_4__ = effect;
    frame__.stack0_5__ = Microsoft_Xna_Framework_Graphics_Effect_get_CurrentTechnique(frame__.stack0_4__);
    frame__.stack0_6__ = Microsoft_Xna_Framework_Graphics_EffectTechnique_get_Passes(frame__.stack0_5__);
    stack0_7__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_GetEnumerator(frame__.stack0_6__);
    local0__ = stack0_7__;
    goto IL_0059;
IL_002f:
    stack0_8__ = &local0__;
    frame__.stack0_9__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_get_Current(stack0_8__);
    Microsoft_Xna_Framework_Graphics_EffectPass_Apply(frame__.stack0_9__);
    frame__.stack0_2__ = Monocle_Engine_get_Graphics();
    frame__.stack0_3__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_2__);
    stack1_2__ = 0;
    stack2_0__ = 0;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->Vertices;
    stack3_2__ = Microsoft_Xna_Framework_Graphics_VertexBuffer_get_VertexCount(frame__.stack3_1__);
    stack4_0__ = 3;
    stack3_2__ = stack3_2__ / stack4_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawPrimitives__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32_System_Int32(frame__.stack0_3__, (Microsoft_Xna_Framework_Graphics_PrimitiveType)stack1_2__, stack2_0__, stack3_2__);
IL_0059:
    stack0_8__ = &local0__;
    stack0_1__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_MoveNext(stack0_8__);
    if (stack0_1__ != false) goto IL_002f;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ObjModel.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ObjModel_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ObjModel* stack0_0__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_1__;
} Celeste_ObjModel_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ObjModel_Dispose(Celeste_ObjModel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ObjModel_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Vertices;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->Meshes = (System_Collections_Generic_List_ObjModel_Mesh_*)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ObjModel.Create(System.String)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ObjModel_Create__System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_ObjModel_Create__System_String_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_ObjModel_Create__System_String_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ObjModel_Create__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ObjModel* objModel;
    il2c_arraytype(Microsoft_Xna_Framework_Vector3)* positions;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* texcoords;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* verts;
    Celeste_ObjModel_Mesh* mesh2;
    System_Collections_Generic_List_VertexPositionTexture_* list;
    System_Collections_Generic_List_Vector3_* list2;
    System_Collections_Generic_List_Vector2_* list3;
    Celeste_ObjModel_Mesh* mesh;
    System_IO_BinaryReader* binaryReader;
    Celeste_ObjModel* local33__;
    System_IO_StreamReader* counter;
    System_String* line;
    System_IO_StreamReader* streamReader;
    System_String* text;
    il2c_arraytype(System_String)* array;
    System_String* local43__;
    il2c_arraytype(System_String)* array2;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* trimmed;
    System_String* stack0_0__;
    Celeste_ObjModel* stack0_1__;
    System_Collections_Generic_List_VertexPositionTexture_* stack0_3__;
    System_Collections_Generic_List_Vector3_* stack0_4__;
    System_Collections_Generic_List_Vector2_* stack0_5__;
    System_IO_FileStream* stack0_7__;
    System_IO_BinaryReader* stack0_8__;
    System_IO_StreamReader* stack0_10__;
    Celeste_ObjModel_Mesh* stack0_11__;
    System_Collections_Generic_List_ObjModel_Mesh_* stack0_12__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector3)* stack0_14__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_16__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack0_17__;
    il2c_arraytype(System_String)* stack0_18__;
    System_String* stack1_0__;
    System_Collections_Generic_List_VertexPositionTexture_* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack1_3__;
    System_IO_BinaryReader* stack1_4__;
    Celeste_ObjModel_Mesh* stack1_5__;
    il2c_arraytype(System_String)* stack1_12__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector3)* stack1_13__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_14__;
    Celeste_ObjModel_Mesh* stack2_0__;
    System_String* stack2_2__;
    System_Collections_Generic_List_Vector3_* stack2_4__;
    System_Collections_Generic_List_Vector2_* stack2_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack2_8__;
    il2c_arraytype(System_String)* stack2_9__;
    Celeste_ObjModel* stack3_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* stack3_1__;
    System_String* stack3_5__;
    il2c_arraytype(System_String)* stack3_7__;
    System_Collections_Generic_List_Vector2_* stack4_0__;
    il2c_arraytype(System_String)* stack4_4__;
    System_String* stack4_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local31___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* local31___value_ptr__;
    const IL2C_RUNTIME_TYPE item_type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* item_value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_10___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack1_10___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_11___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack2_11___value_ptr__;
} Celeste_ObjModel_Create__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_ObjModel* Celeste_ObjModel_Create__System_String(System_String* filename)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t countV = 0;
    volatile int32_t countVT = 0;
    volatile int32_t countFaces = 0;
    volatile int32_t nv = 0;
    volatile int32_t nt = 0;
    volatile int32_t nf = 0;
    volatile int32_t num = 0;
    volatile int32_t i = 0;
    volatile int32_t num2 = 0;
    volatile int32_t num6 = 0;
    volatile int32_t num9 = 0;
    volatile int32_t j = 0;
    volatile float num3 = 0.0f;
    volatile float num4 = 0.0f;
    volatile float num5 = 0.0f;
    volatile int32_t k = 0;
    volatile float num7 = 0.0f;
    volatile float num8 = 0.0f;
    volatile int32_t l = 0;
    volatile int32_t index = 0;
    volatile int32_t index2 = 0;
    volatile Microsoft_Xna_Framework_Graphics_VertexPositionTexture local31__;
    memset((void*)&local31__, 0x00, sizeof local31__);
    volatile int32_t local32__ = 0;
    volatile wchar_t c0 = L'\x0000';
    volatile wchar_t c1 = L'\x0000';
    volatile int32_t spaces = 0;
    volatile int32_t i_2 = 0;
    volatile int32_t m = 0;
    volatile Microsoft_Xna_Framework_Graphics_VertexPositionTexture item;
    memset((void*)&item, 0x00, sizeof item);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    untyped_ptr stack0_6__;
    int32_t stack0_9__;
    wchar_t stack0_13__;
    float stack0_15__;
    uintptr_t stack0_19__;
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack0_20__;
    int32_t stack1_1__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector3 stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture* stack1_9__;
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture stack1_10__;
    memset(&stack1_10__, 0, sizeof stack1_10__);
    uintptr_t stack1_11__;
    int32_t stack2_1__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector3 stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack2_7__;
    uintptr_t stack2_10__;
    Microsoft_Xna_Framework_Graphics_VertexPositionTexture stack2_11__;
    memset(&stack2_11__, 0, sizeof stack2_11__);
    uintptr_t stack3_2__;
    int32_t stack3_3__;
    int32_t* stack3_4__;
    float stack3_6__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack4_2__;
    int32_t stack4_3__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ObjModel_Create__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 54, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture), NULL };
    frame__.local31___value_ptr__ = &local31__;
    frame__.item_value_ptr__ = &item;
    frame__.stack1_10___value_ptr__ = &stack1_10__;
    frame__.stack2_11___value_ptr__ = &stack2_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = filename;
    frame__.stack0_0__ = System_IO_Path_GetDirectoryName__System_String(frame__.stack0_0__);
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_ObjModel);
    Celeste_ObjModel__ctor(frame__.stack0_1__);
    frame__.objModel = frame__.stack0_1__;
    frame__.stack0_0__ = filename;
    frame__.stack1_0__ = Scan_string2496__;
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    stack0_2__ = System_IO_File_Exists__System_String(frame__.stack0_0__);
    if (stack0_2__ == false) goto IL_0225;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_VertexPositionTexture_);
    System_Collections_Generic_List_VertexPositionTexture___ctor(frame__.stack0_3__);
    frame__.list = frame__.stack0_3__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector3_);
    System_Collections_Generic_List_Vector3___ctor(frame__.stack0_4__);
    frame__.list2 = frame__.stack0_4__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack0_5__);
    frame__.list3 = frame__.stack0_5__;
    stack0_6__ = NULL;
    frame__.mesh = (Celeste_ObjModel_Mesh*)stack0_6__;
    frame__.stack0_0__ = filename;
    frame__.stack1_0__ = Scan_string2496__;
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_7__ = System_IO_File_OpenRead__System_String(frame__.stack0_0__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(System_IO_BinaryReader);
    System_IO_BinaryReader__ctor__System_IO_Stream(frame__.stack0_8__, (System_IO_Stream*)frame__.stack0_7__);
    frame__.binaryReader = frame__.stack0_8__;
    il2c_try(nest0, Celeste_ObjModel_Create__System_String_ExceptionFilter0__)
    {
        frame__.stack0_8__ = frame__.binaryReader;
        stack0_9__ = frame__.stack0_8__->vptr0__->ReadInt32(frame__.stack0_8__);
        num = stack0_9__;
        stack0_9__ = 0;
        i = stack0_9__;
        goto IL_01b4;
    IL_0062:
        frame__.stack0_11__ = frame__.mesh;
        if (frame__.stack0_11__ == NULL) goto IL_007c;
        frame__.stack0_11__ = frame__.mesh;
        frame__.stack1_2__ = frame__.list;
        stack1_1__ = System_Collections_Generic_List_VertexPositionTexture__get_Count(frame__.stack1_2__);
        frame__.stack2_0__ = frame__.mesh;
        stack2_1__ = frame__.stack2_0__->VertexStart;
        stack1_1__ = stack1_1__ - stack2_1__;
        frame__.stack0_11__->VertexCount = stack1_1__;
    IL_007c:
        frame__.stack0_11__ = il2c_get_uninitialized_object(Celeste_ObjModel_Mesh);
        Celeste_ObjModel_Mesh__ctor(frame__.stack0_11__);
        frame__.mesh = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.mesh;
        frame__.stack1_4__ = frame__.binaryReader;
        frame__.stack1_0__ = frame__.stack1_4__->vptr0__->ReadString(frame__.stack1_4__);
        frame__.stack0_11__->Name = frame__.stack1_0__;
        frame__.stack0_11__ = frame__.mesh;
        frame__.stack1_2__ = frame__.list;
        stack1_1__ = System_Collections_Generic_List_VertexPositionTexture__get_Count(frame__.stack1_2__);
        frame__.stack0_11__->VertexStart = stack1_1__;
        frame__.stack0_1__ = frame__.objModel;
        frame__.stack0_12__ = frame__.stack0_1__->Meshes;
        frame__.stack1_5__ = frame__.mesh;
        System_Collections_Generic_List_ObjModel_Mesh__Add__Celeste_ObjModel_Mesh(frame__.stack0_12__, frame__.stack1_5__);
        frame__.stack0_8__ = frame__.binaryReader;
        stack0_9__ = frame__.stack0_8__->vptr0__->ReadInt32(frame__.stack0_8__);
        num2 = stack0_9__;
        stack0_9__ = 0;
        j = stack0_9__;
        goto IL_00ed;
    IL_00ba:
        frame__.stack0_8__ = frame__.binaryReader;
        stack0_15__ = frame__.stack0_8__->vptr0__->ReadSingle(frame__.stack0_8__);
        num3 = stack0_15__;
        frame__.stack0_8__ = frame__.binaryReader;
        stack0_15__ = frame__.stack0_8__->vptr0__->ReadSingle(frame__.stack0_8__);
        num4 = stack0_15__;
        frame__.stack0_8__ = frame__.binaryReader;
        stack0_15__ = frame__.stack0_8__->vptr0__->ReadSingle(frame__.stack0_8__);
        num5 = stack0_15__;
        frame__.stack0_4__ = frame__.list2;
        stack1_6__ = num3;
        stack2_3__ = num4;
        stack3_6__ = num5;
        memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
        Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_7__, stack1_6__, stack2_3__, stack3_6__);
        System_Collections_Generic_List_Vector3__Add__Microsoft_Xna_Framework_Vector3(frame__.stack0_4__, stack1_7__);
        stack0_9__ = j;
        stack1_1__ = 1;
        stack0_9__ = stack0_9__ + stack1_1__;
        j = stack0_9__;
    IL_00ed:
        stack0_9__ = j;
        stack1_1__ = num2;
        if (stack0_9__ < stack1_1__) goto IL_00ba;
        frame__.stack0_8__ = frame__.binaryReader;
        stack0_9__ = frame__.stack0_8__->vptr0__->ReadInt32(frame__.stack0_8__);
        num6 = stack0_9__;
        stack0_9__ = 0;
        k = stack0_9__;
        goto IL_0129;
    IL_0101:
        frame__.stack0_8__ = frame__.binaryReader;
        stack0_15__ = frame__.stack0_8__->vptr0__->ReadSingle(frame__.stack0_8__);
        num7 = stack0_15__;
        frame__.stack0_8__ = frame__.binaryReader;
        stack0_15__ = frame__.stack0_8__->vptr0__->ReadSingle(frame__.stack0_8__);
        num8 = stack0_15__;
        frame__.stack0_5__ = frame__.list3;
        stack1_6__ = num7;
        stack2_3__ = num8;
        memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_8__, stack1_6__, stack2_3__);
        System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_8__);
        stack0_9__ = k;
        stack1_1__ = 1;
        stack0_9__ = stack0_9__ + stack1_1__;
        k = stack0_9__;
    IL_0129:
        stack0_9__ = k;
        stack1_1__ = num6;
        if (stack0_9__ < stack1_1__) goto IL_0101;
        frame__.stack0_8__ = frame__.binaryReader;
        stack0_9__ = frame__.stack0_8__->vptr0__->ReadInt32(frame__.stack0_8__);
        num9 = stack0_9__;
        stack0_9__ = 0;
        l = stack0_9__;
        goto IL_01a8;
    IL_013d:
        frame__.stack0_8__ = frame__.binaryReader;
        stack0_9__ = frame__.stack0_8__->vptr0__->ReadInt32(frame__.stack0_8__);
        stack1_1__ = 1;
        stack0_9__ = stack0_9__ - stack1_1__;
        index = stack0_9__;
        frame__.stack0_8__ = frame__.binaryReader;
        stack0_9__ = frame__.stack0_8__->vptr0__->ReadInt32(frame__.stack0_8__);
        stack1_1__ = 1;
        stack0_9__ = stack0_9__ - stack1_1__;
        index2 = stack0_9__;
        frame__.stack0_3__ = frame__.list;
        stack1_9__ = &local31__;
        memset(stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture));
        stack1_9__ = &local31__;
        frame__.stack2_4__ = frame__.list2;
        stack3_3__ = index;
        stack2_5__ = System_Collections_Generic_List_Vector3__get_Item__System_Int32(frame__.stack2_4__, stack3_3__);
        stack1_9__->Position = stack2_5__;
        stack1_9__ = &local31__;
        frame__.stack2_6__ = frame__.list3;
        stack3_3__ = index2;
        stack2_7__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack2_6__, stack3_3__);
        stack2_3__ = stack2_7__.X;
        stack3_6__ = 1.0f;
        frame__.stack4_0__ = frame__.list3;
        stack5_0__ = index2;
        stack4_1__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack4_0__, stack5_0__);
        stack4_2__ = stack4_1__.Y;
        stack3_6__ = stack3_6__ - stack4_2__;
        memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_3__, stack3_6__);
        stack1_9__->TextureCoordinate = stack2_7__;
        stack1_10__ = local31__;
        System_Collections_Generic_List_VertexPositionTexture__Add__Microsoft_Xna_Framework_Graphics_VertexPositionTexture(frame__.stack0_3__, stack1_10__);
        stack0_9__ = l;
        stack1_1__ = 1;
        stack0_9__ = stack0_9__ + stack1_1__;
        l = stack0_9__;
    IL_01a8:
        stack0_9__ = l;
        stack1_1__ = num9;
        if (stack0_9__ < stack1_1__) goto IL_013d;
        stack0_9__ = i;
        stack1_1__ = 1;
        stack0_9__ = stack0_9__ + stack1_1__;
        i = stack0_9__;
    IL_01b4:
        stack0_9__ = i;
        stack1_1__ = num;
        if (stack0_9__ < stack1_1__) goto IL_0062;
        frame__.stack0_11__ = frame__.mesh;
        if (frame__.stack0_11__ == NULL) goto IL_01d7;
        frame__.stack0_11__ = frame__.mesh;
        frame__.stack1_2__ = frame__.list;
        stack1_1__ = System_Collections_Generic_List_VertexPositionTexture__get_Count(frame__.stack1_2__);
        frame__.stack2_0__ = frame__.mesh;
        stack2_1__ = frame__.stack2_0__->VertexStart;
        stack1_1__ = stack1_1__ - stack2_1__;
        frame__.stack0_11__->VertexCount = stack1_1__;
    IL_01d7:
        frame__.stack0_1__ = frame__.objModel;
        frame__.stack1_2__ = frame__.list;
        frame__.stack1_3__ = System_Collections_Generic_List_VertexPositionTexture__ToArray(frame__.stack1_2__);
        frame__.stack0_1__->verts = frame__.stack1_3__;
        frame__.stack0_0__ = Scan_string3742__;
        frame__.stack1_0__ = filename;
        frame__.stack2_2__ = Scan_string3743__;
        frame__.stack3_0__ = frame__.objModel;
        frame__.stack3_1__ = frame__.stack3_0__->verts;
        stack3_2__ = (uintptr_t)frame__.stack3_1__->Length;
        stack3_3__ = (int32_t)stack3_2__;
        local32__ = stack3_3__;
        stack3_4__ = &local32__;
        frame__.stack3_5__ = System_Int32_ToString(stack3_4__);
        frame__.stack0_0__ = System_String_Concat__System_String_System_String_System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_2__, frame__.stack3_5__);
        System_Console_WriteLine__System_String(frame__.stack0_0__);
        frame__.stack0_1__ = frame__.objModel;
        stack0_2__ = Celeste_ObjModel_ResetVertexBuffer(frame__.stack0_1__);
        frame__.stack0_1__ = frame__.objModel;
        frame__.local33__ = frame__.stack0_1__;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_8__ = frame__.binaryReader;
        if (frame__.stack0_8__ == NULL) goto IL_0224;
        frame__.stack0_8__ = frame__.binaryReader;
        System_IO_BinaryReader_Dispose(il2c_adjusted_reference(frame__.stack0_8__));
    IL_0224:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_055c);
    }
    il2c_end_try(nest0);
IL_0225:
    stack0_9__ = 0;
    countV = stack0_9__;
    stack0_9__ = 0;
    countVT = stack0_9__;
    stack0_9__ = 0;
    countFaces = stack0_9__;
    frame__.stack0_0__ = filename;
    frame__.stack0_10__ = il2c_get_uninitialized_object(System_IO_StreamReader);
    System_IO_StreamReader__ctor__System_String(frame__.stack0_10__, frame__.stack0_0__);
    frame__.counter = frame__.stack0_10__;
    il2c_try(nest0, Celeste_ObjModel_Create__System_String_ExceptionFilter1__)
    {
        goto IL_02db;
    IL_0238:
        frame__.stack0_0__ = frame__.line;
        stack0_9__ = System_String_get_Length(frame__.stack0_0__);
        stack1_1__ = 2;
        if (stack0_9__ < stack1_1__) goto IL_02db;
        frame__.stack0_0__ = frame__.line;
        stack1_1__ = 0;
        stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
        c0 = stack0_13__;
        frame__.stack0_0__ = frame__.line;
        stack1_1__ = 1;
        stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
        c1 = stack0_13__;
        stack0_13__ = c0;
        stack1_1__ = 118;
        if (stack0_13__ != stack1_1__) goto IL_026e;
        stack0_13__ = c1;
        stack1_1__ = 32;
        if (stack0_13__ != stack1_1__) goto IL_026e;
        stack0_9__ = countV;
        stack1_1__ = 1;
        stack0_9__ = stack0_9__ + stack1_1__;
        countV = stack0_9__;
        goto IL_02db;
    IL_026e:
        stack0_13__ = c0;
        stack1_1__ = 118;
        if (stack0_13__ != stack1_1__) goto IL_0296;
        stack0_13__ = c1;
        stack1_1__ = 116;
        if (stack0_13__ != stack1_1__) goto IL_0296;
        frame__.stack0_0__ = frame__.line;
        stack0_9__ = System_String_get_Length(frame__.stack0_0__);
        stack1_1__ = 2;
        if (stack0_9__ <= stack1_1__) goto IL_0296;
        frame__.stack0_0__ = frame__.line;
        stack1_1__ = 2;
        stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
        stack1_1__ = 32;
        if (stack0_13__ != stack1_1__) goto IL_0296;
        stack0_9__ = countVT;
        stack1_1__ = 1;
        stack0_9__ = stack0_9__ + stack1_1__;
        countVT = stack0_9__;
        goto IL_02db;
    IL_0296:
        stack0_13__ = c0;
        stack1_1__ = 102;
        if (stack0_13__ != stack1_1__) goto IL_02db;
        stack0_13__ = c1;
        stack1_1__ = 32;
        if (stack0_13__ != stack1_1__) goto IL_02db;
        stack0_9__ = 0;
        spaces = stack0_9__;
        stack0_9__ = 1;
        i_2 = stack0_9__;
        goto IL_02c3;
    IL_02aa:
        frame__.stack0_0__ = frame__.line;
        stack1_1__ = i_2;
        stack0_13__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
        stack1_1__ = 32;
        if (stack0_13__ != stack1_1__) goto IL_02bd;
        stack0_9__ = spaces;
        stack1_1__ = 1;
        stack0_9__ = stack0_9__ + stack1_1__;
        spaces = stack0_9__;
    IL_02bd:
        stack0_9__ = i_2;
        stack1_1__ = 1;
        stack0_9__ = stack0_9__ + stack1_1__;
        i_2 = stack0_9__;
    IL_02c3:
        stack0_9__ = i_2;
        frame__.stack1_0__ = frame__.line;
        stack1_1__ = System_String_get_Length(frame__.stack1_0__);
        if (stack0_9__ < stack1_1__) goto IL_02aa;
        stack0_9__ = countFaces;
        stack1_1__ = spaces;
        stack2_1__ = 3;
        if (stack1_1__ < stack2_1__) goto IL_02d7;
        stack1_1__ = 3;
        goto IL_02d9;
    IL_02d7:
        stack1_1__ = spaces;
    IL_02d9:
        stack0_9__ = stack0_9__ + stack1_1__;
        countFaces = stack0_9__;
    IL_02db:
        frame__.stack0_10__ = frame__.counter;
        frame__.stack0_0__ = frame__.stack0_10__->vptr0__->ReadLine((System_IO_TextReader*)frame__.stack0_10__);
        frame__.stack1_0__ = frame__.stack0_0__;
        frame__.line = frame__.stack1_0__;
        if (frame__.stack0_0__ != NULL) goto IL_0238;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_10__ = frame__.counter;
        if (frame__.stack0_10__ == NULL) goto IL_02f7;
        frame__.stack0_10__ = frame__.counter;
        System_IO_TextReader_Dispose(il2c_adjusted_reference(frame__.stack0_10__));
    IL_02f7:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_02f8);
    }
    il2c_end_try(nest0);
IL_02f8:
    stack0_9__ = countV;
    stack1_1__ = 1;
    if (stack0_9__ < stack1_1__) goto IL_02ff;
    stack0_9__ = countV;
    goto IL_0300;
IL_02ff:
    stack0_9__ = 1;
IL_0300:
    frame__.stack0_14__ = il2c_new_array(Microsoft_Xna_Framework_Vector3, stack0_9__);
    frame__.positions = frame__.stack0_14__;
    stack0_9__ = countVT;
    stack1_1__ = 1;
    if (stack0_9__ < stack1_1__) goto IL_030e;
    stack0_9__ = countVT;
    goto IL_030f;
IL_030e:
    stack0_9__ = 1;
IL_030f:
    frame__.stack0_16__ = il2c_new_array(Microsoft_Xna_Framework_Vector2, stack0_9__);
    frame__.texcoords = frame__.stack0_16__;
    stack0_9__ = countFaces;
    frame__.stack0_17__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack0_9__);
    frame__.verts = frame__.stack0_17__;
    stack0_9__ = 0;
    nv = stack0_9__;
    stack0_9__ = 0;
    nt = stack0_9__;
    stack0_9__ = 0;
    nf = stack0_9__;
    stack0_6__ = NULL;
    frame__.mesh2 = (Celeste_ObjModel_Mesh*)stack0_6__;
    frame__.stack0_0__ = filename;
    frame__.stack0_10__ = il2c_get_uninitialized_object(System_IO_StreamReader);
    System_IO_StreamReader__ctor__System_String(frame__.stack0_10__, frame__.stack0_0__);
    frame__.streamReader = frame__.stack0_10__;
    il2c_try(nest0, Celeste_ObjModel_Create__System_String_ExceptionFilter2__)
    {
        goto IL_04d1;
    IL_0337:
        frame__.stack0_0__ = frame__.text;
        stack1_1__ = 32;
        stack2_1__ = 0;
        frame__.stack0_18__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_0__, (wchar_t)stack1_1__, (System_StringSplitOptions)stack2_1__);
        frame__.array = frame__.stack0_18__;
        frame__.stack0_18__ = frame__.array;
        stack0_19__ = (uintptr_t)frame__.stack0_18__->Length;
        if (stack0_19__ == 0) goto IL_04d1;
        frame__.stack0_18__ = frame__.array;
        stack1_1__ = 0;
        frame__.stack0_0__ = il2c_array_item(frame__.stack0_18__, System_String*, stack1_1__);
        frame__.local43__ = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.local43__;
        frame__.stack1_0__ = Scan_string3744__;
        stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
        if (stack0_2__ != false) goto IL_0394;
        frame__.stack0_0__ = frame__.local43__;
        frame__.stack1_0__ = Scan_string3745__;
        stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
        if (stack0_2__ != false) goto IL_03d6;
        frame__.stack0_0__ = frame__.local43__;
        frame__.stack1_0__ = Scan_string3746__;
        stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
        if (stack0_2__ != false) goto IL_0409;
        frame__.stack0_0__ = frame__.local43__;
        frame__.stack1_0__ = Scan_string3747__;
        stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
        if (stack0_2__ != false) goto IL_0439;
        goto IL_04d1;
    IL_0394:
        frame__.stack0_11__ = frame__.mesh2;
        if (frame__.stack0_11__ == NULL) goto IL_03a9;
        frame__.stack0_11__ = frame__.mesh2;
        stack1_1__ = nf;
        frame__.stack2_0__ = frame__.mesh2;
        stack2_1__ = frame__.stack2_0__->VertexStart;
        stack1_1__ = stack1_1__ - stack2_1__;
        frame__.stack0_11__->VertexCount = stack1_1__;
    IL_03a9:
        frame__.stack0_11__ = il2c_get_uninitialized_object(Celeste_ObjModel_Mesh);
        Celeste_ObjModel_Mesh__ctor(frame__.stack0_11__);
        frame__.mesh2 = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.mesh2;
        frame__.stack1_12__ = frame__.array;
        stack2_1__ = 1;
        frame__.stack1_0__ = il2c_array_item(frame__.stack1_12__, System_String*, stack2_1__);
        frame__.stack0_11__->Name = frame__.stack1_0__;
        frame__.stack0_11__ = frame__.mesh2;
        stack1_1__ = nf;
        frame__.stack0_11__->VertexStart = stack1_1__;
        frame__.stack0_1__ = frame__.objModel;
        frame__.stack0_12__ = frame__.stack0_1__->Meshes;
        frame__.stack1_5__ = frame__.mesh2;
        System_Collections_Generic_List_ObjModel_Mesh__Add__Celeste_ObjModel_Mesh(frame__.stack0_12__, frame__.stack1_5__);
        goto IL_04d1;
    IL_03d6:
        frame__.stack0_14__ = frame__.positions;
        stack1_1__ = nv;
        stack2_1__ = stack1_1__;
        stack3_3__ = 1;
        stack2_1__ = stack2_1__ + stack3_3__;
        nv = stack2_1__;
        frame__.stack2_9__ = frame__.array;
        stack3_3__ = 1;
        frame__.stack2_2__ = il2c_array_item(frame__.stack2_9__, System_String*, stack3_3__);
        stack2_3__ = Celeste_ObjModel_Float__System_String(frame__.stack2_2__);
        frame__.stack3_7__ = frame__.array;
        stack4_3__ = 2;
        frame__.stack3_5__ = il2c_array_item(frame__.stack3_7__, System_String*, stack4_3__);
        stack3_6__ = Celeste_ObjModel_Float__System_String(frame__.stack3_5__);
        frame__.stack4_4__ = frame__.array;
        stack5_0__ = 3;
        frame__.stack4_5__ = il2c_array_item(frame__.stack4_4__, System_String*, stack5_0__);
        stack4_2__ = Celeste_ObjModel_Float__System_String(frame__.stack4_5__);
        memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
        Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack2_5__, stack2_3__, stack3_6__, stack4_2__);
        il2c_array_item(frame__.stack0_14__, Microsoft_Xna_Framework_Vector3, stack1_1__) = stack2_5__;
        goto IL_04d1;
    IL_0409:
        frame__.stack0_16__ = frame__.texcoords;
        stack1_1__ = nt;
        stack2_1__ = stack1_1__;
        stack3_3__ = 1;
        stack2_1__ = stack2_1__ + stack3_3__;
        nt = stack2_1__;
        frame__.stack2_9__ = frame__.array;
        stack3_3__ = 1;
        frame__.stack2_2__ = il2c_array_item(frame__.stack2_9__, System_String*, stack3_3__);
        stack2_3__ = Celeste_ObjModel_Float__System_String(frame__.stack2_2__);
        stack3_6__ = 1.0f;
        frame__.stack4_4__ = frame__.array;
        stack5_0__ = 2;
        frame__.stack4_5__ = il2c_array_item(frame__.stack4_4__, System_String*, stack5_0__);
        stack4_2__ = Celeste_ObjModel_Float__System_String(frame__.stack4_5__);
        stack3_6__ = stack3_6__ - stack4_2__;
        memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_3__, stack3_6__);
        il2c_array_item(frame__.stack0_16__, Microsoft_Xna_Framework_Vector2, stack1_1__) = stack2_7__;
        goto IL_04d1;
    IL_0439:
        stack0_9__ = 1;
        m = stack0_9__;
        goto IL_04c0;
    IL_0441:
        stack0_20__ = &item;
        memset(stack0_20__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionTexture));
        frame__.stack0_18__ = frame__.array;
        stack1_1__ = m;
        frame__.stack0_0__ = il2c_array_item(frame__.stack0_18__, System_String*, stack1_1__);
        stack1_1__ = 47;
        stack2_1__ = 0;
        frame__.stack0_18__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_0__, (wchar_t)stack1_1__, (System_StringSplitOptions)stack2_1__);
        frame__.array2 = frame__.stack0_18__;
        frame__.stack0_18__ = frame__.array2;
        stack1_1__ = 0;
        frame__.stack0_0__ = il2c_array_item(frame__.stack0_18__, System_String*, stack1_1__);
        stack0_9__ = System_String_get_Length(frame__.stack0_0__);
        stack1_1__ = 0;
        if (stack0_9__ <= stack1_1__) goto IL_047d;
        stack0_20__ = &item;
        frame__.stack1_13__ = frame__.positions;
        frame__.stack2_9__ = frame__.array2;
        stack3_3__ = 0;
        frame__.stack2_2__ = il2c_array_item(frame__.stack2_9__, System_String*, stack3_3__);
        stack2_1__ = System_Int32_Parse__System_String(frame__.stack2_2__);
        stack3_3__ = 1;
        stack2_1__ = stack2_1__ - stack3_3__;
        stack1_7__ = il2c_array_item(frame__.stack1_13__, Microsoft_Xna_Framework_Vector3, stack2_1__);
        stack0_20__->Position = stack1_7__;
    IL_047d:
        frame__.stack0_18__ = frame__.array2;
        stack1_1__ = 1;
        frame__.stack0_0__ = il2c_array_item(frame__.stack0_18__, System_String*, stack1_1__);
        stack0_9__ = System_String_get_Length(frame__.stack0_0__);
        stack1_1__ = 0;
        if (stack0_9__ <= stack1_1__) goto IL_04a2;
        stack0_20__ = &item;
        frame__.stack1_14__ = frame__.texcoords;
        frame__.stack2_9__ = frame__.array2;
        stack3_3__ = 1;
        frame__.stack2_2__ = il2c_array_item(frame__.stack2_9__, System_String*, stack3_3__);
        stack2_1__ = System_Int32_Parse__System_String(frame__.stack2_2__);
        stack3_3__ = 1;
        stack2_1__ = stack2_1__ - stack3_3__;
        stack1_8__ = il2c_array_item(frame__.stack1_14__, Microsoft_Xna_Framework_Vector2, stack2_1__);
        stack0_20__->TextureCoordinate = stack1_8__;
    IL_04a2:
        stack0_9__ = nf;
        frame__.stack1_3__ = frame__.verts;
        stack1_11__ = (uintptr_t)frame__.stack1_3__->Length;
        stack1_1__ = (int32_t)stack1_11__;
        if (stack0_9__ >= stack1_1__) goto IL_04ba;
        frame__.stack0_17__ = frame__.verts;
        stack1_1__ = nf;
        stack2_1__ = stack1_1__;
        stack3_3__ = 1;
        stack2_1__ = stack2_1__ + stack3_3__;
        nf = stack2_1__;
        stack2_11__ = item;
        il2c_array_item(frame__.stack0_17__, Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack1_1__) = stack2_11__;
    IL_04ba:
        stack0_9__ = m;
        stack1_1__ = 1;
        stack0_9__ = stack0_9__ + stack1_1__;
        m = stack0_9__;
    IL_04c0:
        stack0_9__ = m;
        stack1_1__ = 4;
        frame__.stack2_9__ = frame__.array;
        stack2_10__ = (uintptr_t)frame__.stack2_9__->Length;
        stack2_1__ = (int32_t)stack2_10__;
        stack1_1__ = System_Math_Min__System_Int32_System_Int32(stack1_1__, stack2_1__);
        if (stack0_9__ < stack1_1__) goto IL_0441;
    IL_04d1:
        frame__.stack0_10__ = frame__.streamReader;
        frame__.stack0_0__ = frame__.stack0_10__->vptr0__->ReadLine((System_IO_TextReader*)frame__.stack0_10__);
        frame__.stack1_0__ = frame__.stack0_0__;
        frame__.text = frame__.stack1_0__;
        if (frame__.stack0_0__ != NULL) goto IL_0337;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_10__ = frame__.streamReader;
        if (frame__.stack0_10__ == NULL) goto IL_04ed;
        frame__.stack0_10__ = frame__.streamReader;
        System_IO_TextReader_Dispose(il2c_adjusted_reference(frame__.stack0_10__));
    IL_04ed:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_04ee);
    }
    il2c_end_try(nest0);
IL_04ee:
    frame__.stack0_11__ = frame__.mesh2;
    if (frame__.stack0_11__ == NULL) goto IL_0503;
    frame__.stack0_11__ = frame__.mesh2;
    stack1_1__ = nf;
    frame__.stack2_0__ = frame__.mesh2;
    stack2_1__ = frame__.stack2_0__->VertexStart;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack0_11__->VertexCount = stack1_1__;
IL_0503:
    stack0_9__ = nf;
    frame__.stack1_3__ = frame__.verts;
    stack1_11__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_1__ = (int32_t)stack1_11__;
    if (stack0_9__ == stack1_1__) goto IL_0525;
    stack0_9__ = nf;
    frame__.stack0_17__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionTexture, stack0_9__);
    frame__.trimmed = frame__.stack0_17__;
    frame__.stack0_17__ = frame__.verts;
    stack1_1__ = 0;
    frame__.stack2_8__ = frame__.trimmed;
    stack3_3__ = 0;
    stack4_3__ = nf;
    System_Array_Copy__System_Array_System_Int32_System_Array_System_Int32_System_Int32((System_Array*)frame__.stack0_17__, stack1_1__, (System_Array*)frame__.stack2_8__, stack3_3__, stack4_3__);
    frame__.stack0_17__ = frame__.trimmed;
    frame__.verts = frame__.stack0_17__;
IL_0525:
    frame__.stack0_1__ = frame__.objModel;
    frame__.stack1_3__ = frame__.verts;
    frame__.stack0_1__->verts = frame__.stack1_3__;
    frame__.stack0_0__ = Scan_string3742__;
    frame__.stack1_0__ = filename;
    frame__.stack2_2__ = Scan_string3743__;
    frame__.stack3_0__ = frame__.objModel;
    frame__.stack3_1__ = frame__.stack3_0__->verts;
    stack3_2__ = (uintptr_t)frame__.stack3_1__->Length;
    stack3_3__ = (int32_t)stack3_2__;
    local32__ = stack3_3__;
    stack3_4__ = &local32__;
    frame__.stack3_5__ = System_Int32_ToString(stack3_4__);
    frame__.stack0_0__ = System_String_Concat__System_String_System_String_System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_2__, frame__.stack3_5__);
    System_Console_WriteLine__System_String(frame__.stack0_0__);
    frame__.stack0_1__ = frame__.objModel;
    stack0_2__ = Celeste_ObjModel_ResetVertexBuffer(frame__.stack0_1__);
    frame__.stack0_1__ = frame__.objModel;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_055c:
    frame__.stack0_1__ = frame__.local33__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ObjModel.Float(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ObjModel_Float__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Globalization_CultureInfo* stack1_0__;
} Celeste_ObjModel_Float__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_ObjModel_Float__System_String(System_String* data)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ObjModel_Float__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = data;
    frame__.stack1_0__ = System_Globalization_CultureInfo_get_InvariantCulture();
    stack0_1__ = System_Single_Parse__System_String_System_IFormatProvider(frame__.stack0_0__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack1_0__));
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ObjModel..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ObjModel__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ObjModel* stack0_0__;
    System_Collections_Generic_List_ObjModel_Mesh_* stack1_0__;
} Celeste_ObjModel__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ObjModel__ctor(Celeste_ObjModel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ObjModel__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_ObjModel_Mesh_);
    System_Collections_Generic_List_ObjModel_Mesh___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Meshes = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_ObjModel_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ObjModel, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_ObjModel_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ObjModel, "Celeste.ObjModel", IL2C_TYPE_REFERENCE, sizeof(Celeste_ObjModel), System_Object, 3, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ObjModel, Meshes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ObjModel, Vertices)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ObjModel, verts)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ObjModel, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ObjModel

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ObjModel.Mesh

///////////////////////////////////////
// [3] Celeste.ObjModel.Mesh..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ObjModel_Mesh__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ObjModel_Mesh* stack0_0__;
    System_String* stack1_0__;
} Celeste_ObjModel_Mesh__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ObjModel_Mesh__ctor(Celeste_ObjModel_Mesh* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ObjModel_Mesh__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    frame__.stack0_0__->Name = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ObjModel_Mesh, "Celeste.ObjModel+Mesh", IL2C_TYPE_REFERENCE, sizeof(Celeste_ObjModel_Mesh), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ObjModel_Mesh, Name)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ObjModel_Mesh, Model)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
