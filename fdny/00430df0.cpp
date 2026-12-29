struct Class_00427170;
struct Class_00429490;
struct Class_0042c240;
struct Class_0042d350;
struct Class_004373f0;
struct Data_00000000_220;
struct Data_00430f00_5;
struct Class_0042c240 { int field_0; int field_4; int field_8; char field_c; char unknown_d; char unknown_e; char unknown_f; Class_004373f0* field_10; int field_14; int unknown_18[1]; int field_1c; int field_20; int unknown_24[1]; int field_28; int field_2c; int field_30; int field_34; char field_38; char field_39; char field_3a; char unknown_3b; int field_3c; Class_0042d350* field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int unknown_64[3]; Class_00427170* field_70; int field_74; int unknown_78[54]; char field_150; char unknown_151; char unknown_152; char unknown_153; Class_00429490* field_154; Data_00000000_220* field_158; int field_15c; int unknown_160[17]; int field_1a4; int unknown_1a8[51]; int field_274; int field_278; int field_27c; int field_280; char field_284; char field_285; char field_286; char unknown_287; int unknown_288[2]; int field_290; int field_294; int sub_0042d3e0(int); };
struct Class_00430df0 { int field_0; int unknown_4[3]; Data_00430f00_5* field_10; int field_14; int unknown_18[4]; Class_0042c240* field_28; void sub_00430df0(int a1); };

void Class_00430df0::sub_00430df0(int a1)
{
    if (a1 == 0) {
        this->field_28->sub_0042d3e0(1);
        return;
    }
    if (a1 == 1) {
        this->field_28->sub_0042d3e0(4);
        return;
    }
    if (a1 == 2) {
        this->field_28->sub_0042d3e0(3);
        return;
    }
    if (a1 == 4) {
        this->field_28->sub_0042d3e0(7);
        return;
    }
    if (a1 == 3) {
        this->field_28->sub_0042d3e0(8);
        return;
    }
}
