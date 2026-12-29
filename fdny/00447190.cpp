struct Class_0042c240;
struct Class_0042d350;
struct Data_00401040;
struct Data_00447080;
struct Class_00447080 { Class_0042c240* field_0; int unknown_4[51]; Class_0042d350* field_d0; int unknown_d4[21]; Data_00447080* field_128; char field_12c; void sub_00447080(); char sub_00447190(int a1); };
struct Data_00447080 { int unknown_0[1]; Data_00401040* field_4; int field_8; int field_c; };

char Class_00447080::sub_00447190(int a1)
{
    this->field_128->field_c = a1;
    sub_00447080();
    return 1;
}
