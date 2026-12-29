struct Data_00480a60;
struct Local_00480a60_1;
struct Data_00480a60 { int unknown_0[1]; char field_4; };
struct Local_00480a60_1 { char unknown_0; char unknown_1; char unknown_2; char field_3; };

int sub_00480a60(Data_00480a60* a1)
{
    Local_00480a60_1* i1;
    i1 = (Local_00480a60_1*)((int)a1 + 4);
    if (a1->field_4 != 86 || i1->field_3 != 46) {
        i1 = 0;
    }
    return (int)i1;
}
