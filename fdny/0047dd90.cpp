struct Class_0048a5c0;
struct Class_0047dd90 { int unknown_0[4]; float field_10; int unknown_14[8]; float field_34; int sub_0047dd90(); };
struct Class_0048a5c0 { int field_0; int field_4; int field_8; int field_c; void sub_0048a620(int*); };
extern char DAT_004ffad8[];

int Class_0047dd90::sub_0047dd90()
{
    int o0[1];
    *(int*)((int)o0) = (int)(this->field_34 - this->field_10);
    ((Class_0048a5c0*)DAT_004ffad8)->sub_0048a620((int*)((int)o0));
    return *(int*)((int)o0);
}
