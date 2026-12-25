#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf3e4;
extern "C" s32 g_009cf82c;
extern "C" s32 g_009cf830;
extern "C" s32 g_009cf834;
extern "C" s32 g_009cf838;
extern "C" u8 g_00a69698[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct T {
    u32 fn_0078d800();
};

u32 T::fn_0078d800()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s16 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s16 v8;
    s8 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    *(s32 *)(self + 242) = 20;
    v15 = fn_00945501(4, 20);
    *(s32 *)(self + 238) = v15;
    if (v15 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a69698, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 691);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v7 = *(s32 *)g_00ae23b4;
    for (v6 = 0; v6 < *(s32 *)g_00ae235c; v6 = v6 + 1, v7 = v7 + 581) {
        v14 = *(s32 *)(v7 + 83);
        if (v14 != 0 && *(s32 *)v14 == g_009cf3e4) {
            v13 = *(s32 *)(v7 + 96);
            if (v13 != 0) {
                v12 = *(s32 *)v13;
                if (v12 != 0) {
                    if (v12 == g_009cf82c) {
                        v9 = 0;
                        v11 = 5;
                    } else if (v12 == g_009cf830) {
                        v9 = 5;
                        v11 = 10;
                    } else if (v12 == g_009cf834) {
                        v9 = 10;
                        v11 = 15;
                    } else if (v12 == g_009cf838) {
                        v9 = 15;
                        v11 = 20;
                    } else {
                        goto L22_l;
                    }
                    v8 = v9;
                    if (v8 < v11) {
                        v10 = *(s32 *)(self + 238);
                        do {
                            if (*(s32 *)(v10 + v8 * 4) == 0) {
                                *(s32 *)(v10 + v8 * 4) = v7;
                                break;
                            }
                            v8 = v8 + 1;
                        } while (v8 < v11);
                    }
                }
            }
        }
    L22_l:;
        ;
    }
    v2 = *(s32 *)g_00ae23b4;
    for (v1 = 0; v1 < *(s32 *)g_00ae235c; v1 = v1 + 1, v2 = v2 + 581) {
        v5 = *(s32 *)(v2 + 83);
        if (v5 != 0 && *(s32 *)v5 == g_009cf3e4 && *(s32 *)(v2 + 96) == 0) {
            v4 = *(s32 *)(self + 238);
            v3 = 0;
            while (v3 < 20) {
                if (*(s32 *)(v4 + v3 * 4) == 0) {
                    *(s32 *)(v4 + v3 * 4) = v2;
                    break;
                }
                v3 = v3 + 1;
            }
        }
    }
    return 1;
}
