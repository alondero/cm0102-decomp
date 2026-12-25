#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" s32 g_009cfa08;
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a58;
extern "C" u8 g_00b67a34[];
s32 fn_0053b3d0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00945501(s32, s32);
struct Plain { s16 day, year; s32 leap; Plain fn_0054c8e0(s32); Plain fn_0054c5b0(s16); };
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c5b0(s32);
    Date fn_0054c8e0(s32);
    s32 fn_005ae6a0(s32, s32, s32);
    void fn_005c5f40(s32, s32);
    s32 fn_005c6f00(s32, s32, s32, s32);
    void fn_005cbdf0(s32, s16);
    s32 fn_005cc3e0(s32, s32);
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
};

void T::fn_005cbdf0(s32 a1, s16 a2)
{
    s32 self = (s32)this;
    u8 frame__20[4];
    u8 frame__0[8];
    s32 local_100030;
    s32 local_100018;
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
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    u8 v24;
    u8 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    Date o_frame_10;
    v4 = 0;
    Date o_frame_24;
    v1 = fn_00945501(*(s32 *)g_00ae2350, 1);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1738);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v31 = a1 + 3;
        ((T *)(u32)(u8 *)&o_frame_10)->fn_00417c10((u32)&(((Plain *)v31)->fn_0054c8e0(4)));
        ((T *)(u32)(u8 *)&o_frame_24)->fn_00417c10((u32)&(((Plain *)v31)->fn_0054c5b0(4)));
        while (1) {
            if (date_earlier((u32)(u8 *)&o_frame_24, (u32)(u8 *)&o_frame_10) == 0) {
                v24 = 0;
                do {
                    v25 = 0;
                    do {
                        v27 = ((T *)g_00ae2a58)->fn_005ae6a0((u32)(u8 *)&o_frame_10, v24, v25);
                        *(s32 *)(v27 + 10) = *(s32 *)(v27 + 2);
                        v26 = ((T *)v27)->fn_0068d1b0();
                        if (v26 != 0) {
                            do {
                                v29 = *(s32 *)(*(s32 *)(v26 + 28) + 83);
                                if (v29 != 0) {
                                    v28 = *(s32 *)v29;
                                    *(s32 *)&frame__20 = v28;
                                    v30 = *(s32 *)(*(s32 *)(v26 + 32) + 83);
                                    if (v30 != 0) {
                                        *(s32 *)&frame__0 = *(s32 *)v30;
                                        *(s8 *)(v28 + v1) = 1;
                                        *(s8 *)(*(s32 *)&frame__0 + v1) = 1;
                                        ((T *)*(s32 *)(*(s32 *)(self + 0x34f6) + *(s32 *)&frame__20 * 4))->fn_0068d0d0((u32)(u8 *)&frame__0, 4);
                                        ((T *)*(s32 *)(*(s32 *)(self + 0x34f6) + *(s32 *)&frame__0 * 4))->fn_0068d0d0((u32)(u8 *)&frame__20, 4);
                                    }
                                }
                                v26 = ((T *)v27)->fn_0068d1b0();
                            } while (v26 != 0);
                        }
                        v25 = v25 + 1;
                    } while (v25 <= 1);
                    v24 = v24 + 1;
                } while (v24 <= 2);
                ((T *)(u32)(u8 *)&o_frame_10)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_10)->fn_0054c5b0(1)));
            } else {
                break;
            }
        }
        v2 = *(s32 *)(self + 0x34fe);
        if (v2 > 0) {
            *&local_100018 = 0;
            *&local_100030 = 1;
            do {
                v6 = *(s32 *)(v4 + *(s32 *)(self + 0x34fa));
                if (*(s8 *)(*(s32 *)v6 + v1) == 0) {
                    v21 = 0;
                    v20 = 1;
                    if (a2 > 0) {
                        v23 = a1 + 12;
                        do {
                            if (v20 == 0) {
                                goto L29_l;
                            }
                            v22 = *(s32 *)v23;
                            if (v22 == -1 || *(s32 *)*(s32 *)(v6 + 113) == v22) {
                                v20 = 0;
                            }
                            v21 = v21 + 1;
                            v23 = v23 + 20;
                        } while (v21 < a2);
                        if (v20 != 0) {
                            goto L59_l;
                        }
                    L29_l:;
                        ;
                        if (*(s8 *)(a1 + 2) == 1) {
                            v19 = *(s32 *)(v6 + 113);
                            if (v19 != 0 && *(s32 *)v19 == g_009cfa08) {
                                goto L59_l;
                            }
                        }
                        v5 = *&local_100030;
                        if (v5 < v2) {
                            while (1) {
                                v8 = *(s32 *)(*(s32 *)(self + 0x34fa) + v5 * 4);
                                if (*(s8 *)(*(s32 *)v8 + v1) == 0) {
                                    v13 = fn_0090cfc0(500);
                                    v16 = 0;
                                    v15 = 1;
                                    if (a2 > 0) {
                                        v18 = a1 + 12;
                                        do {
                                            if (v15 == 0) {
                                                goto L42_l;
                                            }
                                            v17 = *(s32 *)v18;
                                            if (v17 == -1 || *(s32 *)*(s32 *)(v8 + 113) == v17) {
                                                v15 = 0;
                                            }
                                            v16 = v16 + 1;
                                            v18 = v18 + 20;
                                        } while (v16 < a2);
                                        if (v15 != 0) {
                                            goto L55_l;
                                        }
                                    L42_l:;
                                        ;
                                        if (*(s8 *)(a1 + 2) == 1) {
                                            v14 = *(s32 *)(v8 + 113);
                                            if (v14 != 0 && *(s32 *)v14 == g_009cfa08) {
                                                goto L55_l;
                                            }
                                        }
                                        if ((*(s32 *)(v6 + 136) >= 5 || *(s32 *)(v8 + 136) >= 5) && ((T *)self)->fn_005cc3e0(*(s32 *)v6, *(s32 *)v8) == 0) {
                                            if (*(s32 *)(v6 + 113) == *(s32 *)(v8 + 113)) {
                                                v13 = v13 + fn_0090cfc0(1000);
                                            }
                                            if (v13 > 400) {
                                                v7 = *&local_100018;
                                                *(s32 *)(*(s32 *)(*(s32 *)(self + 0x34f6) + v7) + 10) = *(s32 *)(*(s32 *)(*(s32 *)(self + 0x34f6) + v7) + 2);
                                                v12 = ((T *)*(s32 *)(*(s32 *)(self + 0x34f6) + v7))->fn_0068d1b0();
                                                if (v12 != 0) {
                                                    while (1) {
                                                        if (*(s32 *)v12 != *(s32 *)v8) {
                                                            v12 = ((T *)*(s32 *)(*(s32 *)(self + 0x34f6) + v7))->fn_0068d1b0();
                                                            if (v12 != 0) {
                                                            } else {
                                                                goto L57_l;
                                                            }
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    goto L57_l;
                                                }
                                            }
                                        }
                                    }
                                }
                            L55_l:;
                                ;
                                v5 = v5 + 1;
                                if (v5 < *(s32 *)(self + 0x34fe)) {
                                } else {
                                    break;
                                }
                            }
                            goto L59_l;
                        L57_l:;
                            ;
                            v10 = fn_0090cfc0(2);
                            v11 = fn_0053b3d0(v8);
                            v9 = ((T *)self)->fn_005c6f00(fn_0053b3d0(v6), a1 + 3, v11, v10);
                            if (v9 != 0) {
                                ((T *)self)->fn_005c5f40(v9, 1);
                                *(s8 *)(*(s32 *)v8 + v1) = 1;
                                *(s8 *)(v1 + *(s32 *)v6) = 1;
                                ((T *)*(s32 *)(*(s32 *)(self + 0x34f6) + v7))->fn_0068d0d0(v8, 4);
                                ((T *)*(s32 *)(*(s32 *)(self + 0x34f6) + v5 * 4))->fn_0068d0d0(v6, 4);
                            }
                        }
                    }
                L59_l:;
                    ;
                }
                v3 = *&local_100030;
                v2 = *(s32 *)(self + 0x34fe);
                *&local_100030 = v3 + 1;
                v4 = *&local_100018 += 4;
            } while (v3 < v2);
        }
        fn_009452ca(v1);
    }
}
