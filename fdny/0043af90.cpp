struct Class_0043af90;
struct Class_0043af90 { int field_0; void sub_00490190(); };
struct T0 {
    int w[1];
    ~T0() { ((Class_0043af90 *)this)->sub_00490190(); }
};

struct C_0043af90 {
    T0 m0;
    ~C_0043af90();
};

C_0043af90::~C_0043af90()
{
    ((Class_0043af90*)((int)this + 12))->sub_00490190();
}
