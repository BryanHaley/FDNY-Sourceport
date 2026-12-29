struct Class_0042c240;
struct Class_0042d280;
struct Class_00459be0;
struct Data_0043d6a0_8;
struct Data_00485b00;
struct Data_00485b00_2;
struct Local_00485b00_10;
struct Local_00485b00_11;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_00485b00 { int unknown_0[16]; float field_40; int unknown_44[1]; Data_00485b00* field_48; int unknown_4c[5]; Data_00485b00_2* field_60; void sub_00485b00(); };
struct Data_00485b00 { Data_00485b00_2* field_0; };
struct Data_00485b00_2 { Data_00485b00_2* field_0; int unknown_4[1]; int field_8; };
struct Local_00485b00_10 { int unknown_0[1]; int field_4; int field_8; };
struct Local_00485b00_11 { int field_0; int field_4; int field_8; };
int sub_0043b2d0(Class_0042d280*, Class_00459be0*, Class_0042d280*);

void Class_00485b00::sub_00485b00()
{
    int o0[3];
    Data_00485b00* i1;
    float f2;
    Data_00485b00_2* i4;
    Class_0042d280* i5;
    Data_00485b00_2* i6;
    float f7;
    float f8;
    float f9;
    Local_00485b00_10* i10;
    Local_00485b00_11* i11;
    Class_0042d280* i12;
    Class_0042d280* i13;
    int* i14;
    Class_0042d280* i15;
    int* i16;
    i1 = this->field_48;
    i12 = (Class_0042d280*)((int)this + 24);
    if ((int)i1 == 0) {
        return;
    }
    i14 = (int*)((int)this + 96);
    i6 = i1->field_0;
    i15 = (Class_0042d280*)((int)o0);
    if ((int)i6 != 0) {
        i11 = (Local_00485b00_11*)(*i14);
        i13 = i15;
        i16 = (int*)((int)i11 + 8);
        if ((int)i6 != (int)i11 && (int)i6 != 0) {
            do {
                i4 = i6->field_0;
                if ((int)i4 != (int)i11) {
                    i5 = (Class_0042d280*)sub_0043b2d0(i13, (Class_00459be0*)((int)i6 + 8), i12);
                    f2 = i5->field_8;
                    f7 = i5->field_4;
                    f8 = i5->field_0;
                    f9 = this->field_40;
                    if (f2 * f2 + (f7 * f7 + f8 * f8) < f9 * f9 * 16.0f) {
                        i10 = (Local_00485b00_10*)i16;
                        i11 = (Local_00485b00_11*)((int)i6->field_0 + 8);
                        i11->field_0 = *i16;
                        i11->field_4 = i10->field_4;
                        i11->field_8 = i10->field_8;
                        *i14 = (int)i6->field_0;
                        goto L485bae;
                    }
                } else {
                    goto L485bae;
                }
                i6 = i4;
            } while ((int)i4 != 0);
            return;
        }
    }
L485bae:;
}
