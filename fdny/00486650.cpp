struct S12;
struct Class_0042c240;
struct Class_0042d280;
struct Class_00482780;
struct Data_0043d6a0_8;
struct Data_00485980;
struct Local_00486650_3;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; int sub_0042d280(int a1, Class_0042c240* a2, Class_0042c240* a3, Class_0042c240* a4); template<class A1, class A2, class A3, class A4> __forceinline int sub_0042d280(A1 a1, A2 a2, A3 a3, A4 a4) { return sub_0042d280((int)a1, (Class_0042c240*)a2, (Class_0042c240*)a3, (Class_0042c240*)a4); }  };
struct Class_00482780 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; float field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; Data_00485980* field_60; int sub_00486650(); };
struct Local_00486650_3 { int field_0; int field_4; int unknown_8[1]; int field_c; int field_10; int unknown_14[2]; int field_1c; int field_20; int unknown_24[2]; int field_2c; int unknown_30[2]; float field_38; int unknown_3c[1]; int field_40; int unknown_44[1]; int field_48; int field_4c; int field_50; int field_54; int field_58; };
struct S12 { int w[3]; };
__declspec(noinline) int Class_0042d280::sub_0042d280(int a1, Class_0042c240* a2, Class_0042c240* a3, Class_0042c240* a4)
{
    *(int *)&this->field_0 = (int)a2;
    *(int *)&this->field_8 = (int)a4;
    *(int *)&this->field_4 = (int)a3;
    *(S12 *)a1 = *(S12 *)((int)this);
    return a1;
}

void sub_00486640(...);
struct H0 {
    __forceinline int then(Local_00486650_3* i3) {
    int* i0;
    int* i1;
    Class_00482780* i9;
    int* i12;
        i3->field_c = 0;
        i3->field_10 = 0;
        i1 = (int*)((int)i3 + 20);
        *i1 = 0;
        i0 = (int*)((int)i3 + 24);
        *i0 = 0;
        i3->field_1c = 0;
        i3->field_20 = 0;
        i12 = (int*)((int)i3 + 36);
        *i12 = 0;
        i9 = (Class_00482780*)((int)i3 + 40);
        i9->field_0 = 0;
        i3->field_2c = 0;
        i9 = (Class_00482780*)((int)i3 + 48);
        i9->field_0 = 0;
        return (int)this;
    }
};
struct H1 {
    __forceinline int then(Local_00486650_3* i3) {
    int* i0;
    int* i14;
        i0 = (int*)((int)i3 + 52);
        *i0 = 0;
        i3->field_48 = 0;
        i14 = (int*)((int)i3 + 68);
        *i14 = 0;
        i3->field_4c = 0;
        i3->field_50 = (int)sub_00486640;
        i3->field_54 = 0;
        i3->field_58 = 0;
        return (int)this;
    }
};
struct H2 {
    __forceinline int then(Local_00486650_3* i3, int p2) {
        i3->field_40 = 0;
        ((Class_0042d280*)((int)this + 36))->sub_0042d280(p2, 0, 0, 0);
        i3->field_38 = 1.0f;
        return (int)this;
    }
};
struct H3 {
    __forceinline int then(int* i1, Local_00486650_3* i3) {
        *(float *)&*i1 = 20.0f;
        i3->field_c = 0;
        return (int)this;
    }
};
struct H4 {
    __forceinline int then(Local_00486650_3* i3) {
    int* i10;
        i3->field_4 = 0;
        i10 = (int*)((int)i3 + 8);
        *i10 = 0;
        return (int)this;
    }
};

int Class_00482780::sub_00486650()
{
    int* i1;
    int o2[3];
    Local_00486650_3* i3;
    Class_00482780* i9;
    int* i12;
    this->field_0 = 0;
    i3 = (Local_00486650_3*)4;
    i3 = (Local_00486650_3*)((int)i3 + (int)this);
    i3->field_0 = 0;
    ((H4 *)((int)this))->then(i3);
    ((H0 *)((int)this))->then(i3);
    ((H1 *)((int)this))->then(i3);
    ((H2 *)((int)this))->then(i3, (int)o2);
    i1 = (int*)64;
    i1 = (int*)((int)i1 + (int)this);
    ((H3 *)((int)this))->then(i1, i3);
    i9 = this;
    i12 = (int*)((int)i3 + 8);
    *i12 = 0;
    return (int)i9;
}
