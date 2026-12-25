#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf488;
extern "C" s32 g_009cf624;
extern "C" s32 g_009cf628;
extern "C" s32 g_009cf62c;
extern "C" s32 g_009cf630;
extern "C" s32 g_009cf634;
extern "C" s32 g_009cf638;
extern "C" s32 g_009cf6b0;
extern "C" s32 g_009cf764;
extern "C" u8 g_00a82880[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
s32 fn_00540a50(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    void fn_00687430(s32, s32, s32, s32);
    u32 fn_008533d0();
};

u32 T::fn_008533d0()
{
    u8 whole_frame[928];
    s32 self = (s32)this;




    s8 v1;
    s16 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s16 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    v24 = 0;
    *(s16 *)(self + 62) = 22;
    v1 = 0;
    *(s32 *)((*(u8 (*)[8])(whole_frame + 4)) + 4) = 0;
    v27 = fn_00944e46(1298);
    *(s32 *)(self + 177) = v27;
    if (v27 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a82880, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 684);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2 > 0) {
        v25 = *(s32 *)g_00ae23b4 + 87;
        do {
            v26 = *(s32 *)v25;
            if (v26 != 0 && *(s32 *)v26 == g_009cf6b0) {
                *(s32 *)v25 = g_009cf764 * 107 + g_00ae23d0;
            }
            v24 = v24 + 1;
            v25 = v25 + 581;
        } while (v24 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 - *(s32 *)g_00ae2350);
    }
    v18 = *(s32 *)g_00ae23b4;
    v17 = 0;
    if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 - *(s32 *)g_00ae2350 > 0) {
        do {
            v22 = *(s32 *)(v18 + 87);
            if (v22 != 0) {
                v23 = *(s32 *)(v18 + 83);
                if (v23 != 0 && *(s32 *)v23 == g_009cf488) {
                    v21 = *(s32 *)v22;
                    if (v21 != g_009cf624 && v21 != g_009cf628) {
                        v20 = fn_00540a50(v18, (u32)(*(u8 (*)[8])(whole_frame + 4)), 1);
                        if (v20 != 0 && *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) == 0) {
                            v19 = *(s32 *)(v20 + 87);
                            if (v19 != 0 && v1 < *(s16 *)(self + 62) && *(s32 *)v19 == g_009cf624) {
                                ((T *)self)->fn_00687430(v1++, v18, 0, 0);
                                *(s32 *)(v18 + 96) = *(s32 *)(self + 4);
                                goto L21_l;
                            }
                        }
                        *(s32 *)(v18 + 96) = 0;
                    }
                }
            }
        L21_l:;
            ;
            v17 = v17 + 1;
            v18 = v18 + 581;
        } while (v17 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
    }
    v11 = *(s32 *)g_00ae23b4;
    v10 = 0;
    if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 - *(s32 *)g_00ae2350 > 0) {
        do {
            v15 = *(s32 *)(v11 + 87);
            if (v15 != 0) {
                v16 = *(s32 *)(v11 + 83);
                if (v16 != 0 && *(s32 *)v16 == g_009cf488) {
                    v14 = *(s32 *)v15;
                    if (v14 != g_009cf624 && v14 != g_009cf628) {
                        v13 = fn_00540a50(v11, (u32)(*(u8 (*)[8])(whole_frame + 4)), 1);
                        if (v13 != 0 && *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) == 0) {
                            v12 = *(s32 *)(v13 + 87);
                            if (v12 != 0 && v1 < *(s16 *)(self + 62) && *(s32 *)v12 == g_009cf628) {
                                ((T *)self)->fn_00687430(v1++, v11, 0, 0);
                                *(s32 *)(v11 + 96) = *(s32 *)(self + 4);
                                goto L36_l;
                            }
                        }
                        *(s32 *)(v11 + 96) = 0;
                    }
                }
            }
        L36_l:;
            ;
            v10 = v10 + 1;
            v11 = v11 + 581;
        } while (v10 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
    }
    v6 = *(s32 *)g_00ae23b4;
    v5 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        do {
            v4 = *(s32 *)((*(u8 (*)[8])(whole_frame + 4)) + 4);
            if ((s16)v4 >= 100) {
                break;
            }
            v8 = *(s32 *)(v6 + 87);
            if (v8 != 0) {
                v9 = *(s32 *)(v6 + 83);
                if (v9 != 0) {
                    v7 = *(s32 *)v8;
                    if ((v7 == g_009cf62c || v7 == g_009cf630 || v7 == g_009cf634 || v7 == g_009cf638 || *(s32 *)v9 == g_009cf488 && v7 == g_009cf764) && fn_00540a50(v6, (u32)(*(u8 (*)[8])(whole_frame + 4)), 1) == 0) {
                        *(s32 *)((u32)(*(u8 (*)[400])(whole_frame + 528)) + (s16)v4++ * 4) = v6;
                        *(s32 *)((*(u8 (*)[8])(whole_frame + 4)) + 4) = v4;
                    }
                }
            }
            v6 = v6 + 581;
            v5 = v5 + 1;
        } while (v5 < *(s32 *)g_00ae235c);
    } else {
        v4 = *(s32 *)((*(u8 (*)[8])(whole_frame + 4)) + 4);
    }
    fn_004afbd0((u32)(*(u8 (*)[400])(whole_frame + 528)), v4, (s16)(*(s16 *)(self + 62) - v1));
    v3 = 0;
    if ((s16)v4 > 0) {
        do {
            if (v1 >= *(s16 *)(self + 62)) {
                break;
            }
            ((T *)self)->fn_00687430(v1++, *(s32 *)((u32)(*(u8 (*)[400])(whole_frame + 528)) + v3 * 4), 0, 0);
            v2 = *(s16 *)((*(u8 (*)[8])(whole_frame + 4)) + 4);
            *(s32 *)(*(s32 *)((u32)(*(u8 (*)[400])(whole_frame + 528)) + v3++ * 4) + 96) = *(s32 *)(self + 4);
        } while (v3 < v2);
    }
    return v1 == *(s16 *)(self + 62);
}
