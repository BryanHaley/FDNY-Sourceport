struct Class_0042c240;
struct Class_0042d280;
struct Data_00000000_436;
struct Data_0043d6a0_8;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); };
struct Class_004437c0 { int unknown_0[52]; int field_d0; int unknown_d4[58]; Data_00000000_436* field_1bc; char sub_004437c0(int a1, int a2, int a3); };
struct Data_00000000_436 { int unknown_0[5]; int field_14; };

char Class_004437c0::sub_004437c0(int a1, int a2, int a3)
{
    int o0[3];
    if (this->field_1bc->field_14 < 0) {
        return 0;
    }
    ((Class_0042d280*)(this->field_d0 + 52))->sub_0042d280((int)o0, (Class_0042c240*)a1, (Class_0042c240*)a2, (Class_0042c240*)a3);
    return 1;
}
