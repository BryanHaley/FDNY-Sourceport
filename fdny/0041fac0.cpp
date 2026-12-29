struct Class_00401a00;
struct Data_00401040;
struct Data_00422060;
struct Local_0041fac0_7;
struct Class_0041fac0 { int field_0; int unknown_4[3]; int field_10; char sub_0041fac0(int* a1); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Local_0041fac0_7 { int unknown_0[1]; int field_4; };
struct C_004a3426 { void sub_004a3426(); };
struct C_004a3e5e { void sub_004a3e5e(); };
struct C_004a4179 { void sub_004a4179(int, int); };
struct C_004a41f6 { void sub_004a41f6(int, int); };
struct C_004a4406 { void sub_004a4406(int, int, int, int); };
struct C_004a45d3 { void sub_004a45d3(); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_004e9c24[];
extern char DAT_00501908[];
void sub_00422060(Data_00422060*);
extern "C" void sub_004b7585(int);

char Class_0041fac0::sub_0041fac0(int* a1)
{
    char o0[1];
    Data_00422060_18 o1;
    int o2[2];
    int o3[13];
    int* i5;
    int i6;
    Local_0041fac0_7* i7;
    int i8;
    int i9;
    i5 = a1;
    i6 = 0;
    ((C_004a4406 *)((int)o2))->sub_004a4406((int)i5 + 12, 130, *(int*)DAT_004e9c24, 1);
    i9 = (unsigned int)((unsigned char)1 << 16 | 0);
    if (this->field_10 > 0) {
        do {
            ((C_004a4179 *)((int)this + 284))->sub_004a4179((int)o0, 1);
            i7 = (Local_0041fac0_7*)(*(int *)((int)this + 284));
            this->field_0 = this->field_0 + 1;
            if ((*(char *)(i7->field_4 + 292 + (int)this) & 1) != 0) {
                i9 = 0;
            L41fb59:;
                goto L41fb5a;
            }
            ((C_004a41f6 *)((int)o2))->sub_004a41f6((int)o0, 1);
            i6 = i6 + 1;
        } while (i6 < this->field_10);
        goto L41fb59;
    }
L41fb5a:;
    ((C_004a3e5e *)((int)o2))->sub_004a3e5e();
    ((C_004a45d3 *)((int)o3))->sub_004a45d3();
    ((C_004a3426 *)((int)o3))->sub_004a3426();
    if ((int)i5 != (int)DAT_00501908) {
        i8 = *i5 - 1;
        *i5 = i8;
        if (i8 <= 0) {
            if (i8 < 0) {
                memset((void *)((int)&o1), 0, 24);
                o1.field_0 = 0;
                o1.field_4 = (Class_00401a00*)((int)"Invalid reference count");
                o1.field_8 = (Data_00401040*)((int)"..\\BluelAPI/String/Rope_RatStr.h");
                o1.field_c = 208;
                sub_00422060((Data_00422060*)&o1);
            }
            sub_004b7585((int)i5);
        }
    }
    return (char)(i9 >> 16);
}
