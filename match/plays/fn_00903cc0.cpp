#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf20c;
extern "C" s32 g_009cf240;
extern "C" s32 g_009cf244;
extern "C" s32 g_009cf258;
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf2fc;
extern "C" s32 g_009cf300;
extern "C" s32 g_009cf314;
extern "C" s32 g_009cf360;
extern "C" s32 g_009cf3a0;
extern "C" s32 g_009cf3d4;
extern "C" s32 g_009cf408;
extern "C" s32 g_009cf434;
extern "C" s32 g_009cf448;
extern "C" s32 g_009cf450;
extern "C" s32 g_009cf45c;
extern "C" s32 g_009cf470;
extern "C" s32 g_009cf488;
extern "C" u8 g_00aa1a1c[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae2c92;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s8 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_00903cc0();
};

u32 T::fn_00903cc0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s8 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    v4 = 0;
    v12 = 0;
    if (*(s8 *)(self + 1080) > 0) {
        v3 = 255;
        v6 = 255;
        v8 = 255;
        do {
            v11 = v4 * 18 + self;
            v17 = *(s32 *)v11;
            v10 = v11;
            if (v17 == g_009cf2fc) {
                v8 = (u8)v4;
            } else if (v17 == g_009cf470) {
                v6 = (u8)v4;
            } else if (v17 == g_009cf240) {
                v3 = (u8)v4;
            }
            if (v17 == g_009cf3a0) {
                *(s8 *)(v10 + 12) = 0;
            }
            if (v4 < 3) {
                *(s8 *)(v10 + 12) = 4;
            } else if (v4 < 6) {
                *(s8 *)(v10 + 12) = 3;
            } else if (v4 < 15) {
                *(s8 *)(v10 + 12) = 2;
            } else if (v4 < 48) {
                *(s8 *)(v10 + 12) = 1;
            } else {
                *(s8 *)(v10 + 12) = 0;
            }
            v16 = *(s32 *)v10;
            if (v16 == g_009cf3a0 || v16 == g_009cf450) {
                *(s8 *)(v10 + 13) = 0;
            }
            if (v4 < 6) {
                *(s8 *)(v10 + 13) = 3;
            } else if (v4 < 8) {
                *(s8 *)(v10 + 13) = 4;
            } else if (v4 < 15) {
                *(s8 *)(v10 + 13) = 2;
            } else if (v4 < 21) {
                *(s8 *)(v10 + 13) = 3;
            } else if (v4 < 48) {
                *(s8 *)(v10 + 13) = 2;
            } else if (v4 < 50) {
                *(s8 *)(v10 + 13) = 1;
            }
            v14 = *(s32 *)v10;
            if (v14 != g_009cf3d4 && v14 != g_009cf450 && v14 != g_009cf20c && v14 != g_009cf258 && v14 != g_009cf3a0) {
                if (v14 == g_009cf45c) {
                    *(s8 *)(v10 + 14) = 1;
                    goto L66_l;
                }
                v13 = g_00ae2c92;
                if (v14 == g_009cf300 && v13 == 2001) {
                    *(s8 *)(v10 + 14) = 4;
                    goto L66_l;
                }
                if (v14 == g_009cf314 && v13 == 2001) {
                    *(s8 *)(v10 + 14) = 3;
                    goto L66_l;
                }
                v15 = g_009cf434;
                if (v14 != v15 && v14 != g_009cf408 && v14 != g_009cf488 && v14 != g_009cf448 || v13 != 2001) {
                    if (v14 == g_009cf2e4 && v13 != 2001) {
                        *(s8 *)(v10 + 14) = 1;
                        goto L66_l;
                    }
                    if ((v14 == g_009cf360 || v14 == v15) && v13 == 2001) {
                        *(s8 *)(v10 + 14) = 1;
                        goto L66_l;
                    }
                    if (v12 >= 16 && (v14 != g_009cf244 || v13 != 2000)) {
                        if (v12 < 43) {
                            v12 = v12 + 1;
                            *(s8 *)(v10 + 14) = 1;
                            goto L66_l;
                        }
                        v12 = v12 + 1;
                        *(s8 *)(v10 + 14) = 0;
                        goto L66_l;
                    }
                    v12 = v12 + 1;
                    *(s8 *)(v10 + 14) = 2;
                    goto L66_l;
                }
            }
            *(s8 *)(v10 + 14) = 0;
        L66_l:;
            ;
            v4 = v4 + 1;
        } while (v4 < *(s8 *)(self + 1080));
    } else {
        v3 = 255;
        v6 = 255;
        v8 = 255;
    }
    if (g_00ae2c92 == 2001) {
        if ((s8)v8 == -1 || (s8)v6 == -1 || (s8)v3 == -1) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00aa1a1c, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 645);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
        v7 = v8;
        v5 = v6;
        v2 = v3;
        goto L74_l;
    }
L73_l:;
    ;
    v7 = fn_0090cfc0(*(s8 *)(self + 1080));
    v5 = fn_0090cfc0(*(s8 *)(self + 1080));
    v2 = fn_0090cfc0(*(s8 *)(self + 1080));
L74_l:;
    ;
    if (v7 != -1 && v5 != -1 && v2 != -1 && v7 != v5 && v7 != v2 && v5 != v2) {
        v9 = g_009cf360;
        if (*(s32 *)(self + v7 * 18) != v9 && *(s32 *)(self + v5 * 18) != v9 && *(s32 *)(self + v2 * 18) != v9) {
            v1 = self + v2 * 18 + 13;
            *(s8 *)(self + v7 * 18 + 13) += 1;
            *(s8 *)(self + v5 * 18 + 13) += 1;
            *(s8 *)v1 += 1;
            return v1;
        }
        goto L73_l;
    }
    goto L73_l;
}
