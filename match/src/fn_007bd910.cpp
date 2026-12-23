#include "match.h"

struct T {
    s16 fn_007bd910();
};

s16 T::fn_007bd910()
{
    s8 n = *(s8 *)((u8 *)this + 417);
    s8 idx = *(s8 *)((u8 *)this + 416);
    s16 sum = 0;
    for (s8 i = 0; i < n; i++) {
        sum += *(s8 *)((u8 *)this + idx * 41 + 24);
        if (++idx == 10) {
            idx = 0;
        }
    }
    return sum;
}
