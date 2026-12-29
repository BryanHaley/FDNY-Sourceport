struct Class_0042c240;
struct Class_0042d0a0;
struct Class_00440b40 { int field_0; int unknown_4[8]; Class_0042c240* field_24; int unknown_28[16]; int field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; Class_0042d0a0* field_d0; void sub_0049d5b0(); int sub_0049d740(int a1); };
void sub_004b7b63(int);

int Class_00440b40::sub_0049d740(int a1)
{
    sub_0049d5b0();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
