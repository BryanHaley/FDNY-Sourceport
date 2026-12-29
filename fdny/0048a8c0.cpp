struct Data_00000000_833;
struct Data_00000000_834;
struct Data_0048a8c0;
struct Class_0048a8c0 { Data_0048a8c0* field_0; int field_4; int field_8; int field_c; void sub_0048a8c0(Data_0048a8c0* a1); };
struct Data_00000000_833 { int unknown_0[2]; Data_00000000_834* field_8; };
struct Data_00000000_834 { int unknown_0[1]; int field_4; };
struct Data_0048a8c0 { Data_00000000_833* field_0; };
struct Local_0048a8c0_0 { int field_0; };
extern "C" __declspec(dllimport) void geDriver_ModeGetWidthHeight(int, ...);

void Class_0048a8c0::sub_0048a8c0(Data_0048a8c0* a1)
{
    Local_0048a8c0_0 o0;
    Data_0048a8c0* i2;
    int i3;
    geDriver_ModeGetWidthHeight(a1->field_0->field_8->field_4, (int)&a1, (int)&o0);
    i2 = a1;
    if ((int)i2 <= 0) {
        i2 = (Data_0048a8c0*)640;
    }
    this->field_0 = i2;
    i3 = o0.field_0;
    if (i3 <= 0) {
        i3 = 480;
    }
    this->field_4 = i3;
    this->field_8 = 0;
    this->field_c = 0;
}
