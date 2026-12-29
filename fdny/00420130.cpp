struct Data_00000000_122;
struct Class_00419da0 { Data_00000000_122* field_0; int unknown_4[14]; int field_3c; int field_40; int field_44; int field_48; int unknown_4c[79]; int field_188; void sub_00420130(); };
struct Data_00000000_122 { int unknown_0[1]; int field_4; };
struct C_004a3e5e { void sub_004a3e5e(); };
struct C_004a41f6 { void sub_004a41f6(int, int); };
extern "C" void sub_004b7585(int);

void Class_00419da0::sub_00420130()
{
    int i0;
    if (*(int *)(*(int *)(this->field_0->field_4 + 4 + (int)this) + 48) != -1) {
        ((C_004a41f6 *)((int)this))->sub_004a41f6(this->field_3c, this->field_40);
        ((C_004a3e5e *)((int)this))->sub_004a3e5e();
    }
    i0 = this->field_3c;
    if (i0 != 0) {
        sub_004b7585(i0);
        *(float *)&this->field_3c = 0.0f;
    }
}
