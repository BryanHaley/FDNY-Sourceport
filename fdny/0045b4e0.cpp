struct Data_0045a5e0;
struct Class_0045b4e0 { char field_0; char unknown_1; char unknown_2; char unknown_3; Data_0045a5e0* field_4; float field_8; int sub_0045b4e0(char* a1, int a2); };
struct Data_0045a5e0 { Data_0045a5e0* field_0; Data_0045a5e0* field_4; Data_0045a5e0* field_8; int unknown_c[2]; char field_14; char field_15; };
struct C_0045a5e0 { int sub_0045a5e0(); };

int Class_0045b4e0::sub_0045b4e0(char* a1, int a2)
{
    Data_0045a5e0* i1;
    Data_0045a5e0* i2;
    Data_0045a5e0* i3;
    Data_0045a5e0* i4;
    this->field_0 = *a1;
    i1 = (Data_0045a5e0*)((C_0045a5e0 *)((int)this))->sub_0045a5e0();
    this->field_4 = i1;
    i1->field_15 = 1;
    i2 = this->field_4;
    i2->field_4 = i2;
    i3 = this->field_4;
    i3->field_0 = i3;
    i4 = this->field_4;
    i4->field_8 = i4;
    this->field_8 = 0.0f;
    return (int)this;
}
