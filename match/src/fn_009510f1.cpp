#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_00950fc4(double);

extern "C" s32 fn_009510f1(double x)
{
    u32 sign;
    if ((*(u16 *)((u8 *)&x + 6) & 0x7ff0) == 0x7ff0) {
        switch (fn_00950fc4(x)) {
        case 1:
            return 0x200;
        case 2:
            return 4;
        case 3:
            return 2;
        }
        return 1;
    }
    sign = *(u16 *)((u8 *)&x + 6) & 0x8000;
    if ((*(u16 *)((u8 *)&x + 6) & 0x7ff0) == 0 && ((((u32 *)&x)[1] & 0xfffff) != 0 || ((u32 *)&x)[0] != 0)) {
        return sign ? 0x10 : 0x80;
    }
    if (x == 0.0) {
        return sign ? 0x20 : 0x40;
    }
    return sign ? 8 : 0x100;
}
