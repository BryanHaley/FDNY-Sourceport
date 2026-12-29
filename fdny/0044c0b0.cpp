struct Class_0042c240;
struct Class_0042d280;
struct Data_0043d6a0_8;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); };
struct Class_0044c0b0 { int unknown_0[99]; int field_18c; int unknown_190[3244]; int field_3440; char sub_0044c0b0(); };

char Class_0044c0b0::sub_0044c0b0()
{
    int o0[3];
    int i1;
    i1 = this->field_18c;
    if (i1 == 5) {
        return 0;
    }
    if (this->field_3440 != 0) {
        return 0;
    }
    this->field_18c = 5;
    ((Class_0042d280*)((int)this + 252))->sub_0042d280((int)o0, 0, 0, 0);
    return 1;
}
