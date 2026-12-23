#include "match.h"

extern "C" u8 g_009b8448[];
extern "C" u8 g_009b8460[];
struct T {
    s8 fn_0054cfb0();
};

s8 T::fn_0054cfb0()
{
    s32 self = (s32)this;
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    v4 = (u32)g_009b8460;
    if (*(s32 *)(self + 4) == 0) {
        v4 = (u32)g_009b8448;
    }
    v2 = *(s16 *)self;
    v1 = 11;
    v3 = v4 + 22;
    while (v1 >= 0) {
        if (*(s16 *)v3 < v2) {
            return v1;
        }
        v1 = v1 - 1;
        v3 = v3 - 2;
    }
    return -1;
}
