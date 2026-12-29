struct Class_00407970;
struct Class_00407970 { int field_0; int sub_00407970(); };
struct C_00407990 { void sub_00407990(); };
struct C_004a5ea6 { int sub_004a5ea6(int); };
struct C_004a5f07 { void sub_004a5f07(); };
struct C_004b8b5d { void sub_004b8b5d(int); };
extern char DAT_004f1b88[];
extern char DAT_005023fc[];
extern char DAT_00502400[];
int sub_00408f90(int*);
extern "C" __declspec(noreturn) void sub_004b8d13(int, int);

int sub_00409380(int a1)
{
    int o0[3];
    int i2;
    i2 = ((C_004a5ea6 *)a1)->sub_004a5ea6(((Class_00407970*)DAT_00502400)->sub_00407970());
    if (i2 == 0) {
        i2 = *(int*)DAT_005023fc;
        if (i2 == 0) {
            if (sub_00408f90((int*)DAT_005023fc) == -1) {
                ((C_004b8b5d *)((int)o0))->sub_004b8b5d((int)"bad cast");
                sub_004b8d13((int)o0, (int)DAT_004f1b88);
            }
            i2 = *(int*)DAT_005023fc;
            ((C_00407990 *)i2)->sub_00407990();
            ((C_004a5f07 *)i2)->sub_004a5f07();
        }
    }
    return i2;
}
