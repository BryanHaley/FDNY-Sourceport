struct Class_004011c0;
struct Class_004228f0;
struct Class_0042d0a0;
struct Class_0042d0a0_44;
struct Class_0042d2b0;
struct Class_0042d2b0_c;
struct Class_0042d350;
struct Class_004463f0;
struct Class_00446b40;
struct Class_00458d70;
struct Class_00485e00;
struct Class_00491bd0;
struct Class_00497930;
struct Data_0044ae80;
struct Data_0044f340_6;
struct Data_00485ef0;
struct Data_00497930;
struct Class_0042d0a0 { Class_004228f0* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_004228f0* field_28; char* field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; float field_44; float field_48; float field_4c; char field_50; char unknown_51; char unknown_52; char unknown_53; float field_54; Class_00458d70* field_58; Class_004011c0* field_5c; Class_004463f0* field_60; Class_004463f0* field_64; Class_004463f0* field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; Data_0044ae80* field_88; Data_0044ae80* field_8c; int field_90; Class_00491bd0* field_94; int field_98; char field_9c; char unknown_9d; char unknown_9e; char unknown_9f; int unknown_a0[19]; char field_ec; void sub_0042d0a0(Class_0042d350*); };
struct Class_0042d0a0_44 { Class_004228f0* field_0; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; Class_004228f0* field_28; char* field_2c; int field_30; float field_34; float field_38; float field_3c; Class_0042d350* field_40; };
struct Class_0042d2b0 { float field_0; float field_4; float field_8; Class_00446b40* field_c; float field_10; float field_14; int unknown_18[3]; float field_24; float field_28; float field_2c; int unknown_30[3]; int field_3c; int field_40; int field_44; Class_00485e00* field_48; int unknown_4c[1]; int field_50; int unknown_54[2]; Class_00485e00* field_5c; Data_00485ef0* field_60; char field_64; char unknown_65; char unknown_66; char unknown_67; int unknown_68[4]; int field_78; int unknown_7c[22]; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; int unknown_d8[2]; char field_e0; };
struct Class_0042d2b0_c { float field_0; float field_4; float field_8; };
struct Class_00497930 { int unknown_0[1]; float field_4; float field_8; float field_c; float field_10; float field_14; float field_18; float field_1c; float field_20; float field_24; int unknown_28[1]; float field_2c; float field_30; float field_34; float field_38; float field_3c; Class_0042d0a0* field_40; void sub_00497930(Data_00497930* a1); };
struct Data_00497930 { Class_004228f0* field_0; Class_004228f0* field_4; Class_004228f0* field_8; Data_0044f340_6* field_c; Data_0044f340_6* field_10; Data_0044f340_6* field_14; int field_18; int field_1c; int field_20; Class_004228f0* field_24; char* field_28; int field_2c; };
struct C_00446ee0 { int sub_00446ee0(Class_0042d2b0* a1); };
struct S12 { int w[3]; };
__declspec(noinline) int C_00446ee0::sub_00446ee0(Class_0042d2b0* a1)
{
    *(S12 *)((int)a1) = *(S12 *)((int)this + 4);
    return (int)a1;
}

struct C_00447830 { int sub_00447830(Class_0042d2b0* a1); };
__declspec(noinline) int C_00447830::sub_00447830(Class_0042d2b0* a1)
{
    *(S12 *)((int)a1) = *(S12 *)((int)this + 16);
    return (int)a1;
}

void of_sub_00497300_004977b0(Class_0042d0a0*, Class_0042d0a0*, Class_00497930*);
__declspec(noinline) int sub_004977b0(Class_0042d0a0* a1, Class_00497930* a2)
{
    Class_0042d0a0_44 o0;
    Class_0042d0a0* i2;
    i2 = a2->field_40;
    if ((int)i2 != 0) {
        of_sub_00497300_004977b0((Class_0042d0a0*)&o0, i2, a2);
        o0.field_40 = a2->field_40->field_40;
        sub_004977b0(a1, (Class_00497930*)&o0);
        return (int)a1;
    }
    a1->sub_0042d0a0((Class_0042d350*)a2);
    return (int)a1;
}

struct C_0049e770 { int sub_0049e770(Class_0042d2b0* a1); };
__declspec(noinline) int C_0049e770::sub_0049e770(Class_0042d2b0* a1)
{
    *(S12 *)((int)a1) = *(S12 *)((int)this + 28);
    return (int)a1;
}


void Class_00497930::sub_00497930(Data_00497930* a1)
{
    Class_0042d2b0_c o0;
    Class_0042d0a0_44 o1;
    Class_004228f0* i3;
    Class_0042d2b0* i4;
    char* i5;
    Class_0042d2b0* i6;
    int i7;
    sub_004977b0((Class_0042d0a0*)&o1, this);
    o1.field_4 = o1.field_34 * o1.field_4;
    o1.field_8 = o1.field_8 * o1.field_34;
    o1.field_c = o1.field_c * o1.field_34;
    o1.field_10 = o1.field_38 * o1.field_10;
    o1.field_14 = o1.field_14 * o1.field_38;
    o1.field_18 = o1.field_18 * o1.field_38;
    o1.field_1c = o1.field_3c * o1.field_1c;
    o1.field_20 = o1.field_20 * o1.field_3c;
    o1.field_24 = o1.field_24 * o1.field_3c;
    a1->field_0 = (Class_004228f0*)(*(int *)&((Class_0042d2b0*)((C_00446ee0 *)((int)&o1))->sub_00446ee0((Class_0042d2b0*)&o0))->field_0);
    a1->field_4 = (Class_004228f0*)(*(int *)&((Class_0042d2b0*)((C_00447830 *)((int)&o1))->sub_00447830((Class_0042d2b0*)&o0))->field_0);
    i3 = (Class_004228f0*)(*(int *)&((Class_0042d2b0*)((C_0049e770 *)((int)&o1))->sub_0049e770((Class_0042d2b0*)&o0))->field_0);
    a1->field_24 = o1.field_28;
    a1->field_8 = i3;
    a1->field_c = (Data_0044f340_6*)(*(int *)&((Class_0042d2b0*)((C_00446ee0 *)((int)&o1))->sub_00446ee0((Class_0042d2b0*)&o0))->field_4);
    a1->field_10 = (Data_0044f340_6*)(*(int *)&((Class_0042d2b0*)((C_00447830 *)((int)&o1))->sub_00447830((Class_0042d2b0*)&o0))->field_4);
    i4 = (Class_0042d2b0*)((C_0049e770 *)((int)&o1))->sub_0049e770((Class_0042d2b0*)&o0);
    i5 = o1.field_2c;
    a1->field_14 = (Data_0044f340_6*)(*(int *)&i4->field_4);
    a1->field_28 = i5;
    a1->field_18 = *(int *)&((Class_0042d2b0*)((C_00446ee0 *)((int)&o1))->sub_00446ee0((Class_0042d2b0*)&o0))->field_8;
    a1->field_1c = *(int *)&((Class_0042d2b0*)((C_00447830 *)((int)&o1))->sub_00447830((Class_0042d2b0*)&o0))->field_8;
    i6 = (Class_0042d2b0*)((C_0049e770 *)((int)&o1))->sub_0049e770((Class_0042d2b0*)&o0);
    i7 = o1.field_30;
    a1->field_20 = *(int *)&i6->field_8;
    a1->field_2c = i7;
}
