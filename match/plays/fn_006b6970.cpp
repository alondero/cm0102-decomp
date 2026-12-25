#include "match.h"
#include "classes.h"
void before() {}
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15708[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b67a50;
extern "C" s32 g_00b6b7c0;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00de2f70;
void fn_005e8290(s32, s32, s32);
s32 fn_00765480(s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct New1 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New1() {} };
struct fn_006b7e50 { u8 body[0xf63b]; fn_006b7e50(); };
struct T {
    void fn_006b7f20(s32, s32, s32, s32);
    void fn_006b97a0();
    s8 fn_006b98c0(s32);
    void fn_007293f0(s32, s32);
    s16 fn_007fffa0(s32);
    void fn_0090d6b0(s32);
};

void fn_006b6970()
{
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s16 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    v16 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
    if (v16 != 0) {
        v2 = fn_00765480(v16);
        if (v2 != 0) {
            v1 = *(s32 *)(v2 + 226);
            if (v1 != 0) {
                v8 = 1;
                v11 = 0;
                while (1) {
                    v15 = *(s32 *)g_00ae23bc;
                    v14 = (*(s32 *)g_00ae2364 + v11 - 16) * 110 + v15;
                    v13 = v14;
                    if (*(s8 *)(v14 + 95) != 0 && v13 != v16 && *(s32 *)(fn_00765480(v13) + 226) == v1) {
                        v12 = g_00b77c7a;
                        if (((T *)(u32)g_00b74450)->fn_007fffa0(v13) != v12) {
                            v8 = 0;
                        } else {
                            break;
                        }
                    }
                    v11 = v11 + 1;
                    if (v11 >= 16) {
                        v9 = *(s32 *)(v1 + 91);
                        if (v9 != 0) {
                            v10 = g_00b77c7a;
                            if (*(s32 *)(v9 + v10 * 4 + 5) != 0) {
                                *(s32 *)(v9 + v10 * 4 + 5) = 0;
                                *(s8 *)(v9 + 261) -= 1;
                            }
                            if (*(s32 *)(v9 + g_00b77c7a * 4 + 69) != 0) {
                                *(s32 *)(v9 + g_00b77c7a * 4 + 69) = 0;
                                *(s8 *)(v9 + 262) -= 1;
                            }
                            if (*(s32 *)(v9 + g_00b77c7a * 4 + 133) != 0) {
                                *(s32 *)(v9 + g_00b77c7a * 4 + 133) = 0;
                                *(s8 *)(v9 + 263) -= 1;
                            }
                            if (*(s32 *)(v9 + g_00b77c7a * 4 + 197) != 0) {
                                *(s32 *)(v9 + g_00b77c7a * 4 + 197) = 0;
                                *(s8 *)(v9 + 264) -= 1;
                            }
                            if (v8 != 0) {
                                if (*(s32 *)(v1 + 87) == 0) {
                                    v6 = (u32)new fn_006b7e50();
                                    *(s32 *)(v1 + 87) = v6;
                                    if (v6 == 0) {
                                        {
                                            u8 file_name[256];
                                            u8 file_type[256];
                                            fn_00944cff((u32)g_00a15708, 0, 0, (s32)file_name, (s32)file_type);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2635);
                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                            *(s32 *)g_00b67a34 = 0;
                                        }
                                        return;
                                    }
                                    ((T *)v6)->fn_006b7f20(v1 + 4, 0, 0, 0);
                                }
                                if (*(s8 *)(v1 + 103) != 2) {
                                    do {
                                        if (*(s8 *)(v1 + 103) == 8) {
                                            break;
                                        }
                                        v5 = ((T *)*(s32 *)(v1 + 87))->fn_006b98c0(-1);
                                        *(s8 *)(v1 + 103) = v5;
                                        if (v5 == 2 || v5 == 8) {
                                            *(s32 *)(g_00b67a50 + 37) += 1;
                                        }
                                    } while (*(s8 *)(v1 + 103) != 2);
                                }
                                if (*(s8 *)(v1 + 103) != 8) {
                                    v4 = (u32)new New1;
                                    *(s32 *)(v1 + 95) = v4;
                                    if (v4 == 0) {
                                        {
                                            u8 file_name_1[256];
                                            u8 file_type_2[256];
                                            fn_00944cff((u32)g_00a15708, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2664);
                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                            *(s32 *)g_00b67a34 = 0;
                                        }
                                        return;
                                    }
                                    ((T *)g_00b6b7c0)->fn_007293f0(*(s32 *)(v1 + 87), v4);
                                }
                                v3 = *(s32 *)(v1 + 87);
                                if (v3 != 0) {
                                    ((T *)v3)->fn_006b97a0();
                                    fn_00944c94(v3);
                                }
                                *(s32 *)(v1 + 87) = 0;
                                ((T *)g_00de2f70)->fn_0090d6b0(v1 + 4);
                                break;
                            }
                            break;
                        }
                        break;
                    }
                }
            }
        }
    }
}
