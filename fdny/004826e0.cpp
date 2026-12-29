struct Data_004826e0;
struct Data_004826e0 { int field_0; int unknown_4[3]; int field_10; int unknown_14[3]; int field_20; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

int sub_004826e0(Data_004826e0* a1)
{
    memset((void *)((int)a1), 0, 48);
    a1->field_20 = 0x3f800000;
    a1->field_10 = 0x3f800000;
    a1->field_0 = 0x3f800000;
    return 0x3f800000;
}
