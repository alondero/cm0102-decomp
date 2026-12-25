#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099b80c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    s16 fn_0048e1c0(s32, s32);
};

s16 T::fn_0048e1c0(s32 a1, s32 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s16 v1;
    s16 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s16 v9;
    s16 v10;
    s32 v11;
    s16 v12;
    v2 = 0;
    v1 = 0;
    v3 = fn_00944e46(800);
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099b80c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1665);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        *(s32 *)a1 = 0;
        return 0;
    }
    v4 = -1;
    v5 = 255;
    if (*(s32 *)(self + 48) >= -1) {
        do {
            if (v4 == -1) {
                v6 = self;
            } else {
                v6 = *(s32 *)(*(s32 *)(self + 12) + v4 * 4);
            }
            if (*(s8 *)(v6 + 67) == 2) {
                v10 = 0;
                if (*(s16 *)(v6 + 62) > 0) {
                    do {
                        v11 = *(s32 *)(v10 * 59 + *(s32 *)(v6 + 177));
                        if (v11 != 0) {
                            for (v12 = 0; v12 < v2; v12 = v12 + 1) {
                                if (*(s32 *)(v3 + v12 * 4) == v11) {
                                    goto L15_l;
                                }
                            }
                            if (v2 < 200) {
                                *(s32 *)(v3 + v2++ * 4) = v11;
                            }
                        }
                    L15_l:;
                        ;
                        v10 = v10 + 1;
                    } while (v10 < *(s16 *)(v6 + 62));
                } else {
                    goto L26_l;
                }
            } else {
                v7 = 0;
                if (*(s16 *)(v6 + 62) > 0) {
                    do {
                        v8 = *(s32 *)(*(s32 *)(v6 + 167) + v7 * 6);
                        if (v8 != 0) {
                            for (v9 = 0; v9 < v2; v9 = v9 + 1) {
                                if (*(s32 *)(v3 + v9 * 4) == v8) {
                                    goto L24_l;
                                }
                            }
                            if (v2 < 200) {
                                *(s32 *)(v3 + v2++ * 4) = v8;
                            }
                        }
                    L24_l:;
                        ;
                        v7 = v7 + 1;
                    } while (v7 < *(s16 *)(v6 + 62));
                } else {
                    goto L26_l;
                }
            }
            v4 = v5;
        L26_l:;
            ;
            v4 = v4 + 1;
            v5 = (u8)v4;
        } while (v4 <= *(s32 *)(self + 48));
        v1 = v2;
    }
    *(s32 *)a1 = v3;
    return v1;
}
