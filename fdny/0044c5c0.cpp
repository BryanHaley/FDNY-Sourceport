struct Class_0042c240;
struct Class_0042d280;
struct Class_004373f0;
struct Class_0043b580;
struct Class_0044bc40;
struct Class_0044bfb0;
struct Class_00459be0;
struct Class_00481b00;
struct Data_00000000_522;
struct Data_0043d6a0_8;
struct Data_0044d550_2;
struct Data_0044d550_5;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; float sub_00441e70(); };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_0044bc40 { Class_0042c240* field_0; Class_0042c240* field_4; float field_8; int unknown_c[17]; float field_50; int unknown_54[8]; float field_74; int unknown_78[31]; int field_f4; int unknown_f8[10]; int field_120; int unknown_124[2]; char field_12c; char field_12d; char unknown_12e; char unknown_12f; int unknown_130[3]; char field_13c; char unknown_13d; char unknown_13e; char unknown_13f; int unknown_140[16]; int field_180; int unknown_184[2]; int field_18c; int unknown_190[1]; Data_0044d550_5* field_194; int unknown_198[22]; int field_1f0; int field_1f4; int field_1f8; char field_1fc; char unknown_1fd; char unknown_1fe; char unknown_1ff; int unknown_200[96]; char field_380; char unknown_381; char unknown_382; char unknown_383; int field_384; int field_388; int field_38c; int field_390; int unknown_394[102]; char field_52c; char unknown_52d; char unknown_52e; char unknown_52f; int field_530; int field_534; int field_538; int field_53c; Data_0044d550_2* field_540; int field_544; int unknown_548[4]; int field_558; int unknown_55c[27]; Class_004373f0* field_5c8; Class_00481b00* field_5cc; int unknown_5d0[2966]; int field_3428; Class_0042c240* field_342c; int field_3430; int field_3434; int field_3438; float field_343c; Class_0043b580* field_3440; int unknown_3444[3]; float field_3450; int unknown_3454[1]; int field_3458; char field_345c; char unknown_345d; char unknown_345e; char unknown_345f; int unknown_3460[11]; float field_348c; int field_3490; int unknown_3494[3]; int field_34a0; int unknown_34a4[33]; int field_3528; int field_352c; int field_3530; Class_0044bc40* field_3534; int field_3538; char field_353c; char field_353d; char field_353e; char field_353f; int unknown_3540[9]; Data_00000000_522* field_3564; int field_3568; int unknown_356c[4]; int field_357c; int sub_0044c5c0(Class_0044bfb0* a1, int a2); };
struct Class_0044bfb0 { int unknown_0[790]; char unknown_c58; char field_c59; char unknown_c5a; char unknown_c5b; int unknown_c5c[3]; int field_c68; char sub_0044bfb0(int); };
struct Class_00459be0_c { float field_0; float field_4; float field_8; };
int sub_0043b2d0(Class_0042d280*, Class_00459be0*, Class_0042d280*);

int Class_0044bc40::sub_0044c5c0(Class_0044bfb0* a1, int a2)
{
    Class_00459be0_c o0;
    Class_0042d280_c o1;
    int i3;
    if ((int)this->field_3440 != 0) {
        return 0;
    }
    if (this->field_12c == 0) {
        return 0;
    }
    i3 = a1->field_c68;
    if (i3 != 2 && i3 != 3) {
        o0.field_0 = 0.0f;
        o0.field_4 = 0.0f;
        o0.field_8 = 0.0f;
        if ((char)a1->sub_0044bfb0((int)&o0) != 0 && !(((Class_0042d280*)sub_0043b2d0((Class_0042d280*)&o1, (Class_00459be0*)&o0, (Class_0042d280*)((int)a1 + 3184)))->sub_00441e70() < 3600.0)) {
            return 1003;
        }
    }
    return 0;
}
