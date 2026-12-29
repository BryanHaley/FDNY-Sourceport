struct S12;
struct Class_0042c240;
struct Class_0042d280;
struct Class_0042d280_34;
struct Class_0042d280_c;
struct Class_0043b510;
struct Class_00459be0;
struct Data_0043d6a0_8;
struct Local_0042d050_0;
struct Local_0043b2d0_0;
struct Local_00446390_0;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; int sub_0043b440(); int sub_004819a0(Class_0043b510* a1);  };
struct Class_0042d280_34 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_0043b510 { int unknown_0[3]; Data_0043d6a0_8* field_c; int sub_0043b510(Class_0042d280* a1); template<class A1> __forceinline int sub_0043b510(A1 a1) { return sub_0043b510((Class_0042d280*)a1); }  };
struct Class_00459be0 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; };
struct Local_0042d050_0 { float field_0; float field_4; float field_8; };
struct Local_0043b2d0_0 { float field_0; float field_4; float field_8; };
struct Local_00446390_0 { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };
int sub_0042d050(Class_0042d280* a1, Class_0042d280* a2, Class_0042d280* a3);
template<class A1, class A2, class A3> __forceinline int sub_0042d050(A1 a1, A2 a2, A3 a3) { return sub_0042d050((Class_0042d280*)a1, (Class_0042d280*)a2, (Class_0042d280*)a3); } 
int sub_0043b2d0(Class_0042d280* a1, Class_00459be0* a2, Class_0042d280* a3);
template<class A1, class A2, class A3> __forceinline int sub_0043b2d0(A1 a1, A2 a2, A3 a3) { return sub_0043b2d0((Class_0042d280*)a1, (Class_00459be0*)a2, (Class_0042d280*)a3); } 
int sub_00446390(Class_0042d280* a1, int a2, float a3);
template<class A1, class A2, class A3> __forceinline int sub_00446390(A1 a1, A2 a2, A3 a3) { return sub_00446390((Class_0042d280*)a1, (int)a2, (float)a3); } 
__declspec(noinline) int sub_0042d050(Class_0042d280* a1, Class_0042d280* a2, Class_0042d280* a3)
{
    Local_0042d050_0 o0;
    o0.field_0 = a2->field_0 + a3->field_0;
    o0.field_4 = a2->field_4 + a3->field_4;
    o0.field_8 = a2->field_8 + a3->field_8;
    *(S12 *)((int)a1) = *(S12 *)((int)&o0);
    return (int)a1;
}

__declspec(noinline) int sub_0043b2d0(Class_0042d280* a1, Class_00459be0* a2, Class_0042d280* a3)
{
    Local_0043b2d0_0 o0;
    o0.field_0 = a2->field_0 - a3->field_0;
    o0.field_4 = a2->field_4 - a3->field_4;
    o0.field_8 = a2->field_8 - a3->field_8;
    *(S12 *)((int)a1) = *(S12 *)((int)&o0);
    return (int)a1;
}

__declspec(noinline) int Class_0042d280::sub_0043b440()
{
    *(int *)&this->field_0 = 0;
    *(int *)&this->field_4 = 0;
    *(int *)&this->field_8 = 0;
    this->field_10 = 0;
    this->field_14 = 0;
    this->field_18 = 0;
    this->field_1c = 0;
    this->field_20 = 0;
    this->field_24 = 0;
    this->field_28 = 0;
    this->field_2c = 0;
    this->field_30 = 0;
    this->field_c = 0;
    return (int)this;
}

__declspec(noinline) int Class_0043b510::sub_0043b510(Class_0042d280* a1)
{
    *(S12 *)((int)this) = *(S12 *)((int)a1);
    this->field_c = a1->field_c;
    *(S12 *)((int)this + 16) = *(S12 *)((int)a1 + 16);
    *(S12 *)((int)this + 28) = *(S12 *)((int)a1 + 28);
    *(S12 *)((int)this + 40) = *(S12 *)((int)a1 + 40);
    return (int)this;
}

__declspec(noinline) int sub_00446390(Class_0042d280* a1, int a2, float a3)
{
    Local_00446390_0 o0;
    *(S12 *)((int)&o0) = *(S12 *)a2;
    o0.field_0 = o0.field_0 * a3;
    o0.field_4 = o0.field_4 * a3;
    o0.field_8 = o0.field_8 * a3;
    *(S12 *)((int)a1) = *(S12 *)((int)&o0);
    return (int)a1;
}


int Class_0042d280::sub_004819a0(Class_0043b510* a1)
{
    Class_0042d280_c o0;
    Class_0042d280_c o1;
    Class_0042d280_34 o2;
    Class_0042d280* i3;
    Class_0042d280* i4;
    int i5;
    int i6;
    Class_0042d280* i7;
    Class_0042c240* i8;
    Class_0042c240* i9;
    Class_0042d280* i10;
    Class_0042c240* i11;
    Class_0042c240* i13;
    ((Class_0042d280*)&o2)->sub_0043b440();
    i3 = (Class_0042d280*)((int)this + 12);
    i4 = (Class_0042d280*)sub_00446390((Class_0042d280*)&o1, sub_0042d050((Class_0042d280*)&o0, this, i3), 0.5f);
    i5 = *(int *)&i4->field_4;
    *(int *)&o2.field_0 = *(int *)&i4->field_0;
    i6 = *(int *)&i4->field_8;
    *(int *)&o2.field_4 = i5;
    *(int *)&o2.field_8 = i6;
    i7 = (Class_0042d280*)sub_0043b2d0((Class_0042d280*)&o1, (Class_00459be0*)((int)this), (Class_0042d280*)&o2);
    i8 = (Class_0042c240*)(*(int *)&i7->field_4);
    o2.field_10 = (Class_0042c240*)(*(int *)&i7->field_0);
    i9 = (Class_0042c240*)(*(int *)&i7->field_8);
    o2.field_14 = i8;
    o2.field_18 = i9;
    i10 = (Class_0042d280*)sub_0043b2d0((Class_0042d280*)&o1, (Class_00459be0*)i3, (Class_0042d280*)&o2);
    i11 = (Class_0042c240*)(*(int *)&i10->field_4);
    o2.field_1c = (Class_0042c240*)(*(int *)&i10->field_0);
    i13 = (Class_0042c240*)(*(int *)&i10->field_8);
    o2.field_20 = i11;
    o2.field_24 = i13;
    a1->sub_0043b510((Class_0042d280*)&o2);
    return (int)a1;
}
