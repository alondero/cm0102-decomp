#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098e598[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2c74;
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" s16 g_00dd6bde;
extern "C" s32 g_00dd6be0;
extern "C" s32 g_00dd6be4;
void fn_00472900(s32, s32);
void fn_0048f8e0(s32, s32, s32, s32);
s32 fn_0053b900(s32);
void fn_005a0650(s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004877c0();
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c5b0(s32);
    s32 fn_005c68b0();
    s32 fn_005c6e00(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_005c6f00(s32, s32, s32, s32);
    s32 fn_005c71f0(s32, s32, s32, s32);
    s8 fn_005c74d0(s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

s32 fn_00470fe0(s32 a1)
{
    s32 local_100048;
    s32 local_100030;
    u8 local_21c[16];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s16 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s16 v17;
    s32 v18;
    s8 v19;
    s32 v20;
    s32 v21;
    u8 v22;
    s8 v23;
    s16 v24;
    s32 v25;
    s8 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s16 v31;
    s32 v32;
    s32 v33;
    s16 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s8 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    Date o_frame_0;
    *&local_100048 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v23 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v8 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v12 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    v7 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
    v22 = ((T *)(u32)g_00b74450)->fn_007ff010(5);
    v39 = ((T *)(u32)g_00b74450)->fn_007ff010(7);
    *&local_100030 = ((T *)(u32)g_00b74450)->fn_007ff010(8);
    v10 = ((T *)(u32)g_00b74450)->fn_007ff010(9);
    if (((T *)(u32)g_00b74450)->fn_007ff010(10) != 0) {
        ((T *)(u32)g_00b74450)->fn_007ff270(10, 0, 0);
        fn_00472900(v10, 1);
        v1 = -4;
    } else {
        v49 = row_first_or_usual((u32)g_00b74450, (s16)a1);
        if (v49 == 1) {
            v48 = v23 - 10;
            if (v48 <= 1) {
                v48 = 1;
            }
            ((T *)(u32)g_00b74450)->fn_007ff270(1, v48, 0);
            v1 = -11;
        } else {
            v46 = row_first_or_usual((u32)g_00b74450, (s16)a1);
            if (v46 == 2) {
                v45 = v23 - 1;
                if (v45 <= 1) {
                    v45 = 1;
                }
                ((T *)(u32)g_00b74450)->fn_007ff270(1, v45, 0);
                v1 = -11;
            } else {
                v43 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                if (v43 == 3) {
                    v38 = v39;
                    v40 = v23 + 1;
                    if (v40 < v38) {
                        goto L28_l;
                    }
                } else {
                    v41 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                    if (v41 == 4) {
                        v38 = v39;
                        v40 = v23 + 10;
                        if (v40 < v38) {
                            goto L28_l;
                        }
                    } else {
                        v36 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                        v2 = 0;
                        if (v36 == 5) {
                            fn_00472900(v10, 0);
                            v1 = -4;
                            return v1;
                        }
                        if ((s16)a1 != -1) {
                            v2 = 0;
                        }
                        v35 = row_first((u32)g_00b74450, (s16)a1);
                        v34 = v35;
                        if ((s16)v35 == (s16)v2) {
                            v34 = g_00dd6bde;
                        }
                        if (v34 == 6) {
                            v33 = row_second((u32)g_00b74450, (s16)a1);
                            fn_0048f8e0(*(s32 *)(v33 + 20), *(s16 *)(v33 + 42), *(s16 *)(v33 + 40), v2);
                            v1 = -4;
                            return v1;
                        }
                        if ((s16)a1 != -1) {
                            v2 = 0;
                        }
                        v32 = row_first((u32)g_00b74450, (s16)a1);
                        v31 = v32;
                        if ((s16)v32 == (s16)v2) {
                            v31 = g_00dd6bde;
                        }
                        if (v31 == 7) {
                            v30 = row_second((u32)g_00b74450, (s16)a1);
                            ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054c5b0((s16)((v23 - 1) * v22 + v30))));
                            if (v7 == 11) {
                                if (v12 > 0) {
                                    v28 = v12;
                                    v29 = v8;
                                    v27 = v28;
                                    do {
                                        if (*(s16 *)((u8 *)&o_frame_0 + 2) == *(s16 *)(v29 + 2) && *(s16 *)&o_frame_0 == *(s16 *)v29) {
                                            ((T *)v29)->fn_00417c10(v8 + v28 * 8 - 8);
                                        }
                                        v29 = v29 + 8;
                                        v27 = v27 - 1;
                                    } while (v27 != 0);
                                }
                                v26 = v12 - 1;
                                v20 = v26;
                                ((T *)(u32)g_00b74450)->fn_007ff270(3, v20, 0);
                                if (v26 == 0) {
                                    goto L29_l;
                                }
                            } else {
                                ((T *)(u32)g_00b74450)->fn_007ff270(3, v2, v2);
                                v1 = -11;
                                return v1;
                            }
                        } else {
                            if ((s16)a1 != -1) {
                                v2 = 0;
                            }
                            v25 = row_first((u32)g_00b74450, (s16)a1);
                            v24 = v25;
                            if ((s16)v25 == (s16)v2) {
                                v24 = g_00dd6bde;
                            }
                            if (v24 == 8) {
                                v21 = row_second((u32)g_00b74450, (s16)a1);
                                ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054c5b0((s16)((v23 - 1) * v22 + v21))));
                                if (v7 != 3 && v7 != 4) {
                                    if (v7 == 11) {
                                        if (v12 >= 10) {
                                            goto L29_l;
                                        }
                                        ((T *)(v8 + v12 * 8))->fn_00417c10((u32)(u8 *)&o_frame_0);
                                        v20 = (s8)(v12 + 1);
                                        ((T *)(u32)g_00b74450)->fn_007ff270(3, v20, 0);
                                    } else {
                                        if (((T *)g_00ae2c74)->fn_005c74d0(*(s8 *)(v10 + 200)) > 0) {
                                            v19 = 0;
                                            do {
                                                ((T *)(v8 + v19 * 8))->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(v19)));
                                                v19 = v19 + 1;
                                            } while (v19 < ((T *)g_00ae2c74)->fn_005c74d0(*(s8 *)(v10 + 200)));
                                        } else {
                                            v19 = 0;
                                        }
                                        ((T *)(u32)g_00b74450)->fn_007ff270(3, v19, 0);
                                        v1 = -11;
                                        return v1;
                                    }
                                } else {
                                    ((T *)v8)->fn_00417c10((u32)(u8 *)&o_frame_0);
                                    ((T *)(u32)g_00b74450)->fn_007ff270(3, 1, v2);
                                    v1 = -11;
                                    return v1;
                                }
                            } else {
                                if ((s16)a1 != -1) {
                                    v2 = 0;
                                }
                                v18 = row_first((u32)g_00b74450, (s16)a1);
                                v17 = v18;
                                if ((s16)v18 == (s16)v2) {
                                    v17 = g_00dd6bde;
                                }
                                if (v17 == 9) {
                                    if (v7 != 3 && v7 != 4) {
                                        fn_00944c94(v10);
                                        v1 = -9;
                                        return v1;
                                    }
                                    v16 = ((T *)g_00ae2c74)->fn_005c68b0();
                                    if (v16 != v2) {
                                        *(s32 *)(v16 + 8) = v2;
                                    }
                                    v1 = -9;
                                    return v1;
                                }
                                v14 = row_first((u32)g_00b74450, (s16)a1);
                                v13 = v14;
                                if ((s16)v14 == (s16)v2) {
                                    v13 = g_00dd6bde;
                                }
                                if (v13 == 10) {
                                    if (v7 != 3 && v7 != 4) {
                                        if (v7 == 11) {
                                            if (((T *)g_00ae2c74)->fn_005c71f0(*&local_100048, *&local_100030, v12, v8) == 0) {
                                                {
                                                    u8 file_name[256];
                                                    u8 file_type[256];
                                                    fn_00944cff((u32)g_0098e598, v2, v2, (s32)file_name, (s32)file_type);
                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x323f);
                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                    *(s32 *)g_00b67a34 = v2;
                                                }
                                                v1 = 0;
                                                return v1;
                                            }
                                        } else {
                                            v11 = *&local_100048;
                                            *(s32 *)(local_21c + 4) = v2;
                                            *(s32 *)local_21c = v11;
                                            *(s32 *)(local_21c + 8) = v2;
                                            *(s32 *)(local_21c + 12) = v2;
                                            v9 = ((T *)g_00ae2c74)->fn_005c6e00(v11, *(s8 *)(v10 + 200), v8, *(s8 *)(v10 + 201), *(s8 *)(v10 + 202), *(s16 *)(v10 + 203), *(s16 *)(v10 + 205), *(s16 *)(v10 + 207), (u32)local_21c, v10);
                                            if (v9 == v2) {
                                                {
                                                    u8 file_name_1[256];
                                                    u8 file_type_2[256];
                                                    fn_00944cff((u32)g_0098e598, v2, v2, (s32)file_name_1, (s32)file_type_2);
                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x3252);
                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                    *(s32 *)g_00b67a34 = v2;
                                                }
                                                v1 = 0;
                                                return v1;
                                            }
                                            fn_00944c94(v10);
                                            g_00dd6be0 = 17;
                                            g_00dd6be4 = v9;
                                        }
                                        v1 = -10;
                                        return v1;
                                    }
                                    v4 = *&local_100048;
                                    v6 = ((T *)g_00ae2c74)->fn_005c6f00(v4, v8, v2, v7 == 3);
                                    if (v6 == v2) {
                                        {
                                            u8 file_name_3[256];
                                            u8 file_type_4[256];
                                            fn_00944cff((u32)g_0098e598, v2, v2, (s32)file_name_3, (s32)file_type_4);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x3229);
                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                            *(s32 *)g_00b67a34 = v2;
                                        }
                                        v1 = 0;
                                        return v1;
                                    }
                                    *(s32 *)(v6 + 8) = 1;
                                    v5 = fn_0053b900(v4);
                                    v3 = v4 + 83;
                                    if (v5 != 0) {
                                        fn_005a0650(1, *(s32 *)(*(s32 *)v3 + 113), *(s32 *)v3, 2);
                                        v1 = -4;
                                        return v1;
                                    }
                                    fn_005a0650(4, *(s32 *)(*(s32 *)v3 + 113), *(s32 *)v3, 1);
                                    v1 = -4;
                                    return v1;
                                }
                                v1 = fn_007615d0(a1);
                                if (v1 == v2) {
                                    v1 = fn_007643d0(a1);
                                    return v1;
                                }
                                return v1;
                            }
                        }
                        fn_00945333(v8, v20, 8, (u32)fn_004877c0);
                        v1 = -11;
                        return v1;
                    }
                }
                v40 = v38;
            L28_l:;
                ;
                ((T *)(u32)g_00b74450)->fn_007ff270(1, v40, 0);
            L29_l:;
                ;
                v1 = -11;
            }
        }
    }
    return v1;
}
