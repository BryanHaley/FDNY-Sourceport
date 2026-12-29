struct Data_00000000_440;
struct Class_00445e00 { int field_0; int unknown_4[16]; char unknown_44; char field_45; char unknown_46; char unknown_47; int unknown_48[38]; Data_00000000_440* field_e0; int unknown_e4[26]; char field_14c; void sub_00445e80(); int sub_00446230(int a1); };
void sub_004b7b63(int);

int Class_00445e00::sub_00446230(int a1)
{
    sub_00445e80();
    if ((a1 & 1) != 0) {
        sub_004b7b63((int)this);
    }
    return (int)this;
}
