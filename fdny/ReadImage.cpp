#include "FileTools.h"
#include "RichBinaryIO.h"

#define SOURCE_FILE "\\Everblaze2\\Src\\BluelAPI\\Modules\\RichBinary\\Reading\\Reader_Image.cpp"

// Complains when a node is read as something it is not
#define CHECK_TYPE(TYPE, NAME, LINE)                                                                                  \
    if (GetType() != TYPE) {                                                                                          \
        (GenErr(SOURCE_FILE, LINE) << "TReader_Image::read() : " << root->GetName().EnclosedCopy('"', '"', true)      \
            << " Tried to read node named " << GetName().EnclosedCopy('"', '"', true) << " incorrectly as type "      \
            << NAME).Commit(LOG_ERROR);                                                                          \
    }

int TReader_Image::GetType()
{
    return node->GetType();
}

bool TReader_Image::Next()
{
    if (atStart)
        atStart = false;
    else if (node == root)
        return false;
    if (!node)
        return false;
    if (leaving) {
        RBNode* parent = node->GetParent();
        node = node->NextSibling();
        if (node) {
            leaving = false;
            return true;
        }
        node = parent;
        return false;
    }
    if (node->IsContainer() && ((RBContainer*)node)->children.count != 0) {
        node = ((RBContainer*)node)->children[0];
        return true;
    }
    RBNode* next = node->NextSibling();
    if (next) {
        node = next;
        return true;
    }
    node = node->GetParent();
    leaving = true;
    return false;
}

TReader_Image::TReader_Image(RBNode* root)
{
    leaving = false;
    this->root = root;
    node = root;
    atStart = true;
    Next();
}

String TReader_Image::GetFileName()
{
    if (!root)
        return "Unnamed TReader_Image";
    return root->GetName();
}

String TReader_Image::GetName()
{
    return node->GetName();
}

void TReader_Image::Read(bool& value)
{
    CHECK_TYPE(FIELD_BOOL, "BOOL", 82)
    value = ((RBField*)node)->boolValue;
}

void TReader_Image::Read(char& value)
{
    CHECK_TYPE(FIELD_BYTE, "BYTE", 83)
    value = ((RBField*)node)->byteValue;
}

void TReader_Image::Read(unsigned char& value)
{
    CHECK_TYPE(FIELD_UBYTE, "UBYTE", 84)
    value = ((RBField*)node)->ubyteValue;
}

void TReader_Image::Read(short& value)
{
    CHECK_TYPE(FIELD_SHORT, "SHORT", 85)
    value = ((RBField*)node)->shortValue;
}

void TReader_Image::Read(unsigned short& value)
{
    CHECK_TYPE(FIELD_USHORT, "USHORT", 86)
    value = ((RBField*)node)->ushortValue;
}

void TReader_Image::Read(int& value)
{
    CHECK_TYPE(FIELD_INT, "INT", 87)
    value = ((RBField*)node)->intValue;
}

void TReader_Image::Read(unsigned int& value)
{
    CHECK_TYPE(FIELD_UINT, "UINT", 88)
    value = ((RBField*)node)->uintValue;
}

void TReader_Image::Read(float& value)
{
    CHECK_TYPE(FIELD_FLOAT, "FLOAT", 89)
    value = ((RBField*)node)->floatValue;
}

void TReader_Image::Read(double& value)
{
    CHECK_TYPE(FIELD_DOUBLE, "DOUBLE", 90)
    value = ((RBField*)node)->doubleValue;
}

void TReader_Image::Read(String& value)
{
    CHECK_TYPE(FIELD_STRING, "STRING", 91)
    value = ((RBField*)node)->text;
}

void TReader_Image::Read(SArray<char>& value)
{
    CHECK_TYPE(FIELD_CUSTOM, "CUSTOM", 95)
    RBField* field = (RBField*)node;
    value.Resize(field->data.Count());
    int size = field->data.Count();
    const char* from = field->data.EditAll();
    memcpy(value.EditAll(), from, size);
}
