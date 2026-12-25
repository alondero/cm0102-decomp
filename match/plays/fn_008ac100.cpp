#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    u32 fn_008ac100(s8, s8);
};

u32 T::fn_008ac100(s8 a1, s8 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s8 v10;
    if (a1 < 0 || a1 > 19 || a2 < 0 || a2 > 19) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1fde);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else if (*(s32 *)(self + 4) != 0) {
        memcpy((s32 *)(self + 0x4a63), (s32 *)(self + 3652), 0x3c1f);
        v10 = *(s8 *)(self + 0x4a1f);
        *(s32 *)(self + 0xc4de) = 1;
        for (v3 = 0; v3 < v10; v3 = v3 + 1) {
            if (a2 == *(s8 *)(v3 + self + 0x4a0d)) {
                v2 = v3 + self;
                memcpy((s32 *)(self + *(s8 *)(v3 + self + 0x4a0d) * 446 + 0x2735), (s32 *)(*(s32 *)(self + 4) + *(s8 *)(v3 + self + 0x4a0d) * 446 + *(s8 *)(self + 3561) * 0x22d8 + 0x4796), 446);
                memcpy((s32 *)(self + *(s8 *)(v2 + 0x4a16) * 446 + 0x2735), (s32 *)(*(s32 *)(self + 4) + *(s8 *)(v2 + 0x4a16) * 446 + *(s8 *)(self + 3561) * 0x22d8 + 0x4796), 446);
                *(s8 *)(v2 + 0x4a0d) = a1;
                a2 = *(s8 *)(v2 + 0x4a16);
                goto L9_l;
            }
        }
        *(s8 *)(v10 + self + 0x4a0d) = a1;
        *(s8 *)(*(s8 *)(self + 0x4a1f) + self + 0x4a16) = a2;
        *(s8 *)(self + 0x4a1f) += 1;
    L9_l:;
        ;
        v5 = self + a1 * 446 + 0x2735;
        v1 = self + a2 * 446 + 0x2735;
        v8 = *(s16 *)(*(s32 *)(self + 4) + 0x8ed0) / 11;
        *(s8 *)(v5 + 31) = v8;
        v9 = *(s16 *)(*(s32 *)(self + 4) + 0x8ed4);
        if (v9 <= 1155) {
            if (v9 != 1155) {
                if (v9 != 495) {
                    if (v9 == 990) {
                        v7 = v8;
                        if (v8 >= 90) {
                            v7 = 90;
                        }
                    } else {
                        goto L24_l;
                    }
                } else {
                    v7 = v8;
                    if (v8 >= 45) {
                        v7 = 45;
                    }
                }
            } else {
                v7 = v8;
                if (v8 >= 105) {
                    v7 = 105;
                }
            }
        } else if (v9 == 1320) {
            v7 = v8;
            if (v8 >= 120) {
                v7 = 120;
            }
        } else {
            goto L24_l;
        }
        *(s8 *)(v5 + 31) = v7;
    L24_l:;
        ;
        v6 = *(s8 *)(v1 + 25);
        if (v6 == -2) {
            *(s8 *)(v5 + 25) = *(s8 *)(v1 + 26);
        } else {
            *(s8 *)(v5 + 25) = v6;
        }
        v4 = *(s8 *)(v5 + 31);
        *(s8 *)(v1 + 25) = -4;
        *(s8 *)(v1 + 32) = v4;
        *(s8 *)(v1 + 30) = 1;
        *(s32 *)(self + 0x4a5f) = 1;
        return 1;
    }
    return 0;
}
