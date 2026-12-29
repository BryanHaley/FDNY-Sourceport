struct Data_0049a5f0;
struct Class_0049a520 { Data_0049a5f0* field_0; int field_4; int field_8; int unknown_c[26]; char field_74; void sub_0049ade0(); void sub_0049aee0(); void sub_0049afe0(); void sub_0049b140(int); int sub_0049b3b0(int a1); };
extern "C" int strcmp(const char *, const char *);
#pragma intrinsic(strcmp)
int sub_0049a5f0(Data_0049a5f0*, char*, int, int*, int, char);
extern "C" int sub_004ba01a(int, int);

int Class_0049a520::sub_0049b3b0(int a1)
{
    Data_0049a5f0* i1;
    char* i2;
    Data_0049a5f0* i3;
    i1 = (Data_0049a5f0*)sub_004ba01a(a1, (int)"rb");
    this->field_0 = i1;
    if ((int)i1 == 0) {
        return -1;
    }
    i2 = (char*)((int)this + 12);
    if (sub_0049a5f0(i1, i2, (int)this + 112, (int*)((int)this + 4), 0, this->field_74) == 1) {
        do {
            if (strcmp((char *)((int)i2), (char *)((int)"ROC_SOUND_BUFFER2D")) == 0) {
                sub_0049b140(0);
            } else {
                if (strcmp((char *)((int)i2), (char *)((int)"ROC_SOUND_BUFFER3D")) == 0) {
                    sub_0049b140(1);
                } else {
                    if (strcmp((char *)((int)i2), (char *)((int)"ROC_MODEL")) == 0) {
                        sub_0049ade0();
                    } else {
                        if (strcmp((char *)((int)i2), (char *)((int)"ROC_BITMAP")) == 0) {
                            sub_0049aee0();
                        } else {
                            if (strcmp((char *)((int)i2), (char *)((int)"ROC_ALPHA_TEXTURE")) == 0) {
                                sub_0049afe0();
                            }
                        }
                    }
                }
            }
            i3 = this->field_0;
        } while (sub_0049a5f0(i3, i2, (int)this + 112, (int*)((int)this + 4), 0, this->field_74) == 1);
    }
    return 0;
}
