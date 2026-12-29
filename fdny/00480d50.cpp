struct Class_0042c240;
struct Data_00502afc;
struct Class_00480d50 { int unknown_0[1]; int field_4; int field_8; int unknown_c[2]; int field_14; int unknown_18[1]; float field_1c; int unknown_20[1]; float field_24; int field_28; unsigned int field_2c; char field_30; void sub_00480d50(); };
struct Data_00502afc { Class_0042c240* field_0; };
extern char DAT_00502afc[];
extern "C" __declspec(dllimport) int __fastcall geActor_ClearPose(int, int);
extern "C" __declspec(dllimport) void __fastcall geActor_SetPose(int, int, float, int);

void Class_00480d50::sub_00480d50()
{
    int i0;
    int i1;
    int i2;
    int* i3;
    Data_00502afc* i4;
    if (this->field_30 == 0) {
        i0 = this->field_14;
        if (i0 != 0) {
            i3 = (int*)((int)this + 4);
            geActor_SetPose(this->field_8, i0, 0.0f, *i3);
            return;
        }
    }
    i1 = this->field_4;
    i2 = this->field_14;
    if (i2 == 0) {
        geActor_ClearPose(this->field_8, i1);
        return;
    }
    i4 = (Data_00502afc*)DAT_00502afc;
    i4 = (Data_00502afc*)((unsigned int)((int)i4->field_0 - this->field_28) % this->field_2c);
    geActor_SetPose(this->field_8, i2, (float)((float)((int)i4) * this->field_24 * 0.001 + this->field_1c), i1);
}
