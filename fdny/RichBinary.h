#pragma once
#include "PtrArray.h"
#include "Text.h"

// The kinds of value a rich binary file holds
enum FieldType {
    FIELD_CUSTOM = 1,
    FIELD_BOOL,
    FIELD_BYTE,
    FIELD_UBYTE,
    FIELD_SHORT,
    FIELD_USHORT,
    FIELD_INT,
    FIELD_UINT,
    FIELD_FLOAT,
    FIELD_DOUBLE,
    FIELD_STRING,
    FIELD_CONTAINER,
};

int FieldTypeFromName(const String& name);
String FieldTypeName(int type);
bool IsKnownFieldType(unsigned char type);

class RBContainer;

// A named node of a rich binary file held in memory
class RBNode {
public:
    RBNode(RBContainer* parent);

    virtual void SetOwner(RBNode* owner, bool withChildren);
    virtual String GetValueString();
    virtual bool SetFromString(const String& text);
    virtual String ToDebugString();
    virtual void CopyFrom(const RBNode* from, bool withChildren);

    const String& GetName() const;
    void SetName(String name);
    int GetType() const;
    RBContainer* GetParent() const;
    bool IsContainer() const;
    void SetType(int type);
    RBNode* NextSibling();
    RBNode* PreviousSibling();

    String name;
    int type;
    RBContainer* parent;
    RBNode* owner;
};

// A node with a value
class RBField : public RBNode {
public:
    RBField(RBContainer* parent);

    virtual String GetValueString();
    virtual bool SetFromString(const String& text);
    virtual String ToDebugString();
    virtual void CopyFrom(const RBNode* from, bool withChildren);

    void SetBool(bool value);
    void SetByte(char value);
    void SetUByte(unsigned char value);
    void SetShort(short value);
    void SetUShort(unsigned short value);
    void SetInt(int value);
    void SetUInt(unsigned int value);
    void SetFloat(float value);
    void SetDouble(double value);
    void SetString(const String& value);
    void SetCustom(const SArray<char>& value);

    union {
        bool boolValue;
        char byteValue;
        unsigned char ubyteValue;
        short shortValue;
        unsigned short ushortValue;
        int intValue;
        unsigned int uintValue;
        float floatValue;
        double doubleValue;
    };
    String text;
    SArray<char> data;
};

void DeleteNode(void* node, void* context);

// A node with other nodes inside it
class RBContainer : public RBNode {
public:
    RBContainer(RBContainer* parent);

    virtual void SetOwner(RBNode* owner, bool withChildren);
    virtual void CopyFrom(const RBNode* from, bool withChildren);

    PtrArray<RBNode> children;
};

// The outermost node of a file
class RBRoot : public RBContainer {
public:
    RBRoot();
};

RBNode* NextNode(RBNode* node);

// What a filter compares
enum FilterFlags {
    FILTER_NAME = 1,
    FILTER_VALUE = 4,
    FILTER_TYPE = 8,
    FILTER_WHOLE = 16,
};

// Picks nodes by name, value or type
class RBFieldFilter {
public:
    RBFieldFilter();

    void Set(int flags, int type, const String& text, bool matchCase);
    bool IsAny() const;
    bool MatchText(String text) const;
    bool Matches(RBNode* node) const;

    String text;
    bool matchCase;
    int type;
    int flags;
    bool any;
};

bool MatchesAll(const PtrArray<RBFieldFilter>& filters, RBNode* node);
RBNode* __stdcall FindNextMatch(const PtrArray<RBFieldFilter>& filters, RBNode* node, bool canBeThis);
