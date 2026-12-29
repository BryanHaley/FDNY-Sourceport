struct Class_0040cdd0;
struct Class_0042c240;
struct Class_00492a60;
struct Class_00497f70;
struct Data_00497f70;
struct Data_00497f70_2;
struct Class_004922a0 { Class_0042c240* field_0; int unknown_4[1]; int field_8; int unknown_c[13]; float field_40; float field_44; float field_48; int unknown_4c[3]; Class_00492a60* field_58; Class_00497f70* field_5c; int field_60; int field_64; int unknown_68[1]; int field_6c; int field_70; char field_74; char unknown_75; char unknown_76; char unknown_77; int field_78; float field_7c; char field_80; char field_81; char unknown_82; char unknown_83; Class_0040cdd0* field_84; void sub_004924a0(); };
struct Class_00497f70 { int unknown_0[17]; char field_44; char field_45; char field_46; char unknown_47; int unknown_48[1]; int field_4c; Data_00497f70_2* field_50; int unknown_54[16]; Data_00497f70* field_94; int sub_00497f70(); };

void Class_004922a0::sub_004924a0()
{
    Class_00497f70* i0;
    i0 = this->field_5c;
    if ((int)i0 != 0) {
        i0->sub_00497f70();
        return;
    }
}
