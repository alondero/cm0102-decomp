#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099cae4[];
extern "C" u8 g_009a7d28[];
extern "C" u8 g_009f1308[];
extern "C" u8 g_00a14f84[];
extern "C" u8 g_00a78434[];
extern "C" u8 g_00a7843c[];
extern "C" u8 g_00a7845c[];
extern "C" u8 g_00a78490[];
extern "C" u8 g_00a78880[];
extern "C" u8 g_00a78950[];
extern "C" u8 g_00a78a50[];
extern "C" u8 g_00a7909c[];
extern "C" u8 g_00a790b0[];
extern "C" u8 g_00a790fc[];
extern "C" u8 g_00a79150[];
extern "C" u8 g_00a791a4[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s16 g_00b74362;
extern "C" u8 g_00b74368[];
extern "C" u8 g_00de1f64[];
void fn_0053dba0(s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
void fn_006697c0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090c310(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_009464f0(s32, s32, ...);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void fn_004a2b10(s32, s32, s32);
    void fn_004a3ee0(s32, s32, s32, s32, s32);
    s32 fn_004a4dc0(s32, s32, s32, s32);
};

u32 fn_007d9720(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[2784];












    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    s32 v10;
    u32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    u32 v19;
    s32 v20;
    u32 v21;
    s32 v22;
    s32 v23;
    v6 = *(s32 *)(g_00adadfc + *(s32 *)a1 * 4);
    if (v6 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1462);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v5 = *(s32 *)(v6 + 8);
    if (v5 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1470);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    fn_006697c0(g_00b74362, a1, (u32)(*(u8 (*)[200])(whole_frame + 24)), 200);
    ((T *)v5)->fn_004a2b10(a2, (u32)g_00de1f64, 2000);
    fn_0066f4e0((u32)g_00b74368, (u32)g_00a791a4, (u32)(*(u8 (*)[200])(whole_frame + 24)), (u32)g_00de1f64);
    fn_009464f0(a3, (u32)g_00a78950);
    fn_009464f0(a3, (u32)g_0099cae4);
    fn_009464f0(a3, (u32)g_00b74368);
    fn_009464f0(a3, (u32)g_0099cae4);
    fn_009464f0(a3, (u32)g_00a78950);
    fn_009464f0(a3, (u32)g_0099cae4);
    fn_009464f0(a3, (u32)g_0099cae4);
    if ((s8)a2 == 2) {
        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 24)), (u32)g_00a78490);
    } else {
        if ((s8)a2 == 5) {
            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 24)), (u32)g_00a7845c);
            goto L19_l;
        }
        if ((s8)a2 == 17) {
            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 24)), (u32)g_00a78434);
            goto L19_l;
        }
        if ((s8)a2 == 12) {
            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 24)), (u32)g_00a7843c);
        } else {
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 24)), (s8 *)g_00a14f84);
        }
    }
L19_l:;
    ;
    if (*(s8 *)(v6 + 66) == 4) {
        fn_0066f4e0((u32)g_00b74368, (u32)g_00a79150, (u32)(*(u8 (*)[200])(whole_frame + 24)));
    } else {
        fn_0066f4e0((u32)g_00b74368, (u32)g_00a790fc, (u32)(*(u8 (*)[200])(whole_frame + 24)));
    }
    fn_009464f0(a3, (u32)g_00b74368);
    fn_009464f0(a3, (u32)g_0099cae4);
    fn_009464f0(a3, (u32)g_00a790b0);
    fn_009464f0(a3, (u32)g_0099cae4);
    v1 = ((T *)v5)->fn_004a4dc0(a2, (u32)&(*(s32 *)(whole_frame + 4)), 30, -1);
    v23 = *&(*(s32 *)(whole_frame + 4));
    if (v23 != 0) {
        v2 = 0;
        if (v23 > 0) {
            v7 = v1 + 4;
            do {
                v15 = *(s32 *)v7;
                if (v15 != -1) {
                    v14 = v15 * 11;
                    *(s8 *)g_00b74368 = 0;
                    v13 = *(s32 *)g_00ae23bc + v14 * 10;
                    v22 = fn_0090c310(v2 + 1, -1);
                    strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 24)), (s8 *)v22);
                    if ((u32)(*(u8 (*)[200])(whole_frame + 24)) == 0) {
                        {
                            u8 file_name_3[256];
                            u8 file_type_4[256];
                            fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_3, (s32)file_type_4);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        v20 = 0;
                    } else {
                        v21 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 24)));
                        if (v21 < 4) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + v21) = 32;
                                v21 = v21 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + v21) = 0;
                            } while (v21 < 4);
                            v20 = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 24)) + 4) = 0;
                            v20 = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v20);
                    strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                    fn_0053dba0(v13, (u32)(*(u8 (*)[200])(whole_frame + 24)), 200, 1);
                    if ((u32)(*(u8 (*)[200])(whole_frame + 24)) == 0) {
                        {
                            u8 file_name_5[256];
                            u8 file_type_6[256];
                            fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_5, (s32)file_type_6);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        v18 = 0;
                    } else {
                        v19 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 24)));
                        if (v19 < 25) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + v19) = 32;
                                v19 = v19 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + v19) = 0;
                            } while (v19 < 25);
                            v18 = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 24)) + 25) = 0;
                            v18 = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v18);
                    strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                    v16 = *(s8 *)(v6 + 66);
                    if (v16 == 4 && (v17 = *(s32 *)(v13 + 26), v17 != 0)) {
                        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 24)), (s8 *)(v17 + 56));
                        goto L47_l;
                    }
                    if (v16 != 4) {
                        v12 = *(s32 *)(v13 + 57);
                        if (v12 != 0) {
                            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 24)), (s8 *)(v12 + 56));
                            goto L47_l;
                        }
                    }
                    *(s8 *)(*(u8 (*)[200])(whole_frame + 24)) = 0;
                L47_l:;
                    ;
                    if ((u32)(*(u8 (*)[200])(whole_frame + 24)) == 0) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_7, (s32)file_type_8);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        v10 = 0;
                    } else {
                        v11 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 24)));
                        if (v11 < 25) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + v11) = 32;
                                v11 = v11 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + v11) = 0;
                            } while (v11 < 25);
                            v10 = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 24)) + 25) = 0;
                            v10 = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v10);
                    strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                    ((T *)v5)->fn_004a3ee0(v7 - 4, 1, (u32)(*(u8 (*)[200])(whole_frame + 24)), 200, 1);
                    if ((u32)(*(u8 (*)[200])(whole_frame + 24)) == 0) {
                        {
                            u8 file_name_9[256];
                            u8 file_type_10[256];
                            fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_9, (s32)file_type_10);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        v8 = 0;
                    } else {
                        v9 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 24)));
                        if (v9 < 7) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + v9) = 32;
                                v9 = v9 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + v9) = 0;
                            } while (v9 < 7);
                            v8 = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 24)) + 7) = 0;
                            v8 = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v8);
                    strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                    ((T *)v5)->fn_004a3ee0(v7 - 4, a2, (u32)(*(u8 (*)[200])(whole_frame + 24)), 200, 1);
                    if ((u32)(*(u8 (*)[200])(whole_frame + 24)) == 0) {
                        {
                            u8 file_name_11[256];
                            u8 file_type_12[256];
                            fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_11, (s32)file_type_12);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        v3 = 0;
                    } else {
                        v4 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 24)));
                        if (v4 < 5) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + v4) = 32;
                                v4 = v4 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + v4) = 0;
                            } while (v4 < 5);
                            v3 = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 24)) + 5) = 0;
                            v3 = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v3);
                    strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                    fn_009464f0(a3, (u32)g_00b74368);
                    fn_009464f0(a3, (u32)g_0099cae4);
                }
                v2 = v2 + 1;
                v7 = v7 + 45;
            } while (v2 < *&(*(s32 *)(whole_frame + 4)));
        }
    } else {
        fn_0066f4e0((u32)g_00b74368, (u32)g_00a7909c);
        fn_009464f0(a3, (u32)g_00b74368);
        fn_009464f0(a3, (u32)g_0099cae4);
    }
    if (v1 != 0) {
        fn_009452ca(v1);
    }
    fn_009464f0(a3, (u32)g_0099cae4);
    fn_009464f0(a3, (u32)g_0099cae4);
    fn_009464f0(a3, (u32)g_009a7d28, (u32)g_009f1308);
    return 1;
}
