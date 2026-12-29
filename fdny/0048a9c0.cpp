struct Data_0047dce0;
struct Data_0048a650;
struct Data_0048a650_3;
struct Class_0048a5c0 { int field_0; int field_4; int field_8; int field_c; char sub_0048a650(Data_0048a650*, Data_0048a650_3*, Data_0047dce0*); char sub_0048a9c0(Data_0048a650* a1, Data_0048a650_3* a2); };
struct Data_0047dce0 { int field_0; int field_4; int field_8; int field_c; };

char Class_0048a5c0::sub_0048a9c0(Data_0048a650* a1, Data_0048a650_3* a2)
{
    Data_0047dce0 o0;
    o0.field_0 = 0;
    o0.field_8 = 0;
    o0.field_4 = 640;
    o0.field_c = 480;
    return (char)sub_0048a650(a1, a2, &o0);
}
