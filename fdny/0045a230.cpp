struct Class_0042c240;
struct Class_0042d280;
struct Data_0043d6a0_8;
struct Data_0045a230;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_00459b80(); };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct C_0045a230 { int sub_0045a230(Data_0045a230* a1); };
struct S12 { int w[3]; };

int C_0045a230::sub_0045a230(Data_0045a230* a1)
{
    Class_0042d280_c o0;
    *(S12 *)((int)&o0) = *(S12 *)((int)this);
    ((Class_0042d280*)&o0)->sub_00459b80();
    *(S12 *)((int)a1) = *(S12 *)((int)&o0);
    return (int)a1;
}
