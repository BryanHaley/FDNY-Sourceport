struct Class_0042c240;
struct Class_0042d350;
struct Class_00483670;
struct Class_0045f660 { int field_0; int field_4; int unknown_8[19]; int field_54; int unknown_58[16]; Class_00483670* field_98; int unknown_9c[47]; char field_158; char unknown_159; char unknown_15a; char unknown_15b; int unknown_15c[33]; char field_1e0; char unknown_1e1; char unknown_1e2; char unknown_1e3; int unknown_1e4[6]; char field_1fc; char unknown_1fd; char unknown_1fe; char unknown_1ff; int field_200; int unknown_204[31]; int field_280; int unknown_284[6]; int field_29c; int unknown_2a0[12]; int field_2d0; int unknown_2d4[1]; int field_2d8; int field_2dc; int field_2e0; int field_2e4; int field_2e8; int field_2ec; int field_2f0; int field_2f4; int field_2f8; int field_2fc; int field_300; int field_304; float field_308; float field_30c; int field_310; int field_314; int unknown_318[3]; int field_324; int field_328; int field_32c; int field_330; int field_334; int field_338; int field_33c; int field_340; int field_344; int field_348; int field_34c; int field_350; int field_354; int field_358; int field_35c; int field_360; int field_364; int field_368; int field_36c; int field_370; int unknown_374[4]; float field_384; int field_388; float field_38c; float field_390; float field_394; int field_398; int unknown_39c[3]; int field_3a8; int unknown_3ac[6]; int field_3c4; int unknown_3c8[12]; int field_3f8; int unknown_3fc[129]; char field_600; char unknown_601; char unknown_602; char unknown_603; int field_604; int unknown_608[17]; Class_0042c240* field_64c; Class_0042c240* field_650; Class_0042c240* field_654; Class_0042c240* field_658; Class_0042c240* field_65c; Class_0042c240* field_660; int unknown_664[153]; int field_8c8; float field_8cc; void sub_0045fa60(int a1); };
struct Class_00483670 { Class_0042c240* field_0; int unknown_4[16]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int unknown_68[1]; int field_6c; Class_0042d350* field_70; int field_74; int field_78; int field_7c; char field_80; char field_81; void sub_00483a20(Class_0042d350*, int); };

void Class_0045f660::sub_0045fa60(int a1)
{
    int i0;
    i0 = this->field_54;
    this->field_368 = 3;
    this->field_33c = a1;
    ((Class_00483670*)((int)this + 348))->sub_00483a20((Class_0042d350*)(i0 + 13476), 0);
}
