struct Data_0049fef0;
struct Class_0049f6f0 { char field_0; char field_1; char unknown_2; char unknown_3; Data_0049fef0* field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; char field_20; int sub_0049fef0(); };
struct Data_0049fef0 { int field_0; int unknown_4[2]; int field_c; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" int sub_004b7dd1(int);

int Class_0049f6f0::sub_0049fef0()
{
    Data_0049fef0* i0;
    char* i1;
    i0 = (Data_0049fef0*)sub_004b7dd1(24);
    this->field_4 = i0;
    memset((void *)((int)i0), 0, 24);
    this->field_4->field_0 = 1;
    this->field_4->field_c = 1;
    this->field_8 = 0;
    this->field_c = 0;
    this->field_10 = 0;
    this->field_14 = 0;
    this->field_18 = 0;
    this->field_1c = 0;
    i1 = (char*)((int)this + 32);
    *i1 = 0;
    this->field_0 = 0;
    this->field_1 = 0;
    return (int)this;
}
