struct Class_004373f0;
struct Class_0049c0c0;
struct Data_0049b700;
struct Local_0049b7e0_1;
struct Class_0049c0c0 { Class_004373f0* field_0; Data_0049b700* field_4; int field_8; int field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; int unknown_14[1]; int field_18; char unknown_1c; char field_1d; char unknown_1e; char unknown_1f; int field_20; };
struct Local_0049b7e0_1 { int unknown_0[1]; int field_4; int field_8; };
struct C_0049b7e0 { int sub_0049b7e0(Class_0049c0c0* a1); };

int C_0049b7e0::sub_0049b7e0(Class_0049c0c0* a1)
{
    Local_0049b7e0_1* i1;
    i1 = (Local_0049b7e0_1*)(*(int *)((int)this - 396 + (int)a1->field_0 * 4));
    if ((int)i1 == 0) {
        return 0;
    }
    if (i1->field_4 != (int)a1->field_4) {
        return 0;
    } else {
        return i1->field_8;
    }
}
