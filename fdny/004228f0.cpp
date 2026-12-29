struct of_C_004a4a69_00422670;
struct Class_004011c0;
struct Class_004011c0_4;
struct Class_00401a00;
struct Class_004228f0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00454730;
struct Data_00000000_220;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_00401040;
struct Data_00401040_4;
struct Data_00422060;
struct Data_00422060_18;
struct Data_00422670;
struct Data_00422670_c;
struct Data_004228f0;
struct Data_0050190c;
struct Local_00401b20_9;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_004011c0(); void sub_00401b20(int a1); void sub_00401d00(Data_00401040* a1); void sub_00401a80(int a1); void sub_00401d80(Data_00401040* a1); int sub_004054a0(); void sub_00422670(Data_00422670* a1);  template<class A1> __forceinline void sub_00401d00(A1 a1) { sub_00401d00((Data_00401040*)a1); }  template<class A1> __forceinline void sub_00401d80(A1 a1) { sub_00401d80((Data_00401040*)a1); }   template<class A1> __forceinline void sub_00422670(A1 a1) { sub_00422670((Data_00422670*)a1); }  template<class A1> __forceinline void sub_00401b20(A1 a1) { sub_00401b20((int)a1); }  template<class A1> __forceinline void sub_00401a80(A1 a1) { sub_00401a80((int)a1); }  };
struct Class_004011c0_4 { Class_0042c240* field_0; };
struct Class_004228f0 { Class_0042c240* field_0; Class_0042c240* field_4; int field_8; Class_0042c240* field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; int field_18; int field_1c; int field_20; int field_24; };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Data_00401040 { char field_0; char field_1; char unknown_2; char unknown_3; int unknown_4[16382]; char unknown_fffc; char unknown_fffd; char unknown_fffe; char field_ffff; };
struct Data_00401040_4 { char field_0; char field_1; char unknown_2; char unknown_3; };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
struct Data_00422670 { Data_004228f0* field_0; int field_4; int unknown_8[14]; int field_40; char* field_44; int field_48; char field_4c; };
struct Data_00422670_c { Data_004228f0* field_0; int field_4; int unknown_8[1]; };
struct Data_004228f0 { int unknown_0[1]; int field_4; };
struct Data_0050190c { Class_00454730* field_0; };
struct Local_00401b20_9 { char field_0; char field_1; };
#pragma warning(disable : 4716)
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_00501908[];
void of_sub_00422060_004011c0(Data_00422060*);
extern "C" void of_sub_004b7585_004011c0(int);
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
extern char DAT_0050190c[];
extern char DAT_00501910[];
extern char DAT_00501914[];
extern char DAT_00501918[];
struct of_C_004a4a69_00422670 { void of_sub_004a4a69_00422670(int, int, int); };
void of_sub_00422060_00401b20(Data_00422060*);
extern "C" int of_sub_004b7bfd_00401b20(int, int);
extern "C" int of_sub_004b7dd1_00401b20(int);
void of_sub_00422060_00401a80(Data_00422060*);
extern "C" int of_sub_004b7bfd_00401a80(int, int);
extern "C" int of_sub_004b7dd1_00401a80(int);
__declspec(noinline) int Class_004011c0::sub_004011c0()
{
    Data_00422060_18 o0;
    Class_0042c240* i1;
    i1 = this->field_0;
    this->field_0 = (Class_0042c240*)DAT_00501908;
    if (i1->field_0 < 0) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 0;
        o0.field_4 = (Class_00401a00*)((int)"Invalid reference count");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/String/Rope_RatStr.h");
        o0.field_c = 208;
        of_sub_00422060_004011c0((Data_00422060*)&o0);
    }
    of_sub_004b7585_004011c0((int)i1);
}

__declspec(noinline) void Class_004011c0::sub_00401d00(Data_00401040* a1)
{
    int i1;
    Class_0042c240* i2;
    char* i3;
    char c4;
    char* i5;
    int i6;
    if (a1->field_0 != 0) {
        i6 = strlen((char *)((int)a1));
        i1 = this->field_0->field_4 + i6;
        sub_00401b20(i1 + 1);
        i2 = this->field_0;
        if ((int)a1 != (int)i2 + 12) {
            i3 = (char*)(i2->field_4 + 12 + (int)i2);
            do {
                c4 = a1->field_0;
                a1 = (Data_00401040*)((int)a1 + 1);
                *i3 = c4;
                i3 = (char*)((int)i3 + 1);
            } while (c4 != 0);
            this->field_0->field_4 = i1;
            return;
        }
        i5 = (char*)(i2->field_4 + 12 + (int)i2);
        if (i6 != 0) {
            do {
                *i5 = a1->field_0;
                i5 = (char*)((int)i5 + 1);
                a1 = (Data_00401040*)((int)a1 + 1);
                i6 = i6 - 1;
            } while (i6 != 0);
        }
        *i5 = 0;
        this->field_0->field_4 = i1;
    }
}

__declspec(noinline) void Class_004011c0::sub_00401d80(Data_00401040* a1)
{
    Class_0042c240* i1;
    char* i2;
    char c3;
    int i4;
    if (a1->field_0 == 0) {
        i1 = this->field_0;
        if ((int)i1 != (int)DAT_00501908) {
            i1->field_0 = i1->field_0 - 1;
            if (this->field_0->field_0 > 0) {
                this->field_0 = (Class_0042c240*)DAT_00501908;
                return;
            }
            sub_004011c0();
            return;
        }
        return;
    }
    if ((int)a1 != (int)this->field_0 + 12) {
        i4 = strlen((char *)((int)a1));
        sub_00401a80(i4 + 1);
        i2 = (char*)((int)this->field_0 + 12);
        do {
            c3 = a1->field_0;
            a1 = (Data_00401040*)((int)a1 + 1);
            *i2 = c3;
            i2 = (char*)((int)i2 + 1);
        } while (c3 != 0);
        this->field_0->field_4 = i4;
    }
}

__declspec(noinline) int Class_004011c0::sub_004054a0()
{
    char c0;
    c0 = *(char*)DAT_00501918;
    if (c0 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
    }
    this->field_0 = (Class_0042c240*)DAT_00501908;
    return (int)this;
}

__declspec(noinline) void Class_004011c0::sub_00422670(Data_00422670* a1)
{
    char o0[1024];
    Class_0042c240* i1;
    int i3;
    int i4;
    i1 = this->field_0;
    if ((int)i1 != (int)DAT_00501908) {
        i1->field_0 = i1->field_0 - 1;
        if (this->field_0->field_0 > 0) {
            this->field_0 = (Class_0042c240*)DAT_00501908;
        } else {
            sub_004011c0();
        }
    }
    for (;;) {
        a1->field_4 = a1->field_4 + 1;
        ((of_C_004a4a69_00422670 *)((int)a1))->of_sub_004a4a69_00422670((int)o0, 1024, 10);
        sub_00401d00((Data_00401040*)((int)o0));
        i3 = a1->field_0->field_4;
        i4 = *(int *)(i3 + 8 + (int)a1);
        if ((i4 & 6) == 0 || (i4 & 1) != 0) {
            break;
        }
        *(float *)(i3 + 8 + (int)a1) = 0.0f;
    }
}

__declspec(noinline) void Class_004011c0::sub_00401b20(int a1)
{
    Data_00422060_18 o0;
    Class_0042c240* i2;
    int i3;
    int i4;
    Class_0042c240* i5;
    Class_0042c240* i6;
    Class_0042c240* i7;
    int i8;
    Local_00401b20_9* i9;
    char* i10;
    char c11;
    Class_0042c240* i12;
    Class_0042c240* i13;
    Class_0042c240* i14;
    if (a1 < 1) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 0;
        o0.field_4 = (Class_00401a00*)((int)"Invalid BufSize parm");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/String/Rope_RatStr.h");
        o0.field_c = 264;
        of_sub_00422060_00401b20((Data_00422060*)&o0);
    }
    i2 = this->field_0;
    i3 = i2->field_0;
    i4 = a1 | 15;
    if (i3 > 1) {
        if ((int)i2 != (int)DAT_00501908) {
            i2->field_0 = i3 - 1;
        }
        i5 = this->field_0;
        i6 = (Class_0042c240*)of_sub_004b7dd1_00401b20(i4 + 16);
        this->field_0 = i6;
        i6->field_0 = 1;
        this->field_0->field_8 = i4;
        i7 = this->field_0;
        i8 = i7->field_8;
        i9 = (Local_00401b20_9*)((int)i5 + 12);
        i10 = (char*)((int)i7 + 12);
        if (i8 > 0) {
            c11 = i9->field_0;
            if (c11 != 0) {
                do {
                    i8 = i8 - 1;
                    if (i8 <= 0) {
                        break;
                    }
                    *i10 = c11;
                    c11 = i9->field_1;
                    i10 = (char*)((int)i10 + 1);
                    i9 = (Local_00401b20_9*)((int)i9 + 1);
                } while (c11 != 0);
            }
            *i10 = 0;
        }
        i12 = this->field_0;
        i12->field_4 = strlen((char *)((int)i12 + 12));
        return;
    }
    if (i4 != i2->field_8) {
        i13 = (Class_0042c240*)of_sub_004b7bfd_00401b20((int)i2, i4 + 16);
        this->field_0 = i13;
        i13->field_8 = i4;
    }
    *(char *)((int)this->field_0 + 11 + a1) = 0;
    i14 = this->field_0;
    i14->field_4 = strlen((char *)((int)i14 + 12));
}

__declspec(noinline) void Class_004011c0::sub_00401a80(int a1)
{
    Data_00422060_18 o0;
    Class_0042c240* i2;
    int i3;
    int i4;
    Class_0042c240* i5;
    Class_0042c240* i6;
    if (a1 < 1) {
        memset((void *)((int)&o0), 0, 24);
        o0.field_0 = 0;
        o0.field_4 = (Class_00401a00*)((int)"Invalid bufSize parm");
        o0.field_8 = (Data_00401040*)((int)"..\\BluelAPI/String/Rope_RatStr.h");
        o0.field_c = 239;
        of_sub_00422060_00401a80((Data_00422060*)&o0);
    }
    i2 = this->field_0;
    i3 = i2->field_0;
    i4 = a1 | 15;
    if (i3 > 1) {
        if ((int)i2 != (int)DAT_00501908) {
            i2->field_0 = i3 - 1;
        }
        i5 = (Class_0042c240*)of_sub_004b7dd1_00401a80(i4 + 16);
        this->field_0 = i5;
        i5->field_0 = 1;
        this->field_0->field_8 = i4;
        return;
    }
    if (i4 != i2->field_8) {
        i6 = (Class_0042c240*)of_sub_004b7bfd_00401a80((int)i2, i4 + 16);
        this->field_0 = i6;
        i6->field_8 = i4;
    }
}

struct C_004a3426 { void sub_004a3426(); };
struct C_004a3bda { void sub_004a3bda(int, int, int, int); };
struct C_004a3da7 { void sub_004a3da7(); };
struct C_004a3e5e { void sub_004a3e5e(); };
extern char DAT_004ddc70[];
extern char DAT_004e9c24[];
// State 2: its end is not found.
// State 1: a return without its end.
struct T3 {
    int w[1];
    __forceinline T3() {
        ((Class_004011c0*)((int)this))->sub_004054a0();
    }
    ~T3() {
    Class_0042c240* i0;
        i0 = ((Class_004011c0*)((int)this))->field_0;
        if ((int)i0 == (int)DAT_00501908) {
            return;
        }
        if ((i0->field_0 = i0->field_0 - 1) > 0) {
            ((Class_004011c0*)((int)this))->field_0 = (Class_0042c240*)DAT_00501908;
            return;
        }
        ((Class_004011c0*)((int)this))->sub_004011c0();
    }
};
struct T4 {
    int w[1];
    __forceinline T4() {
        ((Class_004011c0*)((int)this))->sub_004054a0();
    }
    ~T4() {
    Class_0042c240* i0;
        i0 = ((Class_004011c0*)((int)this))->field_0;
        if ((int)i0 == (int)DAT_00501908) {
            return;
        }
        if ((i0->field_0 = i0->field_0 - 1) > 0) {
            ((Class_004011c0*)((int)this))->field_0 = (Class_0042c240*)DAT_00501908;
            return;
        }
        ((Class_004011c0*)((int)this))->sub_004011c0();
    }
};

struct R_004228f0 {
    int w[1];
    ~R_004228f0();
    __forceinline R_004228f0(Class_0042c240* i6, Data_004228f0* i7, int i8, int p0, int p1, int p4, int p5) {
    Class_0042c240* i9;
    Class_0042c240* i10;
        if ((*(char *)(p4 + 8 + i8) & 6) == 0 && *(int *)(*(int *)(p4 + 4 + i8) + 48) != -1) {
            {
                T3 o2;
                {
                    T4 o3;
                    if ((*(char *)(p4 + 8 + i7->field_4) & 1) == 0) {
                        do {
                            ((Class_004011c0*)((int)&o3))->sub_00422670((Data_00422670*)p4);
                            i9 = (Class_0042c240*)(*(int *)((int)&o3));
                            ((Class_004011c0*)((int)&o2))->sub_00401d00((Data_00401040*)((int)i9 + 12));
                            if (i9->field_4 == 0) {
                                ((Class_004011c0*)((int)&o2))->sub_00401d00((Data_00401040*)DAT_004ddc70);
                            }
                            *(char *)p0 = 10;
                            *(char *)(p0 + 1) = 0;
                            ((Class_004011c0*)((int)&o2))->sub_00401d00((Data_00401040*)p0);
                        } while ((*(char *)(p4 + 8 + ((Data_004228f0*)(*(int *)p4))->field_4) & 1) == 0);
                    }
                    ((C_004a3e5e *)p4)->sub_004a3e5e();
                    if (*(char*)DAT_00501918 == 0) {
                        *(char*)DAT_00501918 = 1;
                        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
                        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
                        *(int*)DAT_00501910 = 1;
                        *(char*)DAT_00501914 = 0;
                    }
                    i10 = (Class_0042c240*)(*(int *)((int)&o2));
                    *(int *)((int)this) = (int)DAT_00501908;
                    if ((int)i10 != (int)DAT_00501908) {
                        *(int *)((int)this) = (int)i10;
                        i10->field_0 = i10->field_0 + 1;
                    }
                }
            }
            ((C_004a3da7 *)p5)->sub_004a3da7();
            ((C_004a3426 *)p5)->sub_004a3426();
            if ((int)i6 != (int)DAT_00501908) {
                if ((i6->field_0 = i6->field_0 - 1) <= 0) {
                    ((Class_004011c0*)p1)->sub_004011c0();
                }
            }
        } else {
            if (*(char*)DAT_00501918 == 0) {
                *(char*)DAT_00501918 = 1;
                ((Class_0042c240*)DAT_00501908)->field_0 = 2;
                ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
                *(int*)DAT_00501910 = 1;
                *(char*)DAT_00501914 = 0;
            }
            *(int *)((int)this) = (int)DAT_00501908;
            ((Class_004011c0*)((int)this))->sub_00401d80((Data_00401040*)((int)"867-5309: Jenny"));
            ((C_004a3da7 *)p5)->sub_004a3da7();
            ((C_004a3426 *)p5)->sub_004a3426();
            if ((int)i6 != (int)DAT_00501908) {
                if ((i6->field_0 = i6->field_0 - 1) <= 0) {
                    ((Class_004011c0*)p1)->sub_004011c0();
                }
            }
        }
    }
};

struct C_004228f0 { R_004228f0 sub_004228f0(); };

R_004228f0 C_004228f0::sub_004228f0()
{
    Data_00401040_4 o0;
    Class_004011c0_4 o1;
    Data_00422670_c o4;
    int o5[13];
    Class_0042c240* i6;
    Data_004228f0* i7;
    int i8;
    if (*(char*)DAT_00501918 == 0) {
        *(char*)DAT_00501918 = 1;
        ((Class_0042c240*)DAT_00501908)->field_0 = 2;
        ((Data_0050190c*)DAT_0050190c)->field_0 = 0;
        *(int*)DAT_00501910 = 1;
        *(char*)DAT_00501914 = 0;
    }
    o1.field_0 = (Class_0042c240*)DAT_00501908;
    ((Class_004011c0*)&o1)->sub_00401d80((Data_00401040*)((int)"data\\maps\\"));
    ((Class_004011c0*)&o1)->sub_00401d00((Data_00401040*)((int)((Class_004228f0*)((int)this))->field_0 + 12));
    ((Class_004011c0*)&o1)->sub_00401d00((Data_00401040*)((int)".brf"));
    i6 = o1.field_0;
    ((C_004a3bda *)((int)&o4))->sub_004a3bda((int)i6 + 12, 32, *(int*)DAT_004e9c24, 1);
    i7 = o4.field_0;
    i8 = i7->field_4;
    return R_004228f0(i6, i7, i8, (int)&o0, (int)&o1, (int)&o4, (int)o5);
}
