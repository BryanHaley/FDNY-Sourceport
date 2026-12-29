struct Data_00491fb0;
struct Local_00491fb0_2;
struct Class_00491fb0 { int unknown_0[21]; int field_54; int unknown_58[1]; Data_00491fb0* field_5c; void sub_00491fb0(); };
struct Data_00491fb0 { int unknown_0[88]; char field_160; };
struct Local_00491fb0_2 { int unknown_0[30]; int field_78; };
extern "C" __declspec(dllimport) void geWorld_RemoveLight(int, ...);

void Class_00491fb0::sub_00491fb0()
{
    int i0;
    Data_00491fb0* i1;
    Local_00491fb0_2* i2;
    i0 = this->field_54;
    if (i0 != 0) {
        i1 = this->field_5c;
        if (i1->field_160 != 0) {
            i2 = (Local_00491fb0_2*)((int)i1 + 180);
        } else {
            i2 = (Local_00491fb0_2*)((int)i1 + 8);
        }
        geWorld_RemoveLight(i2->field_78, i0);
        *(float *)&this->field_54 = 0.0f;
    }
}
