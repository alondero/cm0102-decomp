#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7de94[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" u32 strlen(s8 *);

u32 fn_00806260(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[512];


    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    s32 v6;
    u32 v7;
    u32 v8;
    s32 v9;
    u32 v10;
    v4 = 0;
    if (a1 == 0 || a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7de94, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 881);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v3 = strlen((s8 *)a1);
        v2 = strlen((s8 *)a2);
        if (v2 <= v3) {
            if (a3 != 0) {
                v5 = 0;
                v9 = a2;
                if (v2 > 0) {
                    while (1) {
                        if (*(s8 *)(a2 + v5) == 32 || v5 == v2 - 1) {
                            v6 = 0;
                            if (v5 < v2 - 1) {
                                *(s8 *)(a2 + v5) = 0;
                            }
                            v10 = 0;
                            v8 = strlen((s8 *)v9);
                            switch (v8 + 1) {
                            default:
                                if (v8 <= v3) {
                                    v7 = v3 - v8 + 1;
                                    if (v7 != 0) {
                                        do {
                                            if (v6 != 0) {
                                                break;
                                            }
                                            if (fn_0090c1d0(v10 + a1, v9, 0, v8) == 0) {
                                                v6 = 1;
                                            }
                                            v10 = v10 + 1;
                                        } while (v10 < v7);
                                    }
                                }
                                break;
                            case 1:
                                break;
                            }
                            if (v5 < v2 - 1) {
                                *(s8 *)(a2 + v5) = 32;
                            }
                            if (v6 == 0) {
                                v9 = a2 + v5 + 1;
                            } else {
                                break;
                            }
                        }
                        v5 = v5 + 1;
                        if (v5 >= v2) {
                            return 0;
                        }
                    }
                } else {
                    goto L28_l;
                }
            } else {
                v1 = v3 - v2 + 1;
                if (v1 != 0) {
                    while (1) {
                        if (fn_0090c1d0(v4 + a1, a2, 0, v2) != 0) {
                            v4 = v4 + 1;
                            if (v4 >= v1) {
                                return 0;
                            }
                        } else {
                            break;
                        }
                    }
                } else {
                    goto L28_l;
                }
            }
            return 1;
        }
    }
L28_l:;
    ;
    return 0;
}
