struct Class_00499cf0 { int unknown_0[10]; float field_28; float field_2c; int unknown_30[5]; int field_44; int field_48; char field_4c; char sub_00499cf0(int a1, int a2); };

char Class_00499cf0::sub_00499cf0(int a1, int a2)
{
    float f1;
    float f3;
    if (this->field_4c != 0) {
        f1 = (float)a1;
        if (f1 >= this->field_28) {
            if (f1 <= (float)this->field_44 + this->field_28) {
                f3 = (float)a2;
                if (f3 >= this->field_2c) {
                    if (f3 <= (float)this->field_48 + this->field_2c) {
                        return 1;
                    }
                } else {
                    goto L499d3a;
                }
            }
        } else {
        L499d3a:;
        }
    }
    return 0;
}
