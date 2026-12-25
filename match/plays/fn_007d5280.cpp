#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098806c[];
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_0099cae4[];
extern "C" u8 g_009a7d28[];
extern "C" u8 g_009f1308[];
extern "C" u8 g_00a78880[];
extern "C" u8 g_00a78950[];
extern "C" u8 g_00a78a50[];
extern "C" u8 g_00a78a7c[];
extern "C" u8 g_00a78ae0[];
extern "C" u8 g_00a78b40[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74350;
extern "C" s16 g_00b74362;
extern "C" u8 g_00b74368[];
extern "C" s32 g_00dd7ef0;
extern "C" u8 g_00de1f64[];
extern "C" s32 abs(s32);
void fn_004849c0(s32, s32);
s32 fn_0053b900(s32);
void fn_0053dba0(s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
void fn_00669630(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009464f0(s32, s32, ...);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    s32 fn_0068d1b0();
    s32 fn_0068d2e0();
    void fn_007c14b0(s32, s32, s32);
    void fn_007c25b0(s32, s32, s32, s32, s32, s32, s32, s32);
    s8 fn_0085a760(s32, s32);
    s32 fn_0085add0(s32, s32);
};

s32 fn_007d5280(s32 a1, s32 a2, s32 a3)
{
    u8 local_16d4__0[200];
    s32 v1;
    u32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    u32 v8;
    s32 v9;
    u32 v10;
    s32 v11;
    u32 v12;
    s32 v13;
    u32 v14;
    s32 v15;
    u32 v16;
    s32 v17;
    u32 v18;
    s32 v19;
    u32 v20;
    s32 v21;
    u32 v22;
    s32 v23;
    u32 v24;
    List o_frame;
    fn_004849c0(a1, (u32)(u8 *)&o_frame);
    v3 = fn_0053b900(a1) != 0 ? 5 : 6;
    fn_00669630(g_00b74362, a1, (u32)local_16d4__0, 200);
    ((T *)g_00b74350)->fn_007c14b0(v3, (u32)g_00de1f64, 2000);
    fn_0066f4e0((u32)g_00b74368, (u32)g_00a78b40, (u32)local_16d4__0, (u32)g_00de1f64);
    fn_009464f0(a3, (u32)g_00a78950);
    fn_009464f0(a3, (u32)g_0099cae4);
    fn_009464f0(a3, (u32)g_00b74368);
    fn_009464f0(a3, (u32)g_0099cae4);
    fn_009464f0(a3, (u32)g_00a78950);
    fn_009464f0(a3, (u32)g_0099cae4);
    fn_009464f0(a3, (u32)g_0099cae4);
    fn_0066f4e0((u32)g_00b74368, (u32)g_00a78ae0);
    fn_009464f0(a3, (u32)g_00b74368);
    fn_009464f0(a3, (u32)g_0099cae4);
    fn_009464f0(a3, (u32)g_00a78a7c);
    fn_009464f0(a3, (u32)g_0099cae4);
    *(s32 *)((u8 *)&o_frame + 10) = *(s32 *)((u8 *)&o_frame + 2);
    if (((T *)(u32)(u8 *)&o_frame)->fn_0068d2e0() != 0) {
        do {
            v4 = *(s32 *)((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
            *(s8 *)g_00b74368 = 0;
            if (((T *)g_00dd7ef0)->fn_0085add0(a1, 0) != 0 && ((T *)g_00dd7ef0)->fn_0085a760(v4, a1) != 0) {
                fn_00944c9f((u32)local_16d4__0, (u32)g_0098806c, abs(((T *)g_00dd7ef0)->fn_0085a760(v4, a1)));
            } else {
                fn_00944c9f((u32)local_16d4__0, (u32)g_0098ba0c);
            }
            if ((u32)local_16d4__0 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1600);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v23 = 0;
            } else {
                v24 = strlen((s8 *)local_16d4__0);
                if (v24 < 2) {
                    do {
                        *(s8 *)((u32)local_16d4__0 + v24) = 32;
                        v24 = v24 + 1;
                        *(s8 *)((u32)local_16d4__0 + v24) = 0;
                    } while (v24 < 2);
                    v23 = (u32)local_16d4__0;
                } else {
                    *(s8 *)((u8 *)&local_16d4__0 + 2) = 0;
                    v23 = (u32)local_16d4__0;
                }
            }
            strcat((s8 *)g_00b74368, (s8 *)v23);
            strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
            fn_0053dba0(v4, (u32)local_16d4__0, 200, 3);
            if ((u32)local_16d4__0 == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1600);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v21 = 0;
            } else {
                v22 = strlen((s8 *)local_16d4__0);
                if (v22 < 25) {
                    do {
                        *(s8 *)((u32)local_16d4__0 + v22) = 32;
                        v22 = v22 + 1;
                        *(s8 *)((u32)local_16d4__0 + v22) = 0;
                    } while (v22 < 25);
                    v21 = (u32)local_16d4__0;
                } else {
                    *(s8 *)((u8 *)&local_16d4__0 + 25) = 0;
                    v21 = (u32)local_16d4__0;
                }
            }
            strcat((s8 *)g_00b74368, (s8 *)v21);
            strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
            ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v4 + 97), v3, 1, (u32)local_16d4__0, 200, 1, 0, 1);
            if ((u32)local_16d4__0 == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1600);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v19 = 0;
            } else {
                v20 = strlen((s8 *)local_16d4__0);
                if (v20 < 7) {
                    do {
                        *(s8 *)((u32)local_16d4__0 + v20) = 32;
                        v20 = v20 + 1;
                        *(s8 *)((u32)local_16d4__0 + v20) = 0;
                    } while (v20 < 7);
                    v19 = (u32)local_16d4__0;
                } else {
                    *(s8 *)((u8 *)&local_16d4__0 + 7) = 0;
                    v19 = (u32)local_16d4__0;
                }
            }
            strcat((s8 *)g_00b74368, (s8 *)v19);
            strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
            ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v4 + 97), v3, 2, (u32)local_16d4__0, 200, 0, 0, 1);
            if ((u32)local_16d4__0 == 0) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_5, (s32)file_type_6);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 1600);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v17 = 0;
            } else {
                v18 = strlen((s8 *)local_16d4__0);
                if (v18 < 5) {
                    do {
                        *(s8 *)((u32)local_16d4__0 + v18) = 32;
                        v18 = v18 + 1;
                        *(s8 *)((u32)local_16d4__0 + v18) = 0;
                    } while (v18 < 5);
                    v17 = (u32)local_16d4__0;
                } else {
                    *(s8 *)((u8 *)&local_16d4__0 + 5) = 0;
                    v17 = (u32)local_16d4__0;
                }
            }
            strcat((s8 *)g_00b74368, (s8 *)v17);
            strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
            ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v4 + 97), v3, 3, (u32)local_16d4__0, 200, 0, 0, 1);
            if ((u32)local_16d4__0 == 0) {
                {
                    u8 file_name_7[256];
                    u8 file_type_8[256];
                    fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_7, (s32)file_type_8);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 1600);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v15 = 0;
            } else {
                v16 = strlen((s8 *)local_16d4__0);
                if (v16 < 5) {
                    do {
                        *(s8 *)((u32)local_16d4__0 + v16) = 32;
                        v16 = v16 + 1;
                        *(s8 *)((u32)local_16d4__0 + v16) = 0;
                    } while (v16 < 5);
                    v15 = (u32)local_16d4__0;
                } else {
                    *(s8 *)((u8 *)&local_16d4__0 + 5) = 0;
                    v15 = (u32)local_16d4__0;
                }
            }
            strcat((s8 *)g_00b74368, (s8 *)v15);
            strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
            ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v4 + 97), v3, 4, (u32)local_16d4__0, 200, 1, 0, 1);
            if ((u32)local_16d4__0 == 0) {
                {
                    u8 file_name_9[256];
                    u8 file_type_10[256];
                    fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_9, (s32)file_type_10);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 1600);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v13 = 0;
            } else {
                v14 = strlen((s8 *)local_16d4__0);
                if (v14 < 7) {
                    do {
                        *(s8 *)((u32)local_16d4__0 + v14) = 32;
                        v14 = v14 + 1;
                        *(s8 *)((u32)local_16d4__0 + v14) = 0;
                    } while (v14 < 7);
                    v13 = (u32)local_16d4__0;
                } else {
                    *(s8 *)((u8 *)&local_16d4__0 + 7) = 0;
                    v13 = (u32)local_16d4__0;
                }
            }
            strcat((s8 *)g_00b74368, (s8 *)v13);
            strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
            ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v4 + 97), v3, 5, (u32)local_16d4__0, 200, 0, 0, 1);
            if ((u32)local_16d4__0 == 0) {
                {
                    u8 file_name_11[256];
                    u8 file_type_12[256];
                    fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_11, (s32)file_type_12);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 1600);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v11 = 0;
            } else {
                v12 = strlen((s8 *)local_16d4__0);
                if (v12 < 5) {
                    do {
                        *(s8 *)((u32)local_16d4__0 + v12) = 32;
                        v12 = v12 + 1;
                        *(s8 *)((u32)local_16d4__0 + v12) = 0;
                    } while (v12 < 5);
                    v11 = (u32)local_16d4__0;
                } else {
                    *(s8 *)((u8 *)&local_16d4__0 + 5) = 0;
                    v11 = (u32)local_16d4__0;
                }
            }
            strcat((s8 *)g_00b74368, (s8 *)v11);
            strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
            ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v4 + 97), v3, 10, (u32)local_16d4__0, 200, 0, 0, 1);
            if ((u32)local_16d4__0 == 0) {
                {
                    u8 file_name_13[256];
                    u8 file_type_14[256];
                    fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_13, (s32)file_type_14);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 1600);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v9 = 0;
            } else {
                v10 = strlen((s8 *)local_16d4__0);
                if (v10 < 5) {
                    do {
                        *(s8 *)((u32)local_16d4__0 + v10) = 32;
                        v10 = v10 + 1;
                        *(s8 *)((u32)local_16d4__0 + v10) = 0;
                    } while (v10 < 5);
                    v9 = (u32)local_16d4__0;
                } else {
                    *(s8 *)((u8 *)&local_16d4__0 + 5) = 0;
                    v9 = (u32)local_16d4__0;
                }
            }
            strcat((s8 *)g_00b74368, (s8 *)v9);
            strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
            ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v4 + 97), v3, 11, (u32)local_16d4__0, 200, 0, 0, 1);
            if ((u32)local_16d4__0 == 0) {
                {
                    u8 file_name_15[256];
                    u8 file_type_16[256];
                    fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_15, (s32)file_type_16);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 1600);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v7 = 0;
            } else {
                v8 = strlen((s8 *)local_16d4__0);
                if (v8 < 5) {
                    do {
                        *(s8 *)((u32)local_16d4__0 + v8) = 32;
                        v8 = v8 + 1;
                        *(s8 *)((u32)local_16d4__0 + v8) = 0;
                    } while (v8 < 5);
                    v7 = (u32)local_16d4__0;
                } else {
                    *(s8 *)((u8 *)&local_16d4__0 + 5) = 0;
                    v7 = (u32)local_16d4__0;
                }
            }
            strcat((s8 *)g_00b74368, (s8 *)v7);
            strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
            ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v4 + 97), v3, 12, (u32)local_16d4__0, 200, 0, 0, 1);
            if ((u32)local_16d4__0 == 0) {
                {
                    u8 file_name_17[256];
                    u8 file_type_18[256];
                    fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_17, (s32)file_type_18);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 1600);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v5 = 0;
            } else {
                v6 = strlen((s8 *)local_16d4__0);
                if (v6 < 5) {
                    do {
                        *(s8 *)((u32)local_16d4__0 + v6) = 32;
                        v6 = v6 + 1;
                        *(s8 *)((u32)local_16d4__0 + v6) = 0;
                    } while (v6 < 5);
                    v5 = (u32)local_16d4__0;
                } else {
                    *(s8 *)((u8 *)&local_16d4__0 + 5) = 0;
                    v5 = (u32)local_16d4__0;
                }
            }
            strcat((s8 *)g_00b74368, (s8 *)v5);
            strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
            ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v4 + 97), v3, 17, (u32)local_16d4__0, 200, 0, 0, 1);
            if ((u32)local_16d4__0 == 0) {
                {
                    u8 file_name_19[256];
                    u8 file_type_20[256];
                    fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_19, (s32)file_type_20);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 1600);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v1 = 0;
            } else {
                v2 = strlen((s8 *)local_16d4__0);
                if (v2 < 5) {
                    do {
                        *(s8 *)((u32)local_16d4__0 + v2) = 32;
                        v2 = v2 + 1;
                        *(s8 *)((u32)local_16d4__0 + v2) = 0;
                    } while (v2 < 5);
                    v1 = (u32)local_16d4__0;
                } else {
                    *(s8 *)((u8 *)&local_16d4__0 + 5) = 0;
                    v1 = (u32)local_16d4__0;
                }
            }
            strcat((s8 *)g_00b74368, (s8 *)v1);
            strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
            fn_009464f0(a3, (u32)g_00b74368);
            fn_009464f0(a3, (u32)g_0099cae4);
        } while (((T *)(u32)(u8 *)&o_frame)->fn_0068d2e0() != 0);
    }
    fn_009464f0(a3, (u32)g_0099cae4);
    fn_009464f0(a3, (u32)g_0099cae4);
    fn_009464f0(a3, (u32)g_009a7d28, (u32)g_009f1308);
    return 1;
}
