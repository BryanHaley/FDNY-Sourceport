struct Class_00408e70;
struct Data_00408750;
struct Data_004087b0;
struct Data_004090c0;
struct Data_0040a9a0;
struct Data_0040b260;
struct Local_00409e20_15;
struct Local_00409e20_18;
struct Local_00409e20_9;
struct Class_004083a0 { int field_0; int unknown_4[3]; Data_00408750* field_10; Data_00408750* field_14; int unknown_18[2]; Data_004087b0* field_20; Data_004087b0* field_24; int unknown_28[2]; int* field_30; int* field_34; Data_004090c0* field_38; Data_0040b260* field_3c; int field_40; int unknown_44[1]; Class_00408e70* field_48; char field_4c; char unknown_4d; char unknown_4e; char unknown_4f; int field_50; char field_54; char unknown_55; char unknown_56; char unknown_57; Data_0040a9a0* field_58; Data_004087b0* field_5c; int sub_00409e20(); };
struct Class_00408e70 { int unknown_0[1]; char* field_4; int field_8; int unknown_c[2]; int field_14; int field_18; void sub_00409870(int, int); void sub_00409940(int, int); };
struct Data_004087b0 { unsigned char* field_0; };
struct Local_00409e20_15 { int unknown_0[1]; unsigned char field_4; char unknown_5; char unknown_6; char unknown_7; int unknown_8[3]; unsigned int field_14; unsigned int field_18; };
struct Local_00409e20_18 { int field_0; int unknown_4[1]; int field_8; int unknown_c[1]; int field_10; int unknown_14[2]; int field_1c; };
struct Local_00409e20_9 { int unknown_0[1]; int field_4; int unknown_8[3]; int field_14; unsigned int field_18; };
extern "C" int sub_004b8f68(int);
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual int call(int, int, int); };

int Class_004083a0::sub_00409e20()
{
    unsigned char* i0;
    int* i1;
    unsigned char* i4;
    Data_004087b0* i5;
    int i6;
    Class_00408e70* i7;
    int i8;
    Local_00409e20_9* i9;
    int i10;
    int i11;
    int i12;
    int i13;
    int i14;
    Local_00409e20_15* i15;
    int i16;
    Data_004087b0* i17;
    Local_00409e20_18* i18;
    i0 = this->field_20->field_0;
    if ((int)i0 != 0) {
        i1 = this->field_30;
        i16 = *i1;
        if ((unsigned int)((int)i0) < (unsigned int)(i16 + (int)i0)) {
            *i1 = i16 - 1;
            i17 = this->field_20;
            i4 = i17->field_0;
            i17->field_0 = (unsigned char*)((int)i4 + 1);
            return *i4;
        }
    }
    i5 = this->field_5c;
    if ((int)i5 == 0) {
        return -1;
    }
    i18 = (Local_00409e20_18*)((int)this + 64);
    if (*(int *)((int)i18 + -4) == 0) {
        i6 = sub_004b8f68((int)i5);
        if (i6 != -1) {
            return (unsigned char)i6;
        }
        return -1;
    } else {
        i7 = (Class_00408e70*)i18->field_8;
        i18->field_0 = i18->field_10;
        i7->sub_00409940(0, -1);
        for (;;) {
            i8 = sub_004b8f68(i18->field_1c);
            if (i8 == -1) {
                break;
            }
            ((Class_00408e70*)i18->field_8)->sub_00409870(1, i8);
            i9 = (Local_00409e20_9*)i18->field_8;
            i18->field_10 = i18->field_0;
            if (i9->field_18 >= 16) {
                i10 = i9->field_4;
            } else {
                i10 = (int)i9 + 4;
            }
            i11 = i9->field_14;
            if (i9->field_18 >= 16) {
                i12 = i9->field_4;
            } else {
                i12 = (int)i9 + 4;
            }
            i13 = *(int *)((int)i18 + -4);
            i14 = ((V0 *)i13)->call((int)this + 80, i12, i11 + i10);
            switch ((unsigned int)i14) {
            case 1:
                continue;
            case 3:
                i15 = (Local_00409e20_15*)i18->field_8;
                if (i15->field_14 < 1) {
                    continue;
                }
                if (i15->field_18 >= 16) {
                    return *(unsigned char *)(*(int *)&i15->field_4);
                }
                return i15->field_4;
            default:
                return -1;
            case 0:
                return (unsigned char)(0 >> 24);
            }
        }
        return -1;
    }
}
