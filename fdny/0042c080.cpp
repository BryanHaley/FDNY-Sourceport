struct Class_0042bf20;
struct Class_0042bf20 { int field_0; int field_4; int field_8; int field_c; float field_10; int field_14; float field_18; char field_1c; char unknown_1d; char unknown_1e; char unknown_1f; int unknown_20[1]; int field_24; int field_28; int field_2c; int unknown_30[2]; float field_38; char field_3c; char unknown_3d; char unknown_3e; char unknown_3f; char field_40; char unknown_41; char unknown_42; char unknown_43; int field_44; char field_48; char unknown_49; char unknown_4a; char unknown_4b; int field_4c; int field_50; int field_54; void sub_0042bf70(); void sub_0042c080(); };
extern "C" __declspec(dllimport) int __stdcall timeGetTime();

void Class_0042bf20::sub_0042c080()
{
    Class_0042bf20* i0;
    if (this->field_48 != 0) {
        if (this->field_40 == 0) {
            if (this->field_1c != 0) {
                this->field_1c = 0;
                this->field_8 = this->field_8 + (timeGetTime() - this->field_c);
            }
        } else {
            if (this->field_3c != 0) {
                this->field_3c = 0;
                this->field_28 = this->field_28 + (timeGetTime() - this->field_2c);
            }
        }
        this->field_48 = 0;
    }
    i0 = (Class_0042bf20*)((int)this + 32);
    if (this->field_40 == 0) {
        i0 = this;
    }
    i0->sub_0042bf70();
    this->field_4c = *(int *)&i0->field_10;
    this->field_50 = i0->field_14;
    this->field_54 = *(int *)&i0->field_18;
    this->field_44 = i0->field_4;
}
