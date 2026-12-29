struct Data_00000000_107;
struct Class_0040efa0 { int field_0; int field_4; int unknown_8[3]; int field_14; int field_18; int unknown_1c[63]; int field_118; Data_00000000_107* field_11c; void sub_0041f2e0(); };
struct Data_00000000_107 { int unknown_0[1]; int field_4; };
struct C_004a3e5e { int sub_004a3e5e(); };

void Class_0040efa0::sub_0041f2e0()
{
    if (*(int *)(*(int *)(this->field_11c->field_4 + 288 + (int)this) + 48) != -1) {
        ((C_004a3e5e *)((int)this + 284))->sub_004a3e5e();
        return;
    }
}
