#include "match.h"

struct Bits3_1 {
    u8 before : 3;
    u8 field : 1;
};
s32 fn_005409b0(s32);
struct T {
    s8 fn_0076e070(s32);
};

s8 T::fn_0076e070(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = *(s32 *)(a1 + 36);
    if (v1 != 0) {
        if (fn_005409b0(v1) != 0) {
            return 2;
        }
        return ((Bits3_1 *)(a1 + 94))->field;
    }
    return -1;
}
