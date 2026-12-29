struct Data_00000000_797;
struct Data_00485260_4;
struct Data_005030d4;
struct Data_00000000_797 { int unknown_0[8]; int field_20; int unknown_24[3]; int field_30; int field_34; int field_38; };
struct Data_00485260_4 { Data_00000000_797* field_0; };
struct Data_005030d4 { Data_00485260_4* field_0; };
struct Local_00485260_0 { int field_0; };
struct Local_00485260_1 { int field_0; };
struct Local_00485260_2 { int field_0; };
extern char DAT_005030c4[];
extern char DAT_005030d4[];

void sub_00485260()
{
    Local_00485260_0 o0;
    Local_00485260_1 o1;
    Local_00485260_2 o2;
    Data_00485260_4* i3;
    Data_00485260_4* i4;
    int i5;
    Data_00485260_4* i6;
    i3 = ((Data_005030d4*)DAT_005030d4)->field_0;
    if (((int (__stdcall *)(int, int, int, int, int))i3->field_0->field_20)((int)i3, (int)&o0, (int)&o2, (int)&o1, 0) >= 0) {
        do {
            i4 = ((Data_005030d4*)DAT_005030d4)->field_0;
            ((void (__stdcall *)(int, int, int, int))i4->field_0->field_30)((int)i4, o0.field_0, o2.field_0, o1.field_0);
            i5 = o0.field_0;
            if (i5 == 1 || i5 == 2) {
                *(char*)DAT_005030c4 = 0;
                return;
            }
            i6 = ((Data_005030d4*)DAT_005030d4)->field_0;
        } while (((int (__stdcall *)(int, int, int, int, int))i6->field_0->field_20)((int)i6, (int)&o0, (int)&o2, (int)&o1, 0) >= 0);
        return;
    }
}
