// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TrailManager

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.TrailManager

extern Microsoft_Xna_Framework_Graphics_BlendState** Celeste_TrailManager_MaxBlendState_HANDLER__(void);
/* private static */ #define Celeste_TrailManager_MaxBlendState_REF__ (Celeste_TrailManager_MaxBlendState_HANDLER__())

extern int32_t* Celeste_TrailManager_size_HANDLER__(void);
/* private const */ #define Celeste_TrailManager_size_REF__ (Celeste_TrailManager_size_HANDLER__())

extern int32_t* Celeste_TrailManager_columns_HANDLER__(void);
/* private const */ #define Celeste_TrailManager_columns_REF__ (Celeste_TrailManager_columns_HANDLER__())

extern int32_t* Celeste_TrailManager_rows_HANDLER__(void);
/* private const */ #define Celeste_TrailManager_rows_REF__ (Celeste_TrailManager_rows_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TrailManager

extern /* private */ void Celeste_TrailManager_Dispose(Celeste_TrailManager* this__);
extern /* private */ void Celeste_TrailManager_BeforeRender(Celeste_TrailManager* this__);
static void Celeste_TrailManager__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_TrailManager_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_TrailManager_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* MaxBlendState;
} Celeste_TrailManager_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_TrailManager_size = 0;
static int32_t Celeste_TrailManager_columns = 0;
static int32_t Celeste_TrailManager_rows = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_TrailManager__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_TrailManager_TYPE_INITIALIZER_INFORMATION__, &Celeste_TrailManager_STATIC_FIELDS__, Celeste_TrailManager__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Graphics_BlendState** Celeste_TrailManager_MaxBlendState_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TrailManager_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TrailManager__TryIntialize__();
    }
    return &Celeste_TrailManager_STATIC_FIELDS__.MaxBlendState;
}

int32_t* Celeste_TrailManager_size_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TrailManager_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TrailManager__TryIntialize__();
    }
    return &Celeste_TrailManager_size;
}

int32_t* Celeste_TrailManager_columns_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TrailManager_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TrailManager__TryIntialize__();
    }
    return &Celeste_TrailManager_columns;
}

int32_t* Celeste_TrailManager_rows_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TrailManager_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TrailManager__TryIntialize__();
    }
    return &Celeste_TrailManager_rows;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TrailManager

///////////////////////////////////////
// [3] Celeste.TrailManager..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrailManager__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrailManager* stack0_0__;
    il2c_arraytype(Celeste_TrailManager_Snapshot)* stack1_1__;
    Monocle_BitTag* stack1_2__;
    Celeste_TrailManager* stack1_3__;
    System_Action* stack1_4__;
    Celeste_BeforeRenderHook* stack1_5__;
    Celeste_MirrorReflection* stack1_6__;
} Celeste_TrailManager__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrailManager__ctor(Celeste_TrailManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrailManager__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 64;
    frame__.stack1_1__ = il2c_new_array(Celeste_TrailManager_Snapshot, stack1_0__);
    frame__.stack0_0__->snapshots = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_Global_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_0__ = (intptr_t)Celeste_TrailManager_BeforeRender;
    frame__.stack1_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_3__, stack2_0__);
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_BeforeRenderHook);
    Celeste_BeforeRenderHook__ctor__System_Action(frame__.stack1_5__, frame__.stack1_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_MirrorReflection);
    Celeste_MirrorReflection__ctor(frame__.stack1_6__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TrailManager.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrailManager_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrailManager* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_TrailManager_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrailManager_Removed__Monocle_Scene(Celeste_TrailManager* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrailManager_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_TrailManager_Dispose(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TrailManager.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrailManager_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrailManager* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_TrailManager_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrailManager_SceneEnd__Monocle_Scene(Celeste_TrailManager* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrailManager_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_TrailManager_Dispose(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TrailManager.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrailManager_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrailManager* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
} Celeste_TrailManager_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrailManager_Dispose(Celeste_TrailManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrailManager_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    if (frame__.stack0_1__ == NULL) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->buffer = (Monocle_VirtualRenderTarget*)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TrailManager.BeforeRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrailManager_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrailManager* stack0_0__;
    il2c_arraytype(Celeste_TrailManager_Snapshot)* stack0_3__;
    Celeste_TrailManager_Snapshot* stack0_4__;
    Celeste_TrailManager* stack1_0__;
    il2c_arraytype(Celeste_TrailManager_Snapshot)* stack1_1__;
} Celeste_TrailManager_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrailManager_BeforeRender(Celeste_TrailManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrailManager_BeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->dirty;
    if (stack0_1__ != false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0045;
IL_000d:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->snapshots;
    stack1_3__ = i;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Celeste_TrailManager_Snapshot*, stack1_3__);
    if (frame__.stack0_4__ == NULL) goto IL_0041;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->snapshots;
    stack1_3__ = i;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Celeste_TrailManager_Snapshot*, stack1_3__);
    stack0_1__ = frame__.stack0_4__->Drawn;
    if (stack0_1__ != false) goto IL_0041;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->snapshots;
    stack1_3__ = i;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Celeste_TrailManager_Snapshot*, stack1_3__);
    Celeste_TrailManager_Snapshot_Capture(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->snapshots;
    stack1_3__ = i;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Celeste_TrailManager_Snapshot*, stack1_3__);
    stack1_3__ = 1;
    frame__.stack0_4__->Drawn = (bool)stack1_3__;
IL_0041:
    stack0_2__ = i;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    i = stack0_2__;
IL_0045:
    stack0_2__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->snapshots;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_2__ < stack1_3__) goto IL_000d;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->dirty = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TrailManager.Add(Monocle.Entity,Microsoft.Xna.Framework.Color,System.Single,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* image;
    Celeste_PlayerHair* hair;
    Monocle_Entity* stack0_0__;
    Celeste_PlayerSprite* stack0_1__;
    Monocle_Image* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_PlayerHair* stack0_4__;
    Celeste_TrailManager_Snapshot* stack0_6__;
    Monocle_Image* stack1_0__;
    Celeste_PlayerHair* stack2_0__;
    Monocle_Image* stack3_0__;
    Monocle_Entity* stack5_0__;
} Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_System_Boolean(Monocle_Entity* entity, Microsoft_Xna_Framework_Color color, float duration, bool frozenUpdate, bool useRawDeltaTime)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Color stack4_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;
    float stack6_1__;
    bool stack7_0__;
    bool stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = entity;
    frame__.stack0_1__ = Monocle_Entity_Get_PlayerSprite_(frame__.stack0_0__);
    frame__.image = (Monocle_Image*)frame__.stack0_1__;
    frame__.stack0_2__ = frame__.image;
    if (frame__.stack0_2__ != NULL) goto IL_0011;
    frame__.stack0_0__ = entity;
    frame__.stack0_3__ = Monocle_Entity_Get_Sprite_(frame__.stack0_0__);
    frame__.image = (Monocle_Image*)frame__.stack0_3__;
IL_0011:
    frame__.stack0_0__ = entity;
    frame__.stack0_4__ = Monocle_Entity_Get_PlayerHair_(frame__.stack0_0__);
    frame__.hair = frame__.stack0_4__;
    frame__.stack0_0__ = entity;
    stack0_5__ = frame__.stack0_0__->Position;
    frame__.stack1_0__ = frame__.image;
    frame__.stack2_0__ = frame__.hair;
    frame__.stack3_0__ = frame__.image;
    stack3_1__ = frame__.stack3_0__->Scale;
    stack4_0__ = color;
    frame__.stack5_0__ = entity;
    stack5_1__ = Monocle_Entity_get_Depth(frame__.stack5_0__);
    stack6_0__ = 1;
    stack5_1__ = stack5_1__ + stack6_0__;
    stack6_1__ = duration;
    stack7_0__ = frozenUpdate;
    stack8_0__ = useRawDeltaTime;
    frame__.stack0_6__ = Celeste_TrailManager_Add__Microsoft_Xna_Framework_Vector2_Monocle_Image_Celeste_PlayerHair_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32_System_Single_System_Boolean_System_Boolean(stack0_5__, frame__.stack1_0__, frame__.stack2_0__, stack3_1__, stack4_0__, stack5_1__, stack6_1__, stack7_0__, stack8_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TrailManager.Add(Monocle.Entity,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* image;
    Celeste_PlayerHair* hair;
    Monocle_Entity* stack0_0__;
    Celeste_PlayerSprite* stack0_1__;
    Monocle_Image* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_PlayerHair* stack0_4__;
    Celeste_TrailManager_Snapshot* stack0_6__;
    Monocle_Image* stack1_0__;
    Celeste_PlayerHair* stack2_0__;
    Monocle_Entity* stack5_0__;
} Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_Entity* entity, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float duration)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;
    float stack6_1__;
    int32_t stack7_0__;
    int32_t stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = entity;
    frame__.stack0_1__ = Monocle_Entity_Get_PlayerSprite_(frame__.stack0_0__);
    frame__.image = (Monocle_Image*)frame__.stack0_1__;
    frame__.stack0_2__ = frame__.image;
    if (frame__.stack0_2__ != NULL) goto IL_0011;
    frame__.stack0_0__ = entity;
    frame__.stack0_3__ = Monocle_Entity_Get_Sprite_(frame__.stack0_0__);
    frame__.image = (Monocle_Image*)frame__.stack0_3__;
IL_0011:
    frame__.stack0_0__ = entity;
    frame__.stack0_4__ = Monocle_Entity_Get_PlayerHair_(frame__.stack0_0__);
    frame__.hair = frame__.stack0_4__;
    frame__.stack0_0__ = entity;
    stack0_5__ = frame__.stack0_0__->Position;
    frame__.stack1_0__ = frame__.image;
    frame__.stack2_0__ = frame__.hair;
    stack3_0__ = scale;
    stack4_0__ = color;
    frame__.stack5_0__ = entity;
    stack5_1__ = Monocle_Entity_get_Depth(frame__.stack5_0__);
    stack6_0__ = 1;
    stack5_1__ = stack5_1__ + stack6_0__;
    stack6_1__ = duration;
    stack7_0__ = 0;
    stack8_0__ = 0;
    frame__.stack0_6__ = Celeste_TrailManager_Add__Microsoft_Xna_Framework_Vector2_Monocle_Image_Celeste_PlayerHair_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32_System_Single_System_Boolean_System_Boolean(stack0_5__, frame__.stack1_0__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_1__, stack6_1__, (bool)stack7_0__, (bool)stack8_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TrailManager.Add(Microsoft.Xna.Framework.Vector2,Monocle.Image,Microsoft.Xna.Framework.Color,System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrailManager_Add__Microsoft_Xna_Framework_Vector2_Monocle_Image_Microsoft_Xna_Framework_Color_System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_TrailManager_Add__Microsoft_Xna_Framework_Vector2_Monocle_Image_Microsoft_Xna_Framework_Color_System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrailManager_Add__Microsoft_Xna_Framework_Vector2_Monocle_Image_Microsoft_Xna_Framework_Color_System_Int32_System_Single(Microsoft_Xna_Framework_Vector2 position, Monocle_Image* image, Microsoft_Xna_Framework_Color color, int32_t depth, float duration)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrailManager_Add__Microsoft_Xna_Framework_Vector2_Monocle_Image_Microsoft_Xna_Framework_Color_System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5568__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TrailManager.Add(Microsoft.Xna.Framework.Vector2,Monocle.Image,Celeste.PlayerHair,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Int32,System.Single,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrailManager_Add__Microsoft_Xna_Framework_Vector2_Monocle_Image_Celeste_PlayerHair_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32_System_Single_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrailManager* trailManager;
    Celeste_TrailManager_Snapshot* snapshot;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    Celeste_TrailManager* stack0_2__;
    il2c_arraytype(Celeste_TrailManager_Snapshot)* stack0_5__;
    Celeste_TrailManager_Snapshot* stack0_6__;
    Monocle_Pooler* stack0_7__;
    Celeste_TrailManager* stack1_0__;
    il2c_arraytype(Celeste_TrailManager_Snapshot)* stack1_1__;
    Celeste_TrailManager_Snapshot* stack1_4__;
    Celeste_TrailManager_Snapshot* stack2_1__;
    Monocle_Image* stack4_0__;
    Celeste_PlayerHair* stack5_0__;
} Celeste_TrailManager_Add__Microsoft_Xna_Framework_Vector2_Monocle_Image_Celeste_PlayerHair_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32_System_Single_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TrailManager_Snapshot* Celeste_TrailManager_Add__Microsoft_Xna_Framework_Vector2_Monocle_Image_Celeste_PlayerHair_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32_System_Single_System_Boolean_System_Boolean(Microsoft_Xna_Framework_Vector2 position, Monocle_Image* sprite, Celeste_PlayerHair* hair, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, int32_t depth, float duration, bool frozenUpdate, bool useRawDeltaTime)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    untyped_ptr stack0_4__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;
    Microsoft_Xna_Framework_Color stack7_0__;
    float stack8_0__;
    int32_t stack9_0__;
    bool stack10_0__;
    bool stack11_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrailManager_Add__Microsoft_Xna_Framework_Vector2_Monocle_Image_Celeste_PlayerHair_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32_System_Single_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntity_TrailManager_(frame__.stack0_1__);
    frame__.trailManager = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.trailManager;
    if (frame__.stack0_2__ != NULL) goto IL_0024;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_TrailManager);
    Celeste_TrailManager__ctor(frame__.stack0_2__);
    frame__.trailManager = frame__.stack0_2__;
    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack1_0__ = frame__.trailManager;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__);
IL_0024:
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0074;
IL_0028:
    frame__.stack0_2__ = frame__.trailManager;
    frame__.stack0_5__ = frame__.stack0_2__->snapshots;
    stack1_3__ = i;
    frame__.stack0_6__ = il2c_array_item(frame__.stack0_5__, Celeste_TrailManager_Snapshot*, stack1_3__);
    if (frame__.stack0_6__ != NULL) goto IL_0070;
    frame__.stack0_7__ = Monocle_Engine_get_Pooler();
    frame__.stack0_6__ = Monocle_Pooler_Create_TrailManager_Snapshot_(frame__.stack0_7__);
    frame__.snapshot = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.snapshot;
    frame__.stack1_0__ = frame__.trailManager;
    stack2_0__ = i;
    stack3_0__ = position;
    frame__.stack4_0__ = sprite;
    frame__.stack5_0__ = hair;
    stack6_0__ = scale;
    stack7_0__ = color;
    stack8_0__ = duration;
    stack9_0__ = depth;
    stack10_0__ = frozenUpdate;
    stack11_0__ = useRawDeltaTime;
    Celeste_TrailManager_Snapshot_Init__Celeste_TrailManager_System_Int32_Microsoft_Xna_Framework_Vector2_Monocle_Image_Celeste_PlayerHair_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_0__, stack2_0__, stack3_0__, frame__.stack4_0__, frame__.stack5_0__, stack6_0__, stack7_0__, stack8_0__, stack9_0__, stack10_0__, stack11_0__);
    frame__.stack0_2__ = frame__.trailManager;
    frame__.stack0_5__ = frame__.stack0_2__->snapshots;
    stack1_3__ = i;
    frame__.stack2_1__ = frame__.snapshot;
    il2c_array_item(frame__.stack0_5__, Celeste_TrailManager_Snapshot*, stack1_3__) = frame__.stack2_1__;
    frame__.stack0_2__ = frame__.trailManager;
    stack1_3__ = 1;
    frame__.stack0_2__->dirty = (bool)stack1_3__;
    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack1_4__ = frame__.snapshot;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_6__ = frame__.snapshot;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_0070:
    stack0_3__ = i;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    i = stack0_3__;
IL_0074:
    stack0_3__ = i;
    frame__.stack1_0__ = frame__.trailManager;
    frame__.stack1_1__ = frame__.stack1_0__->snapshots;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_3__ < stack1_3__) goto IL_0028;
    stack0_4__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_TrailManager_Snapshot*)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.TrailManager.Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrailManager_Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrailManager* entity;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    Celeste_TrailManager* stack0_2__;
    il2c_arraytype(Celeste_TrailManager_Snapshot)* stack0_4__;
    Celeste_TrailManager_Snapshot* stack0_5__;
    Celeste_TrailManager* stack1_0__;
    il2c_arraytype(Celeste_TrailManager_Snapshot)* stack1_1__;
} Celeste_TrailManager_Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrailManager_Clear(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrailManager_Clear_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntity_TrailManager_(frame__.stack0_1__);
    frame__.entity = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.entity;
    if (frame__.stack0_2__ != NULL) goto IL_0014;
    il2c_return_unlink(&frame__);
IL_0014:
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0033;
IL_0018:
    frame__.stack0_2__ = frame__.entity;
    frame__.stack0_4__ = frame__.stack0_2__->snapshots;
    stack1_3__ = i;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, Celeste_TrailManager_Snapshot*, stack1_3__);
    if (frame__.stack0_5__ == NULL) goto IL_002f;
    frame__.stack0_2__ = frame__.entity;
    frame__.stack0_4__ = frame__.stack0_2__->snapshots;
    stack1_3__ = i;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, Celeste_TrailManager_Snapshot*, stack1_3__);
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_5__);
IL_002f:
    stack0_3__ = i;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    i = stack0_3__;
IL_0033:
    stack0_3__ = i;
    frame__.stack1_0__ = frame__.entity;
    frame__.stack1_1__ = frame__.stack1_0__->snapshots;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_3__ < stack1_3__) goto IL_0018;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TrailManager..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrailManager__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_0__;
} Celeste_TrailManager__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrailManager__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrailManager__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_BlendState);
    Microsoft_Xna_Framework_Graphics_BlendState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 8;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 8;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    Celeste_TrailManager_STATIC_FIELDS__.MaxBlendState = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TrailManager_VTABLE_DECL__ Celeste_TrailManager_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_TrailManager_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_TrailManager_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TrailManager_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TrailManager, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TrailManager_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TrailManager, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TrailManager, "Celeste.TrailManager", IL2C_TYPE_REFERENCE, sizeof(Celeste_TrailManager), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TrailManager, snapshots)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TrailManager, buffer)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TrailManager, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TrailManager, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TrailManager

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TrailManager.Snapshot

extern /* private static */ Microsoft_Xna_Framework_Color Celeste_TrailManager_Snapshot_Mul__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Color a, Microsoft_Xna_Framework_Color b);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_TrailManager_Snapshot_HairScale__System_Int32(Celeste_TrailManager_Snapshot* this__, int32_t index);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TrailManager.Snapshot

///////////////////////////////////////
// [3] Celeste.TrailManager.Snapshot..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrailManager_Snapshot__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrailManager_Snapshot* stack0_0__;
    Celeste_MirrorReflection* stack1_0__;
} Celeste_TrailManager_Snapshot__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrailManager_Snapshot__ctor(Celeste_TrailManager_Snapshot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrailManager_Snapshot__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_MirrorReflection);
    Celeste_MirrorReflection__ctor(frame__.stack1_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TrailManager.Snapshot.Init(Celeste.TrailManager,System.Int32,Microsoft.Xna.Framework.Vector2,Monocle.Image,Celeste.PlayerHair,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,System.Int32,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrailManager_Snapshot_Init__Celeste_TrailManager_System_Int32_Microsoft_Xna_Framework_Vector2_Monocle_Image_Celeste_PlayerHair_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrailManager_Snapshot* stack0_0__;
    Monocle_BitTag* stack1_0__;
    Celeste_TrailManager_Snapshot* stack1_2__;
    Celeste_TrailManager* stack1_3__;
    Monocle_Image* stack1_5__;
    Celeste_PlayerHair* stack1_6__;
    Monocle_BitTag* stack2_0__;
} Celeste_TrailManager_Snapshot_Init__Celeste_TrailManager_System_Int32_Microsoft_Xna_Framework_Vector2_Monocle_Image_Celeste_PlayerHair_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrailManager_Snapshot_Init__Celeste_TrailManager_System_Int32_Microsoft_Xna_Framework_Vector2_Monocle_Image_Celeste_PlayerHair_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Boolean_System_Boolean(Celeste_TrailManager_Snapshot* this__, Celeste_TrailManager* manager, int32_t index, Microsoft_Xna_Framework_Vector2 position, Monocle_Image* sprite, Celeste_PlayerHair* hair, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float duration, int32_t depth, bool frozenUpdate, bool useRawDeltaTime)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Color stack1_7__;
    float stack1_8__;
    bool stack1_9__;
    untyped_ptr stack1_10__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrailManager_Snapshot_Init__Celeste_TrailManager_System_Int32_Microsoft_Xna_Framework_Vector2_Monocle_Image_Celeste_PlayerHair_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_Global_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    stack0_1__ = frozenUpdate;
    if (stack0_1__ == false) goto IL_002b;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_Tag((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_0__ = *Celeste_Tags_FrozenUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_1__ = stack1_1__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
IL_002b:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = manager;
    frame__.stack0_0__->Manager = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = index;
    frame__.stack0_0__->Index = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_4__ = position;
    frame__.stack0_0__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = sprite;
    frame__.stack0_0__->Sprite = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_4__ = scale;
    frame__.stack0_0__->SpriteScale = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = hair;
    frame__.stack0_0__->Hair = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_7__ = color;
    frame__.stack0_0__->Color = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.0f;
    frame__.stack0_0__->Percent = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_8__ = duration;
    frame__.stack0_0__->Duration = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_1__ = depth;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->Drawn = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_9__ = useRawDeltaTime;
    frame__.stack0_0__->UseRawDeltaTime = stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->frozen = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->frozenTexture = (Monocle_MTexture*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->frozenHair = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->frozenBangs = (Monocle_MTexture*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->frozenHairTexture = (Monocle_MTexture*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->frozenNodes = (il2c_arraytype(Microsoft_Xna_Framework_Vector2)*)stack1_10__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TrailManager.Snapshot.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrailManager_Snapshot_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrailManager_Snapshot* stack0_0__;
    Celeste_TrailManager_Snapshot* stack1_1__;
    Celeste_TrailManager_Snapshot* stack2_0__;
    Celeste_TrailManager_Snapshot* stack3_0__;
} Celeste_TrailManager_Snapshot_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrailManager_Snapshot_Update(Celeste_TrailManager_Snapshot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_2__;
    float stack1_0__;
    bool stack2_1__;
    float stack2_2__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrailManager_Snapshot_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Duration;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_001c;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Drawn;
    if (stack0_2__ == false) goto IL_001b;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_001b:
    il2c_return_unlink(&frame__);
IL_001c:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Percent;
    stack1_0__ = 1.0f;
    if (!(stack0_1__ >= stack1_0__)) goto IL_002f;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_002f:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Percent;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->UseRawDeltaTime;
    if (stack2_1__ != false) goto IL_0045;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    goto IL_004a;
IL_0045:
    stack2_2__ = Monocle_Engine_get_RawDeltaTime();
IL_004a:
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Duration;
    stack2_2__ = stack2_2__ / stack3_1__;
    stack1_0__ = stack1_0__ + stack2_2__;
    frame__.stack0_0__->Percent = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TrailManager.Snapshot.Capture()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrailManager_Snapshot_Capture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrailManager_Snapshot* stack0_0__;
    Monocle_Image* stack0_2__;
    Celeste_PlayerHair* stack0_3__;
    Celeste_PlayerSprite* stack0_4__;
    System_Collections_Generic_List_Vector2_* stack0_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_7__;
    Celeste_TrailManager_Snapshot* stack1_1__;
    Monocle_Image* stack1_2__;
    Monocle_MTexture* stack1_3__;
    Celeste_PlayerHair* stack1_8__;
    Celeste_PlayerSprite* stack1_9__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_13__;
    Celeste_TrailManager_Snapshot* stack2_0__;
    Celeste_PlayerHair* stack2_1__;
    System_Collections_Generic_List_Vector2_* stack2_2__;
} Celeste_TrailManager_Snapshot_Capture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrailManager_Snapshot_Capture(Celeste_TrailManager_Snapshot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t count = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_6__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Color stack1_5__;
    float stack1_6__;
    Microsoft_Xna_Framework_Graphics_SpriteEffects stack1_7__;
    Celeste_Facings stack1_10__;
    Microsoft_Xna_Framework_Vector2* stack1_11__;
    bool stack1_12__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrailManager_Snapshot_Capture_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->frozen;
    if (stack0_1__ == false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->frozen = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Sprite;
    if (frame__.stack0_2__ == NULL) goto IL_008f;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Sprite;
    frame__.stack1_3__ = frame__.stack1_2__->Texture;
    frame__.stack0_0__->frozenTexture = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Sprite;
    stack1_4__ = frame__.stack1_2__->Position;
    frame__.stack0_0__->frozenSpritePos = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Sprite;
    stack1_4__ = frame__.stack1_2__->Origin;
    frame__.stack0_0__->frozenSpriteOrigin = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Sprite;
    stack1_4__ = frame__.stack1_2__->Scale;
    frame__.stack0_0__->frozenSpriteScale = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Sprite;
    stack1_5__ = frame__.stack1_2__->Color;
    frame__.stack0_0__->frozenSpriteColor = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Sprite;
    stack1_6__ = frame__.stack1_2__->Rotation;
    frame__.stack0_0__->frozenSpriteRotation = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Sprite;
    stack1_7__ = frame__.stack1_2__->Effects;
    frame__.stack0_0__->frozenSpriteEffects = stack1_7__;
IL_008f:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hair;
    if (frame__.stack0_3__ == NULL) goto IL_01df;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hair;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    if (frame__.stack0_4__ == NULL) goto IL_01df;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hair;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    stack0_1__ = Celeste_PlayerSprite_get_HasHair(frame__.stack0_4__);
    if (stack0_1__ == false) goto IL_01df;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hair;
    frame__.stack0_5__ = frame__.stack0_3__->Nodes;
    if (frame__.stack0_5__ == NULL) goto IL_01df;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hair;
    frame__.stack0_5__ = frame__.stack0_3__->Nodes;
    stack0_6__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack0_5__);
    stack1_0__ = 0;
    if (stack0_6__ <= stack1_0__) goto IL_01df;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->frozenHair = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Hair;
    frame__.stack1_9__ = frame__.stack1_8__->Sprite;
    stack1_0__ = frame__.stack1_9__->HairCount;
    frame__.stack0_0__->frozenHairCount = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Hair;
    stack1_10__ = frame__.stack1_8__->Facing;
    frame__.stack0_0__->frozenHairFacing = (int32_t)stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Hair;
    frame__.stack1_9__ = frame__.stack1_8__->Sprite;
    stack1_11__ = &frame__.stack1_9__->Scale;
    stack1_6__ = stack1_11__->X;
    stack1_6__ = System_Math_Abs__System_Single(stack1_6__);
    frame__.stack0_0__->frozenHairScaleX = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Hair;
    stack1_5__ = frame__.stack1_8__->Color;
    frame__.stack0_0__->frozenHairColor = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Hair;
    stack1_5__ = frame__.stack1_8__->Border;
    frame__.stack0_0__->frozenHairBorder = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Hair;
    stack1_6__ = frame__.stack1_8__->Alpha;
    frame__.stack0_0__->frozenHairAlpha = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Hair;
    stack1_12__ = frame__.stack1_8__->DrawPlayerSpriteOutline;
    frame__.stack0_0__->frozenHairOutline = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Hair;
    frame__.stack1_3__ = Celeste_PlayerHair_GetTrailBangs(frame__.stack1_8__);
    frame__.stack0_0__->frozenBangs = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Hair;
    frame__.stack1_3__ = Celeste_PlayerHair_GetTrailHair(frame__.stack1_8__);
    frame__.stack0_0__->frozenHairTexture = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hair;
    frame__.stack0_5__ = frame__.stack0_3__->Nodes;
    stack0_6__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack0_5__);
    count = stack0_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = count;
    frame__.stack1_13__ = il2c_new_array(Microsoft_Xna_Framework_Vector2, stack1_0__);
    frame__.stack0_0__->frozenNodes = frame__.stack1_13__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_01db;
IL_01ba:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->frozenNodes;
    stack1_0__ = i;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Hair;
    frame__.stack2_2__ = frame__.stack2_1__->Nodes;
    stack3_0__ = i;
    stack2_3__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack2_2__, stack3_0__);
    il2c_array_item(frame__.stack0_7__, Microsoft_Xna_Framework_Vector2, stack1_0__) = stack2_3__;
    stack0_6__ = i;
    stack1_0__ = 1;
    stack0_6__ = stack0_6__ + stack1_0__;
    i = stack0_6__;
IL_01db:
    stack0_6__ = i;
    stack1_0__ = count;
    if (stack0_6__ < stack1_0__) goto IL_01ba;
IL_01df:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TrailManager.Snapshot.Mul(Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Celeste_TrailManager_Snapshot_Mul__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Color a, Microsoft_Xna_Framework_Color b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color* stack0_0__;
    uint8_t stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Color stack0_3__;
    Microsoft_Xna_Framework_Color* stack1_0__;
    uint8_t stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Color* stack2_0__;
    uint8_t stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Color* stack3_0__;
    uint8_t stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Color* stack4_0__;
    uint8_t stack4_1__;
    int32_t stack4_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &a;
    stack0_1__ = Microsoft_Xna_Framework_Color_get_R(stack0_0__);
    stack1_0__ = &b;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_R(stack1_0__);
    stack0_2__ = stack0_1__ * stack1_1__;
    stack1_2__ = 255;
    stack0_2__ = stack0_2__ / stack1_2__;
    stack1_0__ = &a;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_G(stack1_0__);
    stack2_0__ = &b;
    stack2_1__ = Microsoft_Xna_Framework_Color_get_G(stack2_0__);
    stack1_2__ = stack1_1__ * stack2_1__;
    stack2_2__ = 255;
    stack1_2__ = stack1_2__ / stack2_2__;
    stack2_0__ = &a;
    stack2_1__ = Microsoft_Xna_Framework_Color_get_B(stack2_0__);
    stack3_0__ = &b;
    stack3_1__ = Microsoft_Xna_Framework_Color_get_B(stack3_0__);
    stack2_2__ = stack2_1__ * stack3_1__;
    stack3_2__ = 255;
    stack2_2__ = stack2_2__ / stack3_2__;
    stack3_0__ = &a;
    stack3_1__ = Microsoft_Xna_Framework_Color_get_A(stack3_0__);
    stack4_0__ = &b;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_A(stack4_0__);
    stack3_2__ = stack3_1__ * stack4_1__;
    stack4_2__ = 255;
    stack3_2__ = stack3_2__ / stack4_2__;
    memset(&stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_3__, stack0_2__, stack1_2__, stack2_2__, stack3_2__);
    il2c_return_with_value(stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.TrailManager.Snapshot.HairScale(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrailManager_Snapshot_HairScale__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrailManager_Snapshot* stack0_2__;
    Celeste_TrailManager_Snapshot* stack1_1__;
    Celeste_TrailManager_Snapshot* stack3_0__;
} Celeste_TrailManager_Snapshot_HairScale__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_TrailManager_Snapshot_HairScale__System_Int32(Celeste_TrailManager_Snapshot* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack1_0__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrailManager_Snapshot_HairScale__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.25f;
    stack1_0__ = 1.0f;
    stack2_0__ = index;
    stack2_1__ = (float)stack2_0__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->frozenHairCount;
    stack3_2__ = (float)stack3_1__;
    stack2_1__ = stack2_1__ / stack3_2__;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_1__ = 0.75f;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack0_0__ = stack0_0__ + stack1_0__;
    num = stack0_0__;
    stack0_1__ = index;
    if (stack0_1__ == 0) goto IL_0023;
    stack0_0__ = num;
    goto IL_002a;
IL_0023:
    frame__.stack0_2__ = this__;
    stack0_1__ = frame__.stack0_2__->frozenHairFacing;
    stack0_0__ = (float)stack0_1__;
IL_002a:
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->frozenHairScaleX;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = num;
    memset(&stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_3__, stack0_0__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TrailManager.Snapshot.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrailManager_Snapshot_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrailManager_Snapshot* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_6__;
    Monocle_MTexture* stack0_7__;
    Celeste_TrailManager_Snapshot* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_5__;
    Monocle_Ease_Easer* stack2_0__;
    Celeste_TrailManager_Snapshot* stack2_2__;
    Celeste_TrailManager_Snapshot* stack3_0__;
    Celeste_TrailManager_Snapshot* stack4_0__;
    Celeste_TrailManager_Snapshot* stack5_0__;
    Celeste_TrailManager_Snapshot* stack6_0__;
} Celeste_TrailManager_Snapshot_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrailManager_Snapshot_Render(Celeste_TrailManager_Snapshot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Color tint;
    memset(&tint, 0x00, sizeof tint);
    Microsoft_Xna_Framework_Vector2 origin;
    memset(&origin, 0x00, sizeof origin);
    Microsoft_Xna_Framework_Color hairColor;
    memset(&hairColor, 0x00, sizeof hairColor);
    int32_t count = 0;
    int32_t j = 0;
    Microsoft_Xna_Framework_Color spriteColor;
    memset(&spriteColor, 0x00, sizeof spriteColor);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Color stack0_3__;
    Microsoft_Xna_Framework_Color* stack0_4__;
    uint8_t stack0_5__;
    int32_t stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    uintptr_t stack0_10__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Color stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack2_4__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_1__;
    int32_t stack5_2__;
    Microsoft_Xna_Framework_Graphics_SpriteEffects stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrailManager_Snapshot_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->frozen;
    if (stack0_1__ != false) goto IL_000e;
    frame__.stack0_0__ = this__;
    Celeste_TrailManager_Snapshot_Capture(frame__.stack0_0__);
IL_000e:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Duration;
    stack1_0__ = 0.0f;
    if (stack0_2__ > stack1_0__) goto IL_0022;
    stack0_2__ = 1.0f;
    goto IL_003e;
IL_0022:
    stack0_2__ = 0.75f;
    stack1_0__ = 1.0f;
    frame__.stack2_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Percent;
    stack2_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_0__, stack3_1__);
    stack1_0__ = stack1_0__ - stack2_1__;
    stack0_2__ = stack0_2__ * stack1_0__;
IL_003e:
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Color;
    stack1_0__ = num;
    stack0_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_3__, stack1_0__);
    tint = stack0_3__;
    stack0_4__ = &tint;
    stack0_5__ = Microsoft_Xna_Framework_Color_get_R(stack0_4__);
    stack1_1__ = 0;
    if (stack0_5__ > stack1_1__) goto IL_0075;
    stack0_4__ = &tint;
    stack0_5__ = Microsoft_Xna_Framework_Color_get_G(stack0_4__);
    stack1_1__ = 0;
    if (stack0_5__ > stack1_1__) goto IL_0075;
    stack0_4__ = &tint;
    stack0_5__ = Microsoft_Xna_Framework_Color_get_B(stack0_4__);
    stack1_1__ = 0;
    if (stack0_5__ > stack1_1__) goto IL_0075;
    stack0_4__ = &tint;
    stack0_5__ = Microsoft_Xna_Framework_Color_get_A(stack0_4__);
    stack1_1__ = 0;
    if (stack0_5__ > stack1_1__) goto IL_0075;
    il2c_return_unlink(&frame__);
IL_0075:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->frozenHair;
    if (stack0_1__ == false) goto IL_0120;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->frozenNodes;
    if (frame__.stack0_6__ == NULL) goto IL_0120;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->frozenBangs;
    if (frame__.stack0_7__ == NULL) goto IL_0120;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->frozenHairCount;
    stack1_1__ = 0;
    if (stack0_8__ <= stack1_1__) goto IL_0120;
    stack0_9__ = &origin;
    stack1_0__ = 5.0f;
    stack2_1__ = 5.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_9__, stack1_0__, stack2_1__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->frozenHairColor;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->frozenHairAlpha;
    stack0_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_3__, stack1_0__);
    stack1_3__ = tint;
    stack0_3__ = Celeste_TrailManager_Snapshot_Mul__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(stack0_3__, stack1_3__);
    hairColor = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->frozenNodes;
    stack0_10__ = (uintptr_t)frame__.stack0_6__->Length;
    stack0_8__ = (int32_t)stack0_10__;
    count = stack0_8__;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->frozenHairCount;
    stack1_1__ = 1;
    stack0_8__ = stack0_8__ - stack1_1__;
    j = stack0_8__;
    goto IL_011b;
IL_00e1:
    stack0_8__ = j;
    stack1_1__ = count;
    if (stack0_8__ >= stack1_1__) goto IL_0115;
    stack0_8__ = j;
    if (stack0_8__ == 0) goto IL_00f3;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->frozenHairTexture;
    goto IL_00f9;
IL_00f3:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->frozenBangs;
IL_00f9:
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->frozenNodes;
    stack2_4__ = j;
    stack1_4__ = il2c_array_item(frame__.stack1_5__, Microsoft_Xna_Framework_Vector2, stack2_4__);
    stack2_3__ = origin;
    stack3_2__ = hairColor;
    frame__.stack4_0__ = this__;
    stack5_2__ = j;
    stack4_1__ = Celeste_TrailManager_Snapshot_HairScale__System_Int32(frame__.stack4_0__, stack5_2__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_4__, stack2_3__, stack3_2__, stack4_1__);
IL_0115:
    stack0_8__ = j;
    stack1_1__ = 1;
    stack0_8__ = stack0_8__ - stack1_1__;
    j = stack0_8__;
IL_011b:
    stack0_8__ = j;
    stack1_1__ = 0;
    if (stack0_8__ >= stack1_1__) goto IL_00e1;
IL_0120:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->frozenTexture;
    if (frame__.stack0_7__ == NULL) goto IL_016c;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->frozenSpriteColor;
    stack1_3__ = tint;
    stack0_3__ = Celeste_TrailManager_Snapshot_Mul__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(stack0_3__, stack1_3__);
    spriteColor = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->frozenTexture;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->Position;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->frozenSpritePos;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_3__);
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->frozenSpriteOrigin;
    stack3_2__ = spriteColor;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->SpriteScale;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->frozenSpriteRotation;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->frozenSpriteEffects;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(frame__.stack0_7__, stack1_4__, stack2_3__, stack3_2__, stack4_1__, stack5_1__, stack6_1__);
IL_016c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TrailManager.Snapshot.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrailManager_Snapshot_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrailManager_Snapshot* stack0_0__;
    Celeste_TrailManager* stack0_1__;
    il2c_arraytype(Celeste_TrailManager_Snapshot)* stack0_2__;
    Celeste_TrailManager_Snapshot* stack1_0__;
    Monocle_Scene* stack1_3__;
} Celeste_TrailManager_Snapshot_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrailManager_Snapshot_Removed__Monocle_Scene(Celeste_TrailManager_Snapshot* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    untyped_ptr stack1_2__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrailManager_Snapshot_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Manager;
    if (frame__.stack0_1__ == NULL) goto IL_001b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Manager;
    frame__.stack0_2__ = frame__.stack0_1__->snapshots;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Index;
    stack2_0__ = NULL;
    il2c_array_item(frame__.stack0_2__, Celeste_TrailManager_Snapshot*, stack1_1__) = (Celeste_TrailManager_Snapshot*)stack2_0__;
IL_001b:
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->Manager = (Celeste_TrailManager*)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->Sprite = (Monocle_Image*)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->Hair = (Celeste_PlayerHair*)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->frozenTexture = (Monocle_MTexture*)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->frozenBangs = (Monocle_MTexture*)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->frozenHairTexture = (Monocle_MTexture*)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->frozenNodes = (il2c_arraytype(Microsoft_Xna_Framework_Vector2)*)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TrailManager_Snapshot_VTABLE_DECL__ Celeste_TrailManager_Snapshot_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_TrailManager_Snapshot_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_TrailManager_Snapshot_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_TrailManager_Snapshot_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TrailManager_Snapshot_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TrailManager_Snapshot, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TrailManager_Snapshot_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TrailManager_Snapshot, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TrailManager_Snapshot, "Celeste.TrailManager+Snapshot", IL2C_TYPE_REFERENCE, sizeof(Celeste_TrailManager_Snapshot), Monocle_Entity, 16, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TrailManager_Snapshot, Manager)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TrailManager_Snapshot, Sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TrailManager_Snapshot, Microsoft_Xna_Framework_Vector2, SpriteScale)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TrailManager_Snapshot, Hair)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TrailManager_Snapshot, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TrailManager_Snapshot, frozenTexture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TrailManager_Snapshot, Microsoft_Xna_Framework_Vector2, frozenSpritePos)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TrailManager_Snapshot, Microsoft_Xna_Framework_Vector2, frozenSpriteOrigin)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TrailManager_Snapshot, Microsoft_Xna_Framework_Vector2, frozenSpriteScale)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TrailManager_Snapshot, Microsoft_Xna_Framework_Color, frozenSpriteColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TrailManager_Snapshot, Microsoft_Xna_Framework_Graphics_SpriteEffects, frozenSpriteEffects)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TrailManager_Snapshot, Microsoft_Xna_Framework_Color, frozenHairColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TrailManager_Snapshot, Microsoft_Xna_Framework_Color, frozenHairBorder)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TrailManager_Snapshot, frozenBangs)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TrailManager_Snapshot, frozenHairTexture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TrailManager_Snapshot, frozenNodes)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TrailManager_Snapshot, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TrailManager_Snapshot, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
