// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Atlas

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Atlas

extern /* private */ bool Monocle_Atlas_TryGetTexture__System_String_Monocle_MTexture_REF(Monocle_Atlas* this__, System_String* id, Monocle_MTexture** m);
extern /* private static */ void Monocle_Atlas_ReadAtlasData__Monocle_Atlas_System_String_Monocle_Atlas_AtlasDataFormat(Monocle_Atlas* atlas, System_String* path, Monocle_Atlas_AtlasDataFormat format);
extern /* private */ Monocle_MTexture* Monocle_Atlas_GetAtlasSubtextureFromCacheAt__System_String_System_Int32(Monocle_Atlas* this__, System_String* key, int32_t index);
extern /* private */ Monocle_MTexture* Monocle_Atlas_GetAtlasSubtextureFromAtlasAt__System_String_System_Int32(Monocle_Atlas* this__, System_String* key, int32_t index);
extern /* private static */ int32_t Monocle_Atlas_BinInt32__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p);
extern /* private static */ int16_t Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p);
extern /* private static */ int32_t Monocle_Atlas_BinStrLen__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p);
extern /* private static */ void Monocle_Atlas_BinSkipStr__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p);
extern /* private static */ System_String* Monocle_Atlas_BinStr__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p);
extern /* private static */ int32_t Monocle_Atlas_BinCountEntries__System_Array__System_Byte_System_Boolean(il2c_arraytype(System_Byte)* b, bool noAtlas);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Atlas

///////////////////////////////////////
// [3] Monocle.Atlas.get_MaterializedCount()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_get_MaterializedCount_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Atlas_get_MaterializedCount_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Atlas_get_MaterializedCount(Monocle_Atlas* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_get_MaterializedCount_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string13__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.get_PendingCount()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_get_PendingCount_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Atlas_get_PendingCount_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Atlas_get_PendingCount(Monocle_Atlas* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_get_PendingCount_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string14__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.get_Item(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_get_Item__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* m;
    Monocle_Atlas* stack0_0__;
    Monocle_MTexture* stack0_2__;
    System_Collections_Generic_Dictionary_String_MTexture_* stack0_3__;
    System_String* stack1_0__;
} Monocle_Atlas_get_Item__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Monocle_Atlas_get_Item__System_String(Monocle_Atlas* this__, System_String* id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Monocle_MTexture** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_get_Item__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = id;
    stack2_0__ = &frame__.m;
    stack0_1__ = Monocle_Atlas_TryGetTexture__System_String_Monocle_MTexture_REF(frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    if (stack0_1__ == false) goto IL_000d;
    frame__.stack0_2__ = frame__.m;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_000d:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->textures;
    frame__.stack1_0__ = id;
    frame__.stack0_2__ = System_Collections_Generic_Dictionary_String_MTexture__get_Item__System_String(frame__.stack0_3__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.set_Item(System.String,Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_set_Item__System_String_Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Atlas_set_Item__System_String_Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Atlas_set_Item__System_String_Monocle_MTexture(Monocle_Atlas* this__, System_String* id, Monocle_MTexture* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_set_Item__System_String_Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string15__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.TryGetTexture(System.String,Monocle.MTexture&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_TryGetTexture__System_String_Monocle_MTexture_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* parent;
    Monocle_VirtualTexture* vt;
    Monocle_Atlas* stack0_0__;
    System_Collections_Generic_Dictionary_String_MTexture_* stack0_1__;
    System_Collections_Generic_Dictionary_String_Int32_* stack0_4__;
    System_Collections_Generic_List_Atlas_Entry_* stack0_5__;
    System_Collections_Generic_List_MTexture_* stack0_7__;
    Monocle_MTexture* stack0_8__;
    System_Collections_Generic_List_Atlas_SingleEntry_* stack0_10__;
    System_String* stack0_12__;
    Monocle_VirtualTexture* stack0_13__;
    System_Collections_Generic_List_VirtualTexture_* stack0_14__;
    System_String* stack1_0__;
    Monocle_MTexture* stack1_4__;
    Monocle_VirtualTexture* stack1_5__;
    System_String* stack2_2__;
    Monocle_MTexture* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE se_type__;
    const Monocle_Atlas_SingleEntry* se_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const Monocle_Atlas_SingleEntry* stack0_11___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_4___type__;
    const Monocle_Atlas_SingleEntry* stack2_4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack3_3___type__;
    const Monocle_Atlas_SingleEntry* stack3_3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack4_4___type__;
    const Monocle_Atlas_SingleEntry* stack4_4___value_ptr__;
} Monocle_Atlas_TryGetTexture__System_String_Monocle_MTexture_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Atlas_TryGetTexture__System_String_Monocle_MTexture_REF(Monocle_Atlas* this__, System_String* id, Monocle_MTexture** m)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t idx = 0;
    Monocle_Atlas_Entry e;
    memset(&e, 0x00, sizeof e);
    Monocle_Atlas_SingleEntry se;
    memset(&se, 0x00, sizeof se);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    Monocle_Atlas_Entry stack0_6__;
    Monocle_MTexture** stack0_9__;
    Monocle_Atlas_SingleEntry stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    uint8_t stack0_15__;
    int32_t stack1_1__;
    Monocle_Atlas_Entry stack1_2__;
    int16_t stack1_3__;
    untyped_ptr stack1_6__;
    Monocle_MTexture** stack2_0__;
    int32_t* stack2_1__;
    Monocle_Atlas_SingleEntry stack2_4__;
    memset(&stack2_4__, 0, sizeof stack2_4__);
    int16_t stack2_5__;
    float stack2_6__;
    Microsoft_Xna_Framework_Vector2 stack2_7__;
    Monocle_Atlas_Entry stack3_0__;
    int16_t stack3_1__;
    Microsoft_Xna_Framework_Rectangle stack3_2__;
    Monocle_Atlas_SingleEntry stack3_3__;
    memset(&stack3_3__, 0, sizeof stack3_3__);
    float stack3_4__;
    Monocle_Atlas_Entry stack4_0__;
    int16_t stack4_1__;
    float stack4_2__;
    Microsoft_Xna_Framework_Vector2 stack4_3__;
    Monocle_Atlas_SingleEntry stack4_4__;
    memset(&stack4_4__, 0, sizeof stack4_4__);
    Monocle_Atlas_Entry stack5_0__;
    int16_t stack5_1__;
    float stack5_2__;
    Monocle_Atlas_Entry stack6_0__;
    int16_t stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_TryGetTexture__System_String_Monocle_MTexture_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 17, 5, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_Atlas_SingleEntry), NULL, il2c_typeof(Monocle_Atlas_SingleEntry), NULL, il2c_typeof(Monocle_Atlas_SingleEntry), NULL, il2c_typeof(Monocle_Atlas_SingleEntry), NULL, il2c_typeof(Monocle_Atlas_SingleEntry), NULL };
    frame__.se_value_ptr__ = &se;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    frame__.stack2_4___value_ptr__ = &stack2_4__;
    frame__.stack3_3___value_ptr__ = &stack3_3__;
    frame__.stack4_4___value_ptr__ = &stack4_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->textures;
    frame__.stack1_0__ = id;
    stack2_0__ = m;
    stack0_2__ = System_Collections_Generic_Dictionary_String_MTexture__TryGetValue__System_String_Monocle_MTexture_REF(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    if (stack0_2__ == false) goto IL_0011;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0011:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->textureIndex;
    frame__.stack1_0__ = id;
    stack2_1__ = &idx;
    stack0_2__ = System_Collections_Generic_Dictionary_String_Int32__TryGetValue__System_String_System_Int32_REF(frame__.stack0_4__, frame__.stack1_0__, stack2_1__);
    if (stack0_2__ == false) goto IL_0095;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->entries;
    stack1_1__ = idx;
    stack0_6__ = System_Collections_Generic_List_Atlas_Entry__get_Item__System_Int32(frame__.stack0_5__, stack1_1__);
    e = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->entryParents;
    stack1_2__ = e;
    stack1_3__ = stack1_2__.source;
    frame__.stack0_8__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_7__, (int32_t)stack1_3__);
    frame__.parent = frame__.stack0_8__;
    stack0_9__ = m;
    frame__.stack1_4__ = frame__.parent;
    frame__.stack2_2__ = id;
    stack3_0__ = e;
    stack3_1__ = stack3_0__.x;
    stack4_0__ = e;
    stack4_1__ = stack4_0__.y;
    stack5_0__ = e;
    stack5_1__ = stack5_0__.w;
    stack6_0__ = e;
    stack6_1__ = stack6_0__.h;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack3_2__, (int32_t)stack3_1__, (int32_t)stack4_1__, (int32_t)stack5_1__, (int32_t)stack6_1__);
    stack4_0__ = e;
    stack4_1__ = stack4_0__.ox;
    stack4_2__ = (float)stack4_1__;
    stack5_0__ = e;
    stack5_1__ = stack5_0__.oy;
    stack5_2__ = (float)stack5_1__;
    memset(&stack4_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_3__, stack4_2__, stack5_2__);
    stack5_0__ = e;
    stack5_1__ = stack5_0__.fw;
    stack6_0__ = e;
    stack6_1__ = stack6_0__.fh;
    frame__.stack2_3__ = frame__.stack1_4__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor__Monocle_MTexture_System_String_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32(frame__.stack1_4__, frame__.stack2_3__, frame__.stack2_2__, stack3_2__, stack4_3__, (int32_t)stack5_1__, (int32_t)stack6_1__);
    *stack0_9__ = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->textures;
    frame__.stack1_0__ = id;
    stack2_0__ = m;
    frame__.stack2_3__ = *stack2_0__;
    System_Collections_Generic_Dictionary_String_MTexture__set_Item__System_String_Monocle_MTexture(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_3__);
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0095:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->singleIndex;
    frame__.stack1_0__ = id;
    stack2_1__ = &idx;
    stack0_2__ = System_Collections_Generic_Dictionary_String_Int32__TryGetValue__System_String_System_Int32_REF(frame__.stack0_4__, frame__.stack1_0__, stack2_1__);
    if (stack0_2__ == false) goto IL_0122;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->singles;
    stack1_1__ = idx;
    stack0_11__ = System_Collections_Generic_List_Atlas_SingleEntry__get_Item__System_Int32(frame__.stack0_10__, stack1_1__);
    se = stack0_11__;
    stack0_11__ = se;
    frame__.stack0_12__ = stack0_11__.path;
    frame__.stack0_13__ = Monocle_VirtualContent_CreateTexture__System_String(frame__.stack0_12__);
    frame__.vt = frame__.stack0_13__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->Sources;
    frame__.stack1_5__ = frame__.vt;
    System_Collections_Generic_List_VirtualTexture__Add__Monocle_VirtualTexture(frame__.stack0_14__, frame__.stack1_5__);
    stack0_11__ = se;
    stack0_15__ = stack0_11__.full;
    if (stack0_15__ == 0) goto IL_00e2;
    stack0_9__ = m;
    frame__.stack1_5__ = frame__.vt;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor__Monocle_VirtualTexture(frame__.stack1_4__, frame__.stack1_5__);
    *stack0_9__ = frame__.stack1_4__;
    goto IL_0112;
IL_00e2:
    stack0_9__ = m;
    frame__.stack1_5__ = frame__.vt;
    stack2_4__ = se;
    stack2_5__ = stack2_4__.ox;
    stack2_6__ = (float)stack2_5__;
    stack3_3__ = se;
    stack3_1__ = stack3_3__.oy;
    stack3_4__ = (float)stack3_1__;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_6__, stack3_4__);
    stack3_3__ = se;
    stack3_1__ = stack3_3__.fw;
    stack4_4__ = se;
    stack4_1__ = stack4_4__.fh;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor__Monocle_VirtualTexture_Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32(frame__.stack1_4__, frame__.stack1_5__, stack2_7__, (int32_t)stack3_1__, (int32_t)stack4_1__);
    *stack0_9__ = frame__.stack1_4__;
    stack0_9__ = m;
    frame__.stack0_8__ = *stack0_9__;
    frame__.stack1_0__ = id;
    frame__.stack0_8__->AtlasPath = frame__.stack1_0__;
IL_0112:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->textures;
    frame__.stack1_0__ = id;
    stack2_0__ = m;
    frame__.stack2_3__ = *stack2_0__;
    System_Collections_Generic_Dictionary_String_MTexture__set_Item__System_String_Monocle_MTexture(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_3__);
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0122:
    stack0_9__ = m;
    stack1_6__ = NULL;
    *stack0_9__ = (Monocle_MTexture*)stack1_6__;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.FromAtlas(System.String,Monocle.Atlas.AtlasDataFormat)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Atlas* stack0_0__;
    Monocle_Atlas* stack1_0__;
    System_Collections_Generic_List_VirtualTexture_* stack2_0__;
    System_String* stack2_1__;
} Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Atlas* Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat(System_String* path, Monocle_Atlas_AtlasDataFormat format)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Atlas_AtlasDataFormat stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_Atlas);
    Monocle_Atlas__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_VirtualTexture_);
    System_Collections_Generic_List_VirtualTexture___ctor(frame__.stack2_0__);
    frame__.stack1_0__->Sources = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_1__ = path;
    stack3_0__ = format;
    Monocle_Atlas_ReadAtlasData__Monocle_Atlas_System_String_Monocle_Atlas_AtlasDataFormat(frame__.stack1_0__, frame__.stack2_1__, stack3_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.ReadAtlasData(Monocle.Atlas,System.String,Monocle.Atlas.AtlasDataFormat)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Atlas_ReadAtlasData__Monocle_Atlas_System_String_Monocle_Atlas_AtlasDataFormat_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Monocle_Atlas_ReadAtlasData__Monocle_Atlas_System_String_Monocle_Atlas_AtlasDataFormat_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Monocle_Atlas_ReadAtlasData__Monocle_Atlas_System_String_Monocle_Atlas_AtlasDataFormat_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Monocle_Atlas_ReadAtlasData__Monocle_Atlas_System_String_Monocle_Atlas_AtlasDataFormat_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Monocle_Atlas_ReadAtlasData__Monocle_Atlas_System_String_Monocle_Atlas_AtlasDataFormat_ExceptionFilter4__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_ReadAtlasData__Monocle_Atlas_System_String_Monocle_Atlas_AtlasDataFormat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualTexture* virtualTexture2;
    Monocle_MTexture* parent2;
    System_String* local2__;
    System_Collections_IEnumerator* local3__;
    System_Xml_XmlElement* item;
    System_String* text2;
    System_IDisposable* local7__;
    Monocle_VirtualTexture* virtualTexture;
    Monocle_MTexture* parent;
    System_Collections_IEnumerator* local11__;
    System_Xml_XmlElement* item3;
    System_String* text;
    System_IO_FileStream* input2;
    System_IO_BinaryReader* binaryReader4;
    System_String* text7;
    Monocle_VirtualTexture* virtualTexture6;
    Monocle_MTexture* parent4;
    System_String* text8;
    System_IO_FileStream* input;
    System_IO_BinaryReader* binaryReader3;
    System_String* path6;
    System_String* path7;
    System_String* text6;
    Monocle_VirtualTexture* virtualTexture5;
    il2c_arraytype(System_Byte)* dataP;
    System_String* dirP;
    System_String* text4;
    Monocle_VirtualTexture* virtualTexture4;
    Monocle_MTexture* parent3;
    System_String* text5;
    System_String* key2;
    System_String* value2;
    il2c_arraytype(System_Byte)* dataNo;
    System_String* dirNo;
    System_String* path4;
    System_String* path5;
    System_String* text3;
    System_String* key;
    System_String* value;
    System_Collections_IEnumerator* stack0_1__;
    System_IDisposable* stack0_2__;
    System_IO_FileStream* stack0_3__;
    System_String* stack0_4__;
    System_Xml_XmlDocument* stack0_5__;
    System_Xml_XmlElement* stack0_6__;
    System_Xml_XmlNodeList* stack0_7__;
    System_IO_BinaryReader* stack0_9__;
    Monocle_Atlas* stack0_13__;
    il2c_arraytype(System_Byte)* stack0_14__;
    System_NotImplementedException* stack0_15__;
    System_Object* stack0_16__;
    System_Collections_Generic_Dictionary_String_MTexture_* stack0_18__;
    Monocle_VirtualTexture* stack0_19__;
    System_Collections_Generic_List_VirtualTexture_* stack0_20__;
    Monocle_MTexture* stack0_21__;
    System_Collections_Generic_List_MTexture_* stack0_22__;
    System_Collections_Generic_Dictionary_String_String_* stack0_23__;
    System_Collections_Generic_Dictionary_String_Int32_* stack0_25__;
    System_Collections_Generic_List_Atlas_SingleEntry_* stack0_26__;
    System_Collections_Generic_List_Atlas_Entry_* stack0_28__;
    System_String* stack1_0__;
    System_Xml_XmlElement* stack1_1__;
    Monocle_VirtualTexture* stack1_2__;
    Monocle_MTexture* stack1_3__;
    Monocle_Atlas* stack1_4__;
    System_Collections_Generic_List_VirtualTexture_* stack1_5__;
    System_Collections_Generic_Dictionary_String_Int32_* stack1_7__;
    System_Collections_Generic_List_Atlas_Entry_* stack1_8__;
    System_Collections_Generic_List_Atlas_SingleEntry_* stack1_9__;
    System_Collections_Generic_Dictionary_String_MTexture_* stack1_12__;
    il2c_arraytype(System_Byte)* stack1_13__;
    System_String* stack2_0__;
    Monocle_VirtualTexture* stack2_1__;
    System_StringComparer* stack2_3__;
    Monocle_MTexture* stack2_4__;
    System_Xml_XmlElement* stack2_5__;
    Monocle_Atlas* stack2_6__;
    System_Collections_Generic_List_Atlas_SingleEntry_* stack2_7__;
    System_Collections_Generic_List_Atlas_Entry_* stack2_8__;
    System_String* stack3_0__;
    Monocle_MTexture* stack3_1__;
    System_Xml_XmlElement* stack3_2__;
    System_String* stack4_1__;
    System_Xml_XmlElement* stack5_0__;
    System_String* stack6_0__;
    System_Xml_XmlElement* stack6_1__;
    System_String* stack7_0__;
    System_Xml_XmlElement* stack7_1__;
    System_String* stack8_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE se_type__;
    const Monocle_Atlas_SingleEntry* se_value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_15___type__;
    const Monocle_Atlas_SingleEntry* stack1_15___value_ptr__;
} Monocle_Atlas_ReadAtlasData__Monocle_Atlas_System_String_Monocle_Atlas_AtlasDataFormat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Atlas_ReadAtlasData__Monocle_Atlas_System_String_Monocle_Atlas_AtlasDataFormat(Monocle_Atlas* atlas, System_String* path, Monocle_Atlas_AtlasDataFormat format)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Rectangle clipRect2;
    memset((void*)&clipRect2, 0x00, sizeof clipRect2);
    volatile Microsoft_Xna_Framework_Rectangle clipRect;
    memset((void*)&clipRect, 0x00, sizeof clipRect);
    volatile int16_t num21 = 0;
    volatile int32_t num22 = 0;
    volatile int16_t num23 = 0;
    volatile int32_t num24 = 0;
    volatile int16_t num25 = 0;
    volatile int16_t num26 = 0;
    volatile int16_t num27 = 0;
    volatile int16_t num28 = 0;
    volatile int16_t num29 = 0;
    volatile int16_t num30 = 0;
    volatile int16_t width2 = 0;
    volatile int16_t height2 = 0;
    volatile int16_t num15 = 0;
    volatile int32_t num16 = 0;
    volatile int16_t num17 = 0;
    volatile int32_t num18 = 0;
    volatile int16_t num19 = 0;
    volatile int16_t num20 = 0;
    volatile int16_t frameWidth2 = 0;
    volatile int16_t frameHeight2 = 0;
    volatile int32_t totalP = 0;
    volatile bool lazy = false;
    volatile int32_t p = 0;
    volatile int32_t num6 = 0;
    volatile int32_t l = 0;
    volatile int32_t num7 = 0;
    volatile int16_t parentIdx = 0;
    volatile int32_t m = 0;
    volatile int16_t num8 = 0;
    volatile int16_t num9 = 0;
    volatile int16_t num10 = 0;
    volatile int16_t num11 = 0;
    volatile int16_t num12 = 0;
    volatile int16_t num13 = 0;
    volatile int16_t width = 0;
    volatile int16_t height = 0;
    volatile Monocle_Atlas_Entry e;
    memset((void*)&e, 0x00, sizeof e);
    volatile int32_t num14 = 0;
    volatile int32_t n = 0;
    volatile int32_t totalNo = 0;
    volatile int32_t p_2 = 0;
    volatile int32_t num = 0;
    volatile int32_t i = 0;
    volatile int32_t num2 = 0;
    volatile int32_t j = 0;
    volatile int16_t num3 = 0;
    volatile int16_t num4 = 0;
    volatile int16_t frameWidth = 0;
    volatile int16_t frameHeight = 0;
    volatile Monocle_Atlas_SingleEntry se;
    memset((void*)&se, 0x00, sizeof se);
    volatile int32_t num5 = 0;
    volatile int32_t k = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Atlas_AtlasDataFormat stack0_0__;
    Microsoft_Xna_Framework_Rectangle* stack0_8__;
    int16_t stack0_10__;
    int32_t stack0_11__;
    bool stack0_12__;
    Microsoft_Xna_Framework_Rectangle stack0_17__;
    Monocle_Atlas_SingleEntry* stack0_24__;
    Monocle_Atlas_Entry* stack0_27__;
    int32_t stack1_6__;
    int32_t* stack1_10__;
    int16_t stack1_11__;
    uintptr_t stack1_14__;
    Monocle_Atlas_SingleEntry stack1_15__;
    memset(&stack1_15__, 0, sizeof stack1_15__);
    Monocle_Atlas_Entry stack1_16__;
    int32_t stack2_2__;
    int32_t stack3_3__;
    int16_t stack3_4__;
    float stack3_5__;
    Microsoft_Xna_Framework_Vector2 stack3_6__;
    Microsoft_Xna_Framework_Rectangle stack4_0__;
    int16_t stack4_2__;
    int32_t stack4_3__;
    float stack4_4__;
    int32_t stack5_1__;
    float stack5_2__;
    Microsoft_Xna_Framework_Vector2 stack5_3__;
    int16_t stack5_4__;
    int32_t stack6_2__;
    float stack6_3__;
    int16_t stack6_4__;
    int32_t stack7_2__;
    int16_t stack7_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_ReadAtlasData__Monocle_Atlas_System_String_Monocle_Atlas_AtlasDataFormat_EXECUTION_FRAME__ frame__ =
        { NULL, 89, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_Atlas_SingleEntry), NULL, il2c_typeof(Monocle_Atlas_SingleEntry), NULL };
    frame__.se_value_ptr__ = &se;
    frame__.stack1_15___value_ptr__ = &stack1_15__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = format;
    if ((uint32_t)stack0_0__ == 0u) goto IL_0027;
    if ((uint32_t)stack0_0__ == 1u) goto IL_0141;
    if ((uint32_t)stack0_0__ == 2u) goto IL_02d2;
    if ((uint32_t)stack0_0__ == 3u) goto IL_09e0;
    if ((uint32_t)stack0_0__ == 4u) goto IL_0400;
    if ((uint32_t)stack0_0__ == 5u) goto IL_0527;
    if ((uint32_t)stack0_0__ == 6u) goto IL_07e1;
    goto IL_0a22;
IL_0027:
    frame__.stack0_4__ = path;
    frame__.stack0_5__ = Monocle_Calc_LoadContentXML__System_String(frame__.stack0_4__);
    frame__.stack1_0__ = Scan_string16__;
    frame__.stack0_6__ = frame__.stack0_5__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_5__, frame__.stack1_0__);
    frame__.stack1_1__ = frame__.stack0_6__;
    frame__.stack2_0__ = Scan_string17__;
    frame__.stack3_0__ = Scan_string18__;
    frame__.stack1_0__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String_System_String(frame__.stack1_1__, frame__.stack2_0__, frame__.stack3_0__);
    frame__.local2__ = frame__.stack1_0__;
    frame__.stack1_0__ = path;
    frame__.stack1_0__ = System_IO_Path_GetDirectoryName__System_String(frame__.stack1_0__);
    frame__.stack2_0__ = frame__.local2__;
    frame__.stack1_0__ = System_IO_Path_Combine__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack1_2__ = Monocle_VirtualContent_CreateTexture__System_String(frame__.stack1_0__);
    frame__.virtualTexture2 = frame__.stack1_2__;
    frame__.stack1_2__ = frame__.virtualTexture2;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor__Monocle_VirtualTexture(frame__.stack1_3__, frame__.stack1_2__);
    frame__.parent2 = frame__.stack1_3__;
    frame__.stack1_4__ = atlas;
    frame__.stack1_5__ = frame__.stack1_4__->Sources;
    frame__.stack2_1__ = frame__.virtualTexture2;
    System_Collections_Generic_List_VirtualTexture__Add__Monocle_VirtualTexture(frame__.stack1_5__, frame__.stack2_1__);
    frame__.stack1_0__ = Scan_string19__;
    frame__.stack0_7__ = frame__.stack0_6__->vptr0__->GetElementsByTagName__System_String(frame__.stack0_6__, frame__.stack1_0__);
    frame__.stack0_1__ = System_Xml_XmlNodeList_GetEnumerator(frame__.stack0_7__);
    frame__.local3__ = frame__.stack0_1__;
    il2c_try(nest0, Monocle_Atlas_ReadAtlasData__Monocle_Atlas_System_String_Monocle_Atlas_AtlasDataFormat_ExceptionFilter0__)
    {
        goto IL_011d;
    IL_0082:
        frame__.stack0_1__ = frame__.local3__;
        frame__.stack0_16__ = frame__.stack0_1__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_1__));
        frame__.stack0_6__ = il2c_castclass(frame__.stack0_16__, System_Xml_XmlElement);
        frame__.item = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.item;
        frame__.stack1_0__ = Scan_string25__;
        frame__.stack0_4__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack0_6__, frame__.stack1_0__);
        frame__.text2 = frame__.stack0_4__;
        frame__.stack0_6__ = frame__.item;
        stack0_17__ = Monocle_Calc_Rect__System_Xml_XmlElement(frame__.stack0_6__);
        clipRect2 = stack0_17__;
        frame__.stack0_6__ = frame__.item;
        frame__.stack1_0__ = Scan_string26__;
        stack0_12__ = Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String(frame__.stack0_6__, frame__.stack1_0__);
        if (stack0_12__ == false) goto IL_0106;
        frame__.stack0_13__ = atlas;
        frame__.stack0_18__ = frame__.stack0_13__->textures;
        frame__.stack1_0__ = frame__.text2;
        frame__.stack2_4__ = frame__.parent2;
        frame__.stack3_0__ = frame__.text2;
        stack4_0__ = clipRect2;
        frame__.stack5_0__ = frame__.item;
        frame__.stack6_0__ = Scan_string26__;
        stack5_1__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(frame__.stack5_0__, frame__.stack6_0__);
        stack5_1__ = -stack5_1__;
        stack5_2__ = (float)stack5_1__;
        frame__.stack6_1__ = frame__.item;
        frame__.stack7_0__ = Scan_string27__;
        stack6_2__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(frame__.stack6_1__, frame__.stack7_0__);
        stack6_2__ = -stack6_2__;
        stack6_3__ = (float)stack6_2__;
        memset(&stack5_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack5_3__, stack5_2__, stack6_3__);
        frame__.stack6_1__ = frame__.item;
        frame__.stack7_0__ = Scan_string28__;
        stack6_2__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(frame__.stack6_1__, frame__.stack7_0__);
        frame__.stack7_1__ = frame__.item;
        frame__.stack8_0__ = Scan_string29__;
        stack7_2__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(frame__.stack7_1__, frame__.stack8_0__);
        frame__.stack3_1__ = frame__.stack2_4__;
        frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_MTexture);
        Monocle_MTexture__ctor__Monocle_MTexture_System_String_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32(frame__.stack2_4__, frame__.stack3_1__, frame__.stack3_0__, stack4_0__, stack5_3__, stack6_2__, stack7_2__);
        System_Collections_Generic_Dictionary_String_MTexture__set_Item__System_String_Monocle_MTexture(frame__.stack0_18__, frame__.stack1_0__, frame__.stack2_4__);
        goto IL_011d;
    IL_0106:
        frame__.stack0_13__ = atlas;
        frame__.stack0_18__ = frame__.stack0_13__->textures;
        frame__.stack1_0__ = frame__.text2;
        frame__.stack2_4__ = frame__.parent2;
        frame__.stack3_0__ = frame__.text2;
        stack4_0__ = clipRect2;
        frame__.stack3_1__ = frame__.stack2_4__;
        frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_MTexture);
        Monocle_MTexture__ctor__Monocle_MTexture_System_String_Microsoft_Xna_Framework_Rectangle(frame__.stack2_4__, frame__.stack3_1__, frame__.stack3_0__, stack4_0__);
        System_Collections_Generic_Dictionary_String_MTexture__set_Item__System_String_Monocle_MTexture(frame__.stack0_18__, frame__.stack1_0__, frame__.stack2_4__);
    IL_011d:
        frame__.stack0_1__ = frame__.local3__;
        stack0_12__ = frame__.stack0_1__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_1__));
        if (stack0_12__ != false) goto IL_0082;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_1__ = frame__.local3__;
        frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, System_IDisposable);
        frame__.local7__ = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.local7__;
        if (frame__.stack0_2__ == NULL) goto IL_0140;
        frame__.stack0_2__ = frame__.local7__;
        frame__.stack0_2__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_2__));
    IL_0140:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0a28);
    }
    il2c_end_try(nest0);
IL_0141:
    stack0_8__ = &clipRect;
    memset(stack0_8__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    frame__.stack0_4__ = path;
    frame__.stack0_5__ = Monocle_Calc_LoadContentXML__System_String(frame__.stack0_4__);
    frame__.stack1_0__ = Scan_string20__;
    frame__.stack0_6__ = frame__.stack0_5__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_5__, frame__.stack1_0__);
    frame__.stack0_1__ = System_Xml_XmlNode_GetEnumerator((System_Xml_XmlNode*)frame__.stack0_6__);
    frame__.local3__ = frame__.stack0_1__;
    il2c_try(nest0, Monocle_Atlas_ReadAtlasData__Monocle_Atlas_System_String_Monocle_Atlas_AtlasDataFormat_ExceptionFilter1__)
    {
        goto IL_02ae;
    IL_0164:
        frame__.stack0_1__ = frame__.local3__;
        frame__.stack0_16__ = frame__.stack0_1__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_1__));
        frame__.stack0_6__ = il2c_castclass(frame__.stack0_16__, System_Xml_XmlElement);
        frame__.stack1_1__ = frame__.stack0_6__;
        frame__.stack2_0__ = Scan_string30__;
        frame__.stack3_0__ = Scan_string18__;
        frame__.stack1_0__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String_System_String(frame__.stack1_1__, frame__.stack2_0__, frame__.stack3_0__);
        frame__.stack2_0__ = Scan_string31__;
        frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
        frame__.local2__ = frame__.stack1_0__;
        frame__.stack1_0__ = path;
        frame__.stack1_0__ = System_IO_Path_GetDirectoryName__System_String(frame__.stack1_0__);
        frame__.stack2_0__ = frame__.local2__;
        frame__.stack1_0__ = System_IO_Path_Combine__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
        frame__.stack1_2__ = Monocle_VirtualContent_CreateTexture__System_String(frame__.stack1_0__);
        frame__.virtualTexture = frame__.stack1_2__;
        frame__.stack1_2__ = frame__.virtualTexture;
        frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_MTexture);
        Monocle_MTexture__ctor__Monocle_VirtualTexture(frame__.stack1_3__, frame__.stack1_2__);
        frame__.parent = frame__.stack1_3__;
        frame__.stack1_4__ = atlas;
        frame__.stack1_5__ = frame__.stack1_4__->Sources;
        frame__.stack2_1__ = frame__.virtualTexture;
        System_Collections_Generic_List_VirtualTexture__Add__Monocle_VirtualTexture(frame__.stack1_5__, frame__.stack2_1__);
        frame__.stack0_1__ = System_Xml_XmlNode_GetEnumerator((System_Xml_XmlNode*)frame__.stack0_6__);
        frame__.local11__ = frame__.stack0_1__;
        il2c_try(nest1, Monocle_Atlas_ReadAtlasData__Monocle_Atlas_System_String_Monocle_Atlas_AtlasDataFormat_ExceptionFilter2__)
        {
            goto IL_028b;
        IL_01bf:
            frame__.stack0_1__ = frame__.local11__;
            frame__.stack0_16__ = frame__.stack0_1__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_1__));
            frame__.stack0_6__ = il2c_castclass(frame__.stack0_16__, System_Xml_XmlElement);
            frame__.item3 = frame__.stack0_6__;
            frame__.stack0_6__ = frame__.item3;
            frame__.stack1_0__ = Scan_string30__;
            frame__.stack0_4__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack0_6__, frame__.stack1_0__);
            frame__.text = frame__.stack0_4__;
            frame__.stack0_6__ = frame__.item3;
            frame__.stack1_0__ = Scan_string33__;
            stack0_11__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(frame__.stack0_6__, frame__.stack1_0__);
            frame__.stack1_1__ = frame__.item3;
            frame__.stack2_0__ = Scan_string34__;
            stack1_6__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(frame__.stack1_1__, frame__.stack2_0__);
            frame__.stack2_5__ = frame__.item3;
            frame__.stack3_0__ = Scan_string35__;
            stack2_2__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(frame__.stack2_5__, frame__.stack3_0__);
            frame__.stack3_2__ = frame__.item3;
            frame__.stack4_1__ = Scan_string36__;
            stack3_3__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(frame__.stack3_2__, frame__.stack4_1__);
            memset(&stack0_17__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
            Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_17__, stack0_11__, stack1_6__, stack2_2__, stack3_3__);
            clipRect = stack0_17__;
            frame__.stack0_6__ = frame__.item3;
            frame__.stack1_0__ = Scan_string37__;
            stack0_12__ = Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String(frame__.stack0_6__, frame__.stack1_0__);
            if (stack0_12__ == false) goto IL_0273;
            frame__.stack0_13__ = atlas;
            frame__.stack0_18__ = frame__.stack0_13__->textures;
            frame__.stack1_0__ = frame__.text;
            frame__.stack2_4__ = frame__.parent;
            frame__.stack3_0__ = frame__.text;
            stack4_0__ = clipRect;
            frame__.stack5_0__ = frame__.item3;
            frame__.stack6_0__ = Scan_string37__;
            stack5_1__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(frame__.stack5_0__, frame__.stack6_0__);
            stack5_1__ = -stack5_1__;
            stack5_2__ = (float)stack5_1__;
            frame__.stack6_1__ = frame__.item3;
            frame__.stack7_0__ = Scan_string38__;
            stack6_2__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(frame__.stack6_1__, frame__.stack7_0__);
            stack6_2__ = -stack6_2__;
            stack6_3__ = (float)stack6_2__;
            memset(&stack5_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
            Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack5_3__, stack5_2__, stack6_3__);
            frame__.stack6_1__ = frame__.item3;
            frame__.stack7_0__ = Scan_string39__;
            stack6_2__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(frame__.stack6_1__, frame__.stack7_0__);
            frame__.stack7_1__ = frame__.item3;
            frame__.stack8_0__ = Scan_string40__;
            stack7_2__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(frame__.stack7_1__, frame__.stack8_0__);
            frame__.stack3_1__ = frame__.stack2_4__;
            frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_MTexture);
            Monocle_MTexture__ctor__Monocle_MTexture_System_String_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32(frame__.stack2_4__, frame__.stack3_1__, frame__.stack3_0__, stack4_0__, stack5_3__, stack6_2__, stack7_2__);
            System_Collections_Generic_Dictionary_String_MTexture__set_Item__System_String_Monocle_MTexture(frame__.stack0_18__, frame__.stack1_0__, frame__.stack2_4__);
            goto IL_028b;
        IL_0273:
            frame__.stack0_13__ = atlas;
            frame__.stack0_18__ = frame__.stack0_13__->textures;
            frame__.stack1_0__ = frame__.text;
            frame__.stack2_4__ = frame__.parent;
            frame__.stack3_0__ = frame__.text;
            stack4_0__ = clipRect;
            frame__.stack3_1__ = frame__.stack2_4__;
            frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_MTexture);
            Monocle_MTexture__ctor__Monocle_MTexture_System_String_Microsoft_Xna_Framework_Rectangle(frame__.stack2_4__, frame__.stack3_1__, frame__.stack3_0__, stack4_0__);
            System_Collections_Generic_Dictionary_String_MTexture__set_Item__System_String_Monocle_MTexture(frame__.stack0_18__, frame__.stack1_0__, frame__.stack2_4__);
        IL_028b:
            frame__.stack0_1__ = frame__.local11__;
            stack0_12__ = frame__.stack0_1__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_1__));
            if (stack0_12__ != false) goto IL_01bf;
            il2c_leave(nest1, 1);
        }
        il2c_finally(nest1)
        {
            frame__.stack0_1__ = frame__.local11__;
            frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, System_IDisposable);
            frame__.local7__ = frame__.stack0_2__;
            frame__.stack0_2__ = frame__.local7__;
            if (frame__.stack0_2__ == NULL) goto IL_02ad;
            frame__.stack0_2__ = frame__.local7__;
            frame__.stack0_2__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_2__));
        IL_02ad:
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_through(nest1, 1, nest0);
        }
        il2c_end_try(nest1);
    IL_02ae:
        frame__.stack0_1__ = frame__.local3__;
        stack0_12__ = frame__.stack0_1__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_1__));
        if (stack0_12__ != false) goto IL_0164;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_1__ = frame__.local3__;
        frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, System_IDisposable);
        frame__.local7__ = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.local7__;
        if (frame__.stack0_2__ == NULL) goto IL_02d1;
        frame__.stack0_2__ = frame__.local7__;
        frame__.stack0_2__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_2__));
    IL_02d1:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0a28);
        il2c_leave_bind(nest0, 1, IL_02ae);
    }
    il2c_end_try(nest0);
IL_02d2:
    frame__.stack0_4__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_0__ = path;
    frame__.stack0_4__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
    frame__.stack0_3__ = System_IO_File_OpenRead__System_String(frame__.stack0_4__);
    frame__.input2 = frame__.stack0_3__;
    il2c_try(nest0, Monocle_Atlas_ReadAtlasData__Monocle_Atlas_System_String_Monocle_Atlas_AtlasDataFormat_ExceptionFilter3__)
    {
        frame__.stack0_3__ = frame__.input2;
        frame__.stack0_9__ = il2c_get_uninitialized_object(System_IO_BinaryReader);
        System_IO_BinaryReader__ctor__System_IO_Stream(frame__.stack0_9__, (System_IO_Stream*)frame__.stack0_3__);
        frame__.binaryReader4 = frame__.stack0_9__;
        frame__.stack0_9__ = frame__.binaryReader4;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        num21 = stack0_10__;
        stack0_11__ = 0;
        num22 = stack0_11__;
        goto IL_03e6;
    IL_02fe:
        frame__.stack0_9__ = frame__.binaryReader4;
        frame__.stack0_4__ = Monocle_Calc_ReadNullTerminatedString__System_IO_BinaryReader(frame__.stack0_9__);
        frame__.text7 = frame__.stack0_4__;
        frame__.stack0_4__ = path;
        frame__.stack0_4__ = System_IO_Path_GetDirectoryName__System_String(frame__.stack0_4__);
        frame__.stack1_0__ = frame__.text7;
        frame__.stack2_0__ = Scan_string31__;
        frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
        frame__.stack0_4__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
        frame__.stack0_19__ = Monocle_VirtualContent_CreateTexture__System_String(frame__.stack0_4__);
        frame__.virtualTexture6 = frame__.stack0_19__;
        frame__.stack0_13__ = atlas;
        frame__.stack0_20__ = frame__.stack0_13__->Sources;
        frame__.stack1_2__ = frame__.virtualTexture6;
        System_Collections_Generic_List_VirtualTexture__Add__Monocle_VirtualTexture(frame__.stack0_20__, frame__.stack1_2__);
        frame__.stack0_19__ = frame__.virtualTexture6;
        frame__.stack0_21__ = il2c_get_uninitialized_object(Monocle_MTexture);
        Monocle_MTexture__ctor__Monocle_VirtualTexture(frame__.stack0_21__, frame__.stack0_19__);
        frame__.parent4 = frame__.stack0_21__;
        frame__.stack0_9__ = frame__.binaryReader4;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        num23 = stack0_10__;
        stack0_11__ = 0;
        num24 = stack0_11__;
        goto IL_03d7;
    IL_034c:
        frame__.stack0_9__ = frame__.binaryReader4;
        frame__.stack0_4__ = Monocle_Calc_ReadNullTerminatedString__System_IO_BinaryReader(frame__.stack0_9__);
        frame__.text8 = frame__.stack0_4__;
        frame__.stack0_9__ = frame__.binaryReader4;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        num25 = stack0_10__;
        frame__.stack0_9__ = frame__.binaryReader4;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        num26 = stack0_10__;
        frame__.stack0_9__ = frame__.binaryReader4;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        num27 = stack0_10__;
        frame__.stack0_9__ = frame__.binaryReader4;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        num28 = stack0_10__;
        frame__.stack0_9__ = frame__.binaryReader4;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        num29 = stack0_10__;
        frame__.stack0_9__ = frame__.binaryReader4;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        num30 = stack0_10__;
        frame__.stack0_9__ = frame__.binaryReader4;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        width2 = stack0_10__;
        frame__.stack0_9__ = frame__.binaryReader4;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        height2 = stack0_10__;
        frame__.stack0_13__ = atlas;
        frame__.stack0_18__ = frame__.stack0_13__->textures;
        frame__.stack1_0__ = frame__.text8;
        frame__.stack2_4__ = frame__.parent4;
        frame__.stack3_0__ = frame__.text8;
        stack4_2__ = num25;
        stack5_4__ = num26;
        stack6_4__ = num27;
        stack7_3__ = num28;
        memset(&stack4_0__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
        Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack4_0__, (int32_t)stack4_2__, (int32_t)stack5_4__, (int32_t)stack6_4__, (int32_t)stack7_3__);
        stack5_4__ = num29;
        stack5_1__ = -stack5_4__;
        stack5_2__ = (float)stack5_1__;
        stack6_4__ = num30;
        stack6_2__ = -stack6_4__;
        stack6_3__ = (float)stack6_2__;
        memset(&stack5_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack5_3__, stack5_2__, stack6_3__);
        stack6_4__ = width2;
        stack7_3__ = height2;
        frame__.stack3_1__ = frame__.stack2_4__;
        frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_MTexture);
        Monocle_MTexture__ctor__Monocle_MTexture_System_String_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32(frame__.stack2_4__, frame__.stack3_1__, frame__.stack3_0__, stack4_0__, stack5_3__, (int32_t)stack6_4__, (int32_t)stack7_3__);
        System_Collections_Generic_Dictionary_String_MTexture__set_Item__System_String_Monocle_MTexture(frame__.stack0_18__, frame__.stack1_0__, frame__.stack2_4__);
        stack0_11__ = num24;
        stack1_6__ = 1;
        stack0_11__ = stack0_11__ + stack1_6__;
        num24 = stack0_11__;
    IL_03d7:
        stack0_11__ = num24;
        stack1_11__ = num23;
        if (stack0_11__ < stack1_11__) goto IL_034c;
        stack0_11__ = num22;
        stack1_6__ = 1;
        stack0_11__ = stack0_11__ + stack1_6__;
        num22 = stack0_11__;
    IL_03e6:
        stack0_11__ = num22;
        stack1_11__ = num21;
        if (stack0_11__ < stack1_11__) goto IL_02fe;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.input2;
        if (frame__.stack0_3__ == NULL) goto IL_03ff;
        frame__.stack0_3__ = frame__.input2;
        System_IO_Stream_Dispose(il2c_adjusted_reference(frame__.stack0_3__));
    IL_03ff:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0a28);
    }
    il2c_end_try(nest0);
IL_0400:
    frame__.stack0_4__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_0__ = path;
    frame__.stack2_0__ = Scan_string21__;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_4__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
    frame__.stack0_3__ = System_IO_File_OpenRead__System_String(frame__.stack0_4__);
    frame__.input = frame__.stack0_3__;
    il2c_try(nest0, Monocle_Atlas_ReadAtlasData__Monocle_Atlas_System_String_Monocle_Atlas_AtlasDataFormat_ExceptionFilter4__)
    {
        frame__.stack0_3__ = frame__.input;
        frame__.stack0_9__ = il2c_get_uninitialized_object(System_IO_BinaryReader);
        System_IO_BinaryReader__ctor__System_IO_Stream(frame__.stack0_9__, (System_IO_Stream*)frame__.stack0_3__);
        frame__.binaryReader3 = frame__.stack0_9__;
        frame__.stack0_9__ = frame__.binaryReader3;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        num15 = stack0_10__;
        stack0_11__ = 0;
        num16 = stack0_11__;
        goto IL_050d;
    IL_0436:
        frame__.stack0_9__ = frame__.binaryReader3;
        frame__.stack0_4__ = Monocle_Calc_ReadNullTerminatedString__System_IO_BinaryReader(frame__.stack0_9__);
        frame__.path6 = frame__.stack0_4__;
        frame__.stack0_4__ = path;
        frame__.stack0_4__ = System_IO_Path_GetDirectoryName__System_String(frame__.stack0_4__);
        frame__.stack1_0__ = frame__.path6;
        frame__.stack0_4__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
        frame__.path7 = frame__.stack0_4__;
        frame__.stack0_9__ = frame__.binaryReader3;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        num17 = stack0_10__;
        stack0_11__ = 0;
        num18 = stack0_11__;
        goto IL_04fe;
    IL_045f:
        frame__.stack0_9__ = frame__.binaryReader3;
        frame__.stack0_4__ = Monocle_Calc_ReadNullTerminatedString__System_IO_BinaryReader(frame__.stack0_9__);
        frame__.text6 = frame__.stack0_4__;
        frame__.stack0_9__ = frame__.binaryReader3;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        frame__.stack0_9__ = frame__.binaryReader3;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        frame__.stack0_9__ = frame__.binaryReader3;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        frame__.stack0_9__ = frame__.binaryReader3;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        frame__.stack0_9__ = frame__.binaryReader3;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        num19 = stack0_10__;
        frame__.stack0_9__ = frame__.binaryReader3;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        num20 = stack0_10__;
        frame__.stack0_9__ = frame__.binaryReader3;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        frameWidth2 = stack0_10__;
        frame__.stack0_9__ = frame__.binaryReader3;
        stack0_10__ = frame__.stack0_9__->vptr0__->ReadInt16(frame__.stack0_9__);
        frameHeight2 = stack0_10__;
        frame__.stack0_4__ = frame__.path7;
        frame__.stack1_0__ = frame__.text6;
        frame__.stack2_0__ = Scan_string31__;
        frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
        frame__.stack0_4__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
        frame__.stack0_19__ = Monocle_VirtualContent_CreateTexture__System_String(frame__.stack0_4__);
        frame__.virtualTexture5 = frame__.stack0_19__;
        frame__.stack0_13__ = atlas;
        frame__.stack0_20__ = frame__.stack0_13__->Sources;
        frame__.stack1_2__ = frame__.virtualTexture5;
        System_Collections_Generic_List_VirtualTexture__Add__Monocle_VirtualTexture(frame__.stack0_20__, frame__.stack1_2__);
        frame__.stack0_13__ = atlas;
        frame__.stack0_18__ = frame__.stack0_13__->textures;
        frame__.stack1_0__ = frame__.text6;
        frame__.stack2_1__ = frame__.virtualTexture5;
        stack3_4__ = num19;
        stack3_3__ = -stack3_4__;
        stack3_5__ = (float)stack3_3__;
        stack4_2__ = num20;
        stack4_3__ = -stack4_2__;
        stack4_4__ = (float)stack4_3__;
        memset(&stack3_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_6__, stack3_5__, stack4_4__);
        stack4_2__ = frameWidth2;
        stack5_4__ = frameHeight2;
        frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_MTexture);
        Monocle_MTexture__ctor__Monocle_VirtualTexture_Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32(frame__.stack2_4__, frame__.stack2_1__, stack3_6__, (int32_t)stack4_2__, (int32_t)stack5_4__);
        System_Collections_Generic_Dictionary_String_MTexture__set_Item__System_String_Monocle_MTexture(frame__.stack0_18__, frame__.stack1_0__, frame__.stack2_4__);
        stack0_11__ = num18;
        stack1_6__ = 1;
        stack0_11__ = stack0_11__ + stack1_6__;
        num18 = stack0_11__;
    IL_04fe:
        stack0_11__ = num18;
        stack1_11__ = num17;
        if (stack0_11__ < stack1_11__) goto IL_045f;
        stack0_11__ = num16;
        stack1_6__ = 1;
        stack0_11__ = stack0_11__ + stack1_6__;
        num16 = stack0_11__;
    IL_050d:
        stack0_11__ = num16;
        stack1_11__ = num15;
        if (stack0_11__ < stack1_11__) goto IL_0436;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.input;
        if (frame__.stack0_3__ == NULL) goto IL_0526;
        frame__.stack0_3__ = frame__.input;
        System_IO_Stream_Dispose(il2c_adjusted_reference(frame__.stack0_3__));
    IL_0526:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0a28);
    }
    il2c_end_try(nest0);
IL_0527:
    frame__.stack0_4__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_0__ = path;
    frame__.stack2_0__ = Scan_string22__;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_4__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
    frame__.stack0_14__ = System_IO_File_ReadAllBytes__System_String(frame__.stack0_4__);
    frame__.dataP = frame__.stack0_14__;
    frame__.stack0_14__ = frame__.dataP;
    stack1_6__ = 0;
    stack0_11__ = Monocle_Atlas_BinCountEntries__System_Array__System_Byte_System_Boolean(frame__.stack0_14__, (bool)stack1_6__);
    totalP = stack0_11__;
    stack0_11__ = 2;
    stack0_11__ = Microsoft_Xna_Framework_Native_mgrt_feature_enabled__System_Int32(stack0_11__);
    stack1_6__ = 0;
    stack0_11__ = (uint32_t)stack0_11__ > (uint32_t)stack1_6__;
    lazy = (bool)stack0_11__;
    stack0_12__ = lazy;
    if (stack0_12__ == false) goto IL_057d;
    frame__.stack0_13__ = atlas;
    stack1_6__ = totalP;
    frame__.stack2_3__ = System_StringComparer_get_OrdinalIgnoreCase();
    frame__.stack1_7__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_Int32_);
    System_Collections_Generic_Dictionary_String_Int32___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_String_(frame__.stack1_7__, stack1_6__, il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_String_, System_StringComparer, frame__.stack2_3__));
    frame__.stack0_13__->textureIndex = frame__.stack1_7__;
    frame__.stack0_13__ = atlas;
    stack1_6__ = totalP;
    frame__.stack1_8__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Atlas_Entry_);
    System_Collections_Generic_List_Atlas_Entry___ctor__System_Int32(frame__.stack1_8__, stack1_6__);
    frame__.stack0_13__->entries = frame__.stack1_8__;
    goto IL_058f;
IL_057d:
    frame__.stack0_13__ = atlas;
    stack1_6__ = totalP;
    frame__.stack2_3__ = System_StringComparer_get_OrdinalIgnoreCase();
    frame__.stack1_12__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_MTexture_);
    System_Collections_Generic_Dictionary_String_MTexture___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_String_(frame__.stack1_12__, stack1_6__, il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_String_, System_StringComparer, frame__.stack2_3__));
    frame__.stack0_13__->textures = frame__.stack1_12__;
IL_058f:
    stack0_11__ = 0;
    p = stack0_11__;
    frame__.stack0_14__ = frame__.dataP;
    stack1_10__ = &p;
    stack0_11__ = Monocle_Atlas_BinInt32__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frame__.stack0_14__ = frame__.dataP;
    stack1_10__ = &p;
    Monocle_Atlas_BinSkipStr__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frame__.stack0_14__ = frame__.dataP;
    stack1_10__ = &p;
    stack0_11__ = Monocle_Atlas_BinInt32__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frame__.stack0_14__ = frame__.dataP;
    stack1_10__ = &p;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    num6 = (int32_t)stack0_10__;
    frame__.stack0_4__ = path;
    frame__.stack0_4__ = System_IO_Path_GetDirectoryName__System_String(frame__.stack0_4__);
    frame__.dirP = frame__.stack0_4__;
    stack0_11__ = 0;
    l = stack0_11__;
    goto IL_0773;
IL_05ca:
    frame__.stack0_14__ = frame__.dataP;
    stack1_10__ = &p;
    frame__.stack0_4__ = Monocle_Atlas_BinStr__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frame__.text4 = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.dirP;
    frame__.stack1_0__ = frame__.text4;
    frame__.stack2_0__ = Scan_string32__;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_4__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
    frame__.stack0_19__ = Monocle_VirtualContent_CreateTexture__System_String(frame__.stack0_4__);
    frame__.virtualTexture4 = frame__.stack0_19__;
    frame__.stack0_13__ = atlas;
    frame__.stack0_20__ = frame__.stack0_13__->Sources;
    frame__.stack1_2__ = frame__.virtualTexture4;
    System_Collections_Generic_List_VirtualTexture__Add__Monocle_VirtualTexture(frame__.stack0_20__, frame__.stack1_2__);
    frame__.stack0_19__ = frame__.virtualTexture4;
    frame__.stack0_21__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor__Monocle_VirtualTexture(frame__.stack0_21__, frame__.stack0_19__);
    frame__.parent3 = frame__.stack0_21__;
    frame__.stack0_14__ = frame__.dataP;
    stack1_10__ = &p;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    num7 = (int32_t)stack0_10__;
    frame__.stack0_13__ = atlas;
    frame__.stack0_22__ = frame__.stack0_13__->entryParents;
    stack0_11__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack0_22__);
    stack0_10__ = (int16_t)(int32_t)stack0_11__;
    parentIdx = stack0_10__;
    frame__.stack0_13__ = atlas;
    frame__.stack0_22__ = frame__.stack0_13__->entryParents;
    frame__.stack1_3__ = frame__.parent3;
    System_Collections_Generic_List_MTexture__Add__Monocle_MTexture(frame__.stack0_22__, frame__.stack1_3__);
    stack0_11__ = 0;
    m = stack0_11__;
    goto IL_0764;
IL_0633:
    frame__.stack0_14__ = frame__.dataP;
    stack1_10__ = &p;
    frame__.stack0_4__ = Monocle_Atlas_BinStr__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    stack1_6__ = 92;
    stack2_2__ = 47;
    frame__.stack0_4__ = System_String_Replace__System_Char_System_Char(frame__.stack0_4__, (wchar_t)stack1_6__, (wchar_t)stack2_2__);
    frame__.text5 = frame__.stack0_4__;
    frame__.stack0_14__ = frame__.dataP;
    stack1_10__ = &p;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    num8 = stack0_10__;
    frame__.stack0_14__ = frame__.dataP;
    stack1_10__ = &p;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    num9 = stack0_10__;
    frame__.stack0_14__ = frame__.dataP;
    stack1_10__ = &p;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    num10 = stack0_10__;
    frame__.stack0_14__ = frame__.dataP;
    stack1_10__ = &p;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    num11 = stack0_10__;
    frame__.stack0_14__ = frame__.dataP;
    stack1_10__ = &p;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    num12 = stack0_10__;
    frame__.stack0_14__ = frame__.dataP;
    stack1_10__ = &p;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    num13 = stack0_10__;
    frame__.stack0_14__ = frame__.dataP;
    stack1_10__ = &p;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    width = stack0_10__;
    frame__.stack0_14__ = frame__.dataP;
    stack1_10__ = &p;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    height = stack0_10__;
    stack0_12__ = lazy;
    if (stack0_12__ == false) goto IL_072a;
    stack0_27__ = &e;
    memset(stack0_27__, 0x00, sizeof(Monocle_Atlas_Entry));
    stack0_27__ = &e;
    stack1_11__ = num8;
    stack0_27__->x = stack1_11__;
    stack0_27__ = &e;
    stack1_11__ = num9;
    stack0_27__->y = stack1_11__;
    stack0_27__ = &e;
    stack1_11__ = num10;
    stack0_27__->w = stack1_11__;
    stack0_27__ = &e;
    stack1_11__ = num11;
    stack0_27__->h = stack1_11__;
    stack0_27__ = &e;
    stack1_11__ = num12;
    stack1_6__ = -stack1_11__;
    stack1_11__ = (int16_t)(int32_t)stack1_6__;
    stack0_27__->ox = stack1_11__;
    stack0_27__ = &e;
    stack1_11__ = num13;
    stack1_6__ = -stack1_11__;
    stack1_11__ = (int16_t)(int32_t)stack1_6__;
    stack0_27__->oy = stack1_11__;
    stack0_27__ = &e;
    stack1_11__ = width;
    stack0_27__->fw = stack1_11__;
    stack0_27__ = &e;
    stack1_11__ = height;
    stack0_27__->fh = stack1_11__;
    stack0_27__ = &e;
    stack1_11__ = parentIdx;
    stack0_27__->source = stack1_11__;
    frame__.stack0_13__ = atlas;
    frame__.stack0_25__ = frame__.stack0_13__->textureIndex;
    frame__.stack1_0__ = frame__.text5;
    frame__.stack2_6__ = atlas;
    frame__.stack2_8__ = frame__.stack2_6__->entries;
    stack2_2__ = System_Collections_Generic_List_Atlas_Entry__get_Count(frame__.stack2_8__);
    System_Collections_Generic_Dictionary_String_Int32__set_Item__System_String_System_Int32(frame__.stack0_25__, frame__.stack1_0__, stack2_2__);
    frame__.stack0_13__ = atlas;
    frame__.stack0_28__ = frame__.stack0_13__->entries;
    stack1_16__ = e;
    System_Collections_Generic_List_Atlas_Entry__Add__Monocle_Atlas_Entry(frame__.stack0_28__, stack1_16__);
    goto IL_075e;
IL_072a:
    frame__.stack0_13__ = atlas;
    frame__.stack0_18__ = frame__.stack0_13__->textures;
    frame__.stack1_0__ = frame__.text5;
    frame__.stack2_4__ = frame__.parent3;
    frame__.stack3_0__ = frame__.text5;
    stack4_2__ = num8;
    stack5_4__ = num9;
    stack6_4__ = num10;
    stack7_3__ = num11;
    memset(&stack4_0__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack4_0__, (int32_t)stack4_2__, (int32_t)stack5_4__, (int32_t)stack6_4__, (int32_t)stack7_3__);
    stack5_4__ = num12;
    stack5_1__ = -stack5_4__;
    stack5_2__ = (float)stack5_1__;
    stack6_4__ = num13;
    stack6_2__ = -stack6_4__;
    stack6_3__ = (float)stack6_2__;
    memset(&stack5_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack5_3__, stack5_2__, stack6_3__);
    stack6_4__ = width;
    stack7_3__ = height;
    frame__.stack3_1__ = frame__.stack2_4__;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor__Monocle_MTexture_System_String_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32(frame__.stack2_4__, frame__.stack3_1__, frame__.stack3_0__, stack4_0__, stack5_3__, (int32_t)stack6_4__, (int32_t)stack7_3__);
    System_Collections_Generic_Dictionary_String_MTexture__set_Item__System_String_Monocle_MTexture(frame__.stack0_18__, frame__.stack1_0__, frame__.stack2_4__);
IL_075e:
    stack0_11__ = m;
    stack1_6__ = 1;
    stack0_11__ = stack0_11__ + stack1_6__;
    m = stack0_11__;
IL_0764:
    stack0_11__ = m;
    stack1_6__ = num7;
    if (stack0_11__ < stack1_6__) goto IL_0633;
    stack0_11__ = l;
    stack1_6__ = 1;
    stack0_11__ = stack0_11__ + stack1_6__;
    l = stack0_11__;
IL_0773:
    stack0_11__ = l;
    stack1_6__ = num6;
    if (stack0_11__ < stack1_6__) goto IL_05ca;
    stack0_11__ = p;
    frame__.stack1_13__ = frame__.dataP;
    stack1_14__ = (uintptr_t)frame__.stack1_13__->Length;
    stack1_6__ = (int32_t)stack1_14__;
    if (stack0_11__ >= stack1_6__) goto IL_0a28;
    frame__.stack0_14__ = frame__.dataP;
    stack1_10__ = &p;
    frame__.stack0_4__ = Monocle_Atlas_BinStr__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frame__.stack1_0__ = Scan_string24__;
    stack0_12__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
    if (stack0_12__ == false) goto IL_0a28;
    frame__.stack0_14__ = frame__.dataP;
    stack1_10__ = &p;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    num14 = (int32_t)stack0_10__;
    stack0_11__ = 0;
    n = stack0_11__;
    goto IL_07da;
IL_07af:
    frame__.stack0_14__ = frame__.dataP;
    stack1_10__ = &p;
    frame__.stack0_4__ = Monocle_Atlas_BinStr__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frame__.key2 = frame__.stack0_4__;
    frame__.stack0_14__ = frame__.dataP;
    stack1_10__ = &p;
    frame__.stack0_4__ = Monocle_Atlas_BinStr__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frame__.value2 = frame__.stack0_4__;
    frame__.stack0_13__ = atlas;
    frame__.stack0_23__ = frame__.stack0_13__->links;
    frame__.stack1_0__ = frame__.key2;
    frame__.stack2_0__ = frame__.value2;
    System_Collections_Generic_Dictionary_String_String__Add__System_String_System_String(frame__.stack0_23__, frame__.stack1_0__, frame__.stack2_0__);
    stack0_11__ = n;
    stack1_6__ = 1;
    stack0_11__ = stack0_11__ + stack1_6__;
    n = stack0_11__;
IL_07da:
    stack0_11__ = n;
    stack1_6__ = num14;
    if (stack0_11__ < stack1_6__) goto IL_07af;
    il2c_return_unlink(&frame__);
IL_07e1:
    frame__.stack0_4__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_0__ = path;
    frame__.stack2_0__ = Scan_string22__;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_4__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
    frame__.stack0_14__ = System_IO_File_ReadAllBytes__System_String(frame__.stack0_4__);
    frame__.dataNo = frame__.stack0_14__;
    frame__.stack0_14__ = frame__.dataNo;
    stack1_6__ = 1;
    stack0_11__ = Monocle_Atlas_BinCountEntries__System_Array__System_Byte_System_Boolean(frame__.stack0_14__, (bool)stack1_6__);
    totalNo = stack0_11__;
    frame__.stack0_13__ = atlas;
    stack1_6__ = totalNo;
    frame__.stack2_3__ = System_StringComparer_get_OrdinalIgnoreCase();
    frame__.stack1_7__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_Int32_);
    System_Collections_Generic_Dictionary_String_Int32___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_String_(frame__.stack1_7__, stack1_6__, il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_String_, System_StringComparer, frame__.stack2_3__));
    frame__.stack0_13__->singleIndex = frame__.stack1_7__;
    frame__.stack0_13__ = atlas;
    stack1_6__ = totalNo;
    frame__.stack1_9__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Atlas_SingleEntry_);
    System_Collections_Generic_List_Atlas_SingleEntry___ctor__System_Int32(frame__.stack1_9__, stack1_6__);
    frame__.stack0_13__->singles = frame__.stack1_9__;
    stack0_11__ = 0;
    p_2 = stack0_11__;
    frame__.stack0_14__ = frame__.dataNo;
    stack1_10__ = &p_2;
    stack0_11__ = Monocle_Atlas_BinInt32__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frame__.stack0_14__ = frame__.dataNo;
    stack1_10__ = &p_2;
    Monocle_Atlas_BinSkipStr__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frame__.stack0_14__ = frame__.dataNo;
    stack1_10__ = &p_2;
    stack0_11__ = Monocle_Atlas_BinInt32__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frame__.stack0_14__ = frame__.dataNo;
    stack1_10__ = &p_2;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    num = (int32_t)stack0_10__;
    frame__.stack0_4__ = path;
    frame__.stack0_4__ = System_IO_Path_GetDirectoryName__System_String(frame__.stack0_4__);
    frame__.dirNo = frame__.stack0_4__;
    stack0_11__ = 0;
    i = stack0_11__;
    goto IL_0972;
IL_0861:
    frame__.stack0_14__ = frame__.dataNo;
    stack1_10__ = &p_2;
    frame__.stack0_4__ = Monocle_Atlas_BinStr__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frame__.path4 = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.dirNo;
    frame__.stack1_0__ = frame__.path4;
    frame__.stack0_4__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
    frame__.path5 = frame__.stack0_4__;
    frame__.stack0_14__ = frame__.dataNo;
    stack1_10__ = &p_2;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    num2 = (int32_t)stack0_10__;
    stack0_11__ = 0;
    j = stack0_11__;
    goto IL_0963;
IL_088a:
    frame__.stack0_14__ = frame__.dataNo;
    stack1_10__ = &p_2;
    frame__.stack0_4__ = Monocle_Atlas_BinStr__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    stack1_6__ = 92;
    stack2_2__ = 47;
    frame__.stack0_4__ = System_String_Replace__System_Char_System_Char(frame__.stack0_4__, (wchar_t)stack1_6__, (wchar_t)stack2_2__);
    frame__.text3 = frame__.stack0_4__;
    frame__.stack0_14__ = frame__.dataNo;
    stack1_10__ = &p_2;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frame__.stack0_14__ = frame__.dataNo;
    stack1_10__ = &p_2;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frame__.stack0_14__ = frame__.dataNo;
    stack1_10__ = &p_2;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frame__.stack0_14__ = frame__.dataNo;
    stack1_10__ = &p_2;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frame__.stack0_14__ = frame__.dataNo;
    stack1_10__ = &p_2;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    num3 = stack0_10__;
    frame__.stack0_14__ = frame__.dataNo;
    stack1_10__ = &p_2;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    num4 = stack0_10__;
    frame__.stack0_14__ = frame__.dataNo;
    stack1_10__ = &p_2;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frameWidth = stack0_10__;
    frame__.stack0_14__ = frame__.dataNo;
    stack1_10__ = &p_2;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frameHeight = stack0_10__;
    stack0_24__ = &se;
    memset(stack0_24__, 0x00, sizeof(Monocle_Atlas_SingleEntry));
    stack0_24__ = &se;
    frame__.stack1_0__ = frame__.path5;
    frame__.stack2_0__ = frame__.text3;
    frame__.stack3_0__ = Scan_string32__;
    frame__.stack2_0__ = System_String_Concat__System_String_System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack1_0__ = System_IO_Path_Combine__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    stack0_24__->path = frame__.stack1_0__;
    stack0_24__ = &se;
    stack1_11__ = (int16_t)(-num3);
    stack0_24__->ox = stack1_11__;
    stack0_24__ = &se;
    stack1_11__ = (int16_t)(-num4);
    stack0_24__->oy = stack1_11__;
    stack0_24__ = &se;
    stack1_11__ = frameWidth;
    stack0_24__->fw = stack1_11__;
    stack0_24__ = &se;
    stack1_11__ = frameHeight;
    stack0_24__->fh = stack1_11__;
    frame__.stack0_13__ = atlas;
    frame__.stack0_25__ = frame__.stack0_13__->singleIndex;
    frame__.stack1_0__ = frame__.text3;
    frame__.stack2_6__ = atlas;
    frame__.stack2_7__ = frame__.stack2_6__->singles;
    stack2_2__ = System_Collections_Generic_List_Atlas_SingleEntry__get_Count(frame__.stack2_7__);
    System_Collections_Generic_Dictionary_String_Int32__set_Item__System_String_System_Int32(frame__.stack0_25__, frame__.stack1_0__, stack2_2__);
    frame__.stack0_13__ = atlas;
    frame__.stack0_26__ = frame__.stack0_13__->singles;
    stack1_15__ = se;
    System_Collections_Generic_List_Atlas_SingleEntry__Add__Monocle_Atlas_SingleEntry(frame__.stack0_26__, stack1_15__);
    stack0_11__ = j;
    stack1_6__ = 1;
    stack0_11__ = stack0_11__ + stack1_6__;
    j = stack0_11__;
IL_0963:
    stack0_11__ = j;
    stack1_6__ = num2;
    if (stack0_11__ < stack1_6__) goto IL_088a;
    stack0_11__ = i;
    stack1_6__ = 1;
    stack0_11__ = stack0_11__ + stack1_6__;
    i = stack0_11__;
IL_0972:
    stack0_11__ = i;
    stack1_6__ = num;
    if (stack0_11__ < stack1_6__) goto IL_0861;
    stack0_11__ = p_2;
    frame__.stack1_13__ = frame__.dataNo;
    stack1_14__ = (uintptr_t)frame__.stack1_13__->Length;
    stack1_6__ = (int32_t)stack1_14__;
    if (stack0_11__ >= stack1_6__) goto IL_0a28;
    frame__.stack0_14__ = frame__.dataNo;
    stack1_10__ = &p_2;
    frame__.stack0_4__ = Monocle_Atlas_BinStr__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frame__.stack1_0__ = Scan_string24__;
    stack0_12__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
    if (stack0_12__ == false) goto IL_0a28;
    frame__.stack0_14__ = frame__.dataNo;
    stack1_10__ = &p_2;
    stack0_10__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    num5 = (int32_t)stack0_10__;
    stack0_11__ = 0;
    k = stack0_11__;
    goto IL_09d9;
IL_09ae:
    frame__.stack0_14__ = frame__.dataNo;
    stack1_10__ = &p_2;
    frame__.stack0_4__ = Monocle_Atlas_BinStr__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frame__.key = frame__.stack0_4__;
    frame__.stack0_14__ = frame__.dataNo;
    stack1_10__ = &p_2;
    frame__.stack0_4__ = Monocle_Atlas_BinStr__System_Array__System_Byte_System_Int32_REF(frame__.stack0_14__, stack1_10__);
    frame__.value = frame__.stack0_4__;
    frame__.stack0_13__ = atlas;
    frame__.stack0_23__ = frame__.stack0_13__->links;
    frame__.stack1_0__ = frame__.key;
    frame__.stack2_0__ = frame__.value;
    System_Collections_Generic_Dictionary_String_String__set_Item__System_String_System_String(frame__.stack0_23__, frame__.stack1_0__, frame__.stack2_0__);
    stack0_11__ = k;
    stack1_6__ = 1;
    stack0_11__ = stack0_11__ + stack1_6__;
    k = stack0_11__;
IL_09d9:
    stack0_11__ = k;
    stack1_6__ = num5;
    if (stack0_11__ < stack1_6__) goto IL_09ae;
    il2c_return_unlink(&frame__);
IL_09e0:
    frame__.stack0_4__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_0__ = path;
    frame__.stack2_0__ = Scan_string21__;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_4__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
    stack0_12__ = System_IO_File_Exists__System_String(frame__.stack0_4__);
    if (stack0_12__ == false) goto IL_0a0f;
    frame__.stack0_13__ = atlas;
    frame__.stack1_0__ = path;
    frame__.stack2_0__ = Scan_string21__;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    stack2_2__ = 2;
    Monocle_Atlas_ReadAtlasData__Monocle_Atlas_System_String_Monocle_Atlas_AtlasDataFormat(frame__.stack0_13__, frame__.stack1_0__, (Monocle_Atlas_AtlasDataFormat)stack2_2__);
    il2c_return_unlink(&frame__);
IL_0a0f:
    frame__.stack0_13__ = atlas;
    frame__.stack1_0__ = path;
    frame__.stack2_0__ = Scan_string23__;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    stack2_2__ = 1;
    Monocle_Atlas_ReadAtlasData__Monocle_Atlas_System_String_Monocle_Atlas_AtlasDataFormat(frame__.stack0_13__, frame__.stack1_0__, (Monocle_Atlas_AtlasDataFormat)stack2_2__);
    il2c_return_unlink(&frame__);
IL_0a22:
    frame__.stack0_15__ = il2c_get_uninitialized_object(System_NotImplementedException);
    System_NotImplementedException__ctor(frame__.stack0_15__);
    il2c_throw(frame__.stack0_15__);
IL_0a28:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.FromMultiAtlas(System.String,System.Array<System.String>,Monocle.Atlas.AtlasDataFormat)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_FromMultiAtlas__System_String_System_Array__System_String_Monocle_Atlas_AtlasDataFormat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Atlas_FromMultiAtlas__System_String_System_Array__System_String_Monocle_Atlas_AtlasDataFormat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Atlas* Monocle_Atlas_FromMultiAtlas__System_String_System_Array__System_String_Monocle_Atlas_AtlasDataFormat(System_String* rootPath, il2c_arraytype(System_String)* dataPath, Monocle_Atlas_AtlasDataFormat format)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_FromMultiAtlas__System_String_System_Array__System_String_Monocle_Atlas_AtlasDataFormat_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string41__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.FromMultiAtlas(System.String,System.String,Monocle.Atlas.AtlasDataFormat)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_FromMultiAtlas__System_String_System_String_Monocle_Atlas_AtlasDataFormat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Atlas_FromMultiAtlas__System_String_System_String_Monocle_Atlas_AtlasDataFormat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Atlas* Monocle_Atlas_FromMultiAtlas__System_String_System_String_Monocle_Atlas_AtlasDataFormat(System_String* rootPath, System_String* filename, Monocle_Atlas_AtlasDataFormat format)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_FromMultiAtlas__System_String_System_String_Monocle_Atlas_AtlasDataFormat_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string42__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.FromDirectory(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_FromDirectory__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Atlas* atlas;
    il2c_arraytype(System_String)* files;
    System_String* text2;
    System_String* extension;
    System_String* text3;
    Monocle_Atlas* stack0_0__;
    System_String* stack0_1__;
    il2c_arraytype(System_String)* stack0_2__;
    System_Collections_Generic_Dictionary_String_Int32_* stack0_6__;
    System_Collections_Generic_List_Atlas_SingleEntry_* stack0_7__;
    System_Collections_Generic_List_VirtualTexture_* stack1_0__;
    System_String* stack1_1__;
    il2c_arraytype(System_String)* stack1_3__;
    System_Collections_Generic_Dictionary_String_Int32_* stack1_5__;
    System_Collections_Generic_List_Atlas_SingleEntry_* stack1_6__;
    System_StringComparer* stack2_1__;
    System_String* stack2_2__;
    Monocle_Atlas* stack2_3__;
    System_Collections_Generic_List_Atlas_SingleEntry_* stack2_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE se_type__;
    const Monocle_Atlas_SingleEntry* se_value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_7___type__;
    const Monocle_Atlas_SingleEntry* stack1_7___value_ptr__;
} Monocle_Atlas_FromDirectory__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Atlas* Monocle_Atlas_FromDirectory__System_String(System_String* path)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t length = 0;
    int32_t length2 = 0;
    int32_t i = 0;
    Monocle_Atlas_SingleEntry se;
    memset(&se, 0x00, sizeof se);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_4__;
    Monocle_Atlas_SingleEntry* stack0_5__;
    int32_t stack1_2__;
    uintptr_t stack1_4__;
    Monocle_Atlas_SingleEntry stack1_7__;
    memset(&stack1_7__, 0, sizeof stack1_7__);
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_FromDirectory__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 19, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_Atlas_SingleEntry), NULL, il2c_typeof(Monocle_Atlas_SingleEntry), NULL };
    frame__.se_value_ptr__ = &se;
    frame__.stack1_7___value_ptr__ = &stack1_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_Atlas);
    Monocle_Atlas__ctor(frame__.stack0_0__);
    frame__.atlas = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.atlas;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_VirtualTexture_);
    System_Collections_Generic_List_VirtualTexture___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Sources = frame__.stack1_0__;
    frame__.stack0_1__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_1__ = frame__.stack0_1__;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    length = stack1_2__;
    frame__.stack1_1__ = path;
    frame__.stack0_1__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack1_1__ = frame__.stack0_1__;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    length2 = stack1_2__;
    frame__.stack1_1__ = Scan_string43__;
    stack2_0__ = 1;
    frame__.stack0_2__ = System_IO_Directory_GetFiles__System_String_System_String_System_IO_SearchOption(frame__.stack0_1__, frame__.stack1_1__, (System_IO_SearchOption)stack2_0__);
    frame__.files = frame__.stack0_2__;
    frame__.stack0_0__ = frame__.atlas;
    frame__.stack1_3__ = frame__.files;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_2__ = (int32_t)stack1_4__;
    frame__.stack2_1__ = System_StringComparer_get_OrdinalIgnoreCase();
    frame__.stack1_5__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_Int32_);
    System_Collections_Generic_Dictionary_String_Int32___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_String_(frame__.stack1_5__, stack1_2__, il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_String_, System_StringComparer, frame__.stack2_1__));
    frame__.stack0_0__->singleIndex = frame__.stack1_5__;
    frame__.stack0_0__ = frame__.atlas;
    frame__.stack1_3__ = frame__.files;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_2__ = (int32_t)stack1_4__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Atlas_SingleEntry_);
    System_Collections_Generic_List_Atlas_SingleEntry___ctor__System_Int32(frame__.stack1_6__, stack1_2__);
    frame__.stack0_0__->singles = frame__.stack1_6__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0102;
IL_005f:
    frame__.stack0_2__ = frame__.files;
    stack1_2__ = i;
    frame__.stack0_1__ = il2c_array_item(frame__.stack0_2__, System_String*, stack1_2__);
    frame__.text2 = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.text2;
    frame__.stack0_1__ = System_IO_Path_GetExtension__System_String(frame__.stack0_1__);
    frame__.extension = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.extension;
    frame__.stack1_1__ = Scan_string31__;
    stack0_4__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_4__ == false) goto IL_008a;
    frame__.stack0_1__ = frame__.extension;
    frame__.stack1_1__ = Scan_string44__;
    stack0_4__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_4__ != false) goto IL_00fc;
IL_008a:
    frame__.stack0_1__ = frame__.text2;
    stack1_2__ = length2;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_1__ = System_String_Substring__System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.text3 = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.text3;
    stack1_2__ = 0;
    frame__.stack2_2__ = frame__.text3;
    stack2_0__ = System_String_get_Length(frame__.stack2_2__);
    stack3_0__ = 4;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack0_1__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_1__, stack1_2__, stack2_0__);
    frame__.text3 = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.text3;
    stack1_2__ = 92;
    stack2_0__ = 47;
    frame__.stack0_1__ = System_String_Replace__System_Char_System_Char(frame__.stack0_1__, (wchar_t)stack1_2__, (wchar_t)stack2_0__);
    frame__.text3 = frame__.stack0_1__;
    stack0_5__ = &se;
    memset(stack0_5__, 0x00, sizeof(Monocle_Atlas_SingleEntry));
    stack0_5__ = &se;
    frame__.stack1_1__ = frame__.text2;
    stack2_0__ = length;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack1_1__ = System_String_Substring__System_Int32(frame__.stack1_1__, stack2_0__);
    stack0_5__->path = frame__.stack1_1__;
    stack0_5__ = &se;
    stack1_2__ = 1;
    stack0_5__->full = (uint8_t)stack1_2__;
    frame__.stack0_0__ = frame__.atlas;
    frame__.stack0_6__ = frame__.stack0_0__->singleIndex;
    frame__.stack1_1__ = frame__.text3;
    frame__.stack2_3__ = frame__.atlas;
    frame__.stack2_4__ = frame__.stack2_3__->singles;
    stack2_0__ = System_Collections_Generic_List_Atlas_SingleEntry__get_Count(frame__.stack2_4__);
    System_Collections_Generic_Dictionary_String_Int32__set_Item__System_String_System_Int32(frame__.stack0_6__, frame__.stack1_1__, stack2_0__);
    frame__.stack0_0__ = frame__.atlas;
    frame__.stack0_7__ = frame__.stack0_0__->singles;
    stack1_7__ = se;
    System_Collections_Generic_List_Atlas_SingleEntry__Add__Monocle_Atlas_SingleEntry(frame__.stack0_7__, stack1_7__);
IL_00fc:
    stack0_3__ = i;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    i = stack0_3__;
IL_0102:
    stack0_3__ = i;
    frame__.stack1_3__ = frame__.files;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_2__ = (int32_t)stack1_4__;
    if (stack0_3__ < stack1_2__) goto IL_005f;
    frame__.stack0_0__ = frame__.atlas;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.Has(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_Has__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Atlas* stack0_0__;
    System_Collections_Generic_Dictionary_String_MTexture_* stack0_1__;
    System_Collections_Generic_Dictionary_String_Int32_* stack0_3__;
    System_String* stack1_0__;
} Monocle_Atlas_Has__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Atlas_Has__System_String(Monocle_Atlas* this__, System_String* id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_Has__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->textures;
    frame__.stack1_0__ = id;
    stack0_2__ = System_Collections_Generic_Dictionary_String_MTexture__ContainsKey__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_2__ != false) goto IL_0029;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->textureIndex;
    frame__.stack1_0__ = id;
    stack0_2__ = System_Collections_Generic_Dictionary_String_Int32__ContainsKey__System_String(frame__.stack0_3__, frame__.stack1_0__);
    if (stack0_2__ != false) goto IL_0029;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->singleIndex;
    frame__.stack1_0__ = id;
    stack0_2__ = System_Collections_Generic_Dictionary_String_Int32__ContainsKey__System_String(frame__.stack0_3__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0029:
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.GetOrDefault(System.String,Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_GetOrDefault__System_String_Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* m;
    System_String* stack0_0__;
    Monocle_Atlas* stack0_2__;
    Monocle_MTexture* stack0_3__;
    System_String* stack1_0__;
} Monocle_Atlas_GetOrDefault__System_String_Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Monocle_Atlas_GetOrDefault__System_String_Monocle_MTexture(Monocle_Atlas* this__, System_String* id, Monocle_MTexture* defaultTexture)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Monocle_MTexture** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_GetOrDefault__System_String_Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = id;
    stack0_1__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0013;
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = id;
    stack2_0__ = &frame__.m;
    stack0_1__ = Monocle_Atlas_TryGetTexture__System_String_Monocle_MTexture_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_1__ != false) goto IL_0015;
IL_0013:
    frame__.stack0_3__ = defaultTexture;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0015:
    frame__.stack0_3__ = frame__.m;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.GetAtlasSubtextures(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_GetAtlasSubtextures__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* value;
    Monocle_MTexture* atlasSubtextureFromAtlasAt;
    Monocle_Atlas* stack0_0__;
    System_Collections_Generic_Dictionary_String_List_MTexture__* stack0_1__;
    System_Collections_Generic_List_MTexture_* stack0_3__;
    Monocle_MTexture* stack0_5__;
    System_String* stack1_0__;
    Monocle_MTexture* stack1_1__;
    System_Collections_Generic_List_MTexture_* stack2_2__;
} Monocle_Atlas_GetAtlasSubtextures__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_MTexture_* Monocle_Atlas_GetAtlasSubtextures__System_String(Monocle_Atlas* this__, System_String* key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_4__;
    int32_t stack1_2__;
    System_Collections_Generic_List_MTexture_** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_GetAtlasSubtextures__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->orderedTexturesCache;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.value;
    stack0_2__ = System_Collections_Generic_Dictionary_String_List_MTexture___TryGetValue__System_String_System_Collections_Generic_List_MTexture__REF(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    if (stack0_2__ != false) goto IL_003e;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_MTexture_);
    System_Collections_Generic_List_MTexture___ctor(frame__.stack0_3__);
    frame__.value = frame__.stack0_3__;
    stack0_4__ = 0;
    num = stack0_4__;
IL_0018:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = key;
    stack2_1__ = num;
    frame__.stack0_5__ = Monocle_Atlas_GetAtlasSubtextureFromAtlasAt__System_String_System_Int32(frame__.stack0_0__, frame__.stack1_0__, stack2_1__);
    frame__.atlasSubtextureFromAtlasAt = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.atlasSubtextureFromAtlasAt;
    if (frame__.stack0_5__ == NULL) goto IL_0031;
    frame__.stack0_3__ = frame__.value;
    frame__.stack1_1__ = frame__.atlasSubtextureFromAtlasAt;
    System_Collections_Generic_List_MTexture__Add__Monocle_MTexture(frame__.stack0_3__, frame__.stack1_1__);
    stack0_4__ = num;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    num = stack0_4__;
    goto IL_0018;
IL_0031:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->orderedTexturesCache;
    frame__.stack1_0__ = key;
    frame__.stack2_2__ = frame__.value;
    System_Collections_Generic_Dictionary_String_List_MTexture___Add__System_String_System_Collections_Generic_List_MTexture_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_2__);
IL_003e:
    frame__.stack0_3__ = frame__.value;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.GetAtlasSubtextureFromCacheAt(System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_GetAtlasSubtextureFromCacheAt__System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Atlas_GetAtlasSubtextureFromCacheAt__System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Monocle_Atlas_GetAtlasSubtextureFromCacheAt__System_String_System_Int32(Monocle_Atlas* this__, System_String* key, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_GetAtlasSubtextureFromCacheAt__System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string45__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.GetAtlasSubtextureFromAtlasAt(System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_GetAtlasSubtextureFromAtlasAt__System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    Monocle_MTexture* value;
    Monocle_Atlas* stack0_1__;
    Monocle_MTexture* stack0_3__;
    System_String* stack0_5__;
    System_String* stack1_0__;
    System_String* stack2_1__;
} Monocle_Atlas_GetAtlasSubtextureFromAtlasAt__System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Monocle_Atlas_GetAtlasSubtextureFromAtlasAt__System_String_System_Int32(Monocle_Atlas* this__, System_String* key, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t length = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_2__;
    int32_t* stack0_4__;
    untyped_ptr stack0_6__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    Monocle_MTexture** stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_GetAtlasSubtextureFromAtlasAt__System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    if (stack0_0__ != 0) goto IL_0014;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = key;
    stack0_2__ = Monocle_Atlas_Has__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_0014;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = key;
    frame__.stack0_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0014:
    stack0_4__ = &index;
    frame__.stack0_5__ = System_Int32_ToString(stack0_4__);
    frame__.text = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.text;
    stack0_0__ = System_String_get_Length(frame__.stack0_5__);
    length = stack0_0__;
    goto IL_0044;
IL_0025:
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = key;
    frame__.stack2_1__ = frame__.text;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_1__);
    stack2_2__ = &frame__.value;
    stack0_2__ = Monocle_Atlas_TryGetTexture__System_String_Monocle_MTexture_REF(frame__.stack0_1__, frame__.stack1_0__, stack2_2__);
    if (stack0_2__ == false) goto IL_0038;
    frame__.stack0_3__ = frame__.value;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0038:
    frame__.stack0_5__ = Scan_string46__;
    frame__.stack1_0__ = frame__.text;
    frame__.stack0_5__ = System_String_Concat__System_String_System_String(frame__.stack0_5__, frame__.stack1_0__);
    frame__.text = frame__.stack0_5__;
IL_0044:
    frame__.stack0_5__ = frame__.text;
    stack0_0__ = System_String_get_Length(frame__.stack0_5__);
    stack1_1__ = length;
    stack2_0__ = 6;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (stack0_0__ < stack1_1__) goto IL_0025;
    stack0_6__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Monocle_MTexture*)stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.GetAtlasSubtexturesAt(System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_GetAtlasSubtexturesAt__System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* value;
    Monocle_Atlas* stack0_0__;
    System_Collections_Generic_Dictionary_String_List_MTexture__* stack0_1__;
    System_Collections_Generic_List_MTexture_* stack0_3__;
    Monocle_MTexture* stack0_4__;
    System_String* stack1_0__;
} Monocle_Atlas_GetAtlasSubtexturesAt__System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Monocle_Atlas_GetAtlasSubtexturesAt__System_String_System_Int32(Monocle_Atlas* this__, System_String* key, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_1__;
    System_Collections_Generic_List_MTexture_** stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_GetAtlasSubtexturesAt__System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->orderedTexturesCache;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.value;
    stack0_2__ = System_Collections_Generic_Dictionary_String_List_MTexture___TryGetValue__System_String_System_Collections_Generic_List_MTexture__REF(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    if (stack0_2__ == false) goto IL_0018;
    frame__.stack0_3__ = frame__.value;
    stack1_1__ = index;
    frame__.stack0_4__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_3__, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0018:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = key;
    stack2_1__ = index;
    frame__.stack0_4__ = Monocle_Atlas_GetAtlasSubtextureFromAtlasAt__System_String_System_Int32(frame__.stack0_0__, frame__.stack1_0__, stack2_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.GetLinkedTexture(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_GetLinkedTexture__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* value2;
    System_String* value;
    System_String* stack0_0__;
    Monocle_Atlas* stack0_1__;
    System_Collections_Generic_Dictionary_String_String_* stack0_2__;
    Monocle_MTexture* stack0_4__;
    System_String* stack1_0__;
} Monocle_Atlas_GetLinkedTexture__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Monocle_Atlas_GetLinkedTexture__System_String(Monocle_Atlas* this__, System_String* key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    untyped_ptr stack0_5__;
    System_String** stack2_0__;
    Monocle_MTexture** stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_GetLinkedTexture__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = key;
    if (frame__.stack0_0__ == NULL) goto IL_0020;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->links;
    frame__.stack1_0__ = key;
    stack2_0__ = &frame__.value;
    stack0_3__ = System_Collections_Generic_Dictionary_String_String__TryGetValue__System_String_System_String_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ == false) goto IL_0020;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = frame__.value;
    stack2_1__ = &frame__.value2;
    stack0_3__ = Monocle_Atlas_TryGetTexture__System_String_Monocle_MTexture_REF(frame__.stack0_1__, frame__.stack1_0__, stack2_1__);
    if (stack0_3__ == false) goto IL_0020;
    frame__.stack0_4__ = frame__.value2;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0020:
    stack0_5__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Monocle_MTexture*)stack0_5__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.Dispose()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Atlas_Dispose_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Atlas* stack0_0__;
    System_Collections_Generic_List_VirtualTexture_* stack0_1__;
    Monocle_VirtualTexture* stack0_5__;
    System_Collections_Generic_Dictionary_String_MTexture_* stack0_6__;
    System_Collections_Generic_Dictionary_String_Int32_* stack0_7__;
    System_Collections_Generic_List_Atlas_Entry_* stack0_8__;
    System_Collections_Generic_List_MTexture_* stack0_9__;
    System_Collections_Generic_List_Atlas_SingleEntry_* stack0_10__;
    System_Collections_Generic_Dictionary_String_List_MTexture__* stack0_11__;
    System_Collections_Generic_Dictionary_String_String_* stack0_12__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_VirtualTexture__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_VirtualTexture__Enumerator* stack0_2___value_ptr__;
} Monocle_Atlas_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Atlas_Dispose(Monocle_Atlas* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_VirtualTexture__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_VirtualTexture__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_VirtualTexture__Enumerator* stack0_3__;
    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_VirtualTexture__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_VirtualTexture__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sources;
    stack0_2__ = System_Collections_Generic_List_VirtualTexture__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_Atlas_Dispose_ExceptionFilter0__)
    {
        goto IL_001a;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_VirtualTexture__Enumerator_get_Current(stack0_3__);
        frame__.stack0_5__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_5__);
    IL_001a:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_VirtualTexture__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_VirtualTexture__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0033);
    }
    il2c_end_try(nest0);
IL_0033:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sources;
    System_Collections_Generic_List_VirtualTexture__Clear(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->textures;
    System_Collections_Generic_Dictionary_String_MTexture__Clear(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->textureIndex;
    System_Collections_Generic_Dictionary_String_Int32__Clear(frame__.stack0_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->entries;
    System_Collections_Generic_List_Atlas_Entry__Clear(frame__.stack0_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->entryParents;
    System_Collections_Generic_List_MTexture__Clear(frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->singleIndex;
    System_Collections_Generic_Dictionary_String_Int32__Clear(frame__.stack0_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->singles;
    System_Collections_Generic_List_Atlas_SingleEntry__Clear(frame__.stack0_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->orderedTexturesCache;
    System_Collections_Generic_Dictionary_String_List_MTexture___Clear(frame__.stack0_11__);
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->links;
    System_Collections_Generic_Dictionary_String_String__Clear(frame__.stack0_12__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.BinInt32(System.Array<System.Byte>,System.Int32&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_BinInt32__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* stack0_0__;
    il2c_arraytype(System_Byte)* stack1_2__;
} Monocle_Atlas_BinInt32__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Atlas_BinInt32__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint8_t stack0_1__;
    int32_t stack0_2__;
    int32_t* stack1_0__;
    int32_t stack1_1__;
    uint8_t stack1_3__;
    int32_t* stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_BinInt32__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = b;
    stack1_0__ = p;
    stack1_1__ = *stack1_0__;
    stack0_1__ = il2c_array_item(frame__.stack0_0__, uint8_t, stack1_1__);
    frame__.stack1_2__ = b;
    stack2_0__ = p;
    stack2_1__ = *stack2_0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack1_3__ = il2c_array_item(frame__.stack1_2__, uint8_t, stack2_1__);
    stack2_1__ = 8;
    stack1_1__ = (int32_t)((uint32_t)stack1_3__ << (int32_t)stack2_1__);
    stack0_2__ = stack0_1__ | stack1_1__;
    frame__.stack1_2__ = b;
    stack2_0__ = p;
    stack2_1__ = *stack2_0__;
    stack3_0__ = 2;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack1_3__ = il2c_array_item(frame__.stack1_2__, uint8_t, stack2_1__);
    stack2_1__ = 16;
    stack1_1__ = (int32_t)((uint32_t)stack1_3__ << (int32_t)stack2_1__);
    stack0_2__ = stack0_2__ | stack1_1__;
    frame__.stack1_2__ = b;
    stack2_0__ = p;
    stack2_1__ = *stack2_0__;
    stack3_0__ = 3;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack1_3__ = il2c_array_item(frame__.stack1_2__, uint8_t, stack2_1__);
    stack2_1__ = 24;
    stack1_1__ = (int32_t)((uint32_t)stack1_3__ << (int32_t)stack2_1__);
    stack0_2__ = stack0_2__ | stack1_1__;
    stack1_0__ = p;
    stack2_0__ = p;
    stack2_1__ = *stack2_0__;
    stack3_0__ = 4;
    stack2_1__ = stack2_1__ + stack3_0__;
    *stack1_0__ = stack2_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.BinInt16(System.Array<System.Byte>,System.Int32&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* stack0_0__;
    il2c_arraytype(System_Byte)* stack1_2__;
} Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int16_t Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint8_t stack0_1__;
    int32_t stack0_2__;
    int16_t stack0_3__;
    int32_t* stack1_0__;
    int32_t stack1_1__;
    uint8_t stack1_3__;
    int32_t* stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = b;
    stack1_0__ = p;
    stack1_1__ = *stack1_0__;
    stack0_1__ = il2c_array_item(frame__.stack0_0__, uint8_t, stack1_1__);
    frame__.stack1_2__ = b;
    stack2_0__ = p;
    stack2_1__ = *stack2_0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack1_3__ = il2c_array_item(frame__.stack1_2__, uint8_t, stack2_1__);
    stack2_1__ = 8;
    stack1_1__ = (int32_t)((uint32_t)stack1_3__ << (int32_t)stack2_1__);
    stack0_2__ = stack0_1__ | stack1_1__;
    stack0_3__ = (int16_t)(int32_t)stack0_2__;
    stack1_0__ = p;
    stack2_0__ = p;
    stack2_1__ = *stack2_0__;
    stack3_0__ = 2;
    stack2_1__ = stack2_1__ + stack3_0__;
    *stack1_0__ = stack2_1__;
    stack0_3__ = (int16_t)(int32_t)stack0_3__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.BinStrLen(System.Array<System.Byte>,System.Int32&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_BinStrLen__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* stack0_1__;
} Monocle_Atlas_BinStrLen__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Atlas_BinStrLen__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t len = 0;
    int32_t shift = 0;
    uint8_t c = 0;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uint8_t stack0_2__;
    int32_t* stack1_0__;
    int32_t stack1_1__;
    uint8_t stack1_2__;
    int32_t* stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_BinStrLen__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    len = stack0_0__;
    stack0_0__ = 0;
    shift = stack0_0__;
IL_0004:
    frame__.stack0_1__ = b;
    stack1_0__ = p;
    stack2_0__ = p;
    stack2_1__ = *stack2_0__;
    local3__ = stack2_1__;
    stack2_1__ = local3__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    *stack1_0__ = stack2_1__;
    stack1_1__ = local3__;
    stack0_2__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_1__);
    c = stack0_2__;
    stack0_0__ = len;
    stack1_2__ = c;
    stack2_1__ = 127;
    stack1_1__ = stack1_2__ & stack2_1__;
    stack2_1__ = shift;
    stack3_0__ = 31;
    stack2_1__ = stack2_1__ & stack3_0__;
    stack1_1__ = (int32_t)((uint32_t)stack1_1__ << (int32_t)stack2_1__);
    stack0_0__ = stack0_0__ | stack1_1__;
    len = stack0_0__;
    stack0_2__ = c;
    stack1_1__ = 128;
    stack0_0__ = stack0_2__ & stack1_1__;
    if (stack0_0__ == 0) goto IL_002b;
    stack0_0__ = shift;
    stack1_1__ = 7;
    stack0_0__ = stack0_0__ + stack1_1__;
    shift = stack0_0__;
    goto IL_0004;
IL_002b:
    stack0_0__ = len;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.BinSkipStr(System.Array<System.Byte>,System.Int32&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_BinSkipStr__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* stack0_0__;
} Monocle_Atlas_BinSkipStr__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Atlas_BinSkipStr__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t len = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t* stack0_2__;
    int32_t* stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_BinSkipStr__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = b;
    stack1_0__ = p;
    stack0_1__ = Monocle_Atlas_BinStrLen__System_Array__System_Byte_System_Int32_REF(frame__.stack0_0__, stack1_0__);
    len = stack0_1__;
    stack0_2__ = p;
    stack1_0__ = p;
    stack1_1__ = *stack1_0__;
    stack2_0__ = len;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_2__ = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.BinStr(System.Array<System.Byte>,System.Int32&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_BinStr__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* stack0_0__;
    System_Text_Encoding* stack0_2__;
    System_String* stack0_3__;
    il2c_arraytype(System_Byte)* stack1_1__;
} Monocle_Atlas_BinStr__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Atlas_BinStr__System_Array__System_Byte_System_Int32_REF(il2c_arraytype(System_Byte)* b, int32_t* p)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t len = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t* stack1_0__;
    int32_t* stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_BinStr__System_Array__System_Byte_System_Int32_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = b;
    stack1_0__ = p;
    stack0_1__ = Monocle_Atlas_BinStrLen__System_Array__System_Byte_System_Int32_REF(frame__.stack0_0__, stack1_0__);
    len = stack0_1__;
    frame__.stack0_2__ = System_Text_Encoding_get_UTF8();
    frame__.stack1_1__ = b;
    stack2_0__ = p;
    stack2_1__ = *stack2_0__;
    stack3_0__ = len;
    frame__.stack0_3__ = frame__.stack0_2__->vptr0__->GetString__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_2__, frame__.stack1_1__, stack2_1__, stack3_0__);
    stack1_0__ = p;
    stack2_0__ = p;
    stack2_1__ = *stack2_0__;
    stack3_0__ = len;
    stack2_1__ = stack2_1__ + stack3_0__;
    *stack1_0__ = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Atlas.BinCountEntries(System.Array<System.Byte>,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas_BinCountEntries__System_Array__System_Byte_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* stack0_1__;
} Monocle_Atlas_BinCountEntries__System_Array__System_Byte_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_Atlas_BinCountEntries__System_Array__System_Byte_System_Boolean(il2c_arraytype(System_Byte)* b, bool noAtlas)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t p = 0;
    int32_t total = 0;
    int32_t ns = 0;
    int32_t i = 0;
    int32_t n = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int16_t stack0_2__;
    int32_t* stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas_BinCountEntries__System_Array__System_Byte_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    p = stack0_0__;
    stack0_0__ = 0;
    total = stack0_0__;
    frame__.stack0_1__ = b;
    stack1_0__ = &p;
    stack0_0__ = Monocle_Atlas_BinInt32__System_Array__System_Byte_System_Int32_REF(frame__.stack0_1__, stack1_0__);
    frame__.stack0_1__ = b;
    stack1_0__ = &p;
    Monocle_Atlas_BinSkipStr__System_Array__System_Byte_System_Int32_REF(frame__.stack0_1__, stack1_0__);
    frame__.stack0_1__ = b;
    stack1_0__ = &p;
    stack0_0__ = Monocle_Atlas_BinInt32__System_Array__System_Byte_System_Int32_REF(frame__.stack0_1__, stack1_0__);
    frame__.stack0_1__ = b;
    stack1_0__ = &p;
    stack0_2__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_1__, stack1_0__);
    ns = (int32_t)stack0_2__;
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0064;
IL_002b:
    frame__.stack0_1__ = b;
    stack1_0__ = &p;
    Monocle_Atlas_BinSkipStr__System_Array__System_Byte_System_Int32_REF(frame__.stack0_1__, stack1_0__);
    frame__.stack0_1__ = b;
    stack1_0__ = &p;
    stack0_2__ = Monocle_Atlas_BinInt16__System_Array__System_Byte_System_Int32_REF(frame__.stack0_1__, stack1_0__);
    n = (int32_t)stack0_2__;
    stack0_0__ = total;
    stack1_1__ = n;
    stack0_0__ = stack0_0__ + stack1_1__;
    total = stack0_0__;
    stack0_0__ = 0;
    j = stack0_0__;
    goto IL_005a;
IL_0047:
    frame__.stack0_1__ = b;
    stack1_0__ = &p;
    Monocle_Atlas_BinSkipStr__System_Array__System_Byte_System_Int32_REF(frame__.stack0_1__, stack1_0__);
    stack0_0__ = p;
    stack1_1__ = 16;
    stack0_0__ = stack0_0__ + stack1_1__;
    p = stack0_0__;
    stack0_0__ = j;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    j = stack0_0__;
IL_005a:
    stack0_0__ = j;
    stack1_1__ = n;
    if (stack0_0__ < stack1_1__) goto IL_0047;
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_0064:
    stack0_0__ = i;
    stack1_1__ = ns;
    if (stack0_0__ < stack1_1__) goto IL_002b;
    stack0_0__ = total;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Atlas..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Atlas__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Atlas* stack0_0__;
    System_StringComparer* stack1_0__;
    System_Collections_Generic_Dictionary_String_MTexture_* stack1_1__;
    System_Collections_Generic_Dictionary_String_Int32_* stack1_2__;
    System_Collections_Generic_List_Atlas_Entry_* stack1_3__;
    System_Collections_Generic_List_MTexture_* stack1_4__;
    System_Collections_Generic_List_Atlas_SingleEntry_* stack1_5__;
    System_Collections_Generic_Dictionary_String_List_MTexture__* stack1_6__;
    System_Collections_Generic_Dictionary_String_String_* stack1_7__;
} Monocle_Atlas__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Atlas__ctor(Monocle_Atlas* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Atlas__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = System_StringComparer_get_OrdinalIgnoreCase();
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_MTexture_);
    System_Collections_Generic_Dictionary_String_MTexture___ctor__System_Collections_Generic_IEqualityComparer_String_(frame__.stack1_1__, il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_String_, System_StringComparer, frame__.stack1_0__));
    frame__.stack0_0__->textures = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = System_StringComparer_get_OrdinalIgnoreCase();
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_Int32_);
    System_Collections_Generic_Dictionary_String_Int32___ctor__System_Collections_Generic_IEqualityComparer_String_(frame__.stack1_2__, il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_String_, System_StringComparer, frame__.stack1_0__));
    frame__.stack0_0__->textureIndex = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Atlas_Entry_);
    System_Collections_Generic_List_Atlas_Entry___ctor(frame__.stack1_3__);
    frame__.stack0_0__->entries = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(System_Collections_Generic_List_MTexture_);
    System_Collections_Generic_List_MTexture___ctor(frame__.stack1_4__);
    frame__.stack0_0__->entryParents = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = System_StringComparer_get_OrdinalIgnoreCase();
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_Int32_);
    System_Collections_Generic_Dictionary_String_Int32___ctor__System_Collections_Generic_IEqualityComparer_String_(frame__.stack1_2__, il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_String_, System_StringComparer, frame__.stack1_0__));
    frame__.stack0_0__->singleIndex = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Atlas_SingleEntry_);
    System_Collections_Generic_List_Atlas_SingleEntry___ctor(frame__.stack1_5__);
    frame__.stack0_0__->singles = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_List_MTexture__);
    System_Collections_Generic_Dictionary_String_List_MTexture____ctor(frame__.stack1_6__);
    frame__.stack0_0__->orderedTexturesCache = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_String_);
    System_Collections_Generic_Dictionary_String_String___ctor(frame__.stack1_7__);
    frame__.stack0_0__->links = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Atlas, "Monocle.Atlas", IL2C_TYPE_REFERENCE, sizeof(Monocle_Atlas), System_Object, 9, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Atlas, Sources)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Atlas, textures)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Atlas, textureIndex)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Atlas, entries)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Atlas, entryParents)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Atlas, singleIndex)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Atlas, singles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Atlas, orderedTexturesCache)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Atlas, links)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Atlas

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Atlas.AtlasDataFormat

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Atlas_AtlasDataFormat, "Monocle.Atlas+AtlasDataFormat", IL2C_TYPE_INTEGER, sizeof(Monocle_Atlas_AtlasDataFormat), System_Enum, 0, 0)
    (uintptr_t)7,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"TexturePacker_Sparrow",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"CrunchXml",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"CrunchBinary",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"CrunchXmlOrBinary",
    (uintptr_t)(intptr_t)(4), (uintptr_t)"CrunchBinaryNoAtlas",
    (uintptr_t)(intptr_t)(5), (uintptr_t)"Packer",
    (uintptr_t)(intptr_t)(6), (uintptr_t)"PackerNoAtlas",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Atlas

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Atlas.Entry

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Atlas_Entry, "Monocle.Atlas+Entry", IL2C_TYPE_VALUE, sizeof(Monocle_Atlas_Entry), System_ValueType, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Atlas

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Atlas.SingleEntry

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Atlas_SingleEntry, "Monocle.Atlas+SingleEntry", IL2C_TYPE_VALUE, sizeof(Monocle_Atlas_SingleEntry), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Atlas_SingleEntry, path)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
