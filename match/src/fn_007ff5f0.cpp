#include "match.h"

extern "C" u32 fn_00944c94(void *);
struct T {
    void fn_0077a890();
    u32 fn_007fc690();
    void fn_007ff5f0();
};

void T::fn_007ff5f0()
{
    u8 *self = (u8 *)this;
    u32 pointer;
    u32 result;
    pointer = *(u32 *)(self + 0x3840);
    if (!pointer) {
        0;
        return;
    }
    result = ((T *)(u32)self)->fn_007fc690();
    pointer = *(u32 *)(self + 0x3840);
    if (pointer) {
        ((T *)pointer)->fn_0077a890();
        result = fn_00944c94((void *)pointer);
    }
    *(u32 *)(self + 0x3840) = 0;
    result;
}
