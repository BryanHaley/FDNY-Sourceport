struct Class_00407970;
struct Data_00408200;
struct Data_00408830;
struct Class_00407970 { int field_0; int sub_00407970(); };
struct Data_00408200 { Data_00408830* field_0; };
struct C_00407990 { void sub_00407990(); };
struct C_004a5ea6 { int sub_004a5ea6(int); };
struct C_004a5f07 { void sub_004a5f07(); };
struct C_004b8b5d { void sub_004b8b5d(int); };
extern char DAT_004f1b88[];
extern char DAT_005023f8[];
extern char DAT_00503b30[];
int sub_00408200(Data_00408200*);
extern "C" __declspec(noreturn) void sub_004b8d13(int, int);

int sub_00408830(int a1)
{
    int o0[3];
    Data_00408830* i2;
    i2 = (Data_00408830*)((C_004a5ea6 *)a1)->sub_004a5ea6(((Class_00407970*)DAT_00503b30)->sub_00407970());
    if ((int)i2 == 0) {
        i2 = ((Data_00408200*)DAT_005023f8)->field_0;
        if ((int)i2 == 0) {
            if (sub_00408200((Data_00408200*)DAT_005023f8) == -1) {
                ((C_004b8b5d *)((int)o0))->sub_004b8b5d((int)"bad cast");
                sub_004b8d13((int)o0, (int)DAT_004f1b88);
            }
            i2 = ((Data_00408200*)DAT_005023f8)->field_0;
            ((C_00407990 *)((int)i2))->sub_00407990();
            ((C_004a5f07 *)((int)i2))->sub_004a5f07();
        }
    }
    return (int)i2;
}
