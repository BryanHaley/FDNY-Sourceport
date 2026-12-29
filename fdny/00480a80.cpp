struct Data_004807d0_2;
struct Data_004807d0_2_4 { int field_0; };
struct Local_00480a80_1_1c { char field_0; char unknown_1; char unknown_2; char field_3; int unknown_4[6]; };
struct Local_00480a80_2_200 { int field_0; int unknown_4[127]; };
int sub_004807d0(Data_004807d0_2*);
int sub_00480900(Data_004807d0_2*, int);
extern "C" void sub_004b7a00(int, int, int);

char sub_00480a80(char* a1)
{
    Data_004807d0_2_4 o0;
    Local_00480a80_1_1c o1;
    Local_00480a80_2_200 o2;
    Data_004807d0_2* i4;
    if ((int)a1 != 0) {
        *a1 = 0;
    }
    if (sub_00480900((Data_004807d0_2*)&o0, (int)"texture.dat") == 0) {
        return 2;
    }
    if (o1.field_0 == 86 && o1.field_3 == 46) {
        if ((int)a1 != 0) {
            sub_004b7a00((int)a1, (int)&o1, 30);
        }
        i4 = (Data_004807d0_2*)&o2;
        o2.field_0 = o0.field_0 - 8;
    } else {
        i4 = (Data_004807d0_2*)&o0;
    }
    if (sub_004807d0(i4) != 0) {
        return 3;
    }
    return 0;
}
