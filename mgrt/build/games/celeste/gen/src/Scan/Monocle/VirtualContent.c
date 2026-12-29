// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.VirtualContent

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.VirtualContent

extern System_Collections_Generic_List_VirtualAsset_** Monocle_VirtualContent_assets_HANDLER__(void);
/* private static */ #define Monocle_VirtualContent_assets_REF__ (Monocle_VirtualContent_assets_HANDLER__())

extern bool* Monocle_VirtualContent_reloading_HANDLER__(void);
/* private static */ #define Monocle_VirtualContent_reloading_REF__ (Monocle_VirtualContent_reloading_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.VirtualContent

static void Monocle_VirtualContent__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_VirtualContent_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_VirtualContent_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VirtualAsset_* assets;
} Monocle_VirtualContent_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static bool Monocle_VirtualContent_reloading = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_VirtualContent__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_VirtualContent_TYPE_INITIALIZER_INFORMATION__, &Monocle_VirtualContent_STATIC_FIELDS__, Monocle_VirtualContent__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_List_VirtualAsset_** Monocle_VirtualContent_assets_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_VirtualContent_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_VirtualContent__TryIntialize__();
    }
    return &Monocle_VirtualContent_STATIC_FIELDS__.assets;
}

bool* Monocle_VirtualContent_reloading_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_VirtualContent_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_VirtualContent__TryIntialize__();
    }
    return &Monocle_VirtualContent_reloading;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.VirtualContent

///////////////////////////////////////
// [3] Monocle.VirtualContent.get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualContent_get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_VirtualContent_get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_VirtualContent_get_Count(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualContent_get_Count_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string734__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.VirtualContent.CreateTexture(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualContent_CreateTexture__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualTexture* virtualTexture;
    System_String* stack0_0__;
    Monocle_VirtualTexture* stack0_1__;
    System_Collections_Generic_List_VirtualAsset_* stack0_2__;
    Monocle_VirtualTexture* stack1_0__;
} Monocle_VirtualContent_CreateTexture__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_VirtualTexture* Monocle_VirtualContent_CreateTexture__System_String(System_String* path)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualContent_CreateTexture__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_VirtualTexture);
    Monocle_VirtualTexture__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    frame__.virtualTexture = frame__.stack0_1__;
    frame__.stack0_2__ = *Monocle_VirtualContent_assets_REF__;
    frame__.stack1_0__ = frame__.virtualTexture;
    System_Collections_Generic_List_VirtualAsset__Add__Monocle_VirtualAsset(frame__.stack0_2__, (Monocle_VirtualAsset*)frame__.stack1_0__);
    frame__.stack0_1__ = frame__.virtualTexture;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.VirtualContent.CreateTexture(System.String,System.Int32,System.Int32,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualContent_CreateTexture__System_String_System_Int32_System_Int32_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualTexture* virtualTexture;
    System_String* stack0_0__;
    Monocle_VirtualTexture* stack0_1__;
    System_Collections_Generic_List_VirtualAsset_* stack0_2__;
    Monocle_VirtualTexture* stack1_1__;
} Monocle_VirtualContent_CreateTexture__System_String_System_Int32_System_Int32_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_VirtualTexture* Monocle_VirtualContent_CreateTexture__System_String_System_Int32_System_Int32_Microsoft_Xna_Framework_Color(System_String* name, int32_t width, int32_t height, Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualContent_CreateTexture__System_String_System_Int32_System_Int32_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = name;
    stack1_0__ = width;
    stack2_0__ = height;
    stack3_0__ = color;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_VirtualTexture);
    Monocle_VirtualTexture__ctor__System_String_System_Int32_System_Int32_Microsoft_Xna_Framework_Color(frame__.stack0_1__, frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__);
    frame__.virtualTexture = frame__.stack0_1__;
    frame__.stack0_2__ = *Monocle_VirtualContent_assets_REF__;
    frame__.stack1_1__ = frame__.virtualTexture;
    System_Collections_Generic_List_VirtualAsset__Add__Monocle_VirtualAsset(frame__.stack0_2__, (Monocle_VirtualAsset*)frame__.stack1_1__);
    frame__.stack0_1__ = frame__.virtualTexture;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.VirtualContent.CreateRenderTarget(System.String,System.Int32,System.Int32,System.Boolean,System.Boolean,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualRenderTarget* virtualRenderTarget;
    System_String* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
    System_Collections_Generic_List_VirtualAsset_* stack0_2__;
    Monocle_VirtualRenderTarget* stack1_1__;
} Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_VirtualRenderTarget* Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(System_String* name, int32_t width, int32_t height, bool depth, bool preserve, int32_t multiSampleCount)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    bool stack4_0__;
    bool stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = name;
    stack1_0__ = width;
    stack2_0__ = height;
    stack3_0__ = multiSampleCount;
    stack4_0__ = depth;
    stack5_0__ = preserve;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_VirtualRenderTarget);
    Monocle_VirtualRenderTarget__ctor__System_String_System_Int32_System_Int32_System_Int32_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    frame__.virtualRenderTarget = frame__.stack0_1__;
    frame__.stack0_2__ = *Monocle_VirtualContent_assets_REF__;
    frame__.stack1_1__ = frame__.virtualRenderTarget;
    System_Collections_Generic_List_VirtualAsset__Add__Monocle_VirtualAsset(frame__.stack0_2__, (Monocle_VirtualAsset*)frame__.stack1_1__);
    frame__.stack0_1__ = frame__.virtualRenderTarget;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.VirtualContent.BySize()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualContent_BySize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_VirtualContent_BySize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualContent_BySize(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualContent_BySize_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string735__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.VirtualContent.ByName()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualContent_ByName_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_VirtualContent_ByName_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualContent_ByName(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualContent_ByName_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string736__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.VirtualContent.Remove(Monocle.VirtualAsset)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualContent_Remove__Monocle_VirtualAsset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VirtualAsset_* stack0_0__;
    Monocle_VirtualAsset* stack1_0__;
} Monocle_VirtualContent_Remove__Monocle_VirtualAsset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualContent_Remove__Monocle_VirtualAsset(Monocle_VirtualAsset* asset)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualContent_Remove__Monocle_VirtualAsset_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_VirtualContent_assets_REF__;
    frame__.stack1_0__ = asset;
    stack0_1__ = System_Collections_Generic_List_VirtualAsset__Remove__Monocle_VirtualAsset(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualContent.Reload()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_VirtualContent_Reload_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualContent_Reload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VirtualAsset_* stack0_1__;
    Monocle_VirtualAsset* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_VirtualAsset__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_VirtualAsset__Enumerator* stack0_2___value_ptr__;
} Monocle_VirtualContent_Reload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualContent_Reload(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_VirtualAsset__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    System_Collections_Generic_List_VirtualAsset__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_VirtualAsset__Enumerator* stack0_3__;
    int32_t stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualContent_Reload_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 2, NULL, NULL, il2c_typeof(System_Collections_Generic_List_VirtualAsset__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_VirtualAsset__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_VirtualContent_reloading_REF__;
    if (stack0_0__ == false) goto IL_0039;
    frame__.stack0_1__ = *Monocle_VirtualContent_assets_REF__;
    stack0_2__ = System_Collections_Generic_List_VirtualAsset__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_VirtualContent_Reload_ExceptionFilter0__)
    {
        goto IL_0020;
    IL_0014:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_VirtualAsset__Enumerator_get_Current(stack0_3__);
        frame__.stack0_5__->vptr0__->Reload(frame__.stack0_5__);
    IL_0020:
        stack0_3__ = &local0__;
        stack0_0__ = System_Collections_Generic_List_VirtualAsset__Enumerator_MoveNext(stack0_3__);
        if (stack0_0__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_VirtualAsset__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    stack0_4__ = 0;
    *Monocle_VirtualContent_reloading_REF__ = (bool)stack0_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualContent.Unload()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_VirtualContent_Unload_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualContent_Unload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VirtualAsset_* stack0_0__;
    Monocle_VirtualAsset* stack0_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_VirtualAsset__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_List_VirtualAsset__Enumerator* stack0_1___value_ptr__;
} Monocle_VirtualContent_Unload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualContent_Unload(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_VirtualAsset__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_VirtualAsset__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);
    System_Collections_Generic_List_VirtualAsset__Enumerator* stack0_2__;
    bool stack0_3__;
    int32_t stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualContent_Unload_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 2, NULL, NULL, il2c_typeof(System_Collections_Generic_List_VirtualAsset__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_VirtualAsset__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_VirtualContent_assets_REF__;
    stack0_1__ = System_Collections_Generic_List_VirtualAsset__GetEnumerator(frame__.stack0_0__);
    local0__ = stack0_1__;
    il2c_try(nest0, Monocle_VirtualContent_Unload_ExceptionFilter0__)
    {
        goto IL_0019;
    IL_000d:
        stack0_2__ = &local0__;
        frame__.stack0_4__ = System_Collections_Generic_List_VirtualAsset__Enumerator_get_Current(stack0_2__);
        frame__.stack0_4__->vptr0__->Unload(frame__.stack0_4__);
    IL_0019:
        stack0_2__ = &local0__;
        stack0_3__ = System_Collections_Generic_List_VirtualAsset__Enumerator_MoveNext(stack0_2__);
        if (stack0_3__ != false) goto IL_000d;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local0__;
        System_Collections_Generic_List_VirtualAsset__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0032);
    }
    il2c_end_try(nest0);
IL_0032:
    stack0_5__ = 1;
    *Monocle_VirtualContent_reloading_REF__ = (bool)stack0_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.VirtualContent.UnloadIdleTextures(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualContent_UnloadIdleTextures__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualTexture* vt;
    System_Collections_Generic_List_VirtualAsset_* stack0_1__;
    Monocle_VirtualAsset* stack0_2__;
    Monocle_VirtualTexture* stack0_3__;
    System_Collections_Generic_List_VirtualAsset_* stack1_0__;
    Monocle_VirtualTexture* stack1_2__;
} Monocle_VirtualContent_UnloadIdleTextures__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_VirtualContent_UnloadIdleTextures__System_Int32_System_Int32(int32_t nowMs, int32_t idleMs)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t count = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_4__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualContent_UnloadIdleTextures__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    count = stack0_0__;
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_003b;
IL_0006:
    frame__.stack0_1__ = *Monocle_VirtualContent_assets_REF__;
    stack1_1__ = i;
    frame__.stack0_2__ = System_Collections_Generic_List_VirtualAsset__get_Item__System_Int32(frame__.stack0_1__, stack1_1__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Monocle_VirtualTexture);
    frame__.vt = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.vt;
    if (frame__.stack0_3__ == NULL) goto IL_0037;
    frame__.stack0_3__ = frame__.vt;
    stack0_4__ = frame__.stack0_3__->flatLoaded;
    if (stack0_4__ == false) goto IL_0037;
    stack0_0__ = nowMs;
    frame__.stack1_2__ = frame__.vt;
    stack1_1__ = frame__.stack1_2__->lastUsedMs;
    stack0_0__ = stack0_0__ - stack1_1__;
    stack1_1__ = idleMs;
    if (stack0_0__ < stack1_1__) goto IL_0037;
    frame__.stack0_3__ = frame__.vt;
    frame__.stack0_3__->vptr0__->Unload((Monocle_VirtualAsset*)frame__.stack0_3__);
    stack0_0__ = count;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    count = stack0_0__;
IL_0037:
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_003b:
    stack0_0__ = i;
    frame__.stack1_0__ = *Monocle_VirtualContent_assets_REF__;
    stack1_1__ = System_Collections_Generic_List_VirtualAsset__get_Count(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_0006;
    stack0_0__ = count;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.VirtualContent..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_VirtualContent__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_VirtualAsset_* stack0_0__;
} Monocle_VirtualContent__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_VirtualContent__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_VirtualContent__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_VirtualAsset_);
    System_Collections_Generic_List_VirtualAsset___ctor(frame__.stack0_0__);
    Monocle_VirtualContent_STATIC_FIELDS__.assets = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_VirtualContent, "Monocle.VirtualContent", IL2C_TYPE_REFERENCE, sizeof(Monocle_VirtualContent), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
