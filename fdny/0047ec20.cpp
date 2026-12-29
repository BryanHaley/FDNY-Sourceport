struct Class_0042c240;
struct Class_0042d280;
struct Data_0043d6a0_8;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; int sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); };
struct C_0047ec20 { int sub_0047ec20(int a1, int a2, int a3); };

int C_0047ec20::sub_0047ec20(int a1, int a2, int a3)
{
    int o0[3];
    int i4;
    if (a1 >= 0 && a1 <= 3) {
        i4 = (int)this + a1 * 12;
        ((Class_0042d280*)(i4 + 160))->sub_0042d280((int)o0, (Class_0042c240*)a2, (Class_0042c240*)a3, 0);
        a1 = ((Class_0042d280*)(i4 + 208))->sub_0042d280((int)o0, (Class_0042c240*)a2, (Class_0042c240*)a3, 0);
    }
    return a1;
}
