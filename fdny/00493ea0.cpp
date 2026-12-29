struct Class_00401220;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Class_00491970;
struct Data_00000000_220;
struct Data_00000000_820;
struct Data_00401040;
struct Data_00422060;
struct Data_0044f210;
struct Data_004590c0;
struct Data_004a0d60_3;
struct Data_00503a70;
struct Class_00401220 { int field_0; Data_00401040* field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Data_00000000_820* field_10; char* field_14; char* field_18; char* field_1c; char* field_20; char* field_24; char* field_28; char* field_2c; char* field_30; int field_34; int unknown_38[8]; Class_0042c240* field_58; void sub_004012c0(); void sub_00401360(int); };
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); void sub_00493ea0(); };
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; };
struct Class_00491970 { int unknown_0[1]; int* field_4; void sub_00491970(); };
struct Data_00503a70 { Class_0042c240* field_0; };
struct C_004a3118 { void sub_004a3118(int); };
struct C_004a3a19 { void sub_004a3a19(int); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern char DAT_004dc554[];
extern char DAT_00503a70[];
void sub_00422060(Data_00422060*);
void sub_004b7b63(int);
extern "C" __declspec(dllimport) void __fastcall geBitmap_Destroy(int);
extern "C" __declspec(dllimport) void __fastcall geActor_Destroy(int);
extern "C" __declspec(dllimport) void geWorld_Free(int, ...);
extern "C" __declspec(dllimport) void geEngine_RemoveWorld(int, ...);
extern "C" __declspec(dllimport) void geWorld_RemoveBitmap(int, ...);
struct V0 { virtual void call(int); };
struct H0 {
    __forceinline int then(int i7) {
    int o17[6];
        if (i7 < 0 || i7 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o17), 0, 24);
            *(int *)((int)o17) = 1;
            *(int *)((int)o17 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o17 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o17 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o17));
        }
        return *(int *)((int)this) + i7 * 4;
    }
};
struct H1 {
    __forceinline int then(int i7) {
    int o18[6];
        if (i7 < 0 || i7 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o18), 0, 24);
            *(int *)((int)o18) = 1;
            *(int *)((int)o18 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o18 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o18 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o18));
        }
        return *(int *)((int)this) + i7 * 4;
    }
};
struct H2 {
    __forceinline int then(int i7) {
    int o19[6];
        if (i7 < 0 || i7 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o19), 0, 24);
            *(int *)((int)o19) = 1;
            *(int *)((int)o19 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o19 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o19 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o19));
        }
        return *(int *)((int)this) + i7 * 4;
    }
};
struct H3 {
    __forceinline int then(int i7) {
    int o20[6];
        if (i7 < 0 || i7 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o20), 0, 24);
            *(int *)((int)o20) = 1;
            *(int *)((int)o20 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o20 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o20 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o20));
        }
        return *(int *)((int)this) + i7 * 4;
    }
};
struct H4 {
    __forceinline int then(int i9) {
    int o21[6];
        if (i9 < 0 || i9 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o21), 0, 24);
            *(int *)((int)o21) = 1;
            *(int *)((int)o21 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o21 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o21 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o21));
        }
        return *(int *)((int)this) + i9 * 4;
    }
};
struct H5 {
    __forceinline int then(int i9) {
    int o22[6];
        if (i9 < 0 || i9 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o22), 0, 24);
            *(int *)((int)o22) = 1;
            *(int *)((int)o22 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o22 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o22 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o22));
        }
        return *(int *)((int)this) + i9 * 4;
    }
};
struct H6 {
    __forceinline int then(int i9) {
    int o23[6];
        if (i9 < 0 || i9 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o23), 0, 24);
            *(int *)((int)o23) = 1;
            *(int *)((int)o23 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o23 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o23 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o23));
        }
        return *(int *)((int)this) + i9 * 4;
    }
};
struct H7 {
    __forceinline int then(int i9) {
    int o24[6];
        if (i9 < 0 || i9 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o24), 0, 24);
            *(int *)((int)o24) = 1;
            *(int *)((int)o24 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o24 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o24 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o24));
        }
        return *(int *)((int)this) + i9 * 4;
    }
};
struct H8 {
    __forceinline int then(int i11) {
    int o25[6];
        if (i11 < 0 || i11 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o25), 0, 24);
            *(int *)((int)o25) = 1;
            *(int *)((int)o25 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o25 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o25 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o25));
        }
        return *(int *)((int)this) + i11 * 4;
    }
};
struct H9 {
    __forceinline int then(int i11) {
    int o26[6];
        if (i11 < 0 || i11 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o26), 0, 24);
            *(int *)((int)o26) = 1;
            *(int *)((int)o26 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o26 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o26 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o26));
        }
        return *(int *)((int)this) + i11 * 4;
    }
};
struct H10 {
    __forceinline int then(int i11) {
    int o27[6];
        if (i11 < 0 || i11 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o27), 0, 24);
            *(int *)((int)o27) = 1;
            *(int *)((int)o27 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o27 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o27 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o27));
        }
        return *(int *)((int)this) + i11 * 4;
    }
};
struct T0 {
    int w[22];
    __forceinline T0() {
        *(int *)((int)this) = (int)DAT_004dc554;
        ((C_004a3118 *)((int)this + 16))->sub_004a3118(1);
        *(int *)((int)this + 4) = (int)"ROC\\Renderer\\ROCRender.cpp";
        *(int *)((int)this + 8) = 703;
        *(char *)((int)this + 12) = 0;
    }
    ~T0() { ((Class_00401220 *)this)->sub_004012c0(); }
};

void Class_0040cdd0::sub_00493ea0()
{
    Class_0040cdd0* i6;
    int i7;
    int i8;
    int i9;
    Class_00491970* i10;
    int i11;
    Class_0040cdd0* i12;
    int i13;
    Class_0040cdd0* i14;
    Class_0040cdd0* i15;
    Class_0040cdd0* i16;
    i6 = (Class_0040cdd0*)((int)this + 148);
    if (i6->field_4 != 0) {
        i6->sub_0043b6e0(0);
    }
    i7 = 0;
    if (this->field_80 > 0) {
        do {
            if (*(int *)((H3 *)((int)this + 124))->then(i7) != 0) {
                if (*(char *)(*(int *)((H2 *)((int)this + 124))->then(i7) + 12) == 0) {
                    {
                        T0 o5;
                        ((C_004a3a19 *)((int)&o5 + 28))->sub_004a3a19((int)"TWorldResources::flushActorsAndTexturesAndWorld(): worldList contains deadwood!");
                        ((Class_00401220*)((int)&o5))->sub_00401360(0);
                    }
                } else {
                    i8 = *(int *)((H0 *)((int)this + 124))->then(i7);
                    if (i8 != 0) {
                        ((V0 *)i8)->call(1);
                    }
                    *(float *)((H1 *)((int)this + 124))->then(i7) = 0.0f;
                }
            }
            i7 = i7 + 1;
        } while (i7 < this->field_80);
    }
    i14 = (Class_0040cdd0*)((int)this + 124);
    if (i14->field_4 != 0) {
        i14->sub_0043b6e0(0);
    }
    if (this->field_78 != 0) {
        i9 = 0;
        if (this->field_34 > 0) {
            do {
                if (*(int *)(*(int *)((H6 *)((int)this + 48))->then(i9) + 8) != 0) {
                    geActor_Destroy(*(int *)((H4 *)((int)this + 48))->then(i9) + 8);
                }
                if (*(int *)(*(int *)((H7 *)((int)this + 48))->then(i9) + 4) != 0) {
                    i10 = (Class_00491970*)(*(int *)(*(int *)((H5 *)((int)this + 48))->then(i9) + 4));
                    if ((int)i10 != 0) {
                        i10->sub_00491970();
                        sub_004b7b63((int)i10);
                    }
                }
                i9 = i9 + 1;
            } while (i9 < this->field_34);
        }
        i11 = 0;
        if (this->field_4c > 0) {
            do {
                if (*(int *)(*(int *)((H9 *)((int)this + 72))->then(i11)) != 0) {
                    geWorld_RemoveBitmap(this->field_78, *(int *)(*(int *)((H8 *)((int)this + 72))->then(i11)));
                }
                geBitmap_Destroy(*(int *)((H10 *)((int)this + 72))->then(i11));
                i11 = i11 + 1;
            } while (i11 < this->field_4c);
        }
    }
    i15 = (Class_0040cdd0*)((int)this + 48);
    if (i15->field_4 != 0) {
        i15->sub_0043b6e0(0);
    }
    i16 = (Class_0040cdd0*)((int)this + 72);
    if (i16->field_4 != 0) {
        i16->sub_0043b6e0(0);
    }
    if (this->field_4 != 0) {
        sub_0043b6e0(0);
    }
    i12 = (Class_0040cdd0*)((int)this + 24);
    if (i12->field_4 != 0) {
        i12->sub_0043b6e0(0);
    }
    i13 = this->field_78;
    if (i13 != 0) {
        geEngine_RemoveWorld(((Data_00503a70*)DAT_00503a70)->field_0->field_74, i13);
        geWorld_Free(this->field_78);
        *(float *)&this->field_78 = 0.0f;
    }
}
