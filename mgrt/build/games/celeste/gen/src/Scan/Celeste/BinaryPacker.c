// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BinaryPacker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.BinaryPacker

extern System_Collections_Generic_Dictionary_String_Int16_** Celeste_BinaryPacker_stringValue_HANDLER__(void);
/* private static */ #define Celeste_BinaryPacker_stringValue_REF__ (Celeste_BinaryPacker_stringValue_HANDLER__())

extern il2c_arraytype(System_String)** Celeste_BinaryPacker_stringLookup_HANDLER__(void);
/* private static */ #define Celeste_BinaryPacker_stringLookup_REF__ (Celeste_BinaryPacker_stringLookup_HANDLER__())

extern int16_t* Celeste_BinaryPacker_stringCounter_HANDLER__(void);
/* private static */ #define Celeste_BinaryPacker_stringCounter_REF__ (Celeste_BinaryPacker_stringCounter_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BinaryPacker

extern /* private static sealed */ void Celeste_BinaryPacker_CreateLookupTable__System_Xml_XmlElement(System_Xml_XmlElement* element);
extern /* private static sealed */ void Celeste_BinaryPacker_AddLookupValue__System_String(System_String* name);
extern /* private static sealed */ void Celeste_BinaryPacker_WriteElement__System_IO_BinaryWriter_System_Xml_XmlElement(System_IO_BinaryWriter* writer, System_Xml_XmlElement* element);
extern /* private static sealed */ bool Celeste_BinaryPacker_ParseValue__System_String_System_Byte_REF_System_Object_REF(System_String* value, uint8_t* type, System_Object** result);
extern /* private static sealed */ Celeste_BinaryPacker_Element* Celeste_BinaryPacker_ReadElement__System_IO_BinaryReader(System_IO_BinaryReader* reader);
static void Celeste_BinaryPacker__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_BinaryPacker_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_BinaryPacker_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_String_* IgnoreAttributes;
    System_String* InnerTextAttributeName;
    System_String* OutputFileExtension;
    System_Collections_Generic_Dictionary_String_Int16_* stringValue;
    il2c_arraytype(System_String)* stringLookup;
} Celeste_BinaryPacker_STATIC_FIELDS__ = { NULL, 5, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int16_t Celeste_BinaryPacker_stringCounter = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_BinaryPacker__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_BinaryPacker_TYPE_INITIALIZER_INFORMATION__, &Celeste_BinaryPacker_STATIC_FIELDS__, Celeste_BinaryPacker__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_HashSet_String_** Celeste_BinaryPacker_IgnoreAttributes_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BinaryPacker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BinaryPacker__TryIntialize__();
    }
    return &Celeste_BinaryPacker_STATIC_FIELDS__.IgnoreAttributes;
}

System_String** Celeste_BinaryPacker_InnerTextAttributeName_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BinaryPacker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BinaryPacker__TryIntialize__();
    }
    return &Celeste_BinaryPacker_STATIC_FIELDS__.InnerTextAttributeName;
}

System_String** Celeste_BinaryPacker_OutputFileExtension_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BinaryPacker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BinaryPacker__TryIntialize__();
    }
    return &Celeste_BinaryPacker_STATIC_FIELDS__.OutputFileExtension;
}

System_Collections_Generic_Dictionary_String_Int16_** Celeste_BinaryPacker_stringValue_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BinaryPacker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BinaryPacker__TryIntialize__();
    }
    return &Celeste_BinaryPacker_STATIC_FIELDS__.stringValue;
}

il2c_arraytype(System_String)** Celeste_BinaryPacker_stringLookup_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BinaryPacker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BinaryPacker__TryIntialize__();
    }
    return &Celeste_BinaryPacker_STATIC_FIELDS__.stringLookup;
}

int16_t* Celeste_BinaryPacker_stringCounter_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BinaryPacker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BinaryPacker__TryIntialize__();
    }
    return &Celeste_BinaryPacker_stringCounter;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BinaryPacker

///////////////////////////////////////
// [3] Celeste.BinaryPacker.ToBinary(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BinaryPacker_ToBinary__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_BinaryPacker_ToBinary__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BinaryPacker_ToBinary__System_String_System_String(System_String* filename, System_String* outdir)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BinaryPacker_ToBinary__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1203__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BinaryPacker.ToBinary(System.Xml.XmlElement,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BinaryPacker_ToBinary__System_Xml_XmlElement_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_BinaryPacker_ToBinary__System_Xml_XmlElement_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BinaryPacker_ToBinary__System_Xml_XmlElement_System_String(System_Xml_XmlElement* rootElement, System_String* outfilename)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BinaryPacker_ToBinary__System_Xml_XmlElement_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1204__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BinaryPacker.CreateLookupTable(System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BinaryPacker_CreateLookupTable__System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_BinaryPacker_CreateLookupTable__System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BinaryPacker_CreateLookupTable__System_Xml_XmlElement(System_Xml_XmlElement* element)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BinaryPacker_CreateLookupTable__System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1205__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BinaryPacker.AddLookupValue(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BinaryPacker_AddLookupValue__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_BinaryPacker_AddLookupValue__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BinaryPacker_AddLookupValue__System_String(System_String* name)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BinaryPacker_AddLookupValue__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1206__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BinaryPacker.WriteElement(System.IO.BinaryWriter,System.Xml.XmlElement)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BinaryPacker_WriteElement__System_IO_BinaryWriter_System_Xml_XmlElement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_BinaryPacker_WriteElement__System_IO_BinaryWriter_System_Xml_XmlElement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BinaryPacker_WriteElement__System_IO_BinaryWriter_System_Xml_XmlElement(System_IO_BinaryWriter* writer, System_Xml_XmlElement* element)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BinaryPacker_WriteElement__System_IO_BinaryWriter_System_Xml_XmlElement_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1207__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BinaryPacker.ParseValue(System.String,System.Byte&,System.Object&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BinaryPacker_ParseValue__System_String_System_Byte_REF_System_Object_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_BinaryPacker_ParseValue__System_String_System_Byte_REF_System_Object_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BinaryPacker_ParseValue__System_String_System_Byte_REF_System_Object_REF(System_String* value, uint8_t* type, System_Object** result)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BinaryPacker_ParseValue__System_String_System_Byte_REF_System_Object_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1208__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BinaryPacker.FromBinary(System.String)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BinaryPacker_FromBinary__System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BinaryPacker_FromBinary__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileStream* input;
    System_IO_BinaryReader* binaryReader;
    System_String* package;
    Celeste_BinaryPacker_Element* local5__;
    System_String* stack0_0__;
    System_IO_FileStream* stack0_1__;
    System_IO_BinaryReader* stack0_2__;
    il2c_arraytype(System_String)* stack0_4__;
    Celeste_BinaryPacker_Element* stack0_6__;
    Celeste_BinaryPacker_Element* stack1_1__;
    System_String* stack2_0__;
    System_IO_BinaryReader* stack2_1__;
} Celeste_BinaryPacker_FromBinary__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_BinaryPacker_Element* Celeste_BinaryPacker_FromBinary__System_String(System_String* filename)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile int16_t num = 0;
    volatile int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int16_t stack0_3__;
    int32_t stack0_5__;
    int16_t stack1_0__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BinaryPacker_FromBinary__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = filename;
    frame__.stack0_1__ = System_IO_File_OpenRead__System_String(frame__.stack0_0__);
    frame__.input = frame__.stack0_1__;
    il2c_try(nest0, Celeste_BinaryPacker_FromBinary__System_String_ExceptionFilter0__)
    {
        frame__.stack0_1__ = frame__.input;
        frame__.stack0_2__ = il2c_get_uninitialized_object(System_IO_BinaryReader);
        System_IO_BinaryReader__ctor__System_IO_Stream(frame__.stack0_2__, (System_IO_Stream*)frame__.stack0_1__);
        frame__.binaryReader = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.binaryReader;
        frame__.stack0_0__ = frame__.stack0_2__->vptr0__->ReadString(frame__.stack0_2__);
        frame__.stack0_2__ = frame__.binaryReader;
        frame__.stack0_0__ = frame__.stack0_2__->vptr0__->ReadString(frame__.stack0_2__);
        frame__.package = frame__.stack0_0__;
        frame__.stack0_2__ = frame__.binaryReader;
        stack0_3__ = frame__.stack0_2__->vptr0__->ReadInt16(frame__.stack0_2__);
        num = stack0_3__;
        stack0_3__ = num;
        frame__.stack0_4__ = il2c_new_array(System_String, stack0_3__);
        *Celeste_BinaryPacker_stringLookup_REF__ = frame__.stack0_4__;
        stack0_5__ = 0;
        i = stack0_5__;
        goto IL_0047;
    IL_0033:
        frame__.stack0_4__ = *Celeste_BinaryPacker_stringLookup_REF__;
        stack1_2__ = i;
        frame__.stack2_1__ = frame__.binaryReader;
        frame__.stack2_0__ = frame__.stack2_1__->vptr0__->ReadString(frame__.stack2_1__);
        il2c_array_item(frame__.stack0_4__, System_String*, stack1_2__) = frame__.stack2_0__;
        stack0_5__ = i;
        stack1_2__ = 1;
        stack0_5__ = stack0_5__ + stack1_2__;
        i = stack0_5__;
    IL_0047:
        stack0_5__ = i;
        stack1_0__ = num;
        if (stack0_5__ < stack1_0__) goto IL_0033;
        frame__.stack0_2__ = frame__.binaryReader;
        frame__.stack0_6__ = Celeste_BinaryPacker_ReadElement__System_IO_BinaryReader(frame__.stack0_2__);
        frame__.stack1_1__ = frame__.stack0_6__;
        frame__.stack2_0__ = frame__.package;
        frame__.stack1_1__->Package = frame__.stack2_0__;
        frame__.local5__ = frame__.stack0_6__;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_1__ = frame__.input;
        if (frame__.stack0_1__ == NULL) goto IL_0066;
        frame__.stack0_1__ = frame__.input;
        System_IO_Stream_Dispose(il2c_adjusted_reference(frame__.stack0_1__));
    IL_0066:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0067);
    }
    il2c_end_try(nest0);
IL_0067:
    frame__.stack0_6__ = frame__.local5__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.BinaryPacker.ReadElement(System.IO.BinaryReader)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BinaryPacker_ReadElement__System_IO_BinaryReader_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BinaryPacker_Element* element;
    System_String* key;
    System_Object* value;
    Celeste_BinaryPacker_Element* stack0_0__;
    System_IO_BinaryReader* stack0_1__;
    il2c_arraytype(System_String)* stack0_5__;
    System_String* stack0_6__;
    il2c_boxedtype(System_Boolean)* stack0_9__;
    il2c_boxedtype(System_Int32)* stack0_10__;
    il2c_boxedtype(System_Int32)* stack0_11__;
    il2c_boxedtype(System_Int32)* stack0_12__;
    il2c_boxedtype(System_Single)* stack0_14__;
    il2c_arraytype(System_Byte)* stack0_15__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_16__;
    System_Collections_Generic_List_BinaryPacker_Element_* stack0_17__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack1_1__;
    System_Collections_Generic_Dictionary_String_Object_* stack1_3__;
    System_Collections_Generic_List_BinaryPacker_Element_* stack1_5__;
    System_IO_BinaryReader* stack1_6__;
    Celeste_BinaryPacker_Element* stack1_8__;
    System_IO_BinaryReader* stack2_0__;
    System_Object* stack2_2__;
} Celeste_BinaryPacker_ReadElement__System_IO_BinaryReader_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_BinaryPacker_Element* Celeste_BinaryPacker_ReadElement__System_IO_BinaryReader(System_IO_BinaryReader* reader)
{
    //-------------------
    // [3-3] Local variables (!objref):

    uint8_t b = 0;
    int16_t num = 0;
    int32_t i = 0;
    uint8_t b2 = 0;
    int16_t count = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint8_t stack0_2__;
    int32_t stack0_3__;
    int16_t stack0_4__;
    untyped_ptr stack0_7__;
    bool stack0_8__;
    float stack0_13__;
    int32_t stack1_2__;
    uint8_t stack1_4__;
    int16_t stack1_7__;
    int16_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BinaryPacker_ReadElement__System_IO_BinaryReader_EXECUTION_FRAME__ frame__ =
        { NULL, 23 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_BinaryPacker_Element);
    Celeste_BinaryPacker_Element__ctor(frame__.stack0_0__);
    frame__.element = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.element;
    frame__.stack1_0__ = *Celeste_BinaryPacker_stringLookup_REF__;
    frame__.stack2_0__ = reader;
    stack2_1__ = frame__.stack2_0__->vptr0__->ReadInt16(frame__.stack2_0__);
    frame__.stack1_1__ = il2c_array_item(frame__.stack1_0__, System_String*, stack2_1__);
    frame__.stack0_0__->Name = frame__.stack1_1__;
    frame__.stack0_1__ = reader;
    stack0_2__ = frame__.stack0_1__->vptr0__->ReadByte(frame__.stack0_1__);
    b = stack0_2__;
    stack0_2__ = b;
    stack1_2__ = 0;
    if (stack0_2__ <= stack1_2__) goto IL_002e;
    frame__.stack0_0__ = frame__.element;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_Object_);
    System_Collections_Generic_Dictionary_String_Object___ctor(frame__.stack1_3__);
    frame__.stack0_0__->Attributes = frame__.stack1_3__;
IL_002e:
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0116;
IL_0035:
    frame__.stack0_5__ = *Celeste_BinaryPacker_stringLookup_REF__;
    frame__.stack1_6__ = reader;
    stack1_7__ = frame__.stack1_6__->vptr0__->ReadInt16(frame__.stack1_6__);
    frame__.stack0_6__ = il2c_array_item(frame__.stack0_5__, System_String*, stack1_7__);
    frame__.key = frame__.stack0_6__;
    frame__.stack0_1__ = reader;
    stack0_2__ = frame__.stack0_1__->vptr0__->ReadByte(frame__.stack0_1__);
    b2 = stack0_2__;
    stack0_7__ = NULL;
    frame__.value = (System_Object*)stack0_7__;
    stack0_2__ = b2;
    if ((uint32_t)stack0_2__ == 0u) goto IL_007a;
    if ((uint32_t)stack0_2__ == 1u) goto IL_008c;
    if ((uint32_t)stack0_2__ == 2u) goto IL_00a0;
    if ((uint32_t)stack0_2__ == 3u) goto IL_00b4;
    if ((uint32_t)stack0_2__ == 4u) goto IL_00c3;
    if ((uint32_t)stack0_2__ == 5u) goto IL_00d2;
    if ((uint32_t)stack0_2__ == 6u) goto IL_00e2;
    if ((uint32_t)stack0_2__ == 7u) goto IL_00ec;
    goto IL_0103;
IL_007a:
    frame__.stack0_1__ = reader;
    stack0_8__ = frame__.stack0_1__->vptr0__->ReadBoolean(frame__.stack0_1__);
    frame__.stack0_9__ = il2c_box(&stack0_8__, System_Boolean);
    frame__.value = (System_Object*)frame__.stack0_9__;
    goto IL_0103;
IL_008c:
    frame__.stack0_1__ = reader;
    stack0_2__ = frame__.stack0_1__->vptr0__->ReadByte(frame__.stack0_1__);
    stack0_3__ = System_Convert_ToInt32__System_Byte(stack0_2__);
    frame__.stack0_10__ = il2c_box(&stack0_3__, System_Int32);
    frame__.value = (System_Object*)frame__.stack0_10__;
    goto IL_0103;
IL_00a0:
    frame__.stack0_1__ = reader;
    stack0_4__ = frame__.stack0_1__->vptr0__->ReadInt16(frame__.stack0_1__);
    stack0_3__ = System_Convert_ToInt32__System_Int16(stack0_4__);
    frame__.stack0_11__ = il2c_box(&stack0_3__, System_Int32);
    frame__.value = (System_Object*)frame__.stack0_11__;
    goto IL_0103;
IL_00b4:
    frame__.stack0_1__ = reader;
    stack0_3__ = frame__.stack0_1__->vptr0__->ReadInt32(frame__.stack0_1__);
    frame__.stack0_12__ = il2c_box(&stack0_3__, System_Int32);
    frame__.value = (System_Object*)frame__.stack0_12__;
    goto IL_0103;
IL_00c3:
    frame__.stack0_1__ = reader;
    stack0_13__ = frame__.stack0_1__->vptr0__->ReadSingle(frame__.stack0_1__);
    frame__.stack0_14__ = il2c_box(&stack0_13__, System_Single);
    frame__.value = (System_Object*)frame__.stack0_14__;
    goto IL_0103;
IL_00d2:
    frame__.stack0_5__ = *Celeste_BinaryPacker_stringLookup_REF__;
    frame__.stack1_6__ = reader;
    stack1_7__ = frame__.stack1_6__->vptr0__->ReadInt16(frame__.stack1_6__);
    frame__.stack0_6__ = il2c_array_item(frame__.stack0_5__, System_String*, stack1_7__);
    frame__.value = (System_Object*)frame__.stack0_6__;
    goto IL_0103;
IL_00e2:
    frame__.stack0_1__ = reader;
    frame__.stack0_6__ = frame__.stack0_1__->vptr0__->ReadString(frame__.stack0_1__);
    frame__.value = (System_Object*)frame__.stack0_6__;
    goto IL_0103;
IL_00ec:
    frame__.stack0_1__ = reader;
    stack0_4__ = frame__.stack0_1__->vptr0__->ReadInt16(frame__.stack0_1__);
    count = stack0_4__;
    frame__.stack0_1__ = reader;
    stack1_7__ = count;
    frame__.stack0_15__ = frame__.stack0_1__->vptr0__->ReadBytes__System_Int32(frame__.stack0_1__, (int32_t)stack1_7__);
    frame__.stack0_6__ = Celeste_RunLengthEncoding_Decode__System_Array__System_Byte(frame__.stack0_15__);
    frame__.value = (System_Object*)frame__.stack0_6__;
IL_0103:
    frame__.stack0_0__ = frame__.element;
    frame__.stack0_16__ = frame__.stack0_0__->Attributes;
    frame__.stack1_1__ = frame__.key;
    frame__.stack2_2__ = frame__.value;
    System_Collections_Generic_Dictionary_String_Object__Add__System_String_System_Object(frame__.stack0_16__, frame__.stack1_1__, frame__.stack2_2__);
    stack0_3__ = i;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    i = stack0_3__;
IL_0116:
    stack0_3__ = i;
    stack1_4__ = b;
    if (stack0_3__ < stack1_4__) goto IL_0035;
    frame__.stack0_1__ = reader;
    stack0_4__ = frame__.stack0_1__->vptr0__->ReadInt16(frame__.stack0_1__);
    num = stack0_4__;
    stack0_4__ = num;
    stack1_2__ = 0;
    if (stack0_4__ <= stack1_2__) goto IL_0133;
    frame__.stack0_0__ = frame__.element;
    frame__.stack1_5__ = il2c_get_uninitialized_object(System_Collections_Generic_List_BinaryPacker_Element_);
    System_Collections_Generic_List_BinaryPacker_Element___ctor(frame__.stack1_5__);
    frame__.stack0_0__->Children = frame__.stack1_5__;
IL_0133:
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_014f;
IL_0138:
    frame__.stack0_0__ = frame__.element;
    frame__.stack0_17__ = frame__.stack0_0__->Children;
    frame__.stack1_6__ = reader;
    frame__.stack1_8__ = Celeste_BinaryPacker_ReadElement__System_IO_BinaryReader(frame__.stack1_6__);
    System_Collections_Generic_List_BinaryPacker_Element__Add__Celeste_BinaryPacker_Element(frame__.stack0_17__, frame__.stack1_8__);
    stack0_3__ = j;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    j = stack0_3__;
IL_014f:
    stack0_3__ = j;
    stack1_7__ = num;
    if (stack0_3__ < stack1_7__) goto IL_0138;
    frame__.stack0_0__ = frame__.element;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BinaryPacker..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BinaryPacker__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_String_* stack0_0__;
    System_String* stack0_1__;
    System_Collections_Generic_Dictionary_String_Int16_* stack0_2__;
    System_Collections_Generic_HashSet_String_* stack1_0__;
    System_String* stack2_0__;
} Celeste_BinaryPacker__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BinaryPacker__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BinaryPacker__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_String_);
    System_Collections_Generic_HashSet_String___ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = Scan_string1209__;
    stack1_1__ = System_Collections_Generic_HashSet_String__Add__System_String(frame__.stack1_0__, frame__.stack2_0__);
    Celeste_BinaryPacker_STATIC_FIELDS__.IgnoreAttributes = frame__.stack0_0__;
    frame__.stack0_1__ = Scan_string1210__;
    Celeste_BinaryPacker_STATIC_FIELDS__.InnerTextAttributeName = frame__.stack0_1__;
    frame__.stack0_1__ = Scan_string21__;
    Celeste_BinaryPacker_STATIC_FIELDS__.OutputFileExtension = frame__.stack0_1__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_Int16_);
    System_Collections_Generic_Dictionary_String_Int16___ctor(frame__.stack0_2__);
    Celeste_BinaryPacker_STATIC_FIELDS__.stringValue = frame__.stack0_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BinaryPacker, "Celeste.BinaryPacker", IL2C_TYPE_REFERENCE, sizeof(Celeste_BinaryPacker), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BinaryPacker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BinaryPacker.Element

///////////////////////////////////////
// [3] Celeste.BinaryPacker.Element.HasAttr(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BinaryPacker_Element_HasAttr__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BinaryPacker_Element* stack0_0__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_1__;
    System_String* stack1_0__;
} Celeste_BinaryPacker_Element_HasAttr__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BinaryPacker_Element_HasAttr__System_String(Celeste_BinaryPacker_Element* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BinaryPacker_Element_HasAttr__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Attributes;
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Attributes;
    frame__.stack1_0__ = name;
    stack0_2__ = System_Collections_Generic_Dictionary_String_Object__ContainsKey__System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0015:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.BinaryPacker.Element.Attr(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BinaryPacker_Element_Attr__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* value;
    Celeste_BinaryPacker_Element* stack0_0__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_1__;
    System_String* stack0_3__;
    System_Object* stack0_4__;
    System_String* stack1_0__;
} Celeste_BinaryPacker_Element_Attr__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_BinaryPacker_Element_Attr__System_String_System_String(Celeste_BinaryPacker_Element* this__, System_String* name, System_String* defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    System_Object** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BinaryPacker_Element_Attr__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Attributes;
    if (frame__.stack0_1__ == NULL) goto IL_0018;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Attributes;
    frame__.stack1_0__ = name;
    stack2_0__ = &frame__.value;
    stack0_2__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    if (stack0_2__ != false) goto IL_001a;
IL_0018:
    frame__.stack0_3__ = defaultValue;
    frame__.value = (System_Object*)frame__.stack0_3__;
IL_001a:
    frame__.stack0_4__ = frame__.value;
    frame__.stack0_3__ = frame__.stack0_4__->vptr0__->ToString(frame__.stack0_4__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.BinaryPacker.Element.AttrBool(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BinaryPacker_Element_AttrBool__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* value;
    Celeste_BinaryPacker_Element* stack0_0__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_1__;
    il2c_boxedtype(System_Boolean)* stack0_3__;
    System_Object* stack0_4__;
    System_ValueType* stack0_5__;
    System_String* stack0_6__;
    System_String* stack1_0__;
} Celeste_BinaryPacker_Element_AttrBool__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BinaryPacker_Element_AttrBool__System_String_System_Boolean(Celeste_BinaryPacker_Element* this__, System_String* name, bool defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    System_Object** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BinaryPacker_Element_AttrBool__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Attributes;
    if (frame__.stack0_1__ == NULL) goto IL_0018;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Attributes;
    frame__.stack1_0__ = name;
    stack2_0__ = &frame__.value;
    stack0_2__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    if (stack0_2__ != false) goto IL_001f;
IL_0018:
    stack0_2__ = defaultValue;
    frame__.stack0_3__ = il2c_box(&stack0_2__, System_Boolean);
    frame__.value = (System_Object*)frame__.stack0_3__;
IL_001f:
    frame__.stack0_4__ = frame__.value;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, System_Boolean);
    if (frame__.stack0_5__ == NULL) goto IL_002e;
    frame__.stack0_4__ = frame__.value;
    stack0_2__ = *il2c_unbox(frame__.stack0_4__, System_Boolean);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_002e:
    frame__.stack0_4__ = frame__.value;
    frame__.stack0_6__ = frame__.stack0_4__->vptr0__->ToString(frame__.stack0_4__);
    stack0_2__ = System_Boolean_Parse__System_String(frame__.stack0_6__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.BinaryPacker.Element.AttrFloat(System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* value;
    Celeste_BinaryPacker_Element* stack0_0__;
    System_Collections_Generic_Dictionary_String_Object_* stack0_1__;
    il2c_boxedtype(System_Single)* stack0_4__;
    System_Object* stack0_5__;
    System_ValueType* stack0_6__;
    System_String* stack0_7__;
    System_String* stack1_0__;
    System_Globalization_CultureInfo* stack1_1__;
} Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single(Celeste_BinaryPacker_Element* this__, System_String* name, float defaultValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack0_3__;
    System_Object** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BinaryPacker_Element_AttrFloat__System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Attributes;
    if (frame__.stack0_1__ == NULL) goto IL_0018;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Attributes;
    frame__.stack1_0__ = name;
    stack2_0__ = &frame__.value;
    stack0_2__ = System_Collections_Generic_Dictionary_String_Object__TryGetValue__System_String_System_Object_REF(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    if (stack0_2__ != false) goto IL_001f;
IL_0018:
    stack0_3__ = defaultValue;
    frame__.stack0_4__ = il2c_box(&stack0_3__, System_Single);
    frame__.value = (System_Object*)frame__.stack0_4__;
IL_001f:
    frame__.stack0_5__ = frame__.value;
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, System_Single);
    if (frame__.stack0_6__ == NULL) goto IL_002e;
    frame__.stack0_5__ = frame__.value;
    stack0_3__ = *il2c_unbox(frame__.stack0_5__, System_Single);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_002e:
    frame__.stack0_5__ = frame__.value;
    frame__.stack0_7__ = frame__.stack0_5__->vptr0__->ToString(frame__.stack0_5__);
    frame__.stack1_1__ = System_Globalization_CultureInfo_get_InvariantCulture();
    stack0_3__ = System_Single_Parse__System_String_System_IFormatProvider(frame__.stack0_7__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack1_1__));
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.BinaryPacker.Element..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BinaryPacker_Element__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BinaryPacker_Element* stack0_0__;
} Celeste_BinaryPacker_Element__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BinaryPacker_Element__ctor(Celeste_BinaryPacker_Element* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BinaryPacker_Element__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BinaryPacker_Element, "Celeste.BinaryPacker+Element", IL2C_TYPE_REFERENCE, sizeof(Celeste_BinaryPacker_Element), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BinaryPacker_Element, Package)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BinaryPacker_Element, Name)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BinaryPacker_Element, Attributes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BinaryPacker_Element, Children)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
