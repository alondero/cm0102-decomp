#include "match.h"
// Emulator: differs, but only in bytes behind an argument that nothing has set, 55fba0 gets a pointer to two
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098ed14[];
extern "C" u8 g_00a161d4[];
extern "C" u8 g_00a168e4[];
extern "C" u8 g_00a168ec[];
extern "C" u8 g_00a16900[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae3154;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae31a8;
extern "C" s16 g_00aebdd4;
extern "C" s16 g_00aebdec;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
s16 fn_005e4800(s32, s32, s32, s32);
s32 fn_005e5cd0(s32);
void fn_005e8290(s32, s32, s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090c310(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_006d5bf0 { u8 body[0x2db1]; fn_006d5bf0(u8); };
struct T {
    s16 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_005a8f60();
    s32 fn_006d8d10(s32, s32, s32, s32);
    s8 fn_006d9c40(s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void fn_00721000(s32 a1, s32 a2)
{
    u8 frame[4];
    s16 local_42a;
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    u8 v10;
    s32 v11;
    u8 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    u32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s16 v24;
    s32 v25;
    s32 v26;
    v2 = 0;
    *(s8 *)&local_42a = 1;
    *(s8 *)((u8 *)&local_42a + 1) = 5;
    v12 = -1;
    v1 = 0;
    if (((T *)(u32)g_00b74450)->fn_007ff010(0) == 0) {
        v23 = ((T *)(u32)g_00b74450)->fn_007ff010(32);
        v22 = ((T *)(u32)g_00b74450)->fn_007ff010(31);
        if (*(s8 *)(v23 + 76) == 0) {
            if (((T *)(u32)g_00b74450)->fn_007ff010(45) == 0) {
                v7 = (u32)new fn_006d5bf0(0);
                if (v7 == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00a161d4, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x115e);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, *(s32 *)a1, 780, *(s32 *)a2, 1, 0, 1, 0, 2, 0, -1);
                    return;
                }
                ((T *)(u32)g_00b74450)->fn_007ff270(45, v7, 0);
                if (((T *)v7)->fn_006d9c40(v23 + 3433) == 0) {
                    v25 = (*(s32 *)a2 - *(s32 *)a1 - 16) / fn_005e5cd0(3);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a16900);
                    fn_005ed070(110, *(s32 *)a1, 780, *(s32 *)a2, 2, 0, (u8)v25, 3, g_00ae3184, (u32)g_00de1f64, 0);
                    ((T *)v7)->fn_005a8f60();
                    fn_00944c94(v7);
                    ((T *)(u32)g_00b74450)->fn_007ff270(45, 0, 0);
                    return;
                }
                goto L14_l;
            }
            v7 = ((T *)(u32)g_00b74450)->fn_007ff010(45);
            goto L13_l;
        }
    } else {
        v23 = *(s32 *)(((T *)(u32)g_00b74450)->fn_007ff010(0) + 95);
        v22 = ((T *)(u32)g_00b74450)->fn_007ff010(0) + 4;
        v7 = *(s32 *)(*(s32 *)(((T *)(u32)g_00b74450)->fn_007ff010(0) + 87) + 0x8f7a);
        goto L13_l;
    }
L2_l:;
    ;
    v26 = (*(s32 *)a2 - *(s32 *)a1 - 16) / fn_005e5cd0(3);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a16900);
    fn_005ed070(110, *(s32 *)a1, 780, *(s32 *)a2, 2, v2, (u8)v26, 3, g_00ae3184, (u32)g_00de1f64, v2);
    return;
L13_l:;
    ;
L14_l:;
    ;
    if (v7 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a161d4, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x118a);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, *(s32 *)a1, 780, *(s32 *)a2, 1, 0, 1, 0, 2, 0, -1);
    } else {
        v5 = *(s16 *)(v7 + 6);
        v8 = 0;
        if (v5 <= 0) {
            goto L2_l;
        }
        v6 = v7;
        do {
            if (v8 >= (s16)v2 && v8 < v5) {
                v11 = v6 + v8 * 14 + 1824;
            } else {
                v11 = v2;
            }
            v24 = *(s16 *)(v23 + 79);
            if (v24 != 495 && (v24 != 990 || *(u8 *)(v11 + 4) < 45) && (v24 != 1155 || v12 < 90) && (v24 != 1320 || v12 < 105)) {
                v20 = 0;
                v9 = -1;
                while (1) {
                    if (v22 != 0) {
                        v21 = *(s32 *)v22;
                    } else {
                        v21 = -1;
                    }
                    v15 = ((T *)v6)->fn_006d8d10(v11, v23, v21, v20++);
                    if (v15 != 0) {
                        if (v1 == 0) {
                            v18 = *(s32 *)a1;
                            v19 = *(s32 *)a2;
                            v17 = (v19 - v18) / fn_005e5cd0(2);
                            v3 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v18, 780, v19, 2, (u32)&local_42a, (s8)v17, v1, 1, v1, -1);
                        }
                        v13 = *(s16 *)v11;
                        if (v13 <= 0x1ff8) {
                            if (v13 < 0x1ff5) {
                                v16 = v13 - 0x1f56;
                                switch ((s32)v16) {
                                case 119:
                                    v14 = g_00aebdd4;
                                    goto L47_l;
                                case 0:
                                case 1:
                                case 120:
                                    goto L52_l;
                                case 118:
                                case 121:
                                    goto L56_l;
                                }
                            } else {
                                v14 = g_00ae31a8;
                                goto L48_l;
                            }
                        } else if (v13 <= 0x2008) {
                            switch (v13) {
                            case 8185:
                                v14 = g_00aebdec;
                                goto L48_l;
                            case 8200:
                                goto L52_l;
                            case 8192:
                                goto L56_l;
                            }
                        } else if (v13 >= 0x2013 && (v13 <= 0x201b || v13 == 0x2114)) {
                            goto L56_l;
                        }
                        v14 = g_00ae3154;
                    L47_l:;
                        ;
                    L48_l:;
                        ;
                        if (v9 == -1) {
                            v9 = v1;
                        }
                        fn_00944c9f((u32)g_00de1f64, (u32)g_0098ed14, v15);
                        ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, v1++, 2, 0, 1, 2, v14, (u32)g_00de1f64);
                        v6 = v7;
                        continue;
                    L52_l:;
                        ;
                        v14 = fn_005e4800(0, -64, 0, 0);
                        goto L48_l;
                    L56_l:;
                        ;
                        v14 = fn_005e4800(0, -106, -1, 0);
                        goto L48_l;
                    }
                    break;
                }
                if (v9 != -1) {
                    v10 = *(u8 *)(v11 + 4);
                    if (v12 != v10) {
                        switch (fn_0066f4d0()) {
                        default:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a168ec, v10 + 1);
                            break;
                        case 2:
                            fn_00944c9f((u32)g_00de1f64, (u32)g_00a168e4, fn_0090c310((u8)(v10 + 1), 2));
                            break;
                        }
                        ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, v9++, 2, 0, 12, 2, g_00aebdec, (u32)g_00de1f64);
                        v12 = v10;
                    }
                    if (v9 < v1) {
                        do {
                            ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, v9++, 2, 0, 12, 2, g_00ae3184, (u32)g_00ad9c64);
                        } while (v9 < v1);
                    }
                }
                v2 = 0;
                v6 = v7;
            }
            v5 = *(s16 *)(v6 + 6);
            v8 = v8 + 1;
        } while (v8 < v5);
        if (v1 == v2) {
            goto L2_l;
        }
        if (v1 < 20) {
            do {
                ((T *)(u32)g_00b74450)->fn_00804100(v3, v2, v1, 2, v2, 12, 3, g_00ae3184, (u32)g_00ad9c64);
                ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, v1, 2, v2, 1, 2, g_00ae3184, (u32)g_00ad9c64);
                v1 = v1 + 1;
            } while (v1 < 20);
        }
    }
}
