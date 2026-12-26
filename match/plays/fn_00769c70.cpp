#include "match.h"
#include "classes.h"
void before() {}
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5b26c[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a58;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2c94;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b6b7c0;
s16 fn_005481a0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
void fn_0076a460();
struct T {
    Date fn_00417c10(s32);
    void fn_0054a2d0(s32, s32);
    Date fn_0054c8e0(s32);
    Date fn_0054cab0(s32);
    u16 fn_005acbe0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_0068d080();
    s32 fn_0068d1b0();
    s32 fn_00729600(s32, s32);
    void fn_00769c70(s32, s32);
    void fn_008afa40(s32, s32, float, s32);
    void fn_008afd90();
    void fn_008aff00(s32, s32, s32);
};

#pragma optimize("p", on)
void T::fn_00769c70(s32 a1, s32 a2)
{
    u8 whole_frame[3128];
    s32 self = (s32)this;

    u8 frame__98[799];
    s32 local_100010;
    s32 local_100008;

    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s8 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    u16 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    u16 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    Date o_frame_18 = ((T *)(u32)g_00ae2c90)->fn_0054c8e0(100);
    v30 = g_00ae2c94;
    v25 = 0;
    Date o_frame_0 = *(Date *)(s32 *)g_00ae2c90;
    Date o_frame_48;
    Date o_frame_40;
    Date o_frame_38;
    List o_frame_20;
    v2 = 0;
    v1 = 0;
    {
    fn_00453c30_00453c10 o_local_c69[2];
    v29 = a2 + 29;
    if (date_earlier((u32)(u8 *)&o_frame_18, v29) != 0) {
        ((T *)(u32)(u8 *)&o_frame_18)->fn_00417c10(v29);
    }
    ((T *)(u32)(u8 *)&o_frame_0)->fn_0054a2d0(0, (u32)(u8 *)&o_frame_0);
    v3 = 0;
    v20 = 0;
    while (1) {
        v28 = *(u16 *)((u8 *)&o_frame_18 + 2);
        v27 = *(s32 *)((u8 *)&o_frame_0 + 2);
        if (v28 >= (u16)v27 && (v28 > (u16)v27 || *(s16 *)&o_frame_18 < *(s16 *)&o_frame_0 == v25)) {
            break;
        }
        ((T *)(u32)(u8 *)&o_frame_48)->fn_00417c10((u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054c8e0(3)));
        if (((T *)g_00ae2a58)->fn_005acbe0(*(s32 *)&o_frame_48, *(s32 *)((u8 *)&o_frame_48 + 2), *(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 2), -1, (u32)(u8 *)&o_frame_20, a1, -2, -1) > 1) {
            *(s32 *)((u8 *)&o_frame_20 + 10) = *(s32 *)((u8 *)&o_frame_20 + 2);
            v12 = ((T *)(u32)(u8 *)&o_frame_20)->fn_0068d1b0();
            if (v12 != 0) {
                do {
                    v26 = *(s32 *)(v12 + 8);
                    if (v26 == -1 || ((T *)g_00b6b7c0)->fn_00729600(v26, (u32)((u8 *)&frame__98 + 512)) == 0) {
                        v3 = 0;
                        v2 = 0;
                        goto L46_l;
                    }
                    if (v25 == 0) {
                        ((T *)(u32)(u8 *)&o_frame_40)->fn_00417c10((u32)&(Date(*(s16 *)(v12 + 42), *(s16 *)(v12 + 40))));
                        ((T *)(u32)(u8 *)&o_frame_38)->fn_00417c10((u32)(u8 *)&o_frame_40);
                    }
                    v24 = *(u16 *)(v12 + 42);
                    if (v24 != *(s16 *)&o_frame_38) {
                        ((T *)(u32)(u8 *)&o_frame_38)->fn_00417c10((u32)&(Date(v24, *(s16 *)(v12 + 40))));
                    }
                    v13 = 0;
                    do {
                        v18 = v13 * 1573;
                        v14 = 0;
                        *&local_100010 = v18;
                        v17 = (u32)(*(u8 (*)[3052])(whole_frame + 64)) + v18;
                        v15 = v3 * 11;
                        v19 = v20 * 11;
                        v22 = v3;
                        v21 = v20;
                        while (1) {
                            if (v14 > 10 && *(s8 *)(v17 + 50) == -1) {
                                v31 = v20;
                                v20 = v21;
                                v21 = v31;
                            } else {
                                v23 = *(s32 *)v17;
                                if (v23 != -1) {
                                    if (*(s32 *)(v17 + 4) != -1) {
                                        if (v23 <= *(s32 *)g_00ae2364) {
                                            if (v22 == v20) {
                                                v21 = v20 + 200;
                                                v19 = v19 + 2200;
                                                if (v1 != 0) {
                                                    v1 = fn_00945667(v1, v19);
                                                } else {
                                                    v1 = fn_00944e46(v19);
                                                }
                                                if (v1 == 0) {
                                                    {
                                                        u8 file_name[256];
                                                        u8 file_type[256];
                                                        fn_00944cff((u32)g_00a5b26c, 0, 0, (s32)file_name, (s32)file_type);
                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1960);
                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                        *(s32 *)g_00b67a34 = 0;
                                                    }
                                                    goto L62_l;
                                                }
                                            }
                                            *(s32 *)(v15 + v1) = *(s32 *)v17;
                                            if (v13 == 0) {
                                                *(s32 *)(v15 + v1 + 4) = *(s32 *)(v12 + 28);
                                            } else {
                                                *(s32 *)(v15 + v1 + 4) = *(s32 *)(v12 + 32);
                                            }
                                            *(s8 *)(v15 + v1 + 8) = *(s8 *)(v17 + 53);
                                            if (v14 < 11) {
                                                *(s16 *)(v15 + v1 + 9) = *(s16 *)((u32)(*(u8 (*)[60])(whole_frame + 4)) + *&local_100010 + v14 * 2);
                                            } else {
                                                v16 = *(s32 *)g_00ae23bc + *(s32 *)v17 * 110;
                                                if (*(s32 *)(v16 + 97) != 0) {
                                                    *(s16 *)(v15 + v1 + 9) = fn_005481a0(v16);
                                                } else {
                                                    *(s16 *)(v15 + v1 + 9) = 0;
                                                }
                                            }
                                            v3 = v3 + 1;
                                            v15 = v15 + 11;
                                            v22 = v3;
                                            v20 = v21;
                                        } else {
                                            v34 = v20;
                                            v20 = v21;
                                            v21 = v34;
                                        }
                                    } else {
                                        v33 = v20;
                                        v20 = v21;
                                        v21 = v33;
                                    }
                                } else {
                                    v32 = v20;
                                    v20 = v21;
                                    v21 = v32;
                                }
                            }
                            v14 = v14 + 1;
                            v17 = v17 + 73;
                            v21 = v20;
                            if (v14 >= 20) {
                                break;
                            }
                            v20 = v21;
                        }
                        v13 = v13 + 1;
                    } while (v13 < 2);
                    v25 = v25 + 1;
                    v12 = ((T *)(u32)(u8 *)&o_frame_20)->fn_0068d1b0();
                } while (v12 != 0);
                v2 = v3;
            }
            if (v2 > 20) {
                break;
            }
        L46_l:;
            ;
        }
        ((T *)(u32)(u8 *)&o_frame_20)->fn_0068d080();
        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054cab0(1)));
        v25 = 0;
    }
    if (v2 == 0) {
        goto L65_l;
    }
    fn_00945333(v1, v2, 11, (u32)fn_0076a460);
    ((T *)a2)->fn_008afd90();
    v11 = g_00adadfc;
    v8 = 3;
    v8 = 3;
    if (v11 != 0) {
        v10 = *(s32 *)(a2 + 9);
        if (v10 != 0) {
            v9 = *(s32 *)v10;
            if (*(s32 *)(v11 + v9 * 4) != 0) {
                v8 = *(s8 *)(*(s32 *)(v11 + v9 * 4) + 73);
            }
        }
    }
    *(s8 *)(a2 + 595) = v8;
    if (v2 > 0) {
        v5 = v1 + 8;
        do {
            v4 = *(s16 *)(v5 + 1);
            v6 = *(s32 *)(v5 - 4);
            v7 = *(s32 *)(v5 - 8);
            *&local_100008 = *(u8 *)v5;
            ((T *)a2)->fn_008afa40(*(s32 *)g_00ae23bc + v7 * 110, v6, (double)*&local_100008, v4);
            v5 = v5 + 11;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    ((T *)a2)->fn_008aff00((u32)(u8 *)&o_frame_40, (u32)(u8 *)&o_frame_38, (u32)(u8 *)&o_frame_0);
    if (v1 != 0) {
        fn_009452ca(v1);
    }
L62_l:;
    ;
    }
L65_l:;
    ;
}
