#include "game.h"
#pragma optimize("s", on)
struct LD12 { u32 u[3]; };

extern "C" void fn_00952061(char *s, u32 n, LD12 *ld)
{
    s32 ex = 0x404e;
    ld->u[0] = 0;
    ld->u[1] = 0;
    ld->u[2] = 0;
    for (; n > 0; n--, s++) {
        LD12 tmp = *ld;
        fn_00952006((u32 *)ld);
        fn_00952006((u32 *)ld);
        fn_00951fa8((s32)ld, (s32)&tmp);
        fn_00952006((u32 *)ld);
        tmp.u[0] = *s;
        tmp.u[1] = 0;
        tmp.u[2] = 0;
        fn_00951fa8((s32)ld, (s32)&tmp);
    }
    while (ld->u[2] == 0) {
        ld->u[2] = ld->u[1] >> 16;
        ld->u[1] = (ld->u[1] << 16) | (ld->u[0] >> 16);
        ld->u[0] <<= 16;
        ex += 0xfff0;
    }
    while (!(ld->u[2] & 0x8000)) {
        fn_00952006((u32 *)ld);
        ex += 0xffff;
    }
    *(u16 *)((u8 *)ld + 10) = (u16)ex;
}
