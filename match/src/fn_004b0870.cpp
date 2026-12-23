#include "match.h"


u32 fn_004b0870(u32 arg)
{
    s32 remainder;
    s16 low;
    remainder = 0;
    low = (s16)arg;
    if (low < 1000) {
        remainder = low % 10;
    }
    return arg - (u32)remainder;
}
