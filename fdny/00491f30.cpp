struct Data_00491f30;
struct Class_00491f30 { int unknown_0[21]; int field_54; int unknown_58[1]; Data_00491f30* field_5c; void sub_00491f30(); };
struct Data_00491f30 { int unknown_0[32]; int field_80; int unknown_84[42]; int field_12c; int unknown_130[12]; char field_160; };
extern "C" __declspec(dllimport) int geWorld_AddLight(int, ...);

void Class_00491f30::sub_00491f30()
{
    Data_00491f30* i0;
    int i1;
    int i2;
    i0 = this->field_5c;
    if (i0->field_160 != 0) {
        i1 = i0->field_12c;
        this->field_54 = geWorld_AddLight(i1);
        return;
    }
    i2 = i0->field_80;
    this->field_54 = geWorld_AddLight(i2);
}
