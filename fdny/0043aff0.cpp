struct Data_0043aff0;
struct Class_0043aff0 { int unknown_0[59]; Data_0043aff0* field_ec; int unknown_f0[53]; int field_1c4; int unknown_1c8[9]; float field_1ec; char sub_0043aff0(); };
struct Data_0043aff0 { int unknown_0[12]; float field_30; int field_34; int field_38; };

char Class_0043aff0::sub_0043aff0()
{
    Data_0043aff0* i0;
    float f1;
    i0 = this->field_ec;
    if (i0->field_34 == 0 || i0->field_38 != 0) {
        return 0;
    }
    f1 = this->field_1ec;
    if (f1 < 1e-28) {
        if (!(f1 > -1e-28)) {
            return 1;
        }
    } else {
        return 1;
    }
    return 0;
}
