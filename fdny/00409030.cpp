struct Class_00408c40;
struct Data_00408c40_2;
struct Data_00409400_3;
struct Class_00408c40 { Data_00409400_3* field_0; int field_4; char sub_00408c40(Data_00408c40_2*); };
struct Class_00409030 { Class_00408c40* field_0; char field_4; int sub_00409030(Class_00408c40* a1, int a2); };

int Class_00409030::sub_00409030(Class_00408c40* a1, int a2)
{
    this->field_0 = a1;
    this->field_4 = a1->sub_00408c40((Data_00408c40_2*)a2);
    return (int)this;
}
