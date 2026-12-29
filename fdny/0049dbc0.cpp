struct S12;
struct Class_0042c240;
struct Class_0042d280;
struct Class_0042d280_c;
struct Class_0043f680;
struct Data_0043d6a0_8;
struct Local_0042d050_0;
struct Local_00446390_0;
struct Local_00447710_0;
struct Class_0042d280 { float field_0; float field_4; float field_8; Data_0043d6a0_8* field_c; Class_0042c240* field_10; Class_0042c240* field_14; Class_0042c240* field_18; Class_0042c240* field_1c; Class_0042c240* field_20; Class_0042c240* field_24; int field_28; int field_2c; int field_30; int unknown_34[1]; int field_38; int field_3c; int unknown_40[1]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int unknown_5c[2]; float field_64; float field_68; };
struct Class_0042d280_c { float field_0; float field_4; float field_8; };
struct Class_0043f680 { int unknown_0[75]; char field_12c; char field_12d; char unknown_12e; char unknown_12f; char field_130; void sub_0049dbc0(); };
struct Local_0042d050_0 { float field_0; float field_4; float field_8; };
struct Local_00446390_0 { float field_0; float field_4; float field_8; };
struct Local_00447710_0 { float field_0; float field_4; float field_8; };
struct S12 { int w[3]; };
int sub_0042d050(Class_0042d280* a1, Class_0042d280* a2, Class_0042d280* a3);
template<class A1, class A2, class A3> __forceinline int sub_0042d050(A1 a1, A2 a2, A3 a3) { return sub_0042d050((Class_0042d280*)a1, (Class_0042d280*)a2, (Class_0042d280*)a3); } 
int sub_00446390(Class_0042d280* a1, int a2, float a3);
template<class A1, class A2, class A3> __forceinline int sub_00446390(A1 a1, A2 a2, A3 a3) { return sub_00446390((Class_0042d280*)a1, (int)a2, (float)a3); } 
int sub_00447710(Class_0042d280* a1, float a2, int a3);
template<class A1, class A2, class A3> __forceinline int sub_00447710(A1 a1, A2 a2, A3 a3) { return sub_00447710((Class_0042d280*)a1, (float)a2, (int)a3); } 
__declspec(noinline) int sub_0042d050(Class_0042d280* a1, Class_0042d280* a2, Class_0042d280* a3)
{
    Local_0042d050_0 o0;
    o0.field_0 = a2->field_0 + a3->field_0;
    o0.field_4 = a2->field_4 + a3->field_4;
    o0.field_8 = a2->field_8 + a3->field_8;
    *(S12 *)((int)a1) = *(S12 *)((int)&o0);
    return (int)a1;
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

__declspec(noinline) int sub_00447710(Class_0042d280* a1, float a2, int a3)
{
    Local_00447710_0 o0;
    *(S12 *)((int)&o0) = *(S12 *)a3;
    o0.field_0 = o0.field_0 * a2;
    o0.field_4 = o0.field_4 * a2;
    o0.field_8 = o0.field_8 * a2;
    *(S12 *)((int)a1) = *(S12 *)((int)&o0);
    return (int)a1;
}

extern char DAT_00502b04[];
extern char DAT_00502b6c[];

void Class_0043f680::sub_0049dbc0()
{
    Class_0042d280_c o0;
    Class_0042d280_c o1;
    Class_0042d280_c o2;
    Class_0042d280_c o3;
    Class_0042d280* i4;
    Class_0042d280* i5;
    int i6;
    Class_0042d280* i7;
    float f8;
    Class_0042d280* i9;
    Class_0042d280* i10;
    float f11;
    Class_0042d280* i12;
    Class_0042d280* i13;
    Class_0042d280* i14;
    Class_0042d280* i15;
    float f16;
    Class_0042d280* i18;
    i4 = (Class_0042d280*)((int)this + 276);
    i5 = (Class_0042d280*)((int)this + 252);
    i6 = 0;
    do {
        switch ((unsigned int)i6) {
        default:
            i7 = (Class_0042d280*)DAT_00502b6c;
            break;
        case 2:
            i7 = (Class_0042d280*)((int)i4 + 8);
            break;
        case 1:
            i7 = (Class_0042d280*)((int)i4 + 4);
            break;
        case 0:
            i7 = i4;
            break;
        }
        f8 = *(float*)DAT_00502b04 * i7->field_0;
        switch ((unsigned int)i6) {
        default:
            i9 = (Class_0042d280*)DAT_00502b6c;
            break;
        case 2:
            i9 = (Class_0042d280*)((int)i5 + 8);
            break;
        case 1:
            i9 = (Class_0042d280*)((int)i5 + 4);
            break;
        case 0:
            i9 = i5;
            break;
        }
        if (i9->field_0 > 1e-5) {
            switch ((unsigned int)i6) {
            default:
                i10 = (Class_0042d280*)DAT_00502b6c;
                break;
            case 2:
                i10 = (Class_0042d280*)((int)i5 + 8);
                break;
            case 1:
                i10 = (Class_0042d280*)((int)i5 + 4);
                break;
            case 0:
                i10 = i5;
                break;
            }
            if (!(i10->field_0 - f8 < 0.0f)) {
                switch ((unsigned int)i6) {
                default:
                    f11 = ((Class_0042d280*)DAT_00502b6c)->field_0 - f8;
                    i12 = (Class_0042d280*)DAT_00502b6c;
                    break;
                case 2:
                    i12 = (Class_0042d280*)((int)i5 + 8);
                    f11 = i5->field_8 - f8;
                    break;
                case 1:
                    i12 = (Class_0042d280*)((int)i5 + 4);
                    f11 = i5->field_4 - f8;
                    break;
                case 0:
                    f11 = i5->field_0 - f8;
                    i12 = i5;
                    break;
                }
            L49dd7d:;
                i12->field_0 = f11;
            } else {
            L49dd27:;
                switch ((unsigned int)i6) {
                case 0:
                    i5->field_0 = 0.0f;
                    break;
                default:
                    *(int *)&((Class_0042d280*)DAT_00502b6c)->field_0 = 0;
                    break;
                case 2:
                    i5->field_8 = 0.0f;
                    break;
                case 1:
                    i5->field_4 = 0.0f;
                    break;
                }
            }
        } else {
            switch ((unsigned int)i6) {
            default:
                i13 = (Class_0042d280*)DAT_00502b6c;
                break;
            case 2:
                i13 = (Class_0042d280*)((int)i5 + 8);
                break;
            case 1:
                i13 = (Class_0042d280*)((int)i5 + 4);
                break;
            case 0:
                i13 = i5;
                break;
            }
            if (i13->field_0 < 1e-5) {
                switch ((unsigned int)i6) {
                default:
                    i14 = (Class_0042d280*)DAT_00502b6c;
                    break;
                case 2:
                    i14 = (Class_0042d280*)((int)i5 + 8);
                    break;
                case 1:
                    i14 = (Class_0042d280*)((int)i5 + 4);
                    break;
                case 0:
                    i14 = i5;
                    break;
                }
                if (f8 + i14->field_0 > 0.0f) {
                    goto L49dd27;
                }
                switch ((unsigned int)i6) {
                default:
                    i12 = (Class_0042d280*)DAT_00502b6c;
                    break;
                case 2:
                    i12 = (Class_0042d280*)((int)i5 + 8);
                    break;
                case 1:
                    i12 = (Class_0042d280*)((int)i5 + 4);
                    break;
                case 0:
                    i12 = i5;
                    break;
                }
                f11 = f8 + i12->field_0;
                goto L49dd7d;
            }
        }
        i6 = i6 + 1;
    } while (i6 < 3);
    *(S12 *)((int)this + 288) = *(S12 *)((int)this + 264);
    *(S12 *)((int)this + 240) = *(S12 *)((int)this + 252);
    i15 = (Class_0042d280*)sub_00446390((Class_0042d280*)&o0, (int)this + 264, *(float*)DAT_00502b04);
    i5->field_0 = i15->field_0 + i5->field_0;
    i5->field_4 = i15->field_4 + i5->field_4;
    i5->field_8 = i15->field_8 + i5->field_8;
    f16 = *(float*)DAT_00502b04 * *(float*)DAT_00502b04;
    i18 = (Class_0042d280*)sub_0042d050((Class_0042d280*)&o3, (Class_0042d280*)sub_00447710((Class_0042d280*)&o2, *(float*)DAT_00502b04, (int)i5), (Class_0042d280*)sub_00446390((Class_0042d280*)&o1, sub_00447710((Class_0042d280*)&o0, 0.5f, (int)this + 264), f16));
    *(S12 *)((int)this + 144) = *(S12 *)((int)i18);
    this->field_12d = this->field_12c;
    this->field_12c = 0;
}
