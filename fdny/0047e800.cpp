struct Class_0047e800;
struct Class_0047e800 { int unknown_0[9]; float field_24; float field_28; float field_2c; int unknown_30[57]; float field_114; float field_118; float field_11c; void sub_0047e800(int a1, int a2); };
struct S12 { int w[3]; };

void Class_0047e800::sub_0047e800(int a1, int a2)
{
    if (a1 >= 0 && a1 <= 3) {
        ((Class_0047e800*)((int)this + a1 * 36))->field_24 = this->field_114 * 255.0f;
        ((Class_0047e800*)((int)this + a1 * 36))->field_28 = this->field_118 * 255.0f;
        ((Class_0047e800*)((int)this + a1 * 36))->field_2c = this->field_11c * 255.0f;
        *(S12 *)((int)this + 276) = *(S12 *)a2;
    }
}
