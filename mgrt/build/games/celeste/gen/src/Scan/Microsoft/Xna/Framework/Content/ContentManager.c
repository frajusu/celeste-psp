// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Content.ContentManager

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Content.ContentManager

extern int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetTexture_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Content_ContentManager_AssetTexture_REF__ (Microsoft_Xna_Framework_Content_ContentManager_AssetTexture_HANDLER__())

extern int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetFont_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Content_ContentManager_AssetFont_REF__ (Microsoft_Xna_Framework_Content_ContentManager_AssetFont_HANDLER__())

extern int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetSound_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Content_ContentManager_AssetSound_REF__ (Microsoft_Xna_Framework_Content_ContentManager_AssetSound_HANDLER__())

extern int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetSong_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Content_ContentManager_AssetSong_REF__ (Microsoft_Xna_Framework_Content_ContentManager_AssetSong_HANDLER__())

extern int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetModel_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Content_ContentManager_AssetModel_REF__ (Microsoft_Xna_Framework_Content_ContentManager_AssetModel_HANDLER__())

extern int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetXnb_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Content_ContentManager_AssetXnb_REF__ (Microsoft_Xna_Framework_Content_ContentManager_AssetXnb_HANDLER__())

extern int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetCube_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Content_ContentManager_AssetCube_REF__ (Microsoft_Xna_Framework_Content_ContentManager_AssetCube_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Content.ContentManager

extern /* private */ Microsoft_Xna_Framework_Graphics_SpriteFont* Microsoft_Xna_Framework_Content_ContentManager_LoadFont__System_Int32_System_String(Microsoft_Xna_Framework_Content_ContentManager* this__, int32_t asset, System_String* assetName);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Content_ContentManager_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Microsoft_Xna_Framework_Content_ContentManager_AssetTexture = 0;
static int32_t Microsoft_Xna_Framework_Content_ContentManager_AssetFont = 0;
static int32_t Microsoft_Xna_Framework_Content_ContentManager_AssetSound = 0;
static int32_t Microsoft_Xna_Framework_Content_ContentManager_AssetSong = 0;
static int32_t Microsoft_Xna_Framework_Content_ContentManager_AssetModel = 0;
static int32_t Microsoft_Xna_Framework_Content_ContentManager_AssetXnb = 0;
static int32_t Microsoft_Xna_Framework_Content_ContentManager_AssetCube = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Content_ContentManager__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Content_ContentManager_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetTexture_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Content_ContentManager_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Content_ContentManager__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Content_ContentManager_AssetTexture;
}

int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetFont_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Content_ContentManager_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Content_ContentManager__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Content_ContentManager_AssetFont;
}

int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetSound_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Content_ContentManager_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Content_ContentManager__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Content_ContentManager_AssetSound;
}

int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetSong_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Content_ContentManager_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Content_ContentManager__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Content_ContentManager_AssetSong;
}

int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetModel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Content_ContentManager_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Content_ContentManager__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Content_ContentManager_AssetModel;
}

int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetXnb_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Content_ContentManager_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Content_ContentManager__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Content_ContentManager_AssetXnb;
}

int32_t* Microsoft_Xna_Framework_Content_ContentManager_AssetCube_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Content_ContentManager_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Content_ContentManager__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Content_ContentManager_AssetCube;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Content.ContentManager

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Content.ContentManager.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentManager_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Content_ContentManager* stack0_0__;
} Microsoft_Xna_Framework_Content_ContentManager_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Content_ContentManager_Dispose(Microsoft_Xna_Framework_Content_ContentManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentManager_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Unload(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Content.ContentManager.Load(Effect)(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentManager_Load_Effect___System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_String* stack0_0__;
    System_ArgumentNullException* stack0_2__;
    Microsoft_Xna_Framework_Content_ContentManager* stack0_3__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_4__;
    System_Object* stack0_5__;
    Microsoft_Xna_Framework_Graphics_Effect* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack2_1__;
} Microsoft_Xna_Framework_Content_ContentManager_Load_Effect___System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_Effect* Microsoft_Xna_Framework_Content_ContentManager_Load_Effect___System_String(Microsoft_Xna_Framework_Content_ContentManager* this__, System_String* assetName)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Object** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentManager_Load_Effect___System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = assetName;
    stack0_1__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0013;
    frame__.stack0_0__ = Scan_string5824__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_2__);
IL_0013:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->loadedAssets;
    frame__.stack1_0__ = assetName;
    stack2_0__ = &frame__.local0__;
    stack0_1__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_4__, frame__.stack1_0__, stack2_0__);
    if (stack0_1__ == false) goto IL_002a;
    frame__.stack0_5__ = frame__.local0__;
    frame__.stack0_6__ = il2c_castclass(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_Effect);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_002a:
    frame__.stack0_3__ = this__;
    frame__.stack1_0__ = assetName;
    frame__.stack0_5__ = Microsoft_Xna_Framework_Content_ContentManager_ReadAsset__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.local0__ = frame__.stack0_5__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->loadedAssets;
    frame__.stack1_0__ = assetName;
    frame__.stack2_1__ = frame__.local0__;
    System_Collections_Generic_Dictionary_String_Object__set_Item__System_String_System_Object(frame__.stack0_4__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_5__ = frame__.local0__;
    frame__.stack0_6__ = il2c_castclass(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_Effect);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Content.ContentManager.get_RootDirectory()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentManager_get_RootDirectory_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Content_ContentManager* stack0_0__;
    System_String* stack0_1__;
} Microsoft_Xna_Framework_Content_ContentManager_get_RootDirectory_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Microsoft_Xna_Framework_Content_ContentManager_get_RootDirectory(Microsoft_Xna_Framework_Content_ContentManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentManager_get_RootDirectory_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_RootDirectory_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Content.ContentManager.Load(Texture2D)(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentManager_Load_Texture2D___System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_String* stack0_0__;
    System_ArgumentNullException* stack0_2__;
    Microsoft_Xna_Framework_Content_ContentManager* stack0_3__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_4__;
    System_Object* stack0_5__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack2_1__;
} Microsoft_Xna_Framework_Content_ContentManager_Load_Texture2D___System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_Texture2D* Microsoft_Xna_Framework_Content_ContentManager_Load_Texture2D___System_String(Microsoft_Xna_Framework_Content_ContentManager* this__, System_String* assetName)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Object** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentManager_Load_Texture2D___System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = assetName;
    stack0_1__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0013;
    frame__.stack0_0__ = Scan_string5824__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_2__);
IL_0013:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->loadedAssets;
    frame__.stack1_0__ = assetName;
    stack2_0__ = &frame__.local0__;
    stack0_1__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_4__, frame__.stack1_0__, stack2_0__);
    if (stack0_1__ == false) goto IL_002a;
    frame__.stack0_5__ = frame__.local0__;
    frame__.stack0_6__ = il2c_castclass(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_Texture2D);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_002a:
    frame__.stack0_3__ = this__;
    frame__.stack1_0__ = assetName;
    frame__.stack0_5__ = Microsoft_Xna_Framework_Content_ContentManager_ReadAsset__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.local0__ = frame__.stack0_5__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->loadedAssets;
    frame__.stack1_0__ = assetName;
    frame__.stack2_1__ = frame__.local0__;
    System_Collections_Generic_Dictionary_String_Object__set_Item__System_String_System_Object(frame__.stack0_4__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_5__ = frame__.local0__;
    frame__.stack0_6__ = il2c_castclass(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_Texture2D);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Content.ContentManager.set_RootDirectory(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentManager_set_RootDirectory__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Content_ContentManager* stack0_0__;
    System_String* stack1_0__;
} Microsoft_Xna_Framework_Content_ContentManager_set_RootDirectory__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Content_ContentManager_set_RootDirectory__System_String(Microsoft_Xna_Framework_Content_ContentManager* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentManager_set_RootDirectory__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_RootDirectory_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Content.ContentManager.Load(SpriteFont)(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentManager_Load_SpriteFont___System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* local0__;
    System_String* stack0_0__;
    System_ArgumentNullException* stack0_2__;
    Microsoft_Xna_Framework_Content_ContentManager* stack0_3__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_4__;
    System_Object* stack0_5__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_6__;
    System_String* stack1_0__;
    System_Object* stack2_1__;
} Microsoft_Xna_Framework_Content_ContentManager_Load_SpriteFont___System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_SpriteFont* Microsoft_Xna_Framework_Content_ContentManager_Load_SpriteFont___System_String(Microsoft_Xna_Framework_Content_ContentManager* this__, System_String* assetName)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Object** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentManager_Load_SpriteFont___System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = assetName;
    stack0_1__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0013;
    frame__.stack0_0__ = Scan_string5824__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_2__);
IL_0013:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->loadedAssets;
    frame__.stack1_0__ = assetName;
    stack2_0__ = &frame__.local0__;
    stack0_1__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_4__, frame__.stack1_0__, stack2_0__);
    if (stack0_1__ == false) goto IL_002a;
    frame__.stack0_5__ = frame__.local0__;
    frame__.stack0_6__ = il2c_castclass(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_SpriteFont);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_002a:
    frame__.stack0_3__ = this__;
    frame__.stack1_0__ = assetName;
    frame__.stack0_5__ = Microsoft_Xna_Framework_Content_ContentManager_ReadAsset__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.local0__ = frame__.stack0_5__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->loadedAssets;
    frame__.stack1_0__ = assetName;
    frame__.stack2_1__ = frame__.local0__;
    System_Collections_Generic_Dictionary_String_Object__set_Item__System_String_System_Object(frame__.stack0_4__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_5__ = frame__.local0__;
    frame__.stack0_6__ = il2c_castclass(frame__.stack0_5__, Microsoft_Xna_Framework_Graphics_SpriteFont);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Content.ContentManager.Unload()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentManager_Unload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Content_ContentManager* stack0_1__;
    System_Collections_Generic_List_IDisposable_* stack0_2__;
    System_IDisposable* stack0_3__;
    System_Collections_Generic_List_Int32_* stack0_4__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_5__;
    Microsoft_Xna_Framework_Content_ContentManager* stack1_0__;
    System_Collections_Generic_List_IDisposable_* stack1_1__;
    System_Collections_Generic_List_Int32_* stack1_3__;
} Microsoft_Xna_Framework_Content_ContentManager_Unload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Content_ContentManager_Unload(Microsoft_Xna_Framework_Content_ContentManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentManager_Unload_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_0019;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->disposableAssets;
    stack1_2__ = local0__;
    frame__.stack0_3__ = System_Collections_Generic_List_IDisposable__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    frame__.stack0_3__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_3__));
    stack0_0__ = local0__;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    local0__ = stack0_0__;
IL_0019:
    stack0_0__ = local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->disposableAssets;
    stack1_2__ = System_Collections_Generic_List_IDisposable__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0004;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->disposableAssets;
    System_Collections_Generic_List_IDisposable__Clear(frame__.stack0_2__);
    stack0_0__ = 0;
    local1__ = stack0_0__;
    goto IL_004b;
IL_0036:
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->fontHandles;
    stack1_2__ = local1__;
    stack0_0__ = System_Collections_Generic_List_Int32__get_Item__System_Int32(frame__.stack0_4__, stack1_2__);
    Microsoft_Xna_Framework_Native_mgrt_font_unload__System_Int32(stack0_0__);
    stack0_0__ = local1__;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    local1__ = stack0_0__;
IL_004b:
    stack0_0__ = local1__;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->fontHandles;
    stack1_2__ = System_Collections_Generic_List_Int32__get_Count(frame__.stack1_3__);
    if (stack0_0__ < stack1_2__) goto IL_0036;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->fontHandles;
    System_Collections_Generic_List_Int32__Clear(frame__.stack0_4__);
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->loadedAssets;
    System_Collections_Generic_Dictionary_String_Object__Clear(frame__.stack0_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Content.ContentManager.ReadAsset(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentManager_ReadAsset__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0* local0__;
    Microsoft_Xna_Framework_Graphics_Texture2D* local5__;
    Microsoft_Xna_Framework_Audio_SoundEffect* local7__;
    Microsoft_Xna_Framework_Media_Song* local9__;
    il2c_arraytype(System_Byte)* local10__;
    Microsoft_Xna_Framework_Graphics_IGraphicsDeviceService* local11__;
    il2c_arraytype(System_Byte)* local12__;
    Microsoft_Xna_Framework_Graphics_IGraphicsDeviceService* local14__;
    Microsoft_Xna_Framework_Graphics_TextureCube* local15__;
    il2c_arraytype(System_Byte)* local17__;
    Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0* stack0_0__;
    System_String* stack0_1__;
    Microsoft_Xna_Framework_Content_ContentLoadException* stack0_3__;
    Microsoft_Xna_Framework_Content_ContentManager* stack0_4__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_5__;
    il2c_arraytype(System_Byte)* stack0_6__;
    System_IServiceProvider* stack0_7__;
    System_Object* stack0_8__;
    Microsoft_Xna_Framework_Graphics_IGraphicsDeviceService* stack0_9__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_10__;
    System_InvalidOperationException* stack0_11__;
    Microsoft_Xna_Framework_Content_ContentReader* stack0_12__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_15__;
    System_Collections_Generic_List_IDisposable_* stack0_16__;
    Microsoft_Xna_Framework_Audio_SoundEffect* stack0_17__;
    Microsoft_Xna_Framework_Media_Song* stack0_18__;
    Microsoft_Xna_Framework_Graphics_Model* stack0_19__;
    Microsoft_Xna_Framework_Graphics_TextureCube* stack0_20__;
    Microsoft_Xna_Framework_Content_ContentManager* stack1_0__;
    System_String* stack1_1__;
    Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0* stack1_3__;
    Microsoft_Xna_Framework_Content_ContentLoadException* stack1_5__;
    il2c_arraytype(System_Byte)* stack1_6__;
    System_Type* stack1_8__;
    System_IO_MemoryStream* stack1_9__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_11__;
    Microsoft_Xna_Framework_Audio_SoundEffect* stack1_12__;
    Microsoft_Xna_Framework_Media_Song* stack1_13__;
    Microsoft_Xna_Framework_Graphics_IGraphicsDeviceService* stack1_14__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_15__;
    Microsoft_Xna_Framework_Graphics_TextureCube* stack1_16__;
    System_String* stack2_0__;
    Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0* stack2_3__;
    System_Func_String_Texture2D_* stack2_4__;
    Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0* stack3_1__;
    System_Func_Byte___Object_* stack3_2__;
    il2c_arraytype(System_Byte)* stack6_0__;
} Microsoft_Xna_Framework_Content_ContentManager_ReadAsset__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Microsoft_Xna_Framework_Content_ContentManager_ReadAsset__System_String(Microsoft_Xna_Framework_Content_ContentManager* this__, System_String* assetName)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    int32_t local2__ = 0;
    int32_t local3__ = 0;
    int32_t local4__ = 0;
    int32_t local6__ = 0;
    int32_t local8__ = 0;
    int32_t local13__ = 0;
    int32_t local16__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    uint8_t stack0_13__;
    untyped_ptr stack0_14__;
    int32_t stack1_2__;
    int32_t* stack1_4__;
    System_RuntimeTypeHandle stack1_7__;
    uint8_t stack1_10__;
    int32_t* stack2_1__;
    int32_t stack2_2__;
    intptr_t stack3_0__;
    int32_t stack3_3__;
    intptr_t stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    int32_t stack7_0__;
    int32_t stack8_0__;
    int32_t stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentManager_ReadAsset__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 47 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0);
    Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0__ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_1__ = assetName;
    frame__.stack0_0__->assetName = frame__.stack1_1__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack0_1__ = frame__.stack0_0__->assetName;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_content_find__System_String(frame__.stack0_1__);
    local1__ = stack0_2__;
    stack0_2__ = local1__;
    stack1_2__ = 0;
    if (stack0_2__ >= stack1_2__) goto IL_003f;
    frame__.stack0_1__ = Scan_string5825__;
    frame__.stack1_3__ = frame__.local0__;
    frame__.stack1_1__ = frame__.stack1_3__->assetName;
    frame__.stack2_0__ = Scan_string5826__;
    frame__.stack0_1__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_1__, frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Content_ContentLoadException);
    Microsoft_Xna_Framework_Content_ContentLoadException__ctor__System_String(frame__.stack0_3__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_3__);
IL_003f:
    stack0_2__ = local1__;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_content_type__System_Int32(stack0_2__);
    local2__ = stack0_2__;
    stack0_2__ = local2__;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ - stack1_2__;
    if ((uint32_t)stack0_2__ == 0u) goto IL_0073;
    if ((uint32_t)stack0_2__ == 1u) goto IL_00be;
    if ((uint32_t)stack0_2__ == 2u) goto IL_00cc;
    if ((uint32_t)stack0_2__ == 3u) goto IL_0114;
    if ((uint32_t)stack0_2__ == 4u) goto IL_02c0;
    if ((uint32_t)stack0_2__ == 5u) goto IL_0155;
    if ((uint32_t)stack0_2__ == 6u) goto IL_0292;
    if ((uint32_t)stack0_2__ == 7u) goto IL_01c5;
    goto IL_02c0;
IL_0073:
    stack0_2__ = local1__;
    stack1_4__ = &local3__;
    stack2_1__ = &local4__;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_texture_load__System_Int32_System_Int32_REF_System_Int32_REF(stack0_2__, stack1_4__, stack2_1__);
    stack1_2__ = stack0_2__;
    stack2_2__ = 0;
    if (stack1_2__ >= stack2_2__) goto IL_0097;
    frame__.stack1_1__ = Scan_string5827__;
    frame__.stack2_3__ = frame__.local0__;
    frame__.stack2_0__ = frame__.stack2_3__->assetName;
    frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack1_5__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Content_ContentLoadException);
    Microsoft_Xna_Framework_Content_ContentLoadException__ctor__System_String(frame__.stack1_5__, frame__.stack1_1__);
    il2c_throw(frame__.stack1_5__);
IL_0097:
    stack1_2__ = local3__;
    stack2_2__ = local4__;
    frame__.stack0_15__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_Texture2D);
    Microsoft_Xna_Framework_Graphics_Texture2D__ctor__System_Int32_System_Int32_System_Int32(frame__.stack0_15__, stack0_2__, stack1_2__, stack2_2__);
    frame__.local5__ = frame__.stack0_15__;
    frame__.stack0_15__ = frame__.local5__;
    frame__.stack1_3__ = frame__.local0__;
    frame__.stack1_1__ = frame__.stack1_3__->assetName;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_set_Name__System_String((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_15__, frame__.stack1_1__);
    frame__.stack0_4__ = this__;
    frame__.stack0_16__ = frame__.stack0_4__->disposableAssets;
    frame__.stack1_11__ = frame__.local5__;
    System_Collections_Generic_List_IDisposable__Add__System_IDisposable(frame__.stack0_16__, il2c_cast_to_interface(System_IDisposable, Microsoft_Xna_Framework_Graphics_Texture2D, frame__.stack1_11__));
    frame__.stack0_15__ = frame__.local5__;
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_15__);
IL_00be:
    frame__.stack0_4__ = this__;
    stack1_2__ = local1__;
    frame__.stack2_3__ = frame__.local0__;
    frame__.stack2_0__ = frame__.stack2_3__->assetName;
    frame__.stack0_5__ = Microsoft_Xna_Framework_Content_ContentManager_LoadFont__System_Int32_System_String(frame__.stack0_4__, stack1_2__, frame__.stack2_0__);
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_5__);
IL_00cc:
    stack0_2__ = local1__;
    stack1_4__ = &local6__;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_sound_load__System_Int32_System_Int32_REF(stack0_2__, stack1_4__);
    stack1_2__ = stack0_2__;
    stack2_2__ = -1;
    if (stack1_2__ != stack2_2__) goto IL_00ee;
    frame__.stack1_1__ = Scan_string5828__;
    frame__.stack2_3__ = frame__.local0__;
    frame__.stack2_0__ = frame__.stack2_3__->assetName;
    frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack1_5__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Content_ContentLoadException);
    Microsoft_Xna_Framework_Content_ContentLoadException__ctor__System_String(frame__.stack1_5__, frame__.stack1_1__);
    il2c_throw(frame__.stack1_5__);
IL_00ee:
    stack1_2__ = local6__;
    frame__.stack0_17__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Audio_SoundEffect);
    Microsoft_Xna_Framework_Audio_SoundEffect__ctor__System_Int32_System_Int32(frame__.stack0_17__, stack0_2__, stack1_2__);
    frame__.local7__ = frame__.stack0_17__;
    frame__.stack0_17__ = frame__.local7__;
    frame__.stack1_3__ = frame__.local0__;
    frame__.stack1_1__ = frame__.stack1_3__->assetName;
    Microsoft_Xna_Framework_Audio_SoundEffect_set_Name__System_String(frame__.stack0_17__, frame__.stack1_1__);
    frame__.stack0_4__ = this__;
    frame__.stack0_16__ = frame__.stack0_4__->disposableAssets;
    frame__.stack1_12__ = frame__.local7__;
    System_Collections_Generic_List_IDisposable__Add__System_IDisposable(frame__.stack0_16__, il2c_cast_to_interface(System_IDisposable, Microsoft_Xna_Framework_Audio_SoundEffect, frame__.stack1_12__));
    frame__.stack0_17__ = frame__.local7__;
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_17__);
IL_0114:
    stack0_2__ = local1__;
    stack1_4__ = &local8__;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_song_load__System_Int32_System_Int32_REF(stack0_2__, stack1_4__);
    stack1_2__ = stack0_2__;
    stack2_2__ = 0;
    if (stack1_2__ >= stack2_2__) goto IL_0136;
    frame__.stack1_1__ = Scan_string5829__;
    frame__.stack2_3__ = frame__.local0__;
    frame__.stack2_0__ = frame__.stack2_3__->assetName;
    frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack1_5__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Content_ContentLoadException);
    Microsoft_Xna_Framework_Content_ContentLoadException__ctor__System_String(frame__.stack1_5__, frame__.stack1_1__);
    il2c_throw(frame__.stack1_5__);
IL_0136:
    stack1_2__ = local8__;
    frame__.stack2_3__ = frame__.local0__;
    frame__.stack2_0__ = frame__.stack2_3__->assetName;
    frame__.stack0_18__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Media_Song);
    Microsoft_Xna_Framework_Media_Song__ctor__System_Int32_System_Int32_System_String(frame__.stack0_18__, stack0_2__, stack1_2__, frame__.stack2_0__);
    frame__.local9__ = frame__.stack0_18__;
    frame__.stack0_4__ = this__;
    frame__.stack0_16__ = frame__.stack0_4__->disposableAssets;
    frame__.stack1_13__ = frame__.local9__;
    System_Collections_Generic_List_IDisposable__Add__System_IDisposable(frame__.stack0_16__, il2c_cast_to_interface(System_IDisposable, Microsoft_Xna_Framework_Media_Song, frame__.stack1_13__));
    frame__.stack0_18__ = frame__.local9__;
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_18__);
IL_0155:
    stack0_2__ = local1__;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_content_size__System_Int32(stack0_2__);
    frame__.stack0_6__ = il2c_new_array(System_Byte, stack0_2__);
    frame__.local10__ = frame__.stack0_6__;
    stack0_2__ = local1__;
    frame__.stack1_6__ = frame__.local10__;
    Microsoft_Xna_Framework_Native_mgrt_content_copy__System_Int32_System_Array__System_Byte(stack0_2__, frame__.stack1_6__);
    frame__.stack0_4__ = this__;
    frame__.stack0_7__ = frame__.stack0_4__->serviceProvider;
    stack1_7__.type__ = il2c_typeof(Microsoft_Xna_Framework_Graphics_IGraphicsDeviceService);
    frame__.stack1_8__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_7__);
    frame__.stack0_8__ = frame__.stack0_7__->vptr0__->GetService__System_Type(il2c_adjusted_reference(frame__.stack0_7__), frame__.stack1_8__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_IGraphicsDeviceService);
    frame__.local11__ = frame__.stack0_9__;
    frame__.stack0_9__ = frame__.local11__;
    if (frame__.stack0_9__ == NULL) goto IL_0193;
    frame__.stack0_9__ = frame__.local11__;
    frame__.stack0_10__ = frame__.stack0_9__->vptr0__->get_GraphicsDevice(il2c_adjusted_reference(frame__.stack0_9__));
    if (frame__.stack0_10__ != NULL) goto IL_019e;
IL_0193:
    frame__.stack0_1__ = Scan_string5832__;
    frame__.stack0_11__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_11__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_11__);
IL_019e:
    frame__.stack0_6__ = frame__.local10__;
    frame__.stack1_14__ = frame__.local11__;
    frame__.stack1_15__ = frame__.stack1_14__->vptr0__->get_GraphicsDevice(il2c_adjusted_reference(frame__.stack1_14__));
    frame__.stack2_3__ = frame__.local0__;
    stack3_0__ = (intptr_t)Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0__ReadAsset_b__0__System_String;
    frame__.stack2_4__ = il2c_new_delegate(System_Func_String_Texture2D_, (System_Object*)frame__.stack2_3__, stack3_0__);
    frame__.stack3_1__ = frame__.local0__;
    stack4_0__ = (intptr_t)Microsoft_Xna_Framework_Content_ContentManager___c__DisplayClass19_0__ReadAsset_b__1__System_Array__System_Byte;
    frame__.stack3_2__ = il2c_new_delegate(System_Func_Byte___Object_, (System_Object*)frame__.stack3_1__, stack4_0__);
    frame__.stack0_19__ = Microsoft_Xna_Framework_Graphics_Model_MgrtRead__System_Array__System_Byte_Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Func_String_Texture2D__System_Func_Byte___Object_(frame__.stack0_6__, frame__.stack1_15__, frame__.stack2_4__, frame__.stack3_2__);
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_19__);
IL_01c5:
    stack0_2__ = local1__;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_content_size__System_Int32(stack0_2__);
    frame__.stack0_6__ = il2c_new_array(System_Byte, stack0_2__);
    frame__.local12__ = frame__.stack0_6__;
    stack0_2__ = local1__;
    frame__.stack1_6__ = frame__.local12__;
    Microsoft_Xna_Framework_Native_mgrt_content_copy__System_Int32_System_Array__System_Byte(stack0_2__, frame__.stack1_6__);
    frame__.stack0_6__ = frame__.local12__;
    stack1_2__ = 0;
    stack0_13__ = il2c_array_item(frame__.stack0_6__, uint8_t, stack1_2__);
    frame__.stack1_6__ = frame__.local12__;
    stack2_2__ = 1;
    stack1_10__ = il2c_array_item(frame__.stack1_6__, uint8_t, stack2_2__);
    stack2_2__ = 8;
    stack1_2__ = (int32_t)((uint32_t)stack1_10__ << (int32_t)stack2_2__);
    stack0_2__ = stack0_13__ | stack1_2__;
    frame__.stack1_6__ = frame__.local12__;
    stack2_2__ = 2;
    stack1_10__ = il2c_array_item(frame__.stack1_6__, uint8_t, stack2_2__);
    stack2_2__ = 16;
    stack1_2__ = (int32_t)((uint32_t)stack1_10__ << (int32_t)stack2_2__);
    stack0_2__ = stack0_2__ | stack1_2__;
    frame__.stack1_6__ = frame__.local12__;
    stack2_2__ = 3;
    stack1_10__ = il2c_array_item(frame__.stack1_6__, uint8_t, stack2_2__);
    stack2_2__ = 24;
    stack1_2__ = (int32_t)((uint32_t)stack1_10__ << (int32_t)stack2_2__);
    stack0_2__ = stack0_2__ | stack1_2__;
    local13__ = stack0_2__;
    frame__.stack0_4__ = this__;
    frame__.stack0_7__ = frame__.stack0_4__->serviceProvider;
    stack1_7__.type__ = il2c_typeof(Microsoft_Xna_Framework_Graphics_IGraphicsDeviceService);
    frame__.stack1_8__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_7__);
    frame__.stack0_8__ = frame__.stack0_7__->vptr0__->GetService__System_Type(il2c_adjusted_reference(frame__.stack0_7__), frame__.stack1_8__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_8__, Microsoft_Xna_Framework_Graphics_IGraphicsDeviceService);
    frame__.local14__ = frame__.stack0_9__;
    frame__.stack0_9__ = frame__.local14__;
    if (frame__.stack0_9__ != NULL) goto IL_021a;
    stack0_14__ = NULL;
    { frame__.stack0_10__ = (Microsoft_Xna_Framework_Graphics_GraphicsDevice*)stack0_14__; goto IL_0221; };
IL_021a:
    frame__.stack0_9__ = frame__.local14__;
    frame__.stack0_10__ = frame__.stack0_9__->vptr0__->get_GraphicsDevice(il2c_adjusted_reference(frame__.stack0_9__));
IL_0221:
    stack1_2__ = local13__;
    stack2_2__ = 0;
    stack3_3__ = 0;
    frame__.stack0_20__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_TextureCube);
    Microsoft_Xna_Framework_Graphics_TextureCube__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Boolean_Microsoft_Xna_Framework_Graphics_SurfaceFormat(frame__.stack0_20__, frame__.stack0_10__, stack1_2__, (bool)stack2_2__, (Microsoft_Xna_Framework_Graphics_SurfaceFormat)stack3_3__);
    frame__.local15__ = frame__.stack0_20__;
    frame__.stack0_20__ = frame__.local15__;
    frame__.stack1_3__ = frame__.local0__;
    frame__.stack1_1__ = frame__.stack1_3__->assetName;
    Microsoft_Xna_Framework_Graphics_GraphicsResource_set_Name__System_String((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_20__, frame__.stack1_1__);
    stack0_2__ = 0;
    local16__ = stack0_2__;
    goto IL_027d;
IL_023e:
    frame__.stack0_20__ = frame__.local15__;
    stack0_2__ = frame__.stack0_20__->handle;
    stack1_2__ = local16__;
    stack2_2__ = 0;
    stack3_3__ = 0;
    stack4_1__ = local13__;
    stack5_0__ = local13__;
    frame__.stack6_0__ = frame__.local12__;
    stack7_0__ = 1;
    stack8_0__ = local16__;
    stack9_0__ = local13__;
    stack8_0__ = stack8_0__ * stack9_0__;
    stack9_0__ = local13__;
    stack8_0__ = stack8_0__ * stack9_0__;
    stack7_0__ = stack7_0__ + stack8_0__;
    stack8_0__ = 1;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_cube_data__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Array_System_Int32_System_Int32(stack0_2__, stack1_2__, stack2_2__, stack3_3__, stack4_1__, stack5_0__, (System_Array*)frame__.stack6_0__, stack7_0__, stack8_0__);
    if (stack0_2__ == 0) goto IL_0277;
    frame__.stack0_1__ = Scan_string5833__;
    frame__.stack1_3__ = frame__.local0__;
    frame__.stack1_1__ = frame__.stack1_3__->assetName;
    frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Content_ContentLoadException);
    Microsoft_Xna_Framework_Content_ContentLoadException__ctor__System_String(frame__.stack0_3__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_3__);
IL_0277:
    stack0_2__ = local16__;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    local16__ = stack0_2__;
IL_027d:
    stack0_2__ = local16__;
    stack1_2__ = 6;
    if (stack0_2__ < stack1_2__) goto IL_023e;
    frame__.stack0_4__ = this__;
    frame__.stack0_16__ = frame__.stack0_4__->disposableAssets;
    frame__.stack1_16__ = frame__.local15__;
    System_Collections_Generic_List_IDisposable__Add__System_IDisposable(frame__.stack0_16__, il2c_cast_to_interface(System_IDisposable, Microsoft_Xna_Framework_Graphics_TextureCube, frame__.stack1_16__));
    frame__.stack0_20__ = frame__.local15__;
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_20__);
IL_0292:
    stack0_2__ = local1__;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_content_size__System_Int32(stack0_2__);
    frame__.stack0_6__ = il2c_new_array(System_Byte, stack0_2__);
    frame__.local17__ = frame__.stack0_6__;
    stack0_2__ = local1__;
    frame__.stack1_6__ = frame__.local17__;
    Microsoft_Xna_Framework_Native_mgrt_content_copy__System_Int32_System_Array__System_Byte(stack0_2__, frame__.stack1_6__);
    frame__.stack0_4__ = this__;
    frame__.stack1_6__ = frame__.local17__;
    frame__.stack1_9__ = il2c_get_uninitialized_object(System_IO_MemoryStream);
    System_IO_MemoryStream__ctor__System_Array__System_Byte(frame__.stack1_9__, frame__.stack1_6__);
    frame__.stack2_3__ = frame__.local0__;
    frame__.stack2_0__ = frame__.stack2_3__->assetName;
    frame__.stack0_12__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Content_ContentReader);
    Microsoft_Xna_Framework_Content_ContentReader__ctor__Microsoft_Xna_Framework_Content_ContentManager_System_IO_Stream_System_String(frame__.stack0_12__, frame__.stack0_4__, (System_IO_Stream*)frame__.stack1_9__, frame__.stack2_0__);
    frame__.stack0_8__ = Microsoft_Xna_Framework_Content_ContentReader_ReadAsset(frame__.stack0_12__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_8__);
IL_02c0:
    frame__.stack0_1__ = Scan_string5830__;
    frame__.stack1_3__ = frame__.local0__;
    frame__.stack1_1__ = frame__.stack1_3__->assetName;
    frame__.stack2_0__ = Scan_string5831__;
    frame__.stack0_1__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_1__, frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Content_ContentLoadException);
    Microsoft_Xna_Framework_Content_ContentLoadException__ctor__System_String(frame__.stack0_3__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Content.ContentManager..ctor(System.IServiceProvider)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentManager__ctor__System_IServiceProvider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Content_ContentManager* stack0_0__;
    System_IServiceProvider* stack1_0__;
    System_String* stack2_0__;
} Microsoft_Xna_Framework_Content_ContentManager__ctor__System_IServiceProvider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Content_ContentManager__ctor__System_IServiceProvider(Microsoft_Xna_Framework_Content_ContentManager* this__, System_IServiceProvider* serviceProvider)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentManager__ctor__System_IServiceProvider_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = serviceProvider;
    frame__.stack2_0__ = Scan_string18__;
    Microsoft_Xna_Framework_Content_ContentManager__ctor__System_IServiceProvider_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Content.ContentManager.LoadFont(System.Int32,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentManager_LoadFont__System_Int32_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* local7__;
    System_Collections_Generic_List_Rectangle_* local8__;
    System_Collections_Generic_List_Rectangle_* local9__;
    System_Collections_Generic_List_Char_* local10__;
    System_Collections_Generic_List_Vector3_* local11__;
    System_String* stack0_1__;
    Microsoft_Xna_Framework_Content_ContentLoadException* stack0_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_3__;
    System_Collections_Generic_List_Rectangle_* stack0_4__;
    System_Collections_Generic_List_Char_* stack0_5__;
    System_Collections_Generic_List_Vector3_* stack0_6__;
    Microsoft_Xna_Framework_Content_ContentManager* stack0_8__;
    System_Collections_Generic_List_Int32_* stack0_9__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_10__;
    System_String* stack1_2__;
    System_Collections_Generic_List_Rectangle_* stack1_4__;
    System_Collections_Generic_List_Rectangle_* stack2_3__;
    System_Collections_Generic_List_Char_* stack3_2__;
    System_Collections_Generic_List_Vector3_* stack6_0__;
} Microsoft_Xna_Framework_Content_ContentManager_LoadFont__System_Int32_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_SpriteFont* Microsoft_Xna_Framework_Content_ContentManager_LoadFont__System_Int32_System_String(Microsoft_Xna_Framework_Content_ContentManager* this__, int32_t asset, System_String* assetName)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    int32_t local2__ = 0;
    float local3__ = 0.0f;
    int32_t local4__ = 0;
    int32_t local5__ = 0;
    int32_t local6__ = 0;
    System_Nullable_Char_ local12__;
    memset(&local12__, 0x00, sizeof local12__);
    int32_t local13__ = 0;
    int32_t local14__ = 0;
    int32_t local15__ = 0;
    int32_t local16__ = 0;
    int32_t local17__ = 0;
    int32_t local18__ = 0;
    int32_t local19__ = 0;
    int32_t local20__ = 0;
    int32_t local21__ = 0;
    int32_t local22__ = 0;
    float local23__ = 0.0f;
    float local24__ = 0.0f;
    float local25__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    System_Nullable_Char_* stack0_7__;
    int32_t* stack1_0__;
    int32_t stack1_1__;
    uint16_t stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector3 stack1_7__;
    float* stack2_0__;
    int32_t* stack2_1__;
    int32_t stack2_2__;
    float stack2_4__;
    int32_t* stack3_0__;
    int32_t stack3_1__;
    float stack3_3__;
    int32_t* stack4_0__;
    int32_t stack4_1__;
    float stack5_0__;
    int32_t* stack5_1__;
    int32_t* stack6_1__;
    System_Nullable_Char_ stack7_0__;
    int32_t* stack7_1__;
    int32_t* stack8_0__;
    int32_t* stack9_0__;
    int32_t* stack10_0__;
    float* stack11_0__;
    float* stack12_0__;
    float* stack13_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentManager_LoadFont__System_Int32_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = asset;
    stack1_0__ = &local0__;
    stack2_0__ = &local3__;
    stack3_0__ = &local1__;
    stack4_0__ = &local2__;
    stack0_0__ = Microsoft_Xna_Framework_Native_mgrt_font_load__System_Int32_System_Int32_REF_System_Single_REF_System_Int32_REF_System_Int32_REF(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    local4__ = stack0_0__;
    stack0_0__ = local4__;
    stack1_1__ = 0;
    if (stack0_0__ >= stack1_1__) goto IL_0026;
    frame__.stack0_1__ = Scan_string5834__;
    frame__.stack1_2__ = assetName;
    frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Content_ContentLoadException);
    Microsoft_Xna_Framework_Content_ContentLoadException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_0026:
    stack0_0__ = local4__;
    stack0_0__ = Microsoft_Xna_Framework_Native_mgrt_font_texture__System_Int32(stack0_0__);
    stack1_1__ = stack0_0__;
    stack2_1__ = &local5__;
    stack3_0__ = &local6__;
    Microsoft_Xna_Framework_Native_mgrt_texture_size__System_Int32_System_Int32_REF_System_Int32_REF(stack1_1__, stack2_1__, stack3_0__);
    stack1_1__ = local5__;
    stack2_2__ = local6__;
    stack3_1__ = 0;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_Texture2D);
    Microsoft_Xna_Framework_Graphics_Texture2D__ctor__System_Int32_System_Int32_System_Int32_System_Boolean(frame__.stack0_3__, stack0_0__, stack1_1__, stack2_2__, (bool)stack3_1__);
    frame__.local7__ = frame__.stack0_3__;
    stack0_0__ = local2__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Rectangle_);
    System_Collections_Generic_List_Rectangle___ctor__System_Int32(frame__.stack0_4__, stack0_0__);
    frame__.local8__ = frame__.stack0_4__;
    stack0_0__ = local2__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Rectangle_);
    System_Collections_Generic_List_Rectangle___ctor__System_Int32(frame__.stack0_4__, stack0_0__);
    frame__.local9__ = frame__.stack0_4__;
    stack0_0__ = local2__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Char_);
    System_Collections_Generic_List_Char___ctor__System_Int32(frame__.stack0_5__, stack0_0__);
    frame__.local10__ = frame__.stack0_5__;
    stack0_0__ = local2__;
    frame__.stack0_6__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector3_);
    System_Collections_Generic_List_Vector3___ctor__System_Int32(frame__.stack0_6__, stack0_0__);
    frame__.local11__ = frame__.stack0_6__;
    stack0_0__ = 0;
    local13__ = stack0_0__;
    goto IL_00d3;
IL_0068:
    stack0_0__ = local4__;
    stack1_1__ = local13__;
    stack2_1__ = &local14__;
    stack3_0__ = &local15__;
    stack4_0__ = &local16__;
    stack5_1__ = &local17__;
    stack6_1__ = &local18__;
    stack7_1__ = &local19__;
    stack8_0__ = &local20__;
    stack9_0__ = &local21__;
    stack10_0__ = &local22__;
    stack11_0__ = &local23__;
    stack12_0__ = &local24__;
    stack13_0__ = &local25__;
    Microsoft_Xna_Framework_Native_mgrt_font_glyph__System_Int32_System_Int32_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Single_REF_System_Single_REF_System_Single_REF(stack0_0__, stack1_1__, stack2_1__, stack3_0__, stack4_0__, stack5_1__, stack6_1__, stack7_1__, stack8_0__, stack9_0__, stack10_0__, stack11_0__, stack12_0__, stack13_0__);
    frame__.stack0_5__ = frame__.local10__;
    stack1_1__ = local14__;
    stack1_3__ = (uint16_t)stack1_1__;
    System_Collections_Generic_List_Char__Add__System_Char(frame__.stack0_5__, (wchar_t)stack1_3__);
    frame__.stack0_4__ = frame__.local8__;
    stack1_1__ = local15__;
    stack2_2__ = local16__;
    stack3_1__ = local17__;
    stack4_1__ = local18__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_5__, stack1_1__, stack2_2__, stack3_1__, stack4_1__);
    System_Collections_Generic_List_Rectangle__Add__Microsoft_Xna_Framework_Rectangle(frame__.stack0_4__, stack1_5__);
    frame__.stack0_4__ = frame__.local9__;
    stack1_1__ = local19__;
    stack2_2__ = local20__;
    stack3_1__ = local21__;
    stack4_1__ = local22__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_5__, stack1_1__, stack2_2__, stack3_1__, stack4_1__);
    System_Collections_Generic_List_Rectangle__Add__Microsoft_Xna_Framework_Rectangle(frame__.stack0_4__, stack1_5__);
    frame__.stack0_6__ = frame__.local11__;
    stack1_6__ = local23__;
    stack2_4__ = local24__;
    stack3_3__ = local25__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_7__, stack1_6__, stack2_4__, stack3_3__);
    System_Collections_Generic_List_Vector3__Add__Microsoft_Xna_Framework_Vector3(frame__.stack0_6__, stack1_7__);
    stack0_0__ = local13__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local13__ = stack0_0__;
IL_00d3:
    stack0_0__ = local13__;
    stack1_1__ = local2__;
    if (stack0_0__ < stack1_1__) goto IL_0068;
    stack0_7__ = &local12__;
    memset(stack0_7__, 0x00, sizeof(System_Nullable_Char_));
    stack0_0__ = local1__;
    stack1_1__ = 0;
    if (stack0_0__ < stack1_1__) goto IL_00ed;
    stack0_7__ = &local12__;
    stack1_1__ = local1__;
    stack1_3__ = (uint16_t)stack1_1__;
    System_Nullable_Char___ctor__System_Char(stack0_7__, (wchar_t)stack1_3__);
IL_00ed:
    frame__.stack0_8__ = this__;
    frame__.stack0_9__ = frame__.stack0_8__->fontHandles;
    stack1_1__ = local4__;
    System_Collections_Generic_List_Int32__Add__System_Int32(frame__.stack0_9__, stack1_1__);
    frame__.stack0_3__ = frame__.local7__;
    frame__.stack1_4__ = frame__.local8__;
    frame__.stack2_3__ = frame__.local9__;
    frame__.stack3_2__ = frame__.local10__;
    stack4_1__ = local0__;
    stack5_0__ = local3__;
    frame__.stack6_0__ = frame__.local11__;
    stack7_0__ = local12__;
    frame__.stack0_10__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_SpriteFont);
    Microsoft_Xna_Framework_Graphics_SpriteFont__ctor__Microsoft_Xna_Framework_Graphics_Texture2D_System_Collections_Generic_List_Rectangle__System_Collections_Generic_List_Rectangle__System_Collections_Generic_List_Char__System_Int32_System_Single_System_Collections_Generic_List_Vector3__System_Nullable_Char_(frame__.stack0_10__, frame__.stack0_3__, frame__.stack1_4__, frame__.stack2_3__, frame__.stack3_2__, stack4_1__, stack5_0__, frame__.stack6_0__, stack7_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_10__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Content.ContentManager..ctor(System.IServiceProvider,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentManager__ctor__System_IServiceProvider_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Content_ContentManager* stack0_0__;
    System_IServiceProvider* stack0_1__;
    System_String* stack0_2__;
    System_ArgumentNullException* stack0_3__;
    System_Collections_Generic_Dictionary_String_Object_* stack1_0__;
    System_Collections_Generic_List_IDisposable_* stack1_1__;
    System_Collections_Generic_List_Int32_* stack1_2__;
    System_IServiceProvider* stack1_3__;
    System_String* stack1_4__;
    System_String* stack2_0__;
} Microsoft_Xna_Framework_Content_ContentManager__ctor__System_IServiceProvider_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Content_ContentManager__ctor__System_IServiceProvider_System_String(Microsoft_Xna_Framework_Content_ContentManager* this__, System_IServiceProvider* serviceProvider, System_String* rootDirectory)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentManager__ctor__System_IServiceProvider_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_Object_);
    System_Collections_Generic_Dictionary_String_Object___ctor(frame__.stack1_0__);
    frame__.stack0_0__->loadedAssets = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_IDisposable_);
    System_Collections_Generic_List_IDisposable___ctor(frame__.stack1_1__);
    frame__.stack0_0__->disposableAssets = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Int32_);
    System_Collections_Generic_List_Int32___ctor(frame__.stack1_2__);
    frame__.stack0_0__->fontHandles = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_1__ = serviceProvider;
    if (frame__.stack0_1__ != NULL) goto IL_0035;
    frame__.stack0_2__ = Scan_string5835__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0035:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = serviceProvider;
    frame__.stack0_0__->serviceProvider = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = rootDirectory;
    frame__.stack2_0__ = frame__.stack1_4__;
    if (frame__.stack2_0__ != NULL) goto IL_0047;
    frame__.stack1_4__ = Scan_string18__;
IL_0047:
    Microsoft_Xna_Framework_Content_ContentManager_set_RootDirectory__System_String(frame__.stack0_0__, frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Microsoft_Xna_Framework_Content_ContentManager_VTABLE_DECL__ Microsoft_Xna_Framework_Content_ContentManager_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (Microsoft_Xna_Framework_Graphics_Effect* (*)(void*, System_String*))Microsoft_Xna_Framework_Content_ContentManager_Load_Effect___System_String,
    (Microsoft_Xna_Framework_Graphics_SpriteFont* (*)(void*, System_String*))Microsoft_Xna_Framework_Content_ContentManager_Load_SpriteFont___System_String,
    (Microsoft_Xna_Framework_Graphics_Texture2D* (*)(void*, System_String*))Microsoft_Xna_Framework_Content_ContentManager_Load_Texture2D___System_String,
    (void (*)(void*))Microsoft_Xna_Framework_Content_ContentManager_Unload,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Microsoft_Xna_Framework_Content_ContentManager_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Content_ContentManager, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Content_ContentManager_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Content_ContentManager, "Microsoft.Xna.Framework.Content.ContentManager", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Content_ContentManager), System_Object, 5, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Content_ContentManager, loadedAssets)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Content_ContentManager, disposableAssets)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Content_ContentManager, serviceProvider)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Content_ContentManager, _RootDirectory_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Content_ContentManager, fontHandles)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Content_ContentManager, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
