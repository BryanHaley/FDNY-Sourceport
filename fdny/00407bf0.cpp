struct Class_00407bf0;
struct Data_00000000_40;
struct Data_00407bf0;
struct Data_00407bf0_2;
struct Class_00407bf0 { int unknown_0[8]; Data_00000000_40* field_20; };
struct Data_00000000_40 { Data_00407bf0_2* field_0; };
struct Data_00407bf0 { Data_00407bf0_2* field_0; };
struct Data_00407bf0_2 { int unknown_0[1]; int field_4; };

struct C_00407bf0;
struct R_00407bf0 { int w; __forceinline R_00407bf0(C_00407bf0 *self); ~R_00407bf0(); };
struct C_00407bf0 { R_00407bf0 sub_00407bf0(); };

R_00407bf0::R_00407bf0(C_00407bf0 *self)
{
    Data_00407bf0_2* i0;
    int i2;
    i0 = ((Class_00407bf0*)((int)self))->field_20->field_0;
    ((Data_00407bf0*)((int)this))->field_0 = i0;
    i2 = i0->field_4;
    if ((unsigned int)i2 < 0xffffffff) {
        i0->field_4 = i2 + 1;
    }
    return;
}

R_00407bf0 C_00407bf0::sub_00407bf0()
{
    return R_00407bf0(this);
}
