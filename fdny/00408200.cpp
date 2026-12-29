struct Data_00408200;
struct Data_00408830;
struct Data_00408200 { Data_00408830* field_0; };
struct C_00408000 { int w[6]; C_00408000(int, int, int); };

int sub_00408200(Data_00408200* a1)
{
    Data_00408830* i2;
    if ((int)a1 != 0 && (int)a1->field_0 == 0) {
        i2 = (Data_00408830*)(int)new C_00408000(0, 0, 0);
        a1->field_0 = i2;
    }
    return 2;
}
