struct Class_0042c240;
struct Class_0042d0a0;
struct Class_00491be0;
struct Class_00492a60;
struct Data_00000000_923;
struct Class_00491be0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[1]; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; Class_00492a60* field_54; Class_0042c240* field_58; int field_5c; Class_0042d0a0* field_60; char field_64; char unknown_65; char unknown_66; char unknown_67; int field_68; int field_6c; int field_70; int field_74; float field_78; void sub_00491c40(); };
struct Class_00492a60 { Data_00000000_923* field_0; int unknown_4[87]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[3]; int field_170; void sub_00492c40(Class_00491be0*); };

void Class_00491be0::sub_00491c40()
{
    if (this->field_5c != 0) {
        this->field_54->sub_00492c40(this);
    }
}
