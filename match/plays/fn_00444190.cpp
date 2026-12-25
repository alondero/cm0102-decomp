#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098b644[];
extern "C" s32 g_009cf260;
extern "C" s32 g_009cf590;
extern "C" s32 g_009cf654;
extern "C" s32 g_009cf858;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae2c90;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_006827d0(s32);
};
struct V10_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s8 call(s32, s32); };

u32 fn_00444190(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 v1;
    s8 v2;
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
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s8 v21;
    s32 v22;
    s32 v23;
    v18 = 0;
    v9 = 0;
    if (a4 != 0) {
        *(s32 *)a4 = 0;
    }
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098b644, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 874);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v22 = *(s32 *)(a1 + 83);
        v4 = *(s32 *)(a1 + 87);
        if (v22 != 0 && *(s32 *)v22 == g_009cf260 && a5 != 0) {
            if (g_00ae2c90 > *(s16 *)(u32)&(Date(1, 1, 2001, -1)) && g_00ae2c90 < *(s16 *)(u32)&(Date(20, 5, 2001, -1))) {
                v21 = 1;
            } else {
                v21 = 0;
            }
            if (v21 != 0) {
                v4 = *(s32 *)(a1 + 96);
            }
        }
        if (v4 != 0) {
            v3 = *(s32 *)(g_00adadfc + *(s32 *)v4 * 4);
            if (v3 != 0) {
                v20 = *(s32 *)(v3 + 4);
                v2 = *(s8 *)(v3 + 48);
                v19 = 7;
                if (v20 != 0) {
                    if (*(s32 *)v20 == g_009cf654) {
                        v2 = -1;
                    }
                    v19 = 7;
                    if (v20 != 0) {
                        v19 = 7;
                        if (*(s32 *)v20 == g_009cf858) {
                            v19 = 0;
                        }
                    }
                }
                if (v2 >= -1) {
                    v10 = 0;
                    while (1) {
                        if (v2 == -1) {
                            v1 = v3;
                        } else {
                            v1 = *(s32 *)(*(s32 *)(v3 + 12) + v2 * 4);
                        }
                        if (*(s8 *)(v1 + 67) == 2 && *(s16 *)(v1 + 169) > (s8)v19) {
                            *(s32 *)(v1 + 173) = v18;
                            ((T *)v1)->fn_006827d0(v18);
                            v15 = *(s16 *)(v1 + 62);
                            v7 = 0;
                            if (v15 > 0) {
                                v17 = *(s32 *)(v1 + 177);
                                do {
                                    v16 = *(s32 *)v17;
                                    if (v16 == a1) {
                                        if (*(s32 *)*(s32 *)(v3 + 4) != g_009cf590 && v2 != -1 && *(s8 *)(v17 + 17) == 0) {
                                            if (v16 == a1) {
                                                v10 = v1;
                                                v13 = v7;
                                                break;
                                            }
                                        } else {
                                            *(s16 *)(a2 + 4) = *(s16 *)(v1 + 64);
                                            v8 = a2 + 7;
                                            *(s32 *)a2 = *(s32 *)v4;
                                            v6 = v7 * 59;
                                            *(s8 *)(v8 - 1) = *(s8 *)(v6 + *(s32 *)(v1 + 177) + 4);
                                            v5 = v6 + *(s32 *)(v1 + 177) + 13;
                                            *(s32 *)v8 = *(s32 *)v5;
                                            *(s32 *)(v8 + 4) = *(s32 *)(v5 + 4);
                                            *(s32 *)(v8 + 8) = *(s32 *)(v5 + 8);
                                            *(s16 *)(v8 + 12) = *(s16 *)(v5 + 12);
                                            *(s32 *)a3 = ((V10_0 *)v3)->call(1, 1);
                                            if (a4 != 0) {
                                                *(s32 *)a4 = v1;
                                            }
                                            v23 = 1;
                                            return v23;
                                        }
                                    }
                                    v7 = v7 + 1;
                                    v17 = v17 + 59;
                                } while (v7 < v15);
                                v9 = v10;
                            }
                        }
                        v2 = v2 - 1;
                        if (v2 < -1) {
                            break;
                        }
                        v18 = 0;
                    }
                    if (v9 != 0) {
                        *(s16 *)(a2 + 4) = *(s16 *)(v9 + 64);
                        v14 = a2 + 7;
                        *(s32 *)a2 = *(s32 *)*(s32 *)(a1 + 87);
                        v12 = v13 * 59;
                        *(s8 *)(v14 - 1) = *(s8 *)(*(s32 *)(v9 + 177) + v12 + 4);
                        v11 = *(s32 *)(v9 + 177) + v12 + 13;
                        *(s32 *)v14 = *(s32 *)v11;
                        *(s32 *)(v14 + 4) = *(s32 *)(v11 + 4);
                        *(s32 *)(v14 + 8) = *(s32 *)(v11 + 8);
                        *(s16 *)(v14 + 12) = *(s16 *)(v11 + 12);
                        if (a4 != 0) {
                            *(s32 *)a4 = v9;
                        }
                        v23 = 1;
                        return v23;
                    }
                }
            }
        }
    }
    v23 = 0;
    return v23;
}
