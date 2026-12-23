#include "match.h"

void fn_005b73a0(s32, s32, s32);
struct E { s8 pos; s8 other; u8 rest[444]; };
struct Club { u8 p[25]; E squad[20]; };
struct T {
    u32 fn_005b2e80(u32, s32);
};

u32 T::fn_005b2e80(u32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 local_4;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    fn_005b73a0(a1, (u32)&local_4, (u32)&a1);
        v8 = local_4;
    for (v2 = 0; v2 < 11; v2++) {
        v6 = *(s16 *)(self + 301 + v2 * 2);
        if ((s16)(*(s16 *)(self + 301 + v2 * 2) & v8) && (s16)(*(s16 *)(self + 301 + v2 * 2) & 512)) {
            goto found;
        }
    }
    return 0;
found:
    if (a2 != 0) {
        for (v1 = 0; v1 < 20; v1++) {
            if (((Club *)a2)->squad[v1].pos == (s8)v2 || ((Club *)a2)->squad[v1].pos == -2 && ((Club *)a2)->squad[v1].other == (s8)v2) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
