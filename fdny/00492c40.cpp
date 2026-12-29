struct Class_004228f0;
struct Class_0042d350;
struct Class_00491be0;
struct Class_00492a60;
struct Data_00493bd0;
struct Local_00492c40_1;
struct Class_00491be0 { int field_0; int unknown_4[1]; int field_8; int unknown_c[1]; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; int field_40; int field_44; int field_48; int field_4c; int field_50; Class_00492a60* field_54; Class_004228f0* field_58; int field_5c; Class_0042d350* field_60; char field_64; char unknown_65; char unknown_66; char unknown_67; int field_68; int field_6c; int field_70; int field_74; int field_78; };
struct Class_00492a60 { Data_00493bd0* field_0; int field_4; int field_8; int field_c; int unknown_10[84]; char field_160; char unknown_161; char unknown_162; char unknown_163; int unknown_164[2]; int field_16c; int field_170; void sub_00492c40(Class_00491be0* a1); };
struct Data_00493bd0 { int unknown_0[29]; int field_74; };
struct Local_00492c40_1 { int unknown_0[30]; int field_78; };
extern "C" __declspec(dllimport) void geEngine_RenderWorld(int, ...);

void Class_00492a60::sub_00492c40(Class_00491be0* a1)
{
    Local_00492c40_1* i1;
    this->field_170 = a1->field_5c;
    if (this->field_160 != 0) {
        i1 = (Local_00492c40_1*)((int)this + 180);
    } else {
        i1 = (Local_00492c40_1*)((int)this + 8);
    }
    geEngine_RenderWorld(this->field_0->field_74, i1->field_78, a1->field_5c, 0);
}
