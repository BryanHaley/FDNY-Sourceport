struct Class_00408e70;
struct Data_00408750;
struct Data_004087b0;
struct Data_004090c0;
struct Data_0040a9a0;
struct Data_0040b260;
struct Class_004083a0 { int field_0; int unknown_4[3]; Data_00408750* field_10; Data_00408750* field_14; int unknown_18[2]; Data_004087b0* field_20; Data_004087b0* field_24; int unknown_28[2]; int* field_30; int* field_34; Data_004090c0* field_38; Data_0040b260* field_3c; int field_40; int unknown_44[1]; Class_00408e70* field_48; char field_4c; char unknown_4d; char unknown_4e; char unknown_4f; int field_50; char field_54; char unknown_55; char unknown_56; char unknown_57; Data_0040a9a0* field_58; Data_004087b0* field_5c; int sub_00409270(); };
struct Data_004087b0 { unsigned char* field_0; };
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int call(); };
struct V1 { virtual void s0(); virtual void s1(); virtual void call(int); };

int Class_004083a0::sub_00409270()
{
    unsigned char* i0;
    int i1;
    i0 = this->field_20->field_0;
    if ((int)i0 != 0 && (unsigned int)((int)i0) < (unsigned int)(*this->field_30 + (int)i0)) {
        return *i0;
    }
    i1 = ((V0 *)((int)this))->call();
    if (i1 == -1) {
        return i1;
    }
    ((V1 *)((int)this))->call(i1);
    return i1;
}
