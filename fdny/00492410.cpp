struct Class_00492410 { int unknown_0[24]; int field_60; int field_64; int unknown_68[1]; int field_6c; int unknown_70[4]; char unknown_80; char field_81; char sub_00492410(); };
extern "C" __declspec(dllimport) void __fastcall geActor_ClearPose(int, int);
extern "C" __declspec(dllimport) void __fastcall geActor_SetPose(int, int, int, int);

char Class_00492410::sub_00492410()
{
    int i0;
    int i1;
    i0 = this->field_60;
    if (i0 == 0) {
        return 0;
    }
    if (this->field_81 == 0) {
        i1 = this->field_64;
        if (i1 == 0) {
            geActor_ClearPose(i0, (int)this + 16);
            return 1;
        }
        geActor_SetPose(i0, i1, this->field_6c, (int)this + 16);
    }
    return 1;
}
