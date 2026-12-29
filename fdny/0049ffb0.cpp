struct Class_0049f6f0;
struct Data_0049fef0;
struct Class_0049f6f0 { char field_0; char field_1; char unknown_2; char unknown_3; Data_0049fef0* field_4; int field_8; int field_c; int field_10; int field_14; int field_18; int field_1c; char field_20; void sub_0049fef0(); };
extern char DAT_00503a80[];
extern char DAT_00503aa4[];
extern "C" void sub_004b836f(int);
void sub_004db950(...);
// State 0: a clean-up of another kind.

int sub_0049ffb0()
{
    if ((*(char *)&*(int*)DAT_00503aa4 & 1) == 0) {
        *(int*)DAT_00503aa4 = *(int*)DAT_00503aa4 | 1;
        ((Class_0049f6f0*)DAT_00503a80)->sub_0049fef0();
        sub_004b836f((int)sub_004db950);
    }
    return (int)DAT_00503a80;
}
