struct Class_00401a00;
struct Class_00405d00;
struct Class_0042c240;
struct Class_00454730;
struct Data_00000000_327;
struct Data_00401040;
struct Data_00422060;
struct Data_00435780;
struct Class_00405d00 { Class_00454730* field_0; void sub_00405d00(); };
struct Class_00434f60 { Class_0042c240* field_0; int field_4; int unknown_8[4]; Data_00435780* field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int unknown_40[276]; int field_490; int field_494; int field_498; int field_49c; Data_00000000_327* field_4a0; int field_4a4; void sub_00435080(); char sub_00435390(int* a1); };
struct Data_00000000_327 { int unknown_0[1]; int field_4; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" int strcmp(const char *, const char *);
#pragma intrinsic(strcmp)
void sub_00422060(Data_00422060*);

char Class_00434f60::sub_00435390(int* a1)
{
    Data_00422060_18 o0;
    int i2;
    int i3;
    int i4;
    int* i9;
    i2 = 0;
    while (i2 < this->field_4a0->field_4) {
        if (20 + i2 * 4 < 20 || i2 >= this->field_4a0->field_4) {
            memset((void *)((int)&o0), 0, 24);
            o0.field_0 = 1;
            o0.field_4 = (Class_00401a00*)((int)"Array index out of bounds");
            o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/Container/SArray.h");
            o0.field_c = 102;
            sub_00422060((Data_00422060*)&o0);
        }
        i9 = (int*)((int)this + 1184);
        if (*(int *)((int)this->field_4a0) > 1) {
            ((Class_00405d00*)((int)this + 1184))->sub_00405d00();
        }
        i3 = *(int *)(*i9 + (20 + i2 * 4));
        i4 = *a1;
        if (strcmp((char *)(i4 + 12), (char *)(i3 + 12)) == 0) {
            this->field_4a4 = i2;
            sub_00435080();
            return 1;
        }
        i2 = i2 + 1;
    }
    return 0;
}
