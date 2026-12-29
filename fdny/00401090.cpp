struct C_00401090 { void sub_00401090(); };
struct C_004a3271 { void sub_004a3271(); };
struct C_004a3426 { int sub_004a3426(); };

void C_00401090::sub_00401090()
{
    int i0;
    i0 = (int)this + 20;
    ((C_004a3271 *)i0)->sub_004a3271();
    ((C_004a3426 *)i0)->sub_004a3426();
}
