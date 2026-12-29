struct Data_00495c30;
struct Data_00495c30_2;
struct Data_00495c30 { float field_0; float field_4; float field_8; };
struct Data_00495c30_2 { float field_0; float field_4; float field_8; };
extern "C" double fabs(double);
#pragma intrinsic(fabs)

int sub_00495c30(Data_00495c30* a1, Data_00495c30_2* a2)
{
    if (fabs(a1->field_0 * a2->field_0 + (a1->field_4 * a2->field_4 + a1->field_8 * a2->field_8)) > 0.999) {
        return 1;
    }
    return 0;
}
