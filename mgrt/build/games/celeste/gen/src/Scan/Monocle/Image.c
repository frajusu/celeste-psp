// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Image

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Image

///////////////////////////////////////
// [3] Virtual: Monocle.Image.get_Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Image_get_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* stack0_0__;
    Monocle_MTexture* stack0_1__;
} Monocle_Image_get_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Image_get_Width(Monocle_Image* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Image_get_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Texture;
    stack0_2__ = Monocle_MTexture_get_Width(frame__.stack0_1__);
    stack0_3__ = (float)stack0_2__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Image.get_Height()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Image_get_Height_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* stack0_0__;
    Monocle_MTexture* stack0_1__;
} Monocle_Image_get_Height_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Image_get_Height(Monocle_Image* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Image_get_Height_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Texture;
    stack0_2__ = Monocle_MTexture_get_Height(frame__.stack0_1__);
    stack0_3__ = (float)stack0_2__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Image..ctor(Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Image__ctor__Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* stack0_0__;
    Monocle_MTexture* stack1_1__;
} Monocle_Image__ctor__Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Image__ctor__Monocle_MTexture(Monocle_Image* this__, Monocle_MTexture* texture)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Image__ctor__Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Monocle_GraphicsComponent__ctor__System_Boolean((Monocle_GraphicsComponent*)frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = texture;
    frame__.stack0_0__->Texture = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Image..ctor(Monocle.MTexture,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Image__ctor__Monocle_MTexture_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* stack0_0__;
    Monocle_MTexture* stack1_1__;
} Monocle_Image__ctor__Monocle_MTexture_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Image__ctor__Monocle_MTexture_System_Boolean(Monocle_Image* this__, Monocle_MTexture* texture, bool active)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Image__ctor__Monocle_MTexture_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = active;
    Monocle_GraphicsComponent__ctor__System_Boolean((Monocle_GraphicsComponent*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = texture;
    frame__.stack0_0__->Texture = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Image.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Image_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Monocle_Image* stack1_0__;
    Monocle_Image* stack2_0__;
    Monocle_Image* stack3_0__;
    Monocle_Image* stack4_0__;
    Monocle_Image* stack5_0__;
    Monocle_Image* stack6_0__;
} Monocle_Image_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

/* Port (PSP) perf: native Image.Render (all Sprites inherit it). The generated body linked
 * an execution frame, called GraphicsComponent.get_RenderPosition and MTexture.Draw through
 * IL2C for every Image/Sprite component in the room every frame. */
void Monocle_Image_Render(Monocle_Image* this__)
{
    Monocle_MTexture* tex = this__->Texture;
    Microsoft_Xna_Framework_Vector2 pos;
    if (tex == NULL) return;
    pos = this__->Position;
    if (this__->baseField2__ != NULL) {
        pos.X += this__->baseField2__->Position.X;
        pos.Y += this__->baseField2__->Position.Y;
    }
    Monocle_MTexture_FastDrawRotFlip__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(
        tex, pos, this__->Origin, this__->Color, this__->Scale.X, this__->Scale.Y, this__->Rotation, this__->Effects);
}

///////////////////////////////////////
// [3] Monocle.Image.SetOrigin(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Image_SetOrigin__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* stack0_0__;
} Monocle_Image_SetOrigin__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Image* Monocle_Image_SetOrigin__System_Single_System_Single(Monocle_Image* this__, float x, float y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Image_SetOrigin__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Origin;
    stack1_0__ = x;
    stack0_1__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Origin;
    stack1_0__ = y;
    stack0_1__->Y = stack1_0__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Image.CenterOrigin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Image_CenterOrigin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* stack0_0__;
    Monocle_Image* stack1_0__;
} Monocle_Image_CenterOrigin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Image* Monocle_Image_CenterOrigin(Monocle_Image* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Image_CenterOrigin_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Origin;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_Width(frame__.stack1_0__);
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack0_1__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Origin;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_Height(frame__.stack1_0__);
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack0_1__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Image.JustifyOrigin(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Image_JustifyOrigin__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* stack0_0__;
    Monocle_Image* stack1_0__;
} Monocle_Image_JustifyOrigin__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Image* Monocle_Image_JustifyOrigin__Microsoft_Xna_Framework_Vector2(Monocle_Image* this__, Microsoft_Xna_Framework_Vector2 at)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Image_JustifyOrigin__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Origin;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_Width(frame__.stack1_0__);
    stack2_0__ = at;
    stack2_1__ = stack2_0__.X;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Origin;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_Height(frame__.stack1_0__);
    stack2_0__ = at;
    stack2_1__ = stack2_0__.Y;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Image.JustifyOrigin(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Image_JustifyOrigin__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* stack0_0__;
    Monocle_Image* stack1_0__;
} Monocle_Image_JustifyOrigin__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Image* Monocle_Image_JustifyOrigin__System_Single_System_Single(Monocle_Image* this__, float x, float y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Image_JustifyOrigin__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Origin;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_Width(frame__.stack1_0__);
    stack2_0__ = x;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_1__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Origin;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_Height(frame__.stack1_0__);
    stack2_0__ = y;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_1__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Image.SetColor(Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Image_SetColor__Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* stack0_0__;
} Monocle_Image_SetColor__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Image* Monocle_Image_SetColor__Microsoft_Xna_Framework_Color(Monocle_Image* this__, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Image_SetColor__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = color;
    frame__.stack0_0__->Color = stack1_0__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_Image_VTABLE_DECL__ Monocle_Image_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Image_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Component_Update,
    (float (*)(void*))Monocle_Image_get_Height,
    (float (*)(void*))Monocle_Image_get_Width,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Image, "Monocle.Image", IL2C_TYPE_REFERENCE, sizeof(Monocle_Image), Monocle_GraphicsComponent, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Image, Texture)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
