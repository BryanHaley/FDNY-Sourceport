struct Class_00401220;
struct Class_0042c240;
struct Data_00000000_833;
struct Data_00401040;
struct Data_00422060;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_833* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); };
struct Class_004934e0 { int field_0; int field_4; int unknown_8[11]; int field_34; int sub_004934e0(int a1); };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
struct C_004a3f7a { void sub_004a3f7a(int); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_004dc554[];
void sub_00422060(Data_00422060*);
struct H0 {
    __forceinline int then(int i2) {
    int o4[6];
        if (i2 < 0 || i2 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o4), 0, 24);
            *(int *)((int)o4) = 1;
            *(int *)((int)o4 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o4 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o4 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o4));
        }
        return *(int *)((int)this) + i2 * 4;
    }
};
struct H1 {
    __forceinline int then(int i2) {
    int o5[6];
        if (i2 < 0 || i2 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o5), 0, 24);
            *(int *)((int)o5) = 1;
            *(int *)((int)o5 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o5 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o5 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o5));
        }
        return *(int *)((int)this) + i2 * 4;
    }
};
struct T0 {
    int w[22];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"ROC\\Renderer\\ROCRender.cpp";
        *(int *)((int)this + 8) = 641;
        *(char *)((int)this + 12) = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};

int Class_004934e0::sub_004934e0(int a1)
{
    int i2;
    i2 = 0;
    while (i2 < this->field_34) {
        if (*(int *)(*(int *)((H1 *)((int)this + 48))->then(i2)) == a1) {
            return *(int *)(*(int *)((H0 *)((int)this + 48))->then(i2) + 4);
        }
        i2 = i2 + 1;
    }
    {
        T0 o1;
        ((C_004a3a19 *)((int)&o1 + 28))->sub_004a3a19((int)"Undefined actor resource #");
        ((C_004a3f7a *)((int)&o1 + 28))->sub_004a3f7a(a1);
        ((Class_00401220*)((int)&o1))->sub_00401360(2);
    }
    return 0;
}
