struct Class_004011c0;
struct Class_0042c240;
struct Class_0045fe60;
struct Class_0045fe60 { int field_0; int unknown_4[2]; Class_004011c0* field_c; char field_10; char unknown_11; char unknown_12; char unknown_13; Class_0042c240* field_14; int field_18; int field_1c; int field_20; float field_24; float field_28; float field_2c; char field_30; void sub_0045fe60(); };
void sub_004b7b63(int);

void sub_004600d0(Class_0045fe60* a1, int a2)
{
    if ((int)a1 != 0) {
        a1->sub_0045fe60();
        sub_004b7b63((int)a1);
    }
}
