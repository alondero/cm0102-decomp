#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" s32 g_009cf6f8;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" u32 fn_00946464(s32, s32, s32, s32, s32);
void fn_005c5290();
void fn_00778e90();
struct T {
    s32 fn_0054cab0(s32, s32);
    s32 fn_005c4380(s32, s32, s32);
    void fn_005c4770(s32, u32, s32);
    s32 fn_005c4cb0(s32, s32, s32, s32, s32);
};

#pragma optimize("p", on)
void T::fn_005c4770(s32 a1, u32 a2, s32 a3)
{
    u8 whole_frame[568];
    s32 self = (s32)this;







    s32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    u16 v23;
    u16 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    v27 = *(s32 *)(self + 0x34d8);
    if (v27 != 0) {
        fn_009452ca(v27);
    }
    *(s32 *)(self + 0x34e4) = 100;
    *(s32 *)(self + 0x34e0) = 0;
    *(s32 *)(self + 0x34dc) = 0;
    v26 = fn_00944e46(2000);
    *(s32 *)(self + 0x34d8) = v26;
    if (v26 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1777);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v23 = g_00ae2c92;
    v18 = (u32)g_00b63d60;
    v1 = 35;
    do {
        v25 = *(s32 *)v18;
        if (v25 != 0 && *(s8 *)(v25 + 284) != 0) {
            *(Words2 *)(*(u8 (*)[8])(whole_frame + 16)) = *(Words2 *)(v18 + 42);
            v22 = *(s32 *)(*(u8 (*)[8])(whole_frame + 16));
            v24 = *(u16 *)((*(u8 (*)[8])(whole_frame + 16)) + 2);
            if (v24 >= v23 && (v24 > v23 || (s16)v22 >= *(s16 *)g_00ae2c90)) {
                v21 = ((T *)(v18 + 57))->fn_0054cab0((u32)(*(u8 (*)[8])(whole_frame + 48)), 52);
                v23 = g_00ae2c92;
                *(Words2 *)(*(u8 (*)[8])(whole_frame + 8)) = *(Words2 *)v21;
                if (date_later((u32)(*(u8 (*)[8])(whole_frame + 8)), (u32)g_00ae2c90) == 0) {
                    v20 = *(s32 *)v18;
                    *(s32 *)(*(u8 (*)[24])(whole_frame + 24)) = 0;
                    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 4) = 0;
                    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 5) = -1;
                    *(s32 *)((*(u8 (*)[24])(whole_frame + 24)) + 6) = *(s32 *)v20;
                    *(s32 *)((*(u8 (*)[24])(whole_frame + 24)) + 10) = 0;
                    *(s32 *)((*(u8 (*)[24])(whole_frame + 24)) + 14) = 0;
                    *(s32 *)((*(u8 (*)[24])(whole_frame + 24)) + 18) = 0;
                    *&(*(s32 *)(whole_frame + 0)) = (u32)(*(u8 (*)[24])(whole_frame + 24));
                    v3 = fn_00946464((u32)&(*(s32 *)(whole_frame + 0)), a2, a3, 4, (u32)fn_005c5290);
                    if (v3 != 0) {
                        if (v3 > a2) {
                            v19 = *(s32 *)*(s32 *)v18;
                            do {
                                v4 = v3 - 4;
                                if (*(s32 *)(*(s32 *)(v3 - 4) + 6) != v19) {
                                    goto L20_l;
                                }
                                v3 = v4;
                            } while (v4 > a2);
                            v3 = v4;
                        }
                    L20_l:;
                        ;
                        v2 = a2 + a3 * 4 - 4;
                        if (v3 < v2) {
                            while (1) {
                                v17 = *(s32 *)g_00ae23b4 + *(s32 *)*(s32 *)v3 * 581;
                                if (*(s32 *)(v17 + 83) == *(s32 *)v18) {
                                    if (fn_00600a50(v17, 1, 1, 0, 0) == 0) {
                                        v6 = *(s32 *)v3;
                                        v13 = *(s32 *)g_00ae23b4;
                                        if (*(s32 *)(*(s32 *)v6 * 581 + v13 + 475) != g_009cf6f8) {
                                            v11 = *(s32 *)v6;
                                            v12 = v13 + v11;
                                            v10 = v11 * 580 + v12;
                                            v16 = *(s32 *)(v10 + 87);
                                            v9 = v10;
                                            if (v16 != 0 && *(s32 *)(g_00adadfc + *(s32 *)v16 * 4) != 0) {
                                                v8 = fn_0090cfc0(3) + 1;
                                                if (v8 == 3 && fn_0090cfc0(4) == 0) {
                                                    v8 = 2;
                                                }
                                                v7 = *(s16 *)(v9 + 128) / 500 + v8;
                                                v5 = fn_0090cfc0(3) + 4;
                                                v15 = 0;
                                                if (*(s8 *)(v6 + 4) < v5) {
                                                    do {
                                                        if (v15 >= v5) {
                                                            break;
                                                        }
                                                        v14 = ((T *)self)->fn_005c4cb0(v6, a1, a3, v7, 0);
                                                        if (v14 != 0) {
                                                            if (*(s8 *)(v6 + 5) > *(s8 *)(v14 + 5)) {
                                                                if (((T *)self)->fn_005c4380(v6, v14, v6) != 0) {
                                                                } else {
                                                                    goto L38_l;
                                                                }
                                                            } else if (((T *)self)->fn_005c4380(v6, v6, v14) == 0) {
                                                                goto L38_l;
                                                            }
                                                        }
                                                        v7 = (s32)((double)v7 * 0.8);
                                                        if (v7 < 1) {
                                                            v7 = 1;
                                                        }
                                                    L38_l:;
                                                        ;
                                                        v15 = v15 + 1;
                                                    } while (*(s8 *)(v6 + 4) < v5);
                                                }
                                            }
                                        }
                                    }
                                    v3 = v3 + 4;
                                    if (v3 >= v2) {
                                        v23 = g_00ae2c92;
                                        goto L43_l;
                                    }
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    v23 = g_00ae2c92;
                }
            }
        }
    L43_l:;
        ;
        v18 = v18 + 72;
        v1 = v1 - 1;
    } while (v1 != 0);
    fn_00945333(*(s32 *)(self + 0x34d8), *(s32 *)(self + 0x34e0), 20, (u32)fn_00778e90);
}
