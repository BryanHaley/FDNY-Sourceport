struct Class_004011c0;
struct Class_004228f0;
struct Class_004463f0;
struct Class_00458dc0;
struct Data_00000000_473;
struct Data_00000000_478;
struct Data_00000000_479;
struct Data_00000000_480;
struct Data_00447850;
struct Data_0044b510_2;
struct Data_00502afc;
struct Class_0044ad70 { int unknown_0[21]; float field_54; Class_00458dc0* field_58; Class_004011c0* field_5c; Data_00000000_478* field_60; Data_00000000_479* field_64; Data_00000000_480* field_68; Class_004463f0* field_6c; Data_00000000_473* field_70; int field_74; int unknown_78[4]; Data_0044b510_2* field_88; Data_0044b510_2* field_8c; int unknown_90[3]; char field_9c; int sub_0044b510(); void sub_0044b620(Data_00447850* a1, Class_004228f0* a2); };
struct Data_0044b510_2 { char field_0; char unknown_1; char unknown_2; char unknown_3; Class_004228f0* field_4; int field_8; int field_c; int field_10; };
struct Data_00502afc { Class_004228f0* field_0; };
struct S12 { int w[3]; };
extern char DAT_00502afc[];

void Class_0044ad70::sub_0044b620(Data_00447850* a1, Class_004228f0* a2)
{
    Data_0044b510_2* i0;
    Data_0044b510_2* i1;
    Class_004228f0* i5;
    Data_0044b510_2* i6;
    Data_0044b510_2* i9;
    int i12;
    i0 = this->field_88;
    if ((int)i0 == 0) {
        i1 = (Data_0044b510_2*)sub_0044b510();
        this->field_88 = i1;
        i1->field_4 = a2;
        *(S12 *)((int)i1 + 8) = *(S12 *)((int)a1);
        i1->field_0 = 1;
        return;
    }
    i5 = ((Data_00502afc*)DAT_00502afc)->field_0;
    if ((unsigned int)((int)a2) >= (unsigned int)((int)i5)) {
        i6 = this->field_8c;
        if ((int)i6 == 0) {
            i0 = (Data_0044b510_2*)sub_0044b510();
            this->field_8c = i0;
        } else {
            if ((int)a2 < (int)i6->field_4) {
                i0->field_4 = i5;
                *(S12 *)((int)i0 + 8) = *(S12 *)((int)this + 68);
                i0->field_0 = 1;
                i9 = this->field_8c;
                i9->field_4 = a2;
                i12 = (int)i9 + 8;
                *(S12 *)i12 = *(S12 *)((int)a1);
                i9->field_0 = 1;
                return;
            }
            i0 = (Data_0044b510_2*)sub_0044b510();
        }
    }
    i0->field_4 = a2;
    *(S12 *)((int)i0 + 8) = *(S12 *)((int)a1);
    i0->field_0 = 1;
}
