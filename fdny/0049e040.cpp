struct Class_0042c240;
struct Class_0042d280;
struct Class_0043f6d0;
struct Class_0045e6a0;
struct Data_0043d6a0_8;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); };
struct Class_0043f6d0 { int unknown_0[75]; char field_12c; void sub_0049e040(Class_0045e6a0* a1); };
struct Class_0045e6a0 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; float field_24; float field_28; Class_0043f6d0* field_2c; };

void Class_0043f6d0::sub_0049e040(Class_0045e6a0* a1)
{
    int o0[3];
    if (*(float *)&a1->field_10 >= 0.5) {
        this->field_12c = 1;
        return;
    }
    ((Class_0042d280*)((int)this + 144))->sub_0042d280((int)o0, 0, 0, 0);
    ((Class_0042d280*)((int)this + 252))->sub_0042d280((int)o0, 0, 0, 0);
}
