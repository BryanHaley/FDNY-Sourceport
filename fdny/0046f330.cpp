struct Data_0046f330;
struct Class_0046f330 { Data_0046f330* field_0; int sub_0046f330(); };
struct Data_0046f330 { int field_0; int unknown_4[2]; int field_c; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" int sub_004b7dd1(int);

int Class_0046f330::sub_0046f330()
{
    Data_0046f330* i0;
    i0 = (Data_0046f330*)sub_004b7dd1(24);
    this->field_0 = i0;
    memset((void *)((int)i0), 0, 24);
    this->field_0->field_0 = 1;
    this->field_0->field_c = 1;
    return (int)this;
}
