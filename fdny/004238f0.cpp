struct Class_004238f0 { char field_0; int sub_004238f0(); };
extern char DAT_00502a31[];

int Class_004238f0::sub_004238f0()
{
    this->field_0 = *(char*)DAT_00502a31;
    *(char*)DAT_00502a31 = 1;
    return (int)this;
}
