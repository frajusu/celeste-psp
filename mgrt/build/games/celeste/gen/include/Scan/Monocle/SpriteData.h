// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_SpriteData Monocle_SpriteData;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_SpriteData_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.SpriteData

// [1-1-2] Class layout
/* public class */ struct Monocle_SpriteData
{
    Monocle_SpriteData_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_SpriteDataSource_* Sources;
    Monocle_Sprite* Sprite;
    Monocle_Atlas* Atlas;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_SpriteData_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_SpriteData);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.SpriteData

extern /* public */ void Monocle_SpriteData__ctor__Monocle_Atlas(Monocle_SpriteData* this__, Monocle_Atlas* atlas);
extern /* public */ void Monocle_SpriteData_Add__System_Xml_XmlElement_System_String(Monocle_SpriteData* this__, System_Xml_XmlElement* xml, System_String* overridePath);
extern /* private */ bool Monocle_SpriteData_HasFrames__Monocle_Atlas_System_String_System_Array__System_Int32(Monocle_SpriteData* this__, Monocle_Atlas* atlas, System_String* path, il2c_arraytype(System_Int32)* frames);
extern /* private */ void Monocle_SpriteData_CheckAnimXML__System_Xml_XmlElement_System_String_System_Collections_Generic_HashSet_String_(Monocle_SpriteData* this__, System_Xml_XmlElement* xml, System_String* prefix, System_Collections_Generic_HashSet_String_* ids);
extern /* public */ Monocle_Sprite* Monocle_SpriteData_Create(Monocle_SpriteData* this__);
extern /* public */ Monocle_Sprite* Monocle_SpriteData_CreateOn__Monocle_Sprite(Monocle_SpriteData* this__, Monocle_Sprite* sprite);

#endif

#ifdef __cplusplus
}
#endif
