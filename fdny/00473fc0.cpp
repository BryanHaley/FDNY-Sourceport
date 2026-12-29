struct Data_00473fc0;
struct Class_00473fc0 { int unknown_0[1]; Data_00473fc0* field_4; int sub_00473fc0(); };
struct Data_00473fc0 { int field_0; int unknown_4[2]; int field_c; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" int sub_004b7dd1(int);

int Class_00473fc0::sub_00473fc0()
{
    Data_00473fc0* i0;
    i0 = (Data_00473fc0*)sub_004b7dd1(24);
    this->field_4 = i0;
    memset((void *)((int)i0), 0, 24);
    this->field_4->field_0 = 1;
    this->field_4->field_c = 1;
    return (int)this;
}
