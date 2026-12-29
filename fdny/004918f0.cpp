struct Class_004918f0 { int field_0; int field_4; int field_8; void sub_004918f0(); };
int sub_004928b0(int);
void sub_004928d0(int);
extern "C" __declspec(dllimport) int __fastcall geActor_GetMotionCount(int);
extern "C" __declspec(dllimport) int __fastcall geActor_DefCreateFromFile(int);
extern "C" __declspec(dllimport) void __fastcall geActor_DefDestroy(int);

void Class_004918f0::sub_004918f0()
{
    int i0;
    int i1;
    geActor_DefDestroy((int)this);
    i0 = sub_004928b0(this->field_4 + 12);
    this->field_0 = geActor_DefCreateFromFile(i0);
    sub_004928d0(i0);
    i1 = this->field_0;
    if (i1 != 0) {
        this->field_8 = geActor_GetMotionCount(i1);
    }
}
