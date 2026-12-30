// Arc functions with the last digits that Visual C++ .NET 2002's library gave. They take and give the top of the
// processor's stack, as the compiler wants of these names.
// Without TAS_MATCHING the compiler takes its own.
#ifdef TAS_MATCHING
extern "C" {

__declspec(naked) void __cdecl _CIacos()
{
    __asm {
        fld st(0)
        fld1
        fadd st, st(1)
        fld1
        fsub st, st(2)
        fmulp st(1), st
        fsqrt
        fxch st(1)
        fpatan
        fxch st(1)
        fstp st(0)
        ret
    }
}

__declspec(naked) void __cdecl _CIasin()
{
    __asm {
        fld1
        fadd st, st(1)
        fld1
        fsub st, st(2)
        fmulp st(1), st
        fsqrt
        fpatan
        ret
    }
}
}
#endif
