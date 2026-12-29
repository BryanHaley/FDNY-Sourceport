#include "RichBinaryIO.h"

void TWriter_Image::EndContainer()
{
    node = node->GetParent();
}

void TWriter_Image::BeginContainer(const String& name)
{
    if (!node) {
        node = root;
        node->SetName(String(name));
    } else {
        RBContainer* container = new RBContainer(node);
        container->SetName(String(name));
        node->children.Append(container);
        node = container;
    }
}

void TWriter_Image::Write(bool value, const String& name)
{
    RBField* field = new RBField(node);
    field->SetName(String(name));
    field->SetBool(value);
    node->children.Append(field);
}

void TWriter_Image::Write(char value, const String& name)
{
    RBField* field = new RBField(node);
    field->SetName(String(name));
    field->SetByte(value);
    node->children.Append(field);
}

void TWriter_Image::Write(unsigned char value, const String& name)
{
    RBField* field = new RBField(node);
    field->SetName(String(name));
    field->SetUByte(value);
    node->children.Append(field);
}

void TWriter_Image::Write(short value, const String& name)
{
    RBField* field = new RBField(node);
    field->SetName(String(name));
    field->SetShort(value);
    node->children.Append(field);
}

void TWriter_Image::Write(unsigned short value, const String& name)
{
    RBField* field = new RBField(node);
    field->SetName(String(name));
    field->SetUShort(value);
    node->children.Append(field);
}

void TWriter_Image::Write(int value, const String& name)
{
    RBField* field = new RBField(node);
    field->SetName(String(name));
    field->SetInt(value);
    node->children.Append(field);
}

void TWriter_Image::Write(unsigned int value, const String& name)
{
    RBField* field = new RBField(node);
    field->SetName(String(name));
    field->SetUInt(value);
    node->children.Append(field);
}

void TWriter_Image::Write(float value, const String& name)
{
    RBField* field = new RBField(node);
    field->SetName(String(name));
    field->SetFloat(value);
    node->children.Append(field);
}

void TWriter_Image::Write(double value, const String& name)
{
    RBField* field = new RBField(node);
    field->SetName(String(name));
    field->SetDouble(value);
    node->children.Append(field);
}

void TWriter_Image::Write(const String& value, const String& name)
{
    RBField* field = new RBField(node);
    field->SetName(String(name));
    field->SetString(value);
    node->children.Append(field);
}

void TWriter_Image::Write(const void* data, int size, const String& name)
{
    RBField* field = new RBField(node);
    field->SetName(String(name));
    node->children.Append(field);
    field->SetType(FIELD_CUSTOM);
    for (unsigned int i = 0; i < size; i++)
        field->data.Add(((const char*)data)[i]);
}
