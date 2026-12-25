#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7ed8[];
extern "C" s32 g_009cf260;
extern "C" s32 g_009cf63c;
extern "C" s32 g_009cf9e8;
extern "C" s32 g_009cf9ec;
extern "C" s32 g_009d026c;
extern "C" s32 g_009d0274;
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u16 g_00ae2c92;
extern "C" u8 g_00b67a34[];
s32 fn_004afd80(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_004c6430(s32, s32);
    s32 fn_004c6730(s32, s32, s32, s32, s32, s32);
};

u32 T::fn_004c6430(s32 a1, s32 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s8 v3;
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
    v14 = fn_004afd80(g_009cf63c * 107 + g_00ae23d0, 0);
    if (v14 == 0 || *(s32 *)(v14 + 475) != -1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009a7ed8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 276);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v13 = g_009cf63c;
        *(s8 *)(v14 + 479) = 1;
        *(s32 *)(v14 + 475) = v13;
    }
    v1 = 11;
    v2 = self;
    while (v1 != 0) {
        v3 = 0;
        if (*(s32 *)v2 == g_009cf260) {
            if (g_00ae2c92 > 2002) {
                v12 = fn_004afd80(g_009cf9e8 * 107 + g_00ae23d0, 0);
                if (v12 == 0 || *(s32 *)(v12 + 475) != -1) {
                    v12 = fn_004afd80(g_009cf9e8 * 107 + g_00ae23d0, 1);
                    v3 = 0;
                    if (v12 != 0) {
                        v3 = 0;
                        if (*(s32 *)(v12 + 475) != -1) {
                            goto L12_l;
                        }
                    } else {
                        goto L12_l;
                    }
                }
                *(s32 *)(v12 + 475) = g_009cf63c;
                *(s8 *)(v12 + 479) = 2;
                v3 = 1;
            L12_l:;
                ;
                v9 = *(s32 *)(self + 113);
                if (v9 != -1) {
                    v8 = *(s32 *)g_00ae23b4 + v9 * 581;
                    if (v8 != 0 && *(s32 *)(v8 + 475) == -1) {
                    } else {
                        goto L22_l;
                    }
                } else {
                    goto L22_l;
                }
            } else {
                v11 = *(s32 *)g_00ae23b4 + g_009d0274 * 581;
                v3 = 0;
                if (v11 != 0) {
                    v3 = 0;
                    if (*(s32 *)(v11 + 475) == -1) {
                        v10 = g_009cf63c;
                        *(s8 *)(v11 + 479) = 2;
                        *(s32 *)(v11 + 475) = v10;
                        v3 = 1;
                    }
                }
                v8 = *(s32 *)g_00ae23b4 + g_009d026c * 581;
                if (v8 == 0 || *(s32 *)(v8 + 475) != -1) {
                    goto L22_l;
                }
            }
            *(s32 *)(v8 + 475) = g_009cf63c;
            *(s8 *)(v8 + 479) = 2;
            v3 = v3 + 1;
        L22_l:;
            ;
            v7 = fn_004afd80(g_009cf9ec * 107 + g_00ae23d0, 0);
            if (v7 != 0 && *(s32 *)(v7 + 475) == -1) {
                *(s32 *)(v7 + 475) = g_009cf63c;
                *(s8 *)(v7 + 479) = 2;
                v3 = v3 + 1;
            }
            v6 = fn_004afd80(g_009cf9ec * 107 + g_00ae23d0, 1);
            if (v6 != 0 && *(s32 *)(v6 + 475) == -1) {
                *(s32 *)(v6 + 475) = g_009cf63c;
                *(s8 *)(v6 + 479) = 2;
                v3 = v3 + 1;
            }
        }
        if (v3 < *(s8 *)(v2 + 8)) {
            do {
                v5 = ((T *)self)->fn_004c6730(a1, a2, *(s32 *)v2, 1, 1, 0);
                if (v5 != 0 && *(s32 *)(v5 + 475) == -1) {
                    v4 = g_009cf63c;
                    *(s8 *)(v5 + 479) = 2;
                    *(s32 *)(v5 + 475) = v4;
                }
                v3 = v3 + 1;
            } while (v3 < *(s8 *)(v2 + 8));
        }
        v2 = v2 + 10;
        v1 = v1 - 1;
    }
    return v1;
}
