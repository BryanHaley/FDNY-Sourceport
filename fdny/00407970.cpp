struct Class_00407970 { int field_0; int sub_00407970(); };
extern char DAT_00503ac4[];

int Class_00407970::sub_00407970()
{
    int i0;
    if (this->field_0 == 0) {
        i0 = *(int*)DAT_00503ac4 + 1;
        *(int*)DAT_00503ac4 = i0;
        this->field_0 = i0;
    }
    return this->field_0;
}
