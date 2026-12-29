struct Class_0047f1f0;
struct Class_0044a610 { int unknown_0[22]; int field_58; int unknown_5c[4]; Class_0047f1f0* field_6c; void sub_0044a610(float a1); };
struct Class_0047f1f0 { int unknown_0[52]; int field_d0; char field_d4; void sub_0047f1f0(float); };
void __stdcall sub_0043f670(float);

void Class_0044a610::sub_0044a610(float a1)
{
    int* i1;
    int i2;
    double f3;
    float f4;
    if (a1 > 0.999) {
        a1 = 0.999f;
    }
    i1 = (int*)((int)this + 96);
    i2 = 4;
    do {
        ((Class_0047f1f0*)(*i1))->sub_0047f1f0(a1);
        i1 = (int*)((int)i1 + 4);
        i2 = i2 - 1;
    } while (i2 != 0);
    f3 = a1 * 1.5;
    f4 = (float)f3;
    if (f3 > 1.0f) {
        f4 = 1.0f;
    }
    this->field_6c->sub_0047f1f0(f4);
    if (this->field_58 != 0) {
        sub_0043f670((float)(a1 * 0.5));
    }
}
