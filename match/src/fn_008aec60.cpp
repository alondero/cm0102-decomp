#include "match.h"

s32 __stdcall fn_00944c3a(u32);
struct T {
    void fn_008aec60();
};

void T::fn_008aec60()
{
    u8 *self = (u8 *)this;
    u32 *p;
    u32 n;
    u32 v;
    p = (u32 *)(self + 0x288u);
    n = 0x14u;
    do {
        v = *p;
        if (v != 0xffffffffu) {
            fn_00944c3a(v);
            *p = 0xffffffffu;
        }
        p++;
    } while (--n != 0);
}
