#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf11c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
s32 fn_0053b4f0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00600ee0();
};

void T::fn_00600ee0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    v4 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
    if (v4 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cf11c, v4, v4, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2960);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v4);
            *(s32 *)g_00b67a34 = v4;
        }
        return;
    }
    v6 = *(s32 *)self;
    v3 = *(s32 *)v4 * 0xa6ef - *(s32 *)g_00ae2364 * 0xa6ef + 0xa6ef0;
    v5 = *(s8 *)(v6 + v3 + 0x9a69);
    if (v5 == 1) {
        v5 = 0;
    }
    v11 = *(s32 *)(v4 + 36);
    v2 = v6 + v5 * 0x1ecd + v3 + 0x1e05;
    if (v11 != 0) {
        v9 = fn_0053b4f0(*(s32 *)(v11 + 83));
    }
    v1 = 50;
    while (v1 != 0) {
        v8 = *(s32 *)v2;
        if (v8 != -1) {
            v7 = *(s32 *)g_00ae23bc + v8 * 110;
            v10 = *(s8 *)(v3 + *(s32 *)self + 0x9a69);
            if (v10 != 0 && v10 != 1) {
                if (v10 == 2) {
                    if (*(s32 *)(v7 + 36) != *(s32 *)(v4 + 36)) {
                        goto L23_l;
                    }
                } else {
                    if (v10 == 3) {
                        if (*(s32 *)(v7 + 36) == *(s32 *)(v4 + 36)) {
                            if ((s8)(*(s8 *)(v7 + 94) & 8) == 0) {
                                goto L23_l;
                            }
                            goto L24_l;
                        }
                        goto L23_l;
                    }
                    if (v10 == 4) {
                        if (*(s32 *)(v7 + 36) != v9) {
                            goto L23_l;
                        }
                    } else {
                        goto L24_l;
                    }
                }
                if ((s8)(*(s8 *)(v7 + 94) & 4) == 0) {
                } else {
                    goto L24_l;
                }
            } else if (*(s32 *)(v7 + 57) == *(s32 *)(v4 + 57)) {
                goto L24_l;
            }
        L23_l:;
            ;
            *(s32 *)v2 = -1;
        }
    L24_l:;
        ;
        v2 = v2 + 4;
        v1 = v1 - 1;
    }
}
