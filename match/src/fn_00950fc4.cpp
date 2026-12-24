#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_00950fc4(double x)
{
    u16 top;
    if (((u32 *)&x)[1] == 0x7ff00000 && ((u32 *)&x)[0] == 0) {
        return 1;
    }
    if (((u32 *)&x)[1] == 0xfff00000 && ((u32 *)&x)[0] == 0) {
        return 2;
    }
    if ((*(u16 *)((u8 *)&x + 6) & 0x7ff8) == 0x7ff8) {
        return 3;
    }
    if ((*(u16 *)((u8 *)&x + 6) & 0x7ff8) == 0x7ff0 && ((((u32 *)&x)[1] & 0x7ffff) != 0 || ((u32 *)&x)[0] != 0)) {
        return 4;
    }
    return 0;
}
