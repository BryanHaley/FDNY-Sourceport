struct Class_00491c80;
struct Class_00491c80 { int unknown_0[23]; int field_5c; int unknown_60[2]; int field_68; int field_6c; int field_70; int field_74; int field_78; int sub_00491c80(int a1, int a2, int a3, int a4); };
struct Local_00491c80_0 { int field_0; int field_4; int field_8; int field_c; };
extern "C" __declspec(dllimport) int __fastcall geCamera_SetAttributes(int, int, int);

int Class_00491c80::sub_00491c80(int a1, int a2, int a3, int a4)
{
    Local_00491c80_0 o0;
    int i5;
    Class_00491c80* i6;
    this->field_68 = a1;
    o0.field_0 = a1;
    i5 = this->field_5c;
    this->field_74 = a4;
    o0.field_c = a4;
    this->field_70 = a3;
    o0.field_4 = a3;
    this->field_6c = a2;
    o0.field_8 = a2;
    i6 = this;
    if (i5 != 0) {
        i6 = (Class_00491c80*)geCamera_SetAttributes(i5, (int)&o0, this->field_78);
    }
    return (int)i6;
}
