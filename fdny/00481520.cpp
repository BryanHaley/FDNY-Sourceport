struct Class_00481520 { int field_0; int field_4; void sub_00481520(); };
extern char DAT_004e3680[];
extern "C" __declspec(dllimport) void __stdcall mixerClose(int);

void Class_00481520::sub_00481520()
{
    int i0;
    this->field_0 = (int)DAT_004e3680;
    i0 = this->field_4;
    if (i0 != 0) {
        mixerClose(i0);
    }
}
