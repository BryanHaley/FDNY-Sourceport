struct Class_004011c0;
struct Class_0040cdd0;
struct Class_00423bd0;
struct Class_0042c240;
struct Class_004373f0;
struct Data_0044f210;
struct Data_004590c0;
struct Data_0047db10;
struct Data_004a0d60_3;
struct Class_0040cdd0 { Class_00423bd0* field_0; int field_4; int field_8; int* field_c; Class_0042c240* field_10; int field_14; int field_18; Class_0042c240* field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; char field_38; char unknown_39; char unknown_3a; char unknown_3b; Data_004a0d60_3* field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; float field_54; int field_58; int unknown_5c[4]; int field_6c; int unknown_70[2]; int field_78; int field_7c; int field_80; int field_84; int unknown_88[38]; Data_004590c0* field_120; int unknown_124[1]; float field_128; int unknown_12c[23]; int field_188; int field_18c; int field_190; int field_194; int field_198; int field_19c; int field_1a0; int unknown_1a4[1]; Data_0044f210* field_1a8; void sub_0043b6e0(int); void sub_0047db10(Class_004373f0*, Class_0040cdd0*, Class_0042c240*, Class_004373f0*, Data_0047db10*); void sub_004465d0(int a1, int a2); };
struct Class_00423bd0 { Class_004373f0* field_0; Class_004373f0* field_4; Class_004373f0* field_8; Class_004373f0* field_c; Class_004373f0* field_10; Class_004373f0* field_14; Class_004373f0* field_18; Class_004373f0* field_1c; Class_004373f0* field_20; Class_004373f0* field_24; int unknown_28[1]; Class_0042c240* field_2c; char field_30; };
struct Data_0047db10 { float field_0; float field_4; float field_8; };
struct C_004463f0 { int w[91]; C_004463f0(Class_004011c0*); };

void Class_0040cdd0::sub_004465d0(int a1, int a2)
{
    Data_0047db10 o0;
    Data_0047db10 o1;
    Data_0047db10 o2;
    Data_0047db10 o3;
    Data_0047db10 o4;
    Class_004373f0* i7;
    Class_0040cdd0* i8;
    int i9;
    Class_0040cdd0* i10;
    int i12;
    Class_004373f0* i13;
    int i14;
    int i15;
    Class_00423bd0* i16;
    if (this->field_50 == 0) {
        this->field_50 = a1;
        this->field_58 = a2;
        i7 = (Class_004373f0*)200;
        i8 = this;
        i9 = 2;
        do {
            o0.field_0 = 0.9f;
            o0.field_4 = 0.1f;
            o0.field_8 = 0.0f;
            i8->sub_0047db10(i7, (Class_0040cdd0*)0x3f000000, (Class_0042c240*)0x3f800000, (Class_004373f0*)0x3e4ccccd, &o0);
            o1.field_0 = 0.9f;
            o1.field_4 = 0.5f;
            o1.field_8 = 0.0f;
            i8->sub_0047db10(i7, (Class_0040cdd0*)0x3f000000, (Class_0042c240*)0x3f800000, (Class_004373f0*)0x3e4ccccd, &o1);
            o2.field_0 = 0.5f;
            o2.field_4 = 0.5f;
            o2.field_8 = 0.5f;
            i8->sub_0047db10(i7, (Class_0040cdd0*)0x3f000000, (Class_0042c240*)0x3f800000, (Class_004373f0*)0x3e4ccccd, &o2);
            o3.field_0 = 0.0f;
            o3.field_4 = 0.0f;
            o3.field_8 = 0.0f;
            i8->sub_0047db10(i7, (Class_0040cdd0*)0x3f800000, (Class_0042c240*)0x3f800000, (Class_004373f0*)0x3e4ccccd, &o3);
            o4.field_0 = 0.0f;
            o4.field_4 = 0.0f;
            o4.field_8 = 0.0f;
            i8->sub_0047db10(i7, (Class_0040cdd0*)0x3f800000, 0, (Class_004373f0*)0x3e4ccccd, &o4);
            i8->field_18 = i8->field_18 & -2 | 8;
            i7 = (Class_004373f0*)((int)i7 + 1);
            i8 = (Class_0040cdd0*)((int)i8 + 28);
            i9 = i9 - 1;
        } while (i9 != 0);
        i12 = 0;
        i10 = (Class_0040cdd0*)((int)this + 56);
        for (;;) {
            i13 = (Class_004373f0*)(int)new C_004463f0((Class_004011c0*)((i12 & 1) * 28 + (int)this));
            i14 = i10->field_4;
            i15 = 0;
            if (i14 > 0) {
                i16 = i10->field_0;
                do {
                    if ((int)i16->field_0 == 0) {
                        goto L4467a8;
                    }
                    i15 = i15 + 1;
                    i16 = (Class_00423bd0*)((int)i16 + 4);
                } while (i15 < i14);
            }
            i10->sub_0043b6e0(i15 + 1);
        L4467a8:;
            i12 = i12 + 1;
            ((Class_00423bd0*)((int)i10->field_0 + i15 * 4))->field_0 = i13;
            if (i12 >= 100) {
                break;
            }
        }
        this->field_54 = 1.0f;
    }
}
