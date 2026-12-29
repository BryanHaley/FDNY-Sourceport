struct Class_0042c240;
struct Data_00000000_205;
struct Data_00000000_206;
struct Data_00000000_207;
struct Data_00000000_212;
struct Data_00427170;
struct Data_004277d0;
struct Data_004277d0_2;
struct Data_00428c50;
struct Class_00427170 { Class_0042c240* field_0; int field_4; int field_8; int field_c; int field_10; int field_14; Data_00427170* field_18; int field_1c; int unknown_20[58]; int field_108; int unknown_10c[2]; Data_004277d0_2* field_114; int unknown_118[2]; Data_00000000_207* field_120; Class_0042c240* field_124; int unknown_128[61]; Data_00000000_205* field_21c; int unknown_220[2]; Data_00000000_206* field_228; int unknown_22c[148]; Data_00000000_212* field_47c; int unknown_480[4]; Data_00428c50* field_490; int field_494; Data_004277d0* field_498; int field_49c; int sub_00427170(); };
struct H0 {
    __forceinline int then(int* i4, int i6) {
        *(int *)((int)i4 + -1152) = i6;
        return (int)this;
    }
};

int Class_00427170::sub_00427170()
{
    int i1;
    int* i2;
    int i3;
    int* i4;
    int i6;
    int* i7;
    i7 = (int*)((int)this + 28);
    i2 = (int*)(*i7);
    i4 = (int*)((int)this + 1180);
    if ((int)i2 != -1) {
        i3 = *(int *)((int)i4 + -1156);
        i6 = (int)i2 + 1;
        ((H0 *)((int)this))->then(i4, i6);
        i2 = (int*)(i3 + 4);
        i1 = *i4;
        i2 = (int*)(*i2);
        i2 = (int*)((int)i2 - (2 == i1 ? 29 : 14));
        if (i6 >= (int)i2) {
            *(int *)((int)i4 + -1152) = -1;
        }
    }
    return (int)i2;
}
