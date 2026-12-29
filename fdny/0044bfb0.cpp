struct Class_0044bfb0 { int unknown_0[790]; char unknown_c58; char field_c59; char unknown_c5a; char unknown_c5b; int unknown_c5c[3]; int field_c68; char sub_0044bfb0(int a1); };
struct S12 { int w[3]; };

char Class_0044bfb0::sub_0044bfb0(int a1)
{
    if (this->field_c59 == 0) {
        return 0;
    }
    if (a1 != 0) {
        *(S12 *)a1 = *(S12 *)((int)this + 3164);
    }
    return 1;
}
