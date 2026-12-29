struct Class_00447a90;
struct Data_00000000_458;
struct Class_00447a90 { int unknown_0[18]; Data_00000000_458* field_48; int unknown_4c[9]; int field_70; int unknown_74[3]; float field_80; float field_84; int unknown_88[12]; int field_b8; Class_00447a90* field_bc; float field_c0; int unknown_c4[23]; float field_120; int field_124; float field_128; void sub_00447a90(); void sub_00448320(int a1); };
struct Data_00000000_458 { int unknown_0[1]; int field_4; };
extern char DAT_00502b90[];

void Class_00447a90::sub_00448320(int a1)
{
    int i1;
    float f2;
    if (this->field_48->field_4 != 0) {
        if (a1 <= 750 && this->field_120 > 750.0f) {
            i1 = *(int*)DAT_00502b90 + 1;
        L448372:;
            *(int*)DAT_00502b90 = i1;
        } else {
            if (this->field_120 <= 750.0f && a1 > 750) {
                i1 = *(int*)DAT_00502b90 - 1;
                goto L448372;
            }
        }
    }
    f2 = (float)a1;
    this->field_120 = f2;
    if (f2 < 750.0f) {
        sub_00447a90();
    }
}
