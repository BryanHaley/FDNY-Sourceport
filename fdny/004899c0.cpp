struct Class_00401a00;
struct Data_00401040;
struct Data_00422060;
struct Class_004899c0 { int field_0; int unknown_4[1]; char field_8; char unknown_9; char unknown_a; char unknown_b; int unknown_c[1]; int field_10; int unknown_14[4]; int field_24; void sub_004899c0(); };
struct Data_00422060_18 { int field_0; Class_00401a00* field_4; Data_00401040* field_8; int field_c; int field_10; char field_14; char unknown_15; char unknown_16; char unknown_17; };
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void sub_00422060(Data_00422060*);
struct V0 { virtual void call(int); };

void Class_004899c0::sub_004899c0()
{
    Data_00422060_18 o0;
    int i1;
    if (this->field_8 == 0) {
        i1 = (int)this + 12;
        if (this->field_10 != 0) {
            ((V0 *)i1)->call(0);
        }
        if (this->field_8 == 0) {
            memset((void *)((int)&o0), 0, 24);
            o0.field_0 = 1;
            o0.field_4 = (Class_00401a00*)((int)"Region has not been validated");
            o0.field_8 = (Data_00401040*)((int)"g:\\everblaze2\\src\\game\\basic\\Region.h");
            o0.field_c = 89;
            sub_00422060((Data_00422060*)&o0);
        }
    }
}
