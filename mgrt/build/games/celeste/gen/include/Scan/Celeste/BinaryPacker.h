// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_BinaryPacker Celeste_BinaryPacker;
/* public class */ typedef struct Celeste_BinaryPacker_Element Celeste_BinaryPacker_Element;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_BinaryPacker_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_BinaryPacker_Element_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.BinaryPacker

// [1-1-2] Class layout
/* public static class */ struct Celeste_BinaryPacker
{
    Celeste_BinaryPacker_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BinaryPacker_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BinaryPacker);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.BinaryPacker

extern System_Collections_Generic_HashSet_String_** Celeste_BinaryPacker_IgnoreAttributes_HANDLER__(void);
/* public static readonly */ #define Celeste_BinaryPacker_IgnoreAttributes_REF__ (Celeste_BinaryPacker_IgnoreAttributes_HANDLER__())

extern System_String** Celeste_BinaryPacker_InnerTextAttributeName_HANDLER__(void);
/* public static */ #define Celeste_BinaryPacker_InnerTextAttributeName_REF__ (Celeste_BinaryPacker_InnerTextAttributeName_HANDLER__())

extern System_String** Celeste_BinaryPacker_OutputFileExtension_HANDLER__(void);
/* public static */ #define Celeste_BinaryPacker_OutputFileExtension_REF__ (Celeste_BinaryPacker_OutputFileExtension_HANDLER__())

extern System_Collections_Generic_Dictionary_String_Int16_** Celeste_BinaryPacker_stringValue_HANDLER__(void);
/* private static */ #define Celeste_BinaryPacker_stringValue_REF__ (Celeste_BinaryPacker_stringValue_HANDLER__())

extern il2c_arraytype(System_String)** Celeste_BinaryPacker_stringLookup_HANDLER__(void);
/* private static */ #define Celeste_BinaryPacker_stringLookup_REF__ (Celeste_BinaryPacker_stringLookup_HANDLER__())

extern int16_t* Celeste_BinaryPacker_stringCounter_HANDLER__(void);
/* private static */ #define Celeste_BinaryPacker_stringCounter_REF__ (Celeste_BinaryPacker_stringCounter_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BinaryPacker

extern /* public static sealed */ void Celeste_BinaryPacker_ToBinary__System_String_System_String(System_String* filename, System_String* outdir);
extern /* public static sealed */ void Celeste_BinaryPacker_ToBinary__System_Xml_XmlElement_System_String(System_Xml_XmlElement* rootElement, System_String* outfilename);
extern /* private static sealed */ void Celeste_BinaryPacker_CreateLookupTable__System_Xml_XmlElement(System_Xml_XmlElement* element);
extern /* private static sealed */ void Celeste_BinaryPacker_AddLookupValue__System_String(System_String* name);
extern /* private static sealed */ void Celeste_BinaryPacker_WriteElement__System_IO_BinaryWriter_System_Xml_XmlElement(System_IO_BinaryWriter* writer, System_Xml_XmlElement* element);
extern /* private static sealed */ bool Celeste_BinaryPacker_ParseValue__System_String_System_Byte_REF_System_Object_REF(System_String* value, uint8_t* type, System_Object** result);
extern /* public static sealed */ Celeste_BinaryPacker_Element* Celeste_BinaryPacker_FromBinary__System_String(System_String* filename);
extern /* private static sealed */ Celeste_BinaryPacker_Element* Celeste_BinaryPacker_ReadElement__System_IO_BinaryReader(System_IO_BinaryReader* reader);

////////////////////////////////////////////////////////////
// [1] Celeste.BinaryPacker.Element

// [1-1-2] Class layout
/* public class */ struct Celeste_BinaryPacker_Element
{
    Celeste_BinaryPacker_Element_VTABLE_DECL__* vptr0__;
    System_String* Package;
    System_String* Name;
    System_Collections_Generic_Dictionary_String_Object_* Attributes;
    System_Collections_Generic_List_BinaryPacker_Element_* Children;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_BinaryPacker_Element_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BinaryPacker_Element);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BinaryPacker.Element

extern /* public */ bool Celeste_BinaryPacker_Element_HasAttr__System_String(Celeste_BinaryPacker_Element* this__, System_String* name);
extern /* public */ System_String* Celeste_BinaryPacker_Element_Attr__System_String_System_String(Celeste_BinaryPacker_Element* this__, System_String* name, System_String* defaultValue);
extern /* public */ bool Celeste_BinaryPacker_Element_AttrBool__System_String_System_Boolean(Celeste_BinaryPacker_Element* this__, System_String* name, bool defaultValue);
extern /* public */ float Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(Celeste_BinaryPacker_Element* this__, System_String* name, float defaultValue);
extern /* public */ void Celeste_BinaryPacker_Element__ctor(Celeste_BinaryPacker_Element* this__);

#endif

#ifdef __cplusplus
}
#endif
