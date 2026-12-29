struct Class_00401a00;
struct Class_0042c240;
struct Data_00000000_833;
struct Data_00401040;
struct Data_00422060;
struct Local_00401360_3;
struct Local_00401360_6;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_833* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; int sub_00401360(int a1); };
struct Data_00000000_833 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Local_00401360_3 { int unknown_0[6]; int field_18; int field_1c; };
struct Local_00401360_6 { int unknown_0[6]; int field_18; int field_1c; };
struct C_004a2c03 { int sub_004a2c03(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
extern "C" void sub_004b7a00(int, int, int);

int Class_00401220::sub_00401360(int a1)
{
    Data_00422060_18 o0;
    Data_00422060_18 o1;
    char o2[1028];
    Local_00401360_3* i3;
    int i4;
    int i5;
    Local_00401360_6* i6;
    int i7;
    int i8;
    int i9;
    int* i11;
    bool c12;
    if (this->field_c != 0) {
        memset((void *)((int)&o1), 0, 24);
        o1.field_0 = 1;
        o1.field_4 = (Class_00401a00*)((int)"Invalid GenErr pipeline");
        o1.field_8 = this->field_4;
        o1.field_c = this->field_8;
        sub_00422060((Data_00422060*)&o1);
    }
    this->field_c = 1;
    i11 = (int*)((int)this + 16);
    i3 = (Local_00401360_3*)(*(int *)(*(int *)(*i11 + 4) + 20 + (int)this));
    i5 = i3->field_18;
    i4 = i3->field_1c;
    c12 = (unsigned int)i4 < (unsigned int)i5 || i4 - i5 < 1024;
    if (c12) {
        i6 = (Local_00401360_6*)(*(int *)(this->field_10->field_4 + 20 + (int)this));
        i7 = i6->field_1c;
        i8 = i6->field_18;
        if ((unsigned int)i7 >= (unsigned int)i8) {
            i9 = i7 - i8;
        } else {
            i9 = 0;
        }
    } else {
        i9 = 1024;
    }
    sub_004b7a00((int)o2, ((C_004a2c03 *)(*(int *)(this->field_10->field_4 + 20 + (int)this)))->sub_004a2c03(), i9);
    *(char *)((int)o2 + i9) = 0;
    memset((void *)((int)&o0), 0, 24);
    if (a1 == 1) {
        o0.field_0 = 1;
    } else {
        if (a1 != 2) {
            o0.field_0 = 2;
        }
    }
    o0.field_4 = (Class_00401a00*)((int)o2);
    o0.field_8 = this->field_4;
    o0.field_c = this->field_8;
    if (a1 == 3) {
        o0.field_10 = 2;
    } else {
        if (a1 == 4) {
            o0.field_10 = 1;
        } else {
            if (a1 == 5) {
                o0.field_14 = 1;
            }
        }
    }
    sub_00422060((Data_00422060*)&o0);
    return (int)this;
}
