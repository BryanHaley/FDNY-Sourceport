struct Class_0040cdd0;
struct Class_0042c240;
struct Class_0042d0a0;
struct Class_004448f0 { int field_0; int unknown_4[8]; Class_0042c240* field_24; int unknown_28[16]; int field_68; int field_6c; int field_70; int field_74; int field_78; int field_7c; int field_80; int field_84; int field_88; int field_8c; int field_90; int field_94; int field_98; int field_9c; int field_a0; int field_a4; int field_a8; int field_ac; int field_b0; int field_b4; int field_b8; int field_bc; int field_c0; int field_c4; int field_c8; int field_cc; Class_0042d0a0* field_d0; int unknown_d4[31]; Class_0042c240* field_150; char field_154; char unknown_155; char unknown_156; char unknown_157; int unknown_158[27]; int field_1c4; Class_0040cdd0* field_1c8; int unknown_1cc[1]; int field_1d0; int field_1d4; int unknown_1d8[1]; int field_1dc; int field_1e0; int field_1e4; int field_1e8; void sub_0049d850(); int sub_0049d9e0(int a1); };
void sub_004b7b63(int);

int Class_004448f0::sub_0049d9e0(int a1)
{
    sub_0049d850();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
