struct Class_0042c240;
struct Class_004463f0;
struct Class_004692f0;
struct Data_00000000_630;
struct Data_0043d6a0_8;
struct Class_004692f0 { int unknown_0[4]; int field_10; Data_00000000_630* field_14; int sub_004692f0(); };
struct Class_0046c480 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; char field_8; char field_9; char unknown_a; char unknown_b; Data_0043d6a0_8* field_c; int field_10; int field_14; float field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; int field_20; int unknown_24[10]; Class_0042c240* field_4c; Class_0042c240* field_50; Class_0042c240* field_54; int unknown_58[128]; int field_258; int field_25c; int field_260; float field_264; int field_268; int unknown_26c[4]; int field_27c; int field_280; int field_284; float field_288; int field_28c; int unknown_290[4]; int field_2a0; int field_2a4; int field_2a8; float field_2ac; int field_2b0; int unknown_2b4[4]; int field_2c4; int field_2c8; int field_2cc; float field_2d0; int field_2d4; int unknown_2d8[4]; float field_2e8; float field_2ec; char field_2f0; char unknown_2f1; char unknown_2f2; char unknown_2f3; int unknown_2f4[30]; int* field_36c; float field_370; float field_374; float field_378; float field_37c; int unknown_380[3]; float field_38c; float field_390; float field_394; float field_398; float field_39c; int unknown_3a0[3]; float field_3ac; float field_3b0; float field_3b4; float field_3b8; float field_3bc; float field_3c0; float field_3c4; float field_3c8; int unknown_3cc[20]; float field_41c; int unknown_420[7]; Class_004463f0* field_43c; void sub_0046c480(int); void sub_0046c570(); };

void Class_0046c480::sub_0046c570()
{
    int i0;
    i0 = 0;
    if (this->field_4 > 0) {
        do {
            sub_0046c480(i0);
            i0 = i0 + 1;
        } while (i0 < this->field_4);
    }
    ((Class_004692f0*)((int)this + 756))->sub_004692f0();
}
