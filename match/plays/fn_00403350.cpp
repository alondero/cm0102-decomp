#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009873c0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00403350();
    void fn_00403600(s32, s32);
};

void T::fn_00403350()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    u8 v16;
    s32 v17;
    u8 v18;
    s32 v19;
    s16 v20;
    v20 = *(s16 *)(self + 526);
    if (v20 != -1) {
        v19 = v20 * 33;
        v4 = 0;
        *(s32 *)(self + 3049) = 0;
        *(s16 *)(*(s32 *)(self + 520) + v19 * 12 + 124) = *(s16 *)(self + 2930);
    } else {
        v4 = 0;
    }
    v17 = *(s32 *)(self + 24);
    *(s16 *)(self + 2934) = v4;
    if ((v17 & 0x80000) == 0) {
        v18 = *(u8 *)(self + 2987);
        if (v18 != 0) {
            if (v18 > 30) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009873c0, v4, v4, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 497);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v4);
                    *(s32 *)g_00b67a34 = v4;
                }
                return;
            }
            v16 = *(u8 *)(self + 2988);
            if (v16 != 0) {
                if (v16 > 30) {
                    {
                        u8 file_name_1[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_009873c0, v4, v4, (s32)file_name_1, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 507);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v4);
                        *(s32 *)g_00b67a34 = v4;
                    }
                    return;
                }
                if ((s8)(v17 & 1) != 0) {
                    v11 = 0;
                    v3 = v4;
                } else {
                    if ((s8)(v17 & 16) == 0) {
                        v3 = 8;
                        v11 = 2;
                        if (v16 != 1) {
                            goto L18_l;
                        }
                    }
                    v3 = 2;
                    v11 = 2;
                }
            L18_l:;
                ;
                v12 = *(s32 *)(self + 8) - v11 * 2 - *(s32 *)self + 1;
                v5 = *(s32 *)(self + 12) - v3 * 2 - *(s32 *)(self + 4) + 1;
                if (*(s32 *)(self + 20) + 1 > v16) {
                    ((T *)self)->fn_00403600(v11, v3);
                    v12 = v12 - 22;
                }
                v15 = *(u8 *)(self + 2987) - 1;
                for (v13 = 0; v13 <= *(u8 *)(self + 2987) - 1; v13 = v13 + 1) {
                    v4 = v4 + *(u8 *)(self + v13 + 2989);
                }
                v14 = 0;
                v10 = 0;
                if (v15 >= 0) {
                    do {
                        v14 = v14 + *(u8 *)(self + v10 + 2989);
                        if (v10 == 0) {
                            *(s32 *)(self + 28) = v11;
                        } else {
                            *(s32 *)(self + v10 * 4 + 28) = *(s32 *)(self + v10 * 4 + 264) + 2;
                        }
                        if (v10 < *(u8 *)(self + 2987) - 1) {
                            *(s32 *)(self + v10 * 4 + 268) = v14 * v12 / v4 + v11 - 1;
                        } else {
                            *(s32 *)(self + v10 * 4 + 268) = v12 + v11 - 1;
                        }
                        v10 = v10 + 1;
                    } while (v10 <= *(u8 *)(self + 2987) - 1);
                }
                v9 = *(u8 *)(self + 2988) - 1;
                v7 = 0;
                if (v9 >= 0) {
                    v6 = 0;
                    do {
                        v6 = v6 + *(u8 *)(self + v7 + 3019);
                        v7 = v7 + 1;
                    } while (v7 <= v9);
                } else {
                    v6 = 0;
                }
                v8 = 0;
                v1 = 0;
                if (v9 >= 0) {
                    do {
                        v8 = v8 + *(u8 *)(self + v1 + 3019);
                        if (v1 == 0) {
                            *(s32 *)(self + 148) = v3;
                        } else {
                            *(s32 *)(self + v1 * 4 + 148) = *(s32 *)(self + v1 * 4 + 384) + 2;
                        }
                        if (v1 < *(u8 *)(self + 2988) - 1) {
                            v2 = v8 * v5 / v6 + v3 - 1;
                        } else {
                            v2 = v5 + v3 - 1;
                        }
                        *(s32 *)(self + v1 * 4 + 388) = v2;
                        v1 = v1 + 1;
                    } while (v1 <= *(u8 *)(self + 2988) - 1);
                }
                return;
            }
            return;
        }
    }
}
