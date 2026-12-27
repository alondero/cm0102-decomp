#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s32 fn_005fe700(s32, s32);
    u32 fn_005fe8d0();
};

u32 T::fn_005fe8d0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 *to;
    s32 n;
    s16 *to_1;
    s32 n_2;
    v7 = 0;
    v1 = 16;
    do {
        v8 = *(s32 *)g_00ae23bc;
        v6 = (v7 + *(s32 *)g_00ae2364 - 16) * 110 + v8;
        v5 = v6;
        if (*(s8 *)(v6 + 95) != 0) {
            v2 = ((T *)self)->fn_005fe700(v7 * 42735 + *(s32 *)self + 0x9ad4, v5);
            if (v2 == 0) {
                to = (s32 *)(v7 * 42735 + *(s32 *)self + 0x9ad4);
                n = 19;
                for (; n > 0; n--) {
                    *to++ = v2;
                }
                v3 = v7 * 42735 + *(s32 *)self + 0x9b20;
                to_1 = (s16 *)v3;
                n_2 = 1;
                for (; n_2 > 0; n_2--) {
                    *to_1++ = v2;
                }
                memset((s32 *)(v3 + 2), v2, 1);
            }
        }
        v7 = v7 + 1;
        v1 = v1 - 1;
    } while (v1 != 0);
    return 1;
}
