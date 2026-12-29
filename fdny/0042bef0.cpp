struct Local_0042bef0_0 { __int64 field_0; };

__int64 sub_0042bef0()
{
    Local_0042bef0_0 o0;
    __asm {
        pushad
        rdtsc
        mov dword ptr o0[0], eax
        mov dword ptr o0[4], edx
        popad
    };
    return o0.field_0;
}
