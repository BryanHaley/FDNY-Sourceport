struct Class_00437430 { int unknown_0[6]; char unknown_18; char unknown_19; char field_1a; char unknown_1b; char unknown_1c; char field_1d; char unknown_1e; char unknown_1f; int unknown_20[193]; char field_324; char unknown_325; char unknown_326; char unknown_327; char field_328; char sub_00437430(int a1); };

char Class_00437430::sub_00437430(int a1)
{
    int i1;
    char c2;
    if (a1 > 0 && a1 < 256) {
        if (this->field_328 == 0) {
            c2 = *(char *)((unsigned char)a1 + 32 + ((int)this + (unsigned char)a1 * 2));
            return c2;
        }
        return 0;
    }
    i1 = a1 - 257;
    switch (i1) {
    case 0:
        if (this->field_328 == 0) {
            return this->field_324;
        }
        return 0;
    case 1:
        return this->field_1a == 0 && this->field_1d == 0 ? 0 : 1;
    case 2:
        return this->field_1a;
    case 4:
        return this->field_1d;
    default:
        return 0;
    }
}
