#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7d6c[];
extern "C" u8 g_009cf254[];
extern "C" u8 g_009cf29c[];
extern "C" u8 g_009cf3d0[];
extern "C" u8 g_009cf428[];
extern "C" u8 g_009cf590[];
extern "C" u8 g_009cf728[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afb40(s32, s32);
void fn_004afbd0(s32, s16, s32);
s32 fn_004afd80(s32, s32);
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_004c2560();
};

u32 T::fn_004c2560()
{
    s32 self = (s32)this;
    u8 local_410[48];
    u8 local_3e0[120];
    u8 local_368[120];
    u8 local_2f0[120];
    u8 local_278[120];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
    u8 v3;
    u8 v4;
    u8 v5;
    u8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    v2 = 0;
    *(s32 *)(self + 242) = 16;
    v6 = 0;
    v5 = 0;
    v1 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf728 * 4);
    v4 = 0;
    v3 = 0;
    v12 = fn_00944e46(64);
    *(s32 *)(self + 238) = v12;
    if (v12 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009a7d6c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 610);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v7 = 0;
    v8 = *(s32 *)g_00ae23b4;
    if (*(s32 *)g_00ae235c > 0) {
        while (1) {
            if (fn_0053b900(v8) == 0) {
                v11 = *(s32 *)(v8 + 83);
                if (v11 != 0) {
                    v10 = *(s32 *)v11;
                    if (v10 == *(s32 *)g_009cf3d0) {
                        if (v6 < 30) {
                            *(s32 *)((u32)local_368 + v6 * 4) = v8;
                            v6 = v6 + 1;
                        }
                    } else {
                        if (v10 == *(s32 *)g_009cf29c) {
                            if (v5 < 30) {
                                *(s32 *)((u32)local_3e0 + v5++ * 4) = v8;
                            }
                        } else {
                            if (v10 == *(s32 *)g_009cf428) {
                                if (v4 < 30) {
                                    *(s32 *)((u32)local_2f0 + v4++ * 4) = v8;
                                }
                            } else {
                                if (v10 == *(s32 *)g_009cf254) {
                                    if (v3 < 30) {
                                        *(s32 *)((u32)local_278 + v3 * 4) = v8;
                                        v3 = v3 + 1;
                                    }
                                } else {
                                    v9 = *(s32 *)(v8 + 87);
                                    if (v9 != 0 && *(s32 *)v9 == *(s32 *)g_009cf590 && v2 < 12) {
                                        *(s32 *)((u32)local_410 + v2++ * 4) = v8;
                                    }
                                }
                            }
                        }
                    }
                }
                v7 = v7 + 1;
                v8 = v8 + 581;
                if (v7 >= *(s32 *)g_00ae235c) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    fn_004afbd0((u32)local_368, v6, 4);
    fn_004afbd0((u32)local_3e0, v5, 5);
    fn_004afbd0((u32)local_2f0, v4, 3);
    fn_004afbd0((u32)local_278, v3, 2);
    fn_004afbd0((u32)local_410, v2, 2);
    *(s32 *)(*(s32 *)(self + 238) + 8) = *(s32 *)local_368;
    *(s32 *)(*(s32 *)(self + 238) + 12) = *(s32 *)(local_368 + 4);
    *(s32 *)(*(s32 *)(self + 238) + 16) = *(s32 *)(local_368 + 8);
    *(s32 *)(*(s32 *)(self + 238) + 20) = *(s32 *)(local_368 + 12);
    *(s32 *)(*(s32 *)(self + 238) + 24) = *(s32 *)local_3e0;
    *(s32 *)(*(s32 *)(self + 238) + 28) = *(s32 *)(local_3e0 + 4);
    *(s32 *)(*(s32 *)(self + 238) + 32) = *(s32 *)(local_3e0 + 8);
    *(s32 *)(*(s32 *)(self + 238) + 36) = *(s32 *)(local_3e0 + 12);
    *(s32 *)(*(s32 *)(self + 238) + 40) = *(s32 *)(local_3e0 + 16);
    *(s32 *)(*(s32 *)(self + 238) + 44) = *(s32 *)local_2f0;
    *(s32 *)(*(s32 *)(self + 238) + 48) = *(s32 *)(local_2f0 + 4);
    *(s32 *)(*(s32 *)(self + 238) + 52) = *(s32 *)(local_2f0 + 8);
    *(s32 *)(*(s32 *)(self + 238) + 56) = *(s32 *)local_278;
    *(s32 *)(*(s32 *)(self + 238) + 60) = *(s32 *)(local_278 + 4);
    if (v1 == 0) {
        *(s32 *)*(s32 *)(self + 238) = *(s32 *)local_410;
        *(s32 *)(*(s32 *)(self + 238) + 4) = *(s32 *)(local_410 + 4);
    } else {
        *(s32 *)*(s32 *)(self + 238) = fn_004afd80(*(s32 *)g_009cf590 * 107 + *(s32 *)g_00ae23d0, 0);
        *(s32 *)(*(s32 *)(self + 238) + 4) = fn_004afd80(*(s32 *)(v1 + 4), 0);
        if (*(s32 *)*(s32 *)(self + 238) == *(s32 *)(*(s32 *)(self + 238) + 4)) {
            *(s32 *)*(s32 *)(self + 238) = fn_004afd80(*(s32 *)g_009cf590 * 107 + *(s32 *)g_00ae23d0, 1);
        }
    }
    fn_004afb40(*(s32 *)(self + 238), 16);
    return 1;
}
