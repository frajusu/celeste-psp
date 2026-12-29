// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private abstract class */ typedef struct Celeste_Credits_CreditNode Celeste_Credits_CreditNode;
/* public class */ typedef struct Celeste_Credits Celeste_Credits;
/* private class */ typedef struct Celeste_Credits_Role Celeste_Credits_Role;
/* private class */ typedef struct Celeste_Credits_Team Celeste_Credits_Team;
/* private class */ typedef struct Celeste_Credits_Thanks Celeste_Credits_Thanks;
////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Credits_MultiCredit_Section Celeste_Credits_MultiCredit_Section;

/* private class */ typedef struct Celeste_Credits_MultiCredit Celeste_Credits_MultiCredit;
/* private class */ typedef struct Celeste_Credits_Ending Celeste_Credits_Ending;
/* private class */ typedef struct Celeste_Credits_Image Celeste_Credits_Image;
/* private class */ typedef struct Celeste_Credits_ImageRow Celeste_Credits_ImageRow;
/* private class */ typedef struct Celeste_Credits_Break Celeste_Credits_Break;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Credits_CreditNode_VTABLE_DECL___ Celeste_Credits_CreditNode_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Credits_VTABLE_DECL__;
typedef const struct Celeste_Credits_CreditNode_VTABLE_DECL___ Celeste_Credits_Role_VTABLE_DECL__;
typedef const struct Celeste_Credits_CreditNode_VTABLE_DECL___ Celeste_Credits_Team_VTABLE_DECL__;
typedef const struct Celeste_Credits_CreditNode_VTABLE_DECL___ Celeste_Credits_Thanks_VTABLE_DECL__;
////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Credits_MultiCredit_Section_VTABLE_DECL__;

typedef const struct Celeste_Credits_CreditNode_VTABLE_DECL___ Celeste_Credits_MultiCredit_VTABLE_DECL__;
typedef const struct Celeste_Credits_CreditNode_VTABLE_DECL___ Celeste_Credits_Ending_VTABLE_DECL__;
typedef const struct Celeste_Credits_CreditNode_VTABLE_DECL___ Celeste_Credits_Image_VTABLE_DECL__;
typedef const struct Celeste_Credits_CreditNode_VTABLE_DECL___ Celeste_Credits_ImageRow_VTABLE_DECL__;
typedef const struct Celeste_Credits_CreditNode_VTABLE_DECL___ Celeste_Credits_Break_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Credits.CreditNode

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Celeste_Credits_CreditNode_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    float (*Height__System_Single)(void* this__, float scale);
    void (*Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single)(void* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale);
};

// [1-1-2] Class layout
/* private abstract class */ struct Celeste_Credits_CreditNode
{
    Celeste_Credits_CreditNode_VTABLE_DECL__* vptr0__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Credits_CreditNode);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits.CreditNode

extern /* protected */ void Celeste_Credits_CreditNode__ctor(Celeste_Credits_CreditNode* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Credits

// [1-1-2] Class layout
/* public class */ struct Celeste_Credits
{
    Celeste_Credits_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_Credits_CreditNode_* credits;
    float AutoScrollSpeedMultiplier;
    float scrollSpeed;
    float scroll;
    float height;
    float scrollDelay;
    float scrollbarAlpha;
    float alignment;
    float scale;
    float BottomTimer;
    bool Enabled;
    bool AllowInput;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Credits_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Credits);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Credits

extern il2c_arraytype(System_String)** Celeste_Credits_Remixers_HANDLER__(void);
/* public static */ #define Celeste_Credits_Remixers_REF__ (Celeste_Credits_Remixers_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Credits_BorderColor_HANDLER__(void);
/* public static */ #define Celeste_Credits_BorderColor_REF__ (Celeste_Credits_BorderColor_HANDLER__())

extern float* Celeste_Credits_CreditSpacing_HANDLER__(void);
/* public const */ #define Celeste_Credits_CreditSpacing_REF__ (Celeste_Credits_CreditSpacing_HANDLER__())

extern float* Celeste_Credits_AutoScrollSpeed_HANDLER__(void);
/* public const */ #define Celeste_Credits_AutoScrollSpeed_REF__ (Celeste_Credits_AutoScrollSpeed_HANDLER__())

extern float* Celeste_Credits_InputScrollSpeed_HANDLER__(void);
/* public const */ #define Celeste_Credits_InputScrollSpeed_REF__ (Celeste_Credits_InputScrollSpeed_HANDLER__())

extern float* Celeste_Credits_ScrollResumeDelay_HANDLER__(void);
/* public const */ #define Celeste_Credits_ScrollResumeDelay_REF__ (Celeste_Credits_ScrollResumeDelay_HANDLER__())

extern float* Celeste_Credits_ScrollAcceleration_HANDLER__(void);
/* public const */ #define Celeste_Credits_ScrollAcceleration_REF__ (Celeste_Credits_ScrollAcceleration_HANDLER__())

extern Monocle_PixelFont** Celeste_Credits_Font_HANDLER__(void);
/* public static */ #define Celeste_Credits_Font_REF__ (Celeste_Credits_Font_HANDLER__())

extern float* Celeste_Credits_FontSize_HANDLER__(void);
/* public static */ #define Celeste_Credits_FontSize_REF__ (Celeste_Credits_FontSize_HANDLER__())

extern float* Celeste_Credits_LineHeight_HANDLER__(void);
/* public static */ #define Celeste_Credits_LineHeight_REF__ (Celeste_Credits_LineHeight_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits

extern /* private static */ System_Collections_Generic_List_Credits_CreditNode_* Celeste_Credits_CreateCredits__System_Boolean_System_Boolean(bool title, bool polaroids);
extern /* public */ void Celeste_Credits__ctor__System_Single_System_Single_System_Boolean_System_Boolean(Celeste_Credits* this__, float alignment, float scale, bool haveTitle, bool havePolaroids);
extern /* public */ void Celeste_Credits_Update(Celeste_Credits* this__);
extern /* public */ void Celeste_Credits_Render__Microsoft_Xna_Framework_Vector2(Celeste_Credits* this__, Microsoft_Xna_Framework_Vector2 position);

////////////////////////////////////////////////////////////
// [1] Celeste.Credits.Role

// [1-1-2] Class layout
/* private class */ struct Celeste_Credits_Role
{
    Celeste_Credits_Role_VTABLE_DECL__* vptr0__;
    System_String* Name;
    System_String* Roles;
};

// [1-5-2] VTable (Derived from Celeste.Credits.CreditNode)
extern Celeste_Credits_Role_VTABLE_DECL__ Celeste_Credits_Role_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Credits_Role);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Credits.Role

extern float* Celeste_Credits_Role_NameScale_HANDLER__(void);
/* public const */ #define Celeste_Credits_Role_NameScale_REF__ (Celeste_Credits_Role_NameScale_HANDLER__())

extern float* Celeste_Credits_Role_RolesScale_HANDLER__(void);
/* public const */ #define Celeste_Credits_Role_RolesScale_REF__ (Celeste_Credits_Role_RolesScale_HANDLER__())

extern float* Celeste_Credits_Role_Spacing_HANDLER__(void);
/* public const */ #define Celeste_Credits_Role_Spacing_REF__ (Celeste_Credits_Role_Spacing_HANDLER__())

extern float* Celeste_Credits_Role_BottomSpacing_HANDLER__(void);
/* public const */ #define Celeste_Credits_Role_BottomSpacing_REF__ (Celeste_Credits_Role_BottomSpacing_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Credits_Role_NameColor_HANDLER__(void);
/* public static readonly */ #define Celeste_Credits_Role_NameColor_REF__ (Celeste_Credits_Role_NameColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Credits_Role_RolesColor_HANDLER__(void);
/* public static readonly */ #define Celeste_Credits_Role_RolesColor_REF__ (Celeste_Credits_Role_RolesColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits.Role

extern /* public */ void Celeste_Credits_Role__ctor__System_String_System_Array__System_String(Celeste_Credits_Role* this__, System_String* name, il2c_arraytype(System_String)* roles);
extern /* public override */ void Celeste_Credits_Role_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_Role* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale);
extern /* public override */ float Celeste_Credits_Role_Height__System_Single(Celeste_Credits_Role* this__, float scale);

////////////////////////////////////////////////////////////
// [1] Celeste.Credits.Team

// [1-1-2] Class layout
/* private class */ struct Celeste_Credits_Team
{
    Celeste_Credits_Team_VTABLE_DECL__* vptr0__;
    System_String* Name;
    il2c_arraytype(System_String)* Members;
    System_String* Roles;
};

// [1-5-2] VTable (Derived from Celeste.Credits.CreditNode)
extern Celeste_Credits_Team_VTABLE_DECL__ Celeste_Credits_Team_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Credits_Team);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Credits.Team

extern float* Celeste_Credits_Team_TeamScale_HANDLER__(void);
/* public const */ #define Celeste_Credits_Team_TeamScale_REF__ (Celeste_Credits_Team_TeamScale_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_Credits_Team_TeamColor_HANDLER__(void);
/* public static readonly */ #define Celeste_Credits_Team_TeamColor_REF__ (Celeste_Credits_Team_TeamColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits.Team

extern /* public */ void Celeste_Credits_Team__ctor__System_String_System_Array__System_String_System_Array__System_String(Celeste_Credits_Team* this__, System_String* name, il2c_arraytype(System_String)* members, il2c_arraytype(System_String)* roles);
extern /* public override */ void Celeste_Credits_Team_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_Team* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale);
extern /* public override */ float Celeste_Credits_Team_Height__System_Single(Celeste_Credits_Team* this__, float scale);

////////////////////////////////////////////////////////////
// [1] Celeste.Credits.Thanks

// [1-1-2] Class layout
/* private class */ struct Celeste_Credits_Thanks
{
    Celeste_Credits_Thanks_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Color TitleColor;
    Microsoft_Xna_Framework_Color CreditsColor;
    int32_t TopPadding;
    System_String* Title;
    il2c_arraytype(System_String)* Credits;
    il2c_arraytype(System_String)* linkedImages;
};

// [1-5-2] VTable (Derived from Celeste.Credits.CreditNode)
extern Celeste_Credits_Thanks_VTABLE_DECL__ Celeste_Credits_Thanks_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Credits_Thanks);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Credits.Thanks

extern float* Celeste_Credits_Thanks_TitleScale_HANDLER__(void);
/* public const */ #define Celeste_Credits_Thanks_TitleScale_REF__ (Celeste_Credits_Thanks_TitleScale_HANDLER__())

extern float* Celeste_Credits_Thanks_CreditsScale_HANDLER__(void);
/* public const */ #define Celeste_Credits_Thanks_CreditsScale_REF__ (Celeste_Credits_Thanks_CreditsScale_HANDLER__())

extern float* Celeste_Credits_Thanks_Spacing_HANDLER__(void);
/* public const */ #define Celeste_Credits_Thanks_Spacing_REF__ (Celeste_Credits_Thanks_Spacing_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits.Thanks

extern /* public */ void Celeste_Credits_Thanks__ctor__System_String_System_Array__System_String(Celeste_Credits_Thanks* this__, System_String* title, il2c_arraytype(System_String)* to);
extern /* public */ void Celeste_Credits_Thanks__ctor__System_Int32_System_String_System_Array__System_String(Celeste_Credits_Thanks* this__, int32_t topPadding, System_String* title, il2c_arraytype(System_String)* to);
extern /* public override */ void Celeste_Credits_Thanks_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_Thanks* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale);
extern /* public override */ float Celeste_Credits_Thanks_Height__System_Single(Celeste_Credits_Thanks* this__, float scale);

////////////////////////////////////////////////////////////
// [1] Celeste.Credits.MultiCredit.Section

// [1-1-2] Class layout
/* public class */ struct Celeste_Credits_MultiCredit_Section
{
    Celeste_Credits_MultiCredit_Section_VTABLE_DECL__* vptr0__;
    System_String* Subtitle;
    int32_t SubtitleLines;
    il2c_arraytype(System_String)* Credits;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Credits_MultiCredit_Section_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Credits_MultiCredit_Section);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits.MultiCredit.Section

extern /* public */ void Celeste_Credits_MultiCredit_Section__ctor__System_String_System_Array__System_String(Celeste_Credits_MultiCredit_Section* this__, System_String* subtitle, il2c_arraytype(System_String)* credits);

////////////////////////////////////////////////////////////
// [1] Celeste.Credits.MultiCredit

// [1-1-2] Class layout
/* private class */ struct Celeste_Credits_MultiCredit
{
    Celeste_Credits_MultiCredit_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Color TitleColor;
    Microsoft_Xna_Framework_Color SubtitleColor;
    Microsoft_Xna_Framework_Color CreditsColor;
    int32_t TopPadding;
    System_String* Title;
    il2c_arraytype(Celeste_Credits_MultiCredit_Section)* Sections;
};

// [1-5-2] VTable (Derived from Celeste.Credits.CreditNode)
extern Celeste_Credits_MultiCredit_VTABLE_DECL__ Celeste_Credits_MultiCredit_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Credits_MultiCredit);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Credits.MultiCredit

extern float* Celeste_Credits_MultiCredit_TitleScale_HANDLER__(void);
/* public const */ #define Celeste_Credits_MultiCredit_TitleScale_REF__ (Celeste_Credits_MultiCredit_TitleScale_HANDLER__())

extern float* Celeste_Credits_MultiCredit_SubtitleScale_HANDLER__(void);
/* public const */ #define Celeste_Credits_MultiCredit_SubtitleScale_REF__ (Celeste_Credits_MultiCredit_SubtitleScale_HANDLER__())

extern float* Celeste_Credits_MultiCredit_CreditsScale_HANDLER__(void);
/* public const */ #define Celeste_Credits_MultiCredit_CreditsScale_REF__ (Celeste_Credits_MultiCredit_CreditsScale_HANDLER__())

extern float* Celeste_Credits_MultiCredit_Spacing_HANDLER__(void);
/* public const */ #define Celeste_Credits_MultiCredit_Spacing_REF__ (Celeste_Credits_MultiCredit_Spacing_HANDLER__())

extern float* Celeste_Credits_MultiCredit_SectionSpacing_HANDLER__(void);
/* public const */ #define Celeste_Credits_MultiCredit_SectionSpacing_REF__ (Celeste_Credits_MultiCredit_SectionSpacing_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits.MultiCredit

extern /* public */ void Celeste_Credits_MultiCredit__ctor__System_String_System_Array__Celeste_Credits_MultiCredit_Section(Celeste_Credits_MultiCredit* this__, System_String* title, il2c_arraytype(Celeste_Credits_MultiCredit_Section)* to);
extern /* public */ void Celeste_Credits_MultiCredit__ctor__System_Int32_System_String_System_Array__Celeste_Credits_MultiCredit_Section(Celeste_Credits_MultiCredit* this__, int32_t topPadding, System_String* title, il2c_arraytype(Celeste_Credits_MultiCredit_Section)* to);
extern /* public override */ void Celeste_Credits_MultiCredit_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_MultiCredit* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale);
extern /* public override */ float Celeste_Credits_MultiCredit_Height__System_Single(Celeste_Credits_MultiCredit* this__, float scale);

////////////////////////////////////////////////////////////
// [1] Celeste.Credits.Ending

// [1-1-2] Class layout
/* private class */ struct Celeste_Credits_Ending
{
    Celeste_Credits_Ending_VTABLE_DECL__* vptr0__;
    System_String* Text;
    bool Spacing;
};

// [1-5-2] VTable (Derived from Celeste.Credits.CreditNode)
extern Celeste_Credits_Ending_VTABLE_DECL__ Celeste_Credits_Ending_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Credits_Ending);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits.Ending

extern /* public */ void Celeste_Credits_Ending__ctor__System_String_System_Boolean(Celeste_Credits_Ending* this__, System_String* text, bool spacing);
extern /* public override */ void Celeste_Credits_Ending_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_Ending* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale);
extern /* public override */ float Celeste_Credits_Ending_Height__System_Single(Celeste_Credits_Ending* this__, float scale);

////////////////////////////////////////////////////////////
// [1] Celeste.Credits.Image

// [1-1-2] Class layout
/* private class */ struct Celeste_Credits_Image
{
    Celeste_Credits_Image_VTABLE_DECL__* vptr0__;
    Monocle_Atlas* Atlas;
    System_String* ImagePath;
    float BottomPadding;
    float Rotation;
    bool ScreenCenter;
};

// [1-5-2] VTable (Derived from Celeste.Credits.CreditNode)
extern Celeste_Credits_Image_VTABLE_DECL__ Celeste_Credits_Image_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Credits_Image);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits.Image

extern /* public */ void Celeste_Credits_Image__ctor__System_String_System_Single(Celeste_Credits_Image* this__, System_String* path, float bottomPadding);
extern /* public */ void Celeste_Credits_Image__ctor__Monocle_Atlas_System_String_System_Single_System_Single_System_Boolean(Celeste_Credits_Image* this__, Monocle_Atlas* atlas, System_String* path, float bottomPadding, float rotation, bool screenCenter);
extern /* public override */ void Celeste_Credits_Image_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_Image* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale);
extern /* public override */ float Celeste_Credits_Image_Height__System_Single(Celeste_Credits_Image* this__, float scale);

////////////////////////////////////////////////////////////
// [1] Celeste.Credits.ImageRow

// [1-1-2] Class layout
/* private class */ struct Celeste_Credits_ImageRow
{
    Celeste_Credits_ImageRow_VTABLE_DECL__* vptr0__;
    il2c_arraytype(Celeste_Credits_Image)* images;
};

// [1-5-2] VTable (Derived from Celeste.Credits.CreditNode)
extern Celeste_Credits_ImageRow_VTABLE_DECL__ Celeste_Credits_ImageRow_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Credits_ImageRow);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits.ImageRow

extern /* public */ void Celeste_Credits_ImageRow__ctor__System_Array__Celeste_Credits_Image(Celeste_Credits_ImageRow* this__, il2c_arraytype(Celeste_Credits_Image)* images);
extern /* public override */ void Celeste_Credits_ImageRow_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_ImageRow* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale);
extern /* public override */ float Celeste_Credits_ImageRow_Height__System_Single(Celeste_Credits_ImageRow* this__, float scale);

////////////////////////////////////////////////////////////
// [1] Celeste.Credits.Break

// [1-1-2] Class layout
/* private class */ struct Celeste_Credits_Break
{
    Celeste_Credits_Break_VTABLE_DECL__* vptr0__;
    float Size;
};

// [1-5-2] VTable (Derived from Celeste.Credits.CreditNode)
extern Celeste_Credits_Break_VTABLE_DECL__ Celeste_Credits_Break_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Credits_Break);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Credits.Break

extern /* public */ void Celeste_Credits_Break__ctor__System_Single(Celeste_Credits_Break* this__, float size);
extern /* public override */ void Celeste_Credits_Break_Render__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Credits_Break* this__, Microsoft_Xna_Framework_Vector2 position, float alignment, float scale);
extern /* public override */ float Celeste_Credits_Break_Height__System_Single(Celeste_Credits_Break* this__, float scale);

#endif

#ifdef __cplusplus
}
#endif
