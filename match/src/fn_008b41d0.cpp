#include "match.h"

extern "C" u8 g_00ae2364[];
struct T {
    s16 fn_008b41d0(s32, s8);
    s32 fn_008b4cd0(s32);
};

s16 T::fn_008b41d0(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    u8 local_18[24];
    s32 v1;
    s16 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v2 = 0;
    v3 = 0;
    *(s32 *)local_18 = 0x3f800000;
    *(s32 *)(local_18 + 4) = 0x3fb9999a;
    *(s32 *)(local_18 + 8) = 0x3fd9999a;
    *(s32 *)(local_18 + 12) = 0x3ff33333;
    *(s32 *)(local_18 + 16) = 0x40033333;
    *(s32 *)(local_18 + 20) = 0x400ccccd;
    if (a1 == 0) {
        return 0;
    }
    v8 = *(s32 *)(a1 + 207);
    if (v8 != 0 && *(s32 *)v8 >= *(s32 *)g_00ae2364 - 16) {
        v5 = ((T *)self)->fn_008b4cd0(v8);
        v6 = 0;
        v7 = 6;
        do {
            if (*(s32 *)(v6 + v5) != -1) {
                v4 = *(s8 *)(a2 + v6 + v5 + 4);
                if (v4 != 0) {
                    v3 = v3 + 1;
                    v2 = v2 + v4;
                }
            }
            v6 = v6 + 9;
            v7 = v7 - 1;
        } while (v7 != 0);
        if (v3 != 0) {
            v2 = (s32)((float)v2 / *(float *)((u32)local_18 + v3 * 4 - 4));
        }
        v1 = (s32)((float)v2 / 0.175);
        return (s16)v1 < 50 ? 50 : v1;
    }
    return 100;
}
