struct Class_0042c240;
struct Class_0042d280;
struct Class_004463f0;
struct Class_00465940;
struct Class_0046c480;
struct Data_0043d6a0_8;
struct Data_00465b90;
struct Class_00465940 { Data_00465b90* field_0; int field_4; int unknown_8[1]; int field_c; int unknown_10[4]; int field_20; char field_24; char unknown_25; char unknown_26; char unknown_27; int field_28; char field_2c; void sub_00465940(int); };
struct Class_00465fb0 { int unknown_0[99]; int field_18c; int unknown_190[1214]; char unknown_1488; char field_1489; char unknown_148a; char unknown_148b; int unknown_148c[378]; Class_00465940* field_1a74; int unknown_1a78[1]; int field_1a7c; int unknown_1a80[1]; int field_1a84; void sub_00465fb0(); };
struct Class_0046c480 { char field_0; char unknown_1; char unknown_2; char unknown_3; int field_4; char field_8; char field_9; char unknown_a; char unknown_b; Data_0043d6a0_8* field_c; int field_10; int field_14; float field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; int field_20; int unknown_24[10]; Class_0042c240* field_4c; Class_0042c240* field_50; Class_0042c240* field_54; int unknown_58[128]; int field_258; int field_25c; int field_260; float field_264; int field_268; int unknown_26c[4]; int field_27c; int field_280; int field_284; float field_288; int field_28c; int unknown_290[4]; int field_2a0; int field_2a4; int field_2a8; float field_2ac; int field_2b0; int unknown_2b4[4]; int field_2c4; int field_2c8; int field_2cc; float field_2d0; int field_2d4; int unknown_2d8[4]; float field_2e8; float field_2ec; char field_2f0; char unknown_2f1; char unknown_2f2; char unknown_2f3; int unknown_2f4[30]; int* field_36c; float field_370; float field_374; float field_378; float field_37c; int unknown_380[3]; float field_38c; float field_390; float field_394; float field_398; float field_39c; int unknown_3a0[3]; float field_3ac; float field_3b0; float field_3b4; float field_3b8; float field_3bc; float field_3c0; float field_3c4; float field_3c8; int unknown_3cc[20]; float field_41c; int unknown_420[7]; Class_004463f0* field_43c; void sub_0046d480(int); };
struct C_00465ef0 { int sub_00465ef0(int, Class_0042d280*); };

void Class_00465fb0::sub_00465fb0()
{
    int o0[3];
    Class_00465940* i1;
    if (this->field_1489 != 0) {
        ((Class_0046c480*)((int)this + 5248))->sub_0046d480(((C_00465ef0 *)((int)this))->sub_00465ef0((int)o0, 0));
        return;
    }
    i1 = this->field_1a74;
    this->field_18c = 4;
    i1->sub_00465940(1);
    this->field_1a7c = this->field_1a84;
}
