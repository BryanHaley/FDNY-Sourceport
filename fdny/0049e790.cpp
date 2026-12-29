struct K12;
struct Local_0049e790_10;
struct Local_0049e790_14;
struct Local_0049e790_15;
struct Local_0049e790_18;
struct Local_0049e790_20;
struct Local_0049e790_21;
struct Local_0049e790_26;
struct Local_0049e790_28;
struct Local_0049e790_9;
struct Class_0049e790 { int unknown_0[97]; char field_184; char unknown_185; char unknown_186; char unknown_187; int unknown_188[30]; int field_200; int unknown_204[1]; int field_208; int field_20c; int unknown_210[9]; char field_234; char field_235; char field_236; int sub_0049e790(); };
struct Local_0049e790_10 { int field_0; int field_4; int field_8; };
struct Local_0049e790_14 { int field_0; int field_4; int field_8; };
struct Local_0049e790_15 { int field_0; int field_4; int field_8; };
struct Local_0049e790_18 { int field_0; int field_4; int field_8; };
struct Local_0049e790_20 { int field_0; int field_4; int field_8; };
struct Local_0049e790_21 { float field_0; float field_4; float field_8; };
struct Local_0049e790_26 { int field_0; int field_4; int field_8; };
struct Local_0049e790_28 { int field_0; int field_4; int field_8; };
struct Local_0049e790_9 { int field_0; int field_4; int field_8; };
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct S12 { int w[3]; };
K12 sub_0042d050(int, int);
K12 sub_0043b2d0(int, int);
K12 sub_00446390(int, int);
struct K12 { int w[3]; K12(); };

int Class_0049e790::sub_0049e790()
{
    char c5;
    int i6;
    int i7;
    int i8;
    Local_0049e790_9* i9;
    Local_0049e790_10* i10;
    int i11;
    int i12;
    int i13;
    Local_0049e790_14* i14;
    Local_0049e790_15* i15;
    int i16;
    int i17;
    Local_0049e790_18* i18;
    int i19;
    Local_0049e790_20* i20;
    Local_0049e790_21* i21;
    float f22;
    float f23;
    float f24;
    int i25;
    Local_0049e790_26* i26;
    int i27;
    Local_0049e790_28* i28;
    char* i29;
    int i30;
    Local_0049e790_26* i31;
    i30 = (int)this + 376;
    if (this->field_184 == 0) {
        *(S12 *)i30 = *(S12 *)((int)this + 76);
    }
    c5 = this->field_234;
    if (c5 != 0) {
        i29 = (char*)((int)this + 565);
        if (*i29 == 0) {
            i6 = this->field_200;
            i7 = (int)this + 540;
            i8 = (int)&sub_0042d050(i7, (int)&sub_00446390((int)&sub_0043b2d0((int)this + 552, i7), i6)), i9 = (Local_0049e790_9*)((int)this + 76), *(S12 *)((int)this + 76) = *(S12 *)i8;
            i10 = (Local_0049e790_10*)((int)this + 528);
            i10->field_0 = i9->field_0;
            i11 = i9->field_4;
            i10->field_4 = i11;
            i10->field_8 = i9->field_8;
            this->field_236 = 1;
            return i11;
        }
        if (c5 != 0 && this->field_235 != 0) {
            i12 = this->field_208;
            i13 = (int)this + 540;
            i14 = (Local_0049e790_14*)((int)&sub_0042d050(i13, (int)&sub_00446390((int)&sub_0043b2d0((int)this + 552, i13), i12))), i15 = (Local_0049e790_15*)((int)this + 76), i15->field_0 = i14->field_0, i15->field_4 = i14->field_4, i16 = i14->field_8;
            i15->field_8 = i16;
            return i16;
        }
    }
    i31 = (Local_0049e790_26*)((int)this + 552);
    if (this->field_236 == 0 || c5 != 0) {
        i26 = i31;
        i27 = i26->field_0;
        i28 = (Local_0049e790_28*)((int)this + 76);
        i28->field_0 = i27;
        i28->field_4 = i26->field_4;
        i28->field_8 = i26->field_8;
        return i27;
    }
    i17 = this->field_20c;
    i18 = (Local_0049e790_18*)((int)this + 528);
    i19 = (int)&sub_0042d050((int)i18, (int)&sub_00446390((int)&sub_0043b2d0((int)this + 552, (int)i18), i17)), i20 = (Local_0049e790_20*)((int)this + 76), *(S12 *)((int)this + 76) = *(S12 *)i19;
    i21 = (Local_0049e790_21*)((int)&sub_0043b2d0((int)i20, (int)i18)), f22 = i21->field_8, f23 = i21->field_4, f24 = i21->field_0;
    if (sqrt(f22 * f22 + (f23 * f23 + f24 * f24)) < 0.2) {
        this->field_236 = 0;
    }
    i18->field_0 = i20->field_0;
    i25 = i20->field_4;
    i18->field_4 = i25;
    i18->field_8 = i20->field_8;
    return i25;
}
