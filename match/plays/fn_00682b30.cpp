#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f15f4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_006834f0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct T {
    void fn_00682b30(s32);
};

void T::fn_00682b30(s32 a1)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s16 v2;
    s32 v3;
    s8 v4;
    s16 v5;
    s16 v6;
    s32 v7;
    s16 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s16 v18;
    v1 = fn_00945501(*(s16 *)(self + 62), 59);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009f15f4, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 381);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        return;
    }
    for (v8 = 0; v8 < *(s16 *)(self + 62); v8 = v8 + 1) {
        v10 = v8 * 59;
        *(s32 *)(v10 + v1) = *(s32 *)(v10 + a1);
        v9 = 0;
        v18 = v8;
        if (*(s16 *)(self + 62) > 0) {
            do {
                if (v18 != v9) {
                    v17 = v9 * 59 + a1;
                    if (*(s16 *)(v10 + a1 + 25) == *(s16 *)(v17 + 25)) {
                        v14 = *(s16 *)(self + 62) - 1;
                        v12 = 0;
                        if (v14 > 0) {
                            v13 = *(s32 *)(v10 + a1 + 5);
                            v16 = *(s32 *)v17;
                            v15 = 0;
                            do {
                                if (*(s32 *)(v13 + v15 * 14) == v16) {
                                    v11 = v12 * 14;
                                    *(s8 *)(v10 + v1 + 17) += *(s8 *)(v13 + v11 + 4);
                                    *(s8 *)(v10 + v1 + 18) += *(s8 *)(v11 + *(s32 *)(v10 + a1 + 5) + 5);
                                    *(s8 *)(v10 + v1 + 19) += *(s8 *)(v11 + *(s32 *)(v10 + a1 + 5) + 6);
                                    *(s8 *)(v10 + v1 + 20) += *(s8 *)(v11 + *(s32 *)(v10 + a1 + 5) + 7);
                                    *(s16 *)(v10 + v1 + 21) += *(s16 *)(v11 + *(s32 *)(v10 + a1 + 5) + 8);
                                    *(s16 *)(v10 + v1 + 23) += *(s16 *)(v11 + *(s32 *)(v10 + a1 + 5) + 10);
                                    *(s16 *)(v10 + v1 + 25) += *(s16 *)(v11 + *(s32 *)(v10 + a1 + 5) + 12);
                                    break;
                                }
                                v12 = v12 + 1;
                                v15 = v12;
                            } while (v15 < v14);
                        }
                    }
                }
                v9 = v9 + 1;
                v18 = v8;
            } while (v9 < *(s16 *)(self + 62));
        }
    }
    fn_00945333(v1, *(s16 *)(self + 62), 59, (u32)fn_006834f0);
    v5 = *(s16 *)(self + 62);
    v4 = v5;
    v2 = 0;
    if (v5 > 0) {
        do {
            for (v6 = 0; v6 < *(s16 *)(self + 62); v6 = v6 + 1) {
                if (*(s32 *)(v2 * 59 + v1) == *(s32 *)(v6 * 59 + a1)) {
                    *(s8 *)(v6 * 59 + a1 + 4) = v4;
                    break;
                }
            }
            v3 = v2 + 1;
            if (v3 < *(s16 *)(self + 62) && fn_006834f0(v2 * 59 + v1, v3 * 59 + v1) != 0) {
                v4 = v4 - 1;
            }
            v2 = v2 + 1;
        } while (v2 < *(s16 *)(self + 62));
    }
    fn_009452ca(v1);
}
