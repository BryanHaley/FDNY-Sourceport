struct Class_0042bf20 { int field_0; int field_4; int field_8; int field_c; float field_10; int field_14; float field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; int unknown_20[1]; int field_24; int field_28; int field_2c; int unknown_30[2]; float field_38; char field_3c; char unknown_3d; char unknown_3e; char unknown_3f; char field_40; char unknown_41; char unknown_42; char unknown_43; int field_44; char field_48; char unknown_49; char unknown_4a; char unknown_4b; int field_4c; int field_50; int field_54; void sub_0042bf70(); };
extern "C" __declspec(dllimport) void __stdcall Sleep(int);
extern "C" __declspec(dllimport) int __stdcall timeGetTime();

void Class_0042bf20::sub_0042bf70()
{
    int i0;
    int i1;
    double f2;
    int i3;
    double f4;
    double f5;
    int i6;
    float f7;
    double f8;
    if (this->field_1c == 0) {
        this->field_0 = this->field_4;
        i0 = this->field_0;
        i1 = timeGetTime() - this->field_8;
        this->field_4 = i1;
        f2 = (float)((unsigned int)(i1 - i0)) * 0.001;
        this->field_10 = (float)f2;
        if (!(f2 > 0.016666666666666666)) {
            do {
                Sleep(1);
                i3 = timeGetTime() - this->field_8;
                this->field_4 = i3;
                f4 = (float)((unsigned int)(i3 - this->field_0)) * 0.001;
                this->field_10 = (float)f4;
            } while (!(f4 > 0.016666666666666666));
        }
        if (this->field_10 > 0.1) {
            f5 = (0.1 - this->field_10) * 1000.0;
            i6 = this->field_8;
            this->field_4 = (int)((float)(*(unsigned int *)&this->field_4) - f5);
            this->field_8 = (int)((float)((unsigned int)i6) + f5);
            this->field_10 = 0.1f;
        }
        f7 = this->field_10;
        f8 = 1.0 / f7;
        *(float *)&this->field_14 = (float)f8;
        this->field_18 = (float)(this->field_18 * 0.95 + f8 * 0.05);
    }
}
