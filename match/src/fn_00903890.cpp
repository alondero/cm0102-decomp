#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf5bc[];
extern "C" u8 g_00aa1a1c[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
s16 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    void add_(s32);
    void fn_00785790(s32, s32);
    void fn_007862d0(s32, s32);
    s32 fn_00903890();
};

__forceinline void T::add_(s32 a1)
{
    s32 self = (s32)this;
    if (*(s32 *)(self + 1083) == 0) {
        u8 file_name[256];
        u8 file_type[256];
        *(s8 *)(self + 1087) = 0;
        s32 v2 = fn_00944e46(120);
        *(s32 *)(self + 1083) = v2;
        if (v2 == 0) {
            fn_00944cff((u32)g_00aa1a1c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 249);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            return;
        }
    }
    s8 v1 = *(s8 *)(self + 1087);
    if (v1 < 30) {
        *(s32 *)(*(s32 *)(self + 1083) + v1 * 4) = *(s32 *)a1;
        *(s8 *)(self + 1087) += 1;
    }
}

s32 T::fn_00903890()
{
    s32 self = (s32)this;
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
    s16 v13;
    s8 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s8 v18;
    s32 v19;
    s8 v20;
    v20 = 0;
    v2 = 0;
    v14 = 100;
    if (*(s16 *)g_00ae2c92 == 2001) {
        return 0;
    }
    v5 = *(s32 *)g_00adadfc;
    if (v5 == 0) {
        goto none;
    }
    v4 = *(s32 *)(v5 + *(s32 *)g_009cf5bc * 4);
    if (v4 == 0) {
    none:
        return 0;
    }
                if (*(s8 *)(self + 1087) < 6) {
                    while (1) {
                        if (v20 < 80) {
                            v20 = v20 + 1;
                            v17 = fn_0090cfc0(*(s16 *)(v4 + 62)) * 59;
                            if (fn_00600a50(*(s32 *)(*(s32 *)(v4 + 177) + v17), 0, 1, 0, 0) == 0) {
                                v16 = *(s32 *)(*(s32 *)(v4 + 177) + v17);
                                if (*(s32 *)(v16 + 475) == -1) {
                                    add_(v16);
                                }
                            }
                            if (*(s8 *)(self + 1087) >= 6) {
                                break;
                            }
                        } else {
                            break;
                        }
                    }
                }
                v13 = *(s8 *)(self + 1087);
                if (v13 > 0) {
                    v9 = *(s32 *)(self + 1083);
                    v11 = *(s32 *)g_00ae23b4;
                    v12 = v13;
                    do {
                        v8 = *(s32 *)v9;
                        v7 = v11 + v8 * 581;
                        v6 = v7;
                        if (*(s32 *)(v7 + 475) == -1) {
                            if (*(s32 *)(v6 + 91) == *(s32 *)(v4 + 4)) {
                                v15 = *(s8 *)(v6 + 95);
                                if (v15 >= v14) {
                                    goto L24_l;
                                }
                                v2 = v6;
                            } else {
                                v15 = *(s8 *)(v6 + 95);
                                if (v15 + 30 >= v14) {
                                    goto L24_l;
                                }
                                v2 = v6;
                                v15 = v15 + 30;
                            }
                            v14 = v15;
                        }
                    L24_l:;
                        ;
                        v9 = v9 + 4;
                        v12 = v12 - 1;
                    } while (v12 != 0);
                    if (v2 != 0) {
                        goto L31_l;
                    }
                }
                while (1) {
                    v3 = *(s32 *)(fn_0090cfc0(*(s16 *)(v4 + 62)) * 59 + *(s32 *)(v4 + 177));
                    if (*(s32 *)(v3 + 475) != -1) {
                        if (v2 != 0) {
                            break;
                        }
                    } else {
                        v2 = v3;
                        break;
                    }
                }
            L31_l:;
                ;
                Message o_frame(23, 0);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)v2);
                ((T *)*(s32 *)g_00b7431c)->fn_007862d0((u32)(u8 *)&o_frame, *(s32 *)(v4 + 4));
    return v2;
}
