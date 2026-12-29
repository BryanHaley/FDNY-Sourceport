struct Class_0042c240;
struct Class_0042d350;
struct Class_0043aee0;
struct Data_00401040;
struct Class_0043aee0 { Data_00401040* field_0; char* field_4; float field_8; char* field_c; int field_10; };
struct Class_00483670 { Class_0042c240* field_0; int unknown_4[16]; int field_44; int field_48; int field_4c; int field_50; int field_54; int field_58; int field_5c; int field_60; int field_64; int unknown_68[1]; int field_6c; Class_0042d350* field_70; int field_74; int field_78; int field_7c; char field_80; char field_81; void sub_004836a0(int a1, Class_0043aee0* a2); };
struct S12 { int w[3]; };

void Class_00483670::sub_004836a0(int a1, Class_0043aee0* a2)
{
    int i4;
    *(S12 *)((int)this + 68) = *(S12 *)a1;
    *(S12 *)((int)this + 80) = *(S12 *)((int)a2);
    i4 = this->field_6c;
    this->field_6c = i4 & -15;
    if (*(float *)&a2->field_0 > 1e-7) {
        this->field_6c = i4 & -15 | 2;
    }
    if (*(float *)&a2->field_4 > 1e-7) {
        this->field_6c = this->field_6c | 4;
    }
    if (a2->field_8 > 1e-7) {
        this->field_6c = this->field_6c | 8;
    }
}
