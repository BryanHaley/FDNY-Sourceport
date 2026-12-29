struct Class_0040baa0;
struct Class_0042c240;
struct Class_0042d280;
struct Class_0042d280_c;
struct Class_00459be0;
struct Class_004692f0;
struct Class_004826b0;
struct Class_00485e00;
struct Data_00000000_643;
struct Data_0040baa0;
struct Data_0043d6a0_8;
struct Data_0045a230;
struct Data_0046a390_35;
struct Data_00485ef0;
struct Local_0043b2d0_0;
struct Local_00482950_13;
struct Local_00482950_7;
struct Class_0040baa0 { Data_0040baa0* field_0; Data_0046a390_35* field_4; int field_8; int field_c; void sub_00469960(); void sub_00484800(int); };
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_00459be0 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; };
struct Class_004692f0 { int unknown_0[4]; int field_10; Data_00000000_643* field_14; void sub_004692f0(); void sub_00469f50(int, float); };
struct Class_004826b0 { int unknown_0[4]; float field_10; float field_14; int unknown_18[3]; float field_24; float field_28; float field_2c; int unknown_30[3]; int field_3c; int field_40; int field_44; Class_00485e00* field_48; int unknown_4c[1]; int field_50; int unknown_54[2]; Class_00485e00* field_5c; Data_00485ef0* field_60; char field_64; char unknown_65; char unknown_66; char unknown_67; int unknown_68[4]; int field_78; int unknown_7c[22]; char field_d4; char unknown_d5; char unknown_d6; char unknown_d7; int unknown_d8[2]; char field_e0; int sub_004858a0(); int sub_00485a70(); void sub_00482950(); };
struct Data_0045a230 { Data_0043d6a0_8* field_0; Class_0042c240* field_4; Class_0042c240* field_8; };
struct Local_0043b2d0_0 { float field_0; float field_4; float field_8; };
struct Local_00482950_13 { int unknown_0[1]; int field_4; int field_8; };
struct Local_00482950_7 { int field_0; int field_4; int field_8; };
struct S12 { int w[3]; };
__declspec(noinline) int sub_0043b2d0(Class_0042d280* a1, Class_00459be0* a2, Class_0042d280* a3)
{
    Local_0043b2d0_0 o0;
    o0.field_0 = a2->field_0 - a3->field_0;
    o0.field_4 = a2->field_4 - a3->field_4;
    o0.field_8 = a2->field_8 - a3->field_8;
    *(S12 *)((int)a1) = *(S12 *)((int)&o0);
    return (int)a1;
}

struct C_0043f660 { void sub_0043f660(); };
struct C_0045a230 { int sub_0045a230(Data_0045a230*); };
void sub_0042d050(Class_0042d280*, Class_0042d280*, Class_0042d280*);
int sub_00447710(Class_0042d280*, float, int);

void Class_004826b0::sub_00482950()
{
    Class_0042d280_c o0;
    Data_0045a230 o1;
    int o2[3];
    Class_0042d280_c o3;
    Class_0042d280_c o4;
    Class_00485e00* i5;
    Local_00482950_7* i7;
    Class_0042c240* i8;
    Class_0042c240* i9;
    int i10;
    int i11;
    int i12;
    Local_00482950_13* i13;
    int i14;
    int* i15;
    Class_004692f0* i16;
    char* i17;
    Class_0040baa0* i18;
    Class_0042d280* i19;
    ((Class_004692f0*)((int)this + 104))->sub_004692f0();
    i5 = (Class_00485e00*)sub_00485a70();
    if ((int)i5 != 0) {
        i16 = (Class_004692f0*)((int)this + 104);
        do {
            i16->sub_00469f50((int)i5, 5.0f);
            i5 = (Class_00485e00*)sub_004858a0();
        } while ((int)i5 != 0);
    }
    i17 = (char*)((int)this + 224);
    if (*i17 == 0) {
        return;
    }
    i14 = this->field_78;
    i19 = (Class_0042d280*)((int)o2);
    if (i14 >= 2) {
        i18 = (Class_0040baa0*)((int)this + 124);
        i18->sub_00484800(i14 - 2);
        if (*(int *)(*(int *)((int)this + 124)) > 1) {
            ((Class_0040baa0*)((int)this + 124))->sub_00469960();
        }
        i11 = *(int *)((int)this + 124) + 20;
        i7 = (Local_00482950_7*)(i11 + (i14 - 2) * 12);
        i8 = (Class_0042c240*)i7->field_4;
        i9 = (Class_0042c240*)i7->field_8;
        o1.field_0 = (Data_0043d6a0_8*)i7->field_0;
        o1.field_4 = i8;
        i10 = i14 - 1;
        o1.field_8 = i9;
        ((Class_0040baa0*)((int)this + 124))->sub_00484800(i10);
        if (*(int *)(*(int *)((int)this + 124)) > 1) {
            ((Class_0040baa0*)((int)this + 124))->sub_00469960();
        }
        i15 = (int*)(*(int *)((int)this + 124));
        i12 = i10 * 3;
        i15 = (int*)((int)i15 + 20 + i12 * 4);
        i13 = (Local_00482950_13*)i15;
        *(int *)&o0.field_0 = *i15;
        *(int *)&o0.field_4 = i13->field_4;
        *(int *)&o0.field_8 = i13->field_8;
        sub_0042d050(i19, (Class_0042d280*)&o0, (Class_0042d280*)sub_00447710((Class_0042d280*)&o4, 5.0f, ((C_0045a230 *)sub_0043b2d0((Class_0042d280*)&o3, (Class_00459be0*)&o0, (Class_0042d280*)&o1))->sub_0045a230(&o1)));
        ((Class_004692f0*)((int)this + 164))->sub_004692f0();
        ((Class_004692f0*)((int)this + 164))->sub_00469f50((int)&o0, 6.0f);
        ((Class_004692f0*)((int)this + 164))->sub_00469f50((int)i19, 6.0f);
        ((C_0043f660 *)((int)this + 164))->sub_0043f660();
        this->field_d4 = 1;
    }
}
