struct Class_0042c240;
struct Class_0042d280;
struct Data_00000000_439;
struct Data_00000000_564;
struct Data_00000000_568;
struct Data_00000000_723;
struct Data_0043d6a0_8;
struct Data_00492bc0;
struct Class_004011c0 { Class_0042c240* field_0; Class_0042c240* field_4; char field_8; char field_9; char unknown_a; char unknown_b; int field_c; int unknown_10[2]; int field_18; int field_1c; int unknown_20[1]; Class_0042c240* field_24; Class_0042c240* field_28; int field_2c; int unknown_30[6]; unsigned int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int field_68; char field_6c; char unknown_6d; char unknown_6e; char unknown_6f; Class_0042c240* field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; Data_00000000_723* field_7c; int field_80; int unknown_84[1]; int field_88; int unknown_8c[23]; Data_00000000_439* field_e8; int field_ec; int unknown_f0[12]; int field_120; int unknown_124[1]; char unknown_128; char field_129; char unknown_12a; char unknown_12b; int field_12c; int unknown_130[1]; int field_134; int unknown_138[6]; Data_00000000_568* field_150; int unknown_154[3]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; int field_174; int field_178; int unknown_17c[1]; int field_180; int unknown_184[13]; int field_1b8; int unknown_1bc[2]; Data_00000000_564* field_1c4; int field_1c8; int field_1cc; int field_1d0; int unknown_1d4[4]; float field_1e4; int unknown_1e8[1]; char field_1ec; char unknown_1ed; char unknown_1ee; char unknown_1ef; int field_1f0; int unknown_1f4[2]; char unknown_1fc; char field_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[9]; float field_224; float field_228; int unknown_22c[74]; int field_354; int sub_00492bc0(Data_00492bc0* a1, Class_0042d280* a2); };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Data_00492bc0 { float field_0; int field_4; int field_8; };
struct Local_00492bc0_0 { float field_0; int field_4; int field_8; };
struct Local_00492bc0_1 { int unknown_0[2]; int field_8; };
struct S8 { int w[2]; };
extern "C" __declspec(dllimport) void __fastcall geCamera_Project(int, int, int);
extern "C" __declspec(dllimport) void __fastcall geCamera_Transform(int, int, int);

int Class_004011c0::sub_00492bc0(Data_00492bc0* a1, Class_0042d280* a2)
{
    Local_00492bc0_0 o0;
    Local_00492bc0_1 o1;
    int i2;
    i2 = this->field_170;
    if (i2 == 0) {
        *(int *)&a1->field_0 = 0;
        a1->field_4 = 0;
        a1->field_8 = 0;
        return (int)a1;
    }
    *(S8 *)((int)&o1) = *(S8 *)((int)a2);
    o1.field_8 = *(int *)&a2->field_8;
    geCamera_Transform(i2, (int)&o1, (int)&o0);
    geCamera_Project(this->field_170, (int)&o0, (int)&o0);
    a1->field_0 = o0.field_0;
    a1->field_4 = o0.field_4;
    a1->field_8 = o0.field_8;
    return (int)a1;
}
