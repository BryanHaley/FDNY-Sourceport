struct Class_0042c240;
struct Class_0042d5d0;
struct Data_00502b18;
struct Class_0042d5d0 { Class_0042c240* field_0; int unknown_4[3]; int field_10; int unknown_14[11]; int field_40; int unknown_44[1]; int field_48; int unknown_4c[66]; int field_154; int field_158; int field_15c; int field_160; int field_164; int field_168; int field_16c; int unknown_170[69]; char field_284; char unknown_285; char unknown_286; char unknown_287; int field_288; int field_28c; int field_290; int field_294; };
struct Data_00502b18 { Class_0042d5d0* field_0; };
extern char DAT_00502b18[];
struct V0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int call(); };

void sub_0042cf50()
{
    int i0;
    i0 = ((Data_00502b18*)DAT_00502b18)->field_0->field_10;
    if (i0 != 0) {
        ((V0 *)i0)->call();
        return;
    }
}
