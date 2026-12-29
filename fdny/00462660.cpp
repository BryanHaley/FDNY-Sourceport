struct Class_0042c240;
struct Class_004463f0;
struct Class_0044b9b0;
struct Data_00000000_572;
struct Data_00422060;
struct Class_0044b9b0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; float field_10; float field_14; float field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; float field_30; float field_34; float field_38; float field_3c; int field_40; int field_44; float field_48; float field_4c; float field_50; float field_54; float field_58; float field_5c; float field_60; int field_64; int field_68; float field_6c; float field_70; float field_74; float field_78; float field_7c; float field_80; float field_84; int field_88; int field_8c; float field_90; float field_94; float field_98; float field_9c; int unknown_a0[12]; int field_d0; int field_d4; int unknown_d8[1]; int field_dc; int field_e0; int unknown_e4[1]; int field_e8; int field_ec; int unknown_f0[1]; int field_f4; int field_f8; int unknown_fc[1]; char field_100; char field_101; char unknown_102; char unknown_103; Class_004463f0* field_104; int field_108; float field_10c; char field_110; char field_111; char field_112; char unknown_113; float field_114; float field_118; float field_11c; char field_120; char unknown_121; char unknown_122; char unknown_123; Class_0042c240* field_124; int field_128; int field_12c; int field_130; int field_134; int unknown_138[1]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[15]; char field_17c; char unknown_17d; char unknown_17e; char unknown_17f; float field_180; int unknown_184[41]; float field_228; float field_22c; void sub_0047dc90(int); };
struct Class_0045f620 { int field_0; int field_4; int unknown_8[19]; Data_00000000_572* field_54; int unknown_58[64]; char field_158; char unknown_159; char unknown_15a; char unknown_15b; int unknown_15c[287]; int field_5d8; int unknown_5dc[419]; int field_c68; void sub_0045f620(int); void sub_00462660(int a1); };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void call(); };
struct H0 {
    __forceinline int then(int i2) {
    int o3[6];
        if (i2 < 0 || i2 >= *(int *)((int)this + 4)) {
            memset((void *)((int)o3), 0, 24);
            *(int *)((int)o3) = 1;
            *(int *)((int)o3 + 4) = (int)"Array index out of bounds";
            *(int *)((int)o3 + 8) = (int)"..\\BluelAPI/Container/SArray.h";
            *(int *)((int)o3 + 12) = 461;
            sub_00422060((Data_00422060*)((int)o3));
        }
        return *(int *)((int)this) + i2 * 4;
    }
};

void Class_0045f620::sub_00462660(int a1)
{
    int i2;
    sub_0045f620(a1);
    ((Class_0044b9b0*)((int)this + 596))->sub_0047dc90(a1);
    ((Class_0044b9b0*)((int)this + 888))->sub_0047dc90(a1);
    ((Class_0044b9b0*)((int)this + 1180))->sub_0047dc90(a1);
    if ((char)a1 != 0) {
        ((V0 *)((int)this))->call();
        return;
    }
    i2 = 0;
    if (this->field_5d8 > 0) {
        do {
            ((Class_0044b9b0*)(*(int *)((H0 *)((int)this + 1472))->then(i2) + 4))->sub_0047dc90(0);
            i2 = i2 + 1;
        } while (i2 < this->field_5d8);
    }
}
