#include "match.h"

extern "C" u8 g_009b8448[];
extern "C" u8 g_009b8460[];
struct T {
    s16 fn_0054cf70();
};

s16 T::fn_0054cf70()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    v2 = (u32)g_009b8460;
    if (*(s32 *)(self + 4) == 0) {
        v2 = (u32)g_009b8448;
    }
    v1 = 11;
    v3 = *(s16 *)self;
    v4 = v2 + 22;
    while (v1 >= 0) {
        if (*(s16 *)v4 < v3) {
            return v3 - *(s16 *)(v2 + v1 * 2);
        }
        v1 = v1 - 1;
        v4 = v4 - 2;
    }
    return -1;
}
