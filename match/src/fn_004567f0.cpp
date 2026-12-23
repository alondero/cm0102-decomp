#include "match.h"

struct T {
    void fn_004567f0(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
    u32 fn_0055fba0(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
};

void T::fn_004567f0(u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11)
{
    void *self = (void *)this;
    s32 idx;
    u32 off;
    void *inner;
    idx = *(s16 *)((u8 *)self + 0x382a);
    off = (u32)idx * 768u;
    inner = (void *)*(u32 *)((u8 *)self + off + 0x7fc);
    ((T *)inner)->fn_0055fba0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
}
