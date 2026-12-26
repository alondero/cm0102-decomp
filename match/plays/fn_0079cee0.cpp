#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a6a22c[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae23e8;
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae2c90;
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b67a34[];
s32 fn_004b0700(s32);
s32 fn_00539c60(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u8 fn_0079cee0(s32);
};

u8 T::fn_0079cee0(s32 a1)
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
    s8 v14;
    s32 v15;
    s32 v16;
    s8 v17;
    s32 v18;
    s8 v19;
    s8 v20;
    s32 v21;
    s32 v22;
    s8 v23;
    s32 v24;
    v20 = 0;
    if (a1 != 0) {
        v22 = *(s32 *)a1;
        v24 = *(s32 *)(g_00adadfc + v22 * 4);
        if (v24 != 0) {
            v23 = *(s8 *)(v24 + 66);
            if (v23 != 4 && v23 != 2 && fn_004b0700(v22) != 0) {
                v7 = *(s32 *)(a1 + 93);
                if (v7 != 0) {
                    v6 = *(s32 *)v7;
                } else {
                    v6 = fn_0090cfc0(*(s32 *)g_00ae2350);
                }
                v8 = *(s32 *)(self + 12);
                v5 = v6 * 258 + v8;
                v21 = *(s16 *)(v5 + 16);
                v4 = v5;
                if (v21 > 0) {
                    v3 = v4 + 18;
                    do {
                        if (v20 == 0) {
                            if (*(s32 *)(v3 + 12) == *(s32 *)a1) {
                                v11 = *(s32 *)v3;
                                v20 = 1;
                                v1 = *(s32 *)(v3 + 4);
                                v2 = v1;
                            } else {
                                v1 = v2;
                            }
                        }
                        v3 = v3 + 16;
                        v21 = v21 - 1;
                    } while (v21 != 0);
                    if (v20 != 0) {
                        goto L18_l;
                    }
                }
                v11 = *(s32 *)(v4 + 8);
                v1 = *(s32 *)(v4 + 4);
            L18_l:;
                ;
                v9 = 0;
                if (v1 > 0) {
                    v13 = v11 * 43;
                    v12 = v1;
                    do {
                        v16 = v13 + g_00ae23e8;
                        if (v16 == v9) {
                            {
                                u8 file_name[256];
                                u8 file_type[256];
                                fn_00944cff((u32)g_00a6a22c, v9, v9, (s32)file_name, (s32)file_type);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2657);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v9);
                                *(s32 *)g_00b67a34 = v9;
                            }
                        } else {
                            v19 = *(s8 *)g_00ae2c92;
                            v18 = v16 + 14;
                            if (*(s16 *)(v16 + 12) - g_00ae2c90 > 0) {
                                v17 = v19 - *(s8 *)v18 - 1;
                            } else {
                                v17 = v19 - *(s8 *)v18;
                            }
                            if (v17 > 45) {
                                v15 = *(s32 *)(v16 + 22);
                            } else if (v17 > 40 && fn_0090cfc0(3) == 0) {
                                v15 = *(s32 *)(v13 + g_00ae23e8 + 22);
                            } else {
                                goto L34_l;
                            }
                            *(s32 *)(v13 + g_00ae23e8 + 4) = fn_00539c60(v15);
                            *(s32 *)(v13 + g_00ae23e8 + 8) = fn_00539c60(*(s32 *)(v13 + g_00ae23e8 + 22));
                            if (fn_0090cfc0(10) != 0) {
                                *(s8 *)(v13 + g_00ae23e8 + 37) = fn_0090cfc0(16) + 5;
                            } else {
                                v14 = fn_0090cfc0(11);
                                *(s8 *)(v13 + g_00ae23e8 + 37) = v14 + fn_0090cfc0(11);
                                v9 = 0;
                            }
                            *(s16 *)(v13 + g_00ae23e8 + 14) = fn_0090cfc0(5) + (*(s16 *)g_00ae2c92 - 27);
                            *(s16 *)(v13 + g_00ae23e8 + 12) = fn_0090cfc0(340);
                        }
                    L34_l:;
                        ;
                        v13 = v13 + 43;
                        v12 = v12 - 1;
                    } while (v12 != 0);
                    if (v1 > v9) {
                        v10 = v11 * 17;
                        do {
                            v10 = v10 + 17;
                            v1 = v1 - 1;
                            *(s8 *)(v10 + *(s32 *)self - 2) = 0;
                            *(s16 *)(v10 + *(s32 *)self - 9) = v9;
                            *(s16 *)(v10 + *(s32 *)self - 7) = v9;
                            *(s16 *)(v10 + *(s32 *)self - 5) = v9;
                            *(s32 *)(v10 + *(s32 *)self - 13) = v9;
                        } while (v1 != 0);
                    }
                }
                return 1;
            }
        }
    }
    return 0;
}
