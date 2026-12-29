struct Class_00407b70 { int unknown_0[4]; int field_10; int field_14; void sub_00407b70(); };
extern "C" void sub_004b7585(int);
void sub_004b8a9d(int);

void Class_00407b70::sub_00407b70()
{
    int i0;
    i0 = this->field_14;
    if (i0 > 0) {
        sub_004b7585(this->field_10);
        return;
    }
    if (i0 < 0) {
        sub_004b8a9d(this->field_10);
    }
}
