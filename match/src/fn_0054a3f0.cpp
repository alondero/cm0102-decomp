#include "match.h"

struct T {
    s32 fn_0054a3f0();
};

s32 T::fn_0054a3f0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    { s32 y = *(u16 *)(self + 2) - 1600; v2 = y / 400 + y * 365 - y / 100 + y / 4 + *(s16 *)self; }
    if (*(s32 *)(self + 4) != 0) {
        v2 = v2 - 1;
    }
    v1 = v2 % 7;
    if ((s16)v1 > 0) {
        return v1 - 1;
    }
    if ((s16)v1 == 0) {
        return 6;
    }
    return v1;
}
