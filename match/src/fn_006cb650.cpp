#include "match.h"

struct T {
    u8 fn_006cb650(s8);
};

u8 T::fn_006cb650(s8 a1)
{
    s32 self = (s32)this;
    u32 v1;
    v1 = a1 - 37;
    switch ((s32)v1) {
    case 0:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 59:
    case 60:
        return 1;
    default:
        return 0;
    }
}
