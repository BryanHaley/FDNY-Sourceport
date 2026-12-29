struct Class_0042c240;
struct Class_0042d280;
struct Class_00485980;
struct Data_0043d6a0_8;
struct Data_00485980;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; void sub_0042d280(int, Class_0042c240*, Class_0042c240*, Class_0042c240*); };
struct Class_00482780 { int field_0; int field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; int field_2c; int field_30; int field_34; int field_38; int field_3c; float field_40; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; Data_00485980* field_60; void sub_00485d20(int a1); };
struct Class_00485980 { Data_00485980* field_0; Data_00485980* field_4; int field_8; int field_c; int field_10; void sub_00485980(); };
struct Data_00485980 { Data_00485980* field_0; Data_00485980* field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; int field_20; int field_24; int field_28; };
struct S12 { int w[3]; };
int sub_004a5a84(int);

void Class_00482780::sub_00485d20(int a1)
{
    int o0[3];
    int o1[3];
    int i2;
    Class_00485980* i4;
    Data_00485980* i5;
    int i7;
    i2 = this->field_50;
    if (i2 != a1) {
        i4 = (Class_00485980*)((int)this + 72);
        i4->sub_00485980();
        if (a1 > 0) {
            do {
                i5 = (Data_00485980*)sub_004a5a84(48);
                if ((int)i5 != 0) {
                    i5->field_8 = 0;
                    i5->field_c = 0;
                    i5->field_10 = 0;
                    i5->field_14 = 0;
                    i5->field_18 = 0;
                    i5->field_1c = 0;
                    i5->field_20 = 0;
                    i5->field_24 = 0;
                    i5->field_28 = 0;
                } else {
                    i5 = 0;
                }
                *(S12 *)((int)i5 + 8) = *(S12 *)((int)this);
                ((Class_0042d280*)((int)i5 + 32))->sub_0042d280((int)o0, 0, 0, 0);
                ((Class_0042d280*)((int)i5 + 20))->sub_0042d280((int)o1, 0, 0, 0);
                if ((int)i4->field_0 != 0) {
                    i5->field_4 = i4->field_4;
                    i5->field_0 = 0;
                    i4->field_4->field_0 = i5;
                    i7 = i4->field_8;
                    i4->field_4 = i5;
                    i4->field_8 = i7 + 1;
                } else {
                    i4->field_4 = i5;
                    i4->field_0 = i5;
                    i5->field_0 = 0;
                    i5->field_4 = 0;
                    i4->field_8 = 1;
                }
                a1 = a1 - 1;
            } while (a1 != 0);
        }
        this->field_60 = i4->field_0->field_0;
    }
}
