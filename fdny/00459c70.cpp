struct Class_0042c240;
struct Class_0042d280;
struct Class_00459be0;
struct Data_0043d6a0_8;
struct Data_00497aa0;
struct K12;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_00497aa0(Data_00497aa0*); };
struct C_00459c70 { void sub_00459c70(Class_00459be0* a1); };
K12 sub_0043b2d0(int, int);
struct K12 { int w[3]; K12(); };

void C_00459c70::sub_00459c70(Class_00459be0* a1)
{
    ((Class_0042d280*)((int)&sub_0043b2d0((int)a1, (int)this + 40)))->sub_00497aa0((Data_00497aa0*)((int)this + 28));
}
