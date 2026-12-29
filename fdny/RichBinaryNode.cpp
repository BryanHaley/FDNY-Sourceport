#include "Regions.h"
#include "RichBinary.h"

#define RICH_BINARY_FILE "\\Everblaze2\\Src\\BluelAPI\\Modules\\RichBinary\\General.cpp"

bool IsKnownFieldType(unsigned char type)
{
    switch (type & 0x3f) {
    case FIELD_CUSTOM:
        return true;
    case FIELD_BOOL:
        return true;
    case FIELD_BYTE:
        return true;
    case FIELD_UBYTE:
        return true;
    case FIELD_SHORT:
        return true;
    case FIELD_USHORT:
        return true;
    case FIELD_INT:
        return true;
    case FIELD_UINT:
        return true;
    case FIELD_FLOAT:
        return true;
    case FIELD_DOUBLE:
        return true;
    case FIELD_STRING:
        return true;
    case FIELD_CONTAINER:
        return true;
    default:
        return false;
    }
}

int FieldTypeFromName(const String& name)
{
    if (name.NoCase() == "CUSTOM")
        return FIELD_CUSTOM;
    if (name.NoCase() == "BOOL")
        return FIELD_BOOL;
    if (name.NoCase() == "BYTE")
        return FIELD_BYTE;
    if (name.NoCase() == "UBYTE")
        return FIELD_UBYTE;
    if (name.NoCase() == "SHORT")
        return FIELD_SHORT;
    if (name.NoCase() == "USHORT")
        return FIELD_USHORT;
    if (name.NoCase() == "INT")
        return FIELD_INT;
    if (name.NoCase() == "UINT")
        return FIELD_UINT;
    if (name.NoCase() == "FLOAT")
        return FIELD_FLOAT;
    if (name.NoCase() == "DOUBLE")
        return FIELD_DOUBLE;
    if (name.NoCase() == "STRING")
        return FIELD_STRING;
    if (name.NoCase() == "CONTAINER")
        return FIELD_CONTAINER;
    return 0;
}

String FieldTypeName(int type)
{
    switch (type & 0x3f) {
    case FIELD_CUSTOM:
        return "custom";
    case FIELD_BOOL:
        return "bool";
    case FIELD_BYTE:
        return "byte";
    case FIELD_UBYTE:
        return "ubyte";
    case FIELD_SHORT:
        return "short";
    case FIELD_USHORT:
        return "ushort";
    case FIELD_INT:
        return "int";
    case FIELD_UINT:
        return "uint";
    case FIELD_FLOAT:
        return "float";
    case FIELD_DOUBLE:
        return "double";
    case FIELD_STRING:
        return "string";
    case FIELD_CONTAINER:
        return "container";
    default:
        return "unknown";
    }
}

const String& RBNode::GetName() const
{
    return name;
}

int RBNode::GetType() const
{
    return type;
}

RBContainer* RBNode::GetParent() const
{
    return parent;
}

void RBNode::SetOwner(RBNode* owner, bool withChildren)
{
    this->owner = owner;
}

bool RBNode::IsContainer() const
{
    return type == FIELD_CONTAINER ? true : false;
}

bool RBNode::SetFromString(const String& text)
{
    return true;
}

void RBNode::SetType(int type)
{
    if (this->type != FIELD_CONTAINER)
        this->type = type;
}

void RBField::SetBool(bool value)
{
    SetType(FIELD_BOOL);
    boolValue = value;
}

void RBField::SetByte(char value)
{
    SetType(FIELD_BYTE);
    byteValue = value;
}

void RBField::SetUByte(unsigned char value)
{
    SetType(FIELD_UBYTE);
    ubyteValue = value;
}

void RBField::SetShort(short value)
{
    SetType(FIELD_SHORT);
    shortValue = value;
}

void RBField::SetUShort(unsigned short value)
{
    SetType(FIELD_USHORT);
    ushortValue = value;
}

void RBField::SetInt(int value)
{
    SetType(FIELD_INT);
    intValue = value;
}

void RBField::SetUInt(unsigned int value)
{
    SetType(FIELD_UINT);
    uintValue = value;
}

void RBField::SetFloat(float value)
{
    SetType(FIELD_FLOAT);
    floatValue = value;
}

void RBField::SetDouble(double value)
{
    SetType(FIELD_DOUBLE);
    doubleValue = value;
}

bool RBFieldFilter::IsAny() const
{
    return any;
}

RBNode* RBNode::NextSibling()
{
    if (!parent)
        return 0;
    int i = parent->children.IndexOf(this);
    if (i < 0)
        return 0;
    i++;
    if (i >= parent->children.count)
        return 0;
    return parent->children[i];
}

RBNode* RBNode::PreviousSibling()
{
    if (!parent)
        return 0;
    int i = parent->children.IndexOf(this);
    if (i < 0)
        return 0;
    i--;
    if (i < 0)
        return 0;
    return parent->children[i];
}

void RBContainer::SetOwner(RBNode* owner, bool withChildren)
{
    this->owner = owner;
    if (withChildren) {
        for (int i = 0; i < children.count; i++)
            children[i]->SetOwner(this->owner, true);
    }
}

void RBField::SetCustom(const SArray<char>& value)
{
    SetType(FIELD_CUSTOM);
    data = value;
}

RBNode* NextNode(RBNode* node)
{
    if (node->IsContainer() && ((RBContainer*)node)->children.count != 0)
        return ((RBContainer*)node)->children[0];
    do {
        RBNode* next = node->NextSibling();
        if (next)
            return next;
        node = node->parent;
    } while (node);
    return 0;
}

void RBNode::SetName(String name)
{
    this->name = name;
}

void RBNode::CopyFrom(const RBNode* from, bool withChildren)
{
    type = from->type;
    name = from->name;
    owner = from->owner;
}

void RBField::SetString(const String& value)
{
    SetType(FIELD_STRING);
    text = value;
}

void RBFieldFilter::Set(int flags, int type, const String& text, bool matchCase)
{
    this->flags = flags;
    this->type = type;
    this->text = text;
    this->matchCase = matchCase;
    any = false;
}

bool RBFieldFilter::MatchText(String text) const
{
    if (flags & FILTER_WHOLE) {
        if (matchCase)
            return this->text == text;
        return text.NoCase() == this->text;
    }
    return text.Find(this->text.Text(), 0, matchCase) >= 0;
}

RBNode::RBNode(RBContainer* parent)
{
    this->parent = parent;
    owner = 0;
}

String RBNode::GetValueString()
{
    return String("");
}

String RBNode::ToDebugString()
{
    return name;
}

RBField::RBField(RBContainer* parent) : RBNode(parent)
{
    type = FIELD_INT;
    name = "Unnamed Data";
    intValue = 0;
}

void RBField::CopyFrom(const RBNode* from, bool withChildren)
{
    RBNode::CopyFrom(from, false);
    if (!from->IsContainer()) {
        RBField* field = (RBField*)from;
        doubleValue = field->doubleValue;
        text = field->text;
        data.Clear();
        data.Resize(field->data.Count());
        for (int i = 0; i < field->data.Count(); i++)
            data.Edit(i) = field->data.Edit(i);
    }
}

RBFieldFilter::RBFieldFilter()
{
    any = true;
}

bool RBFieldFilter::Matches(RBNode* node) const
{
    if (any)
        return true;
    if (flags & FILTER_TYPE && node->type != type)
        return false;
    if (flags & FILTER_NAME && !MatchText(node->GetName()))
        return false;
    if (flags & FILTER_VALUE && (node->IsContainer() || !MatchText(node->GetValueString())))
        return false;
    return true;
}

void DeleteNode(void* node, void* context)
{
    delete (RBNode*)node;
}

bool MatchesAll(const PtrArray<RBFieldFilter>& filters, RBNode* node)
{
    for (int i = 0; i < filters.count; i++) {
        if (!filters[i]->Matches(node))
            return false;
    }
    return true;
}

RBNode* __stdcall FindNextMatch(const PtrArray<RBFieldFilter>& filters, RBNode* node, bool canBeThis)
{
    if (canBeThis && MatchesAll(filters, node))
        return node;
    for (node = NextNode(node); node; node = NextNode(node)) {
        if (MatchesAll(filters, node))
            return node;
    }
    return 0;
}

RBContainer::RBContainer(RBContainer* parent) : RBNode(parent), children(DeleteNode)
{
    type = FIELD_CONTAINER;
    name = "Unnamed Container";
}

void RBContainer::CopyFrom(const RBNode* from, bool withChildren)
{
    RBNode::CopyFrom(from, false);
    if (withChildren) {
        children.Clear();
        if (from->IsContainer()) {
            const RBContainer* container = (const RBContainer*)from;
            for (int i = 0; i < container->children.count; i++) {
                RBNode* child;
                if (container->children[i]->IsContainer())
                    child = new RBContainer(this);
                else
                    child = new RBField(this);
                child->CopyFrom(container->children[i], true);
                children.Append(child);
            }
        }
    }
}

bool RBField::SetFromString(const String& text)
{
    switch (type) {
    case FIELD_BOOL:
        return text.ScanBool(&boolValue);
    case FIELD_BYTE:
        return text.ScanInt(&intValue) ? true : false;
    case FIELD_UBYTE:
        return text.ScanUInt(&uintValue) ? true : false;
    case FIELD_SHORT:
        return text.ScanInt(&intValue) ? true : false;
    case FIELD_USHORT:
        return text.ScanUInt(&uintValue) ? true : false;
    case FIELD_INT:
        return text.ScanInt(&intValue);
    case FIELD_UINT:
        return text.ScanUInt(&uintValue);
    case FIELD_FLOAT:
        return text.ScanFloat(&floatValue);
    case FIELD_DOUBLE:
        return text.ScanDouble(&doubleValue);
    case FIELD_STRING:
        this->text = text;
        return true;
    case FIELD_CUSTOM:
        if ((text.Length() & 1) == 0) {
            String rest = text;
            String digits;
            data.Resize(text.Length() / 2);
            int i = 0;
            while (i < data.Count()) {
                unsigned int value;
                digits = 'x' + rest.SplitOffLeft(2);
                digits.ScanUInt(&value);
                data.Edit(i++) = value;
            }
            return true;
        }
    default:
        return false;
    }
}

RBRoot::RBRoot() : RBContainer(0)
{
}

String RBField::GetValueString()
{
    String result;
    switch (type) {
    case FIELD_BOOL:
        result = boolValue ? "true" : "false";
        break;
    case FIELD_UBYTE:
        result.FormatInt(ubyteValue);
        break;
    case FIELD_BYTE:
        result.FormatInt(byteValue);
        break;
    case FIELD_SHORT:
        result.FormatInt(shortValue);
        break;
    case FIELD_USHORT:
        result.FormatInt(ushortValue);
        break;
    case FIELD_INT:
        result.FormatInt(intValue);
        break;
    case FIELD_UINT:
        result.FormatUInt(uintValue);
        break;
    case FIELD_FLOAT:
        result.Format("%g", floatValue);
        break;
    case FIELD_DOUBLE:
        {
            double value = doubleValue;
            result = gcvt(value, 12, numberText);
        }
        break;
    case FIELD_STRING:
        result = text;
        break;
    case FIELD_CUSTOM:
        if (data.Count() < 65) {
            String digits;
            for (int i = 0; i < data.Count(); i++)
                result += digits.FormatUInt((unsigned char)data[i], true, 2);
        } else {
            result = "...";
        }
        break;
    }
    return result;
}

String RBField::ToDebugString()
{
    String result;
    String value = "\?\?\?";
    String typeName = FieldTypeName(type);
    if (type == FIELD_BOOL) {
        value = boolValue ? "true" : "false";
    } else if (type == FIELD_BYTE) {
        value = String().Format("%02i (%c) [0x%02x]", byteValue, byteValue, (unsigned char)byteValue);
    } else if (type == FIELD_UBYTE) {
        value = String().Format("%02i (%c) [0x%02x]", ubyteValue, (char)ubyteValue, ubyteValue);
    } else if (type == FIELD_SHORT) {
        value.FormatInt(shortValue);
        value += String().Format(" [0x%02x]", (unsigned short)shortValue);
    } else if (type == FIELD_USHORT) {
        value.FormatInt(ushortValue);
        value += String().Format(" [0x%02x]", ushortValue);
    } else if (type == FIELD_INT) {
        value.FormatInt(intValue);
        value += String().Format(" [0x%02x]", intValue);
    } else if (type == FIELD_UINT) {
        value.FormatUInt(uintValue);
        value += String().Format(" [0x%02x]", uintValue);
    } else if (type == FIELD_FLOAT) {
        value.Format("%g", floatValue);
    } else if (type == FIELD_DOUBLE) {
        double number = doubleValue;
        value = gcvt(number, 12, numberText);
    } else if (type == FIELD_STRING) {
        value = text.EnclosedCopy('"', '"', true);
    } else if (type == FIELD_CUSTOM) {
        value = GetValueString();
    }
    result = typeName.EnclosedCopy('(', ')', true);
    result += " ";
    if (name.Length() != 0) {
        result += name.EnclosedCopy('"', '"', false);
        result += " ";
    }
    result += "= ";
    result += value;
    result += " ";
    return result;
}
