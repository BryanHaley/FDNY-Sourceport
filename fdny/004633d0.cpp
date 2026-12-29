struct Class_004633d0 { int unknown_0[783]; char field_c3c; char sub_004633d0(int a1); };
struct S12 { int w[3]; };

char Class_004633d0::sub_004633d0(int a1)
{
    if (this->field_c3c == 0) {
        return 0;
    }
    *(S12 *)a1 = *(S12 *)((int)this + 3136);
    return 1;
}
