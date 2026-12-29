struct Class_00421240;
struct Data_00421240_2;
struct Class_00421240 { int field_0; int unknown_4[1]; int field_8; int unknown_c[1]; Data_00421240_2* field_10; int field_14; char field_18; void sub_00421240(char*, int, int); int sub_00421360(int a1, int a2); };
struct Local_00421360_0 { int field_0; };
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int call(); };
struct V1 { virtual void s0(); virtual void s1(); virtual void call(int, int); };

int Class_00421240::sub_00421360(int a1, int a2)
{
    Local_00421360_0 o0;
    char o1[4100];
    int* i4;
    int i5;
    int i6;
    int i7;
    int i8;
    Class_00421240* i9;
    i9 = this;
    if (a2 > 0) {
        o0.field_0 = 4096;
        for (;;) {
            i4 = (int*)&o0;
            if (a2 <= 4096) {
                i4 = (int*)((int)&a2);
            }
            i5 = *i4;
            i6 = ((unsigned int)i5 >> 2) * 4;
            memcpy((void *)((int)o1), (void *)a1, i6);
            i7 = this->field_0;
            memcpy((void *)((int)o1 + i6), (void *)(a1 + i6), i5 & 3);
            sub_00421240((char*)((int)o1), i5, ((V0 *)((int)this))->call());
            i8 = this->field_8;
            ((V1 *)i8)->call((int)o1, i5);
            i9 = (Class_00421240*)(a2 - i5);
            a1 = a1 + i5;
            a2 = (int)i9;
            if ((int)i9 <= 0) {
                break;
            }
        }
    }
    return (int)i9;
}
