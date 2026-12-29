struct Data_00497be0;
struct Local_00497be0_3;
struct Local_00497be0_6;
struct Local_00497be0_9;
struct Data_00497be0 { int field_0; int field_4; int field_8; };
struct Local_00497be0_3 { int unknown_0[1]; int field_4; };
struct Local_00497be0_6 { int unknown_0[1]; int field_4; };
struct Local_00497be0_9 { int unknown_0[1]; int field_4; };
struct C_004a3a19 { int sub_004a3a19(int); };
struct C_004a4bda { int sub_004a4bda(double); };
extern char DAT_004dd914[];
extern char DAT_004e3d40[];
extern char DAT_004e3d44[];

int sub_00497be0(int a1, Data_00497be0* a2)
{
    float f1;
    Local_00497be0_3* i3;
    int i4;
    float f5;
    Local_00497be0_6* i6;
    int i7;
    float f8;
    Local_00497be0_9* i9;
    f1 = *(float *)&a2->field_0;
    i3 = (Local_00497be0_3*)((C_004a3a19 *)a1)->sub_004a3a19((int)DAT_004e3d44);
    i3->field_4 = 1;
    i4 = ((C_004a4bda *)((int)i3))->sub_004a4bda((double)f1);
    f5 = *(float *)&a2->field_4;
    i6 = (Local_00497be0_6*)((C_004a3a19 *)i4)->sub_004a3a19((int)DAT_004dd914);
    i6->field_4 = 1;
    i7 = ((C_004a4bda *)((int)i6))->sub_004a4bda((double)f5);
    f8 = *(float *)&a2->field_8;
    i9 = (Local_00497be0_9*)((C_004a3a19 *)i7)->sub_004a3a19((int)DAT_004dd914);
    i9->field_4 = 1;
    ((C_004a3a19 *)((C_004a4bda *)((int)i9))->sub_004a4bda((double)f8))->sub_004a3a19((int)DAT_004e3d40);
    return a1;
}
