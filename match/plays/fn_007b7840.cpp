#include "match.h"
#include "classes.h"
void before() {}
struct Held10t19 { u8 gap[0x10]; Date date; u8 rest[0x1]; Held10t19() {} ~Held10t19() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a701b0[];
extern "C" u8 g_00a7029c[];
extern "C" u8 g_00a702b4[];
extern "C" u8 g_00a702dc[];
extern "C" u8 g_00a70304[];
extern "C" u8 g_00a7032c[];
extern "C" u8 g_00a70398[];
extern "C" u8 g_00a703b4[];
extern "C" u8 g_00a70420[];
extern "C" u8 g_00a7048c[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74448;
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
void fn_00616f20(s32, s32, s32, s32);
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_007e52c0(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004afa40();
    s32 fn_00785830(s32);
    s32 fn_007f6cd0(s32, s32);
};

u32 fn_007b7840(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[960];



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
    s32 v24;
    s32 v25;
    s8 v26;
    s8 v27;
    s8 v28;
    s8 v29;
    Held10t19 o_frame;
    if (a1 == 0 || a3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x12a5);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s8 *)(*(u8 (*)[5])(whole_frame + 3)) = 1;
        *(s8 *)((*(u8 (*)[5])(whole_frame + 3)) + 1) = ((T *)a1)->fn_00785830(0);
        fn_007e52c0(a1, (u32)(*(u8 (*)[5])(whole_frame + 3)), (u32)(u8 *)&o_frame);
        v13 = ((T *)a1)->fn_00785830((*(s8 *)(*(u8 (*)[5])(whole_frame + 3)))++);
        *(s8 *)((u8 *)&o_frame + 24) = ((T *)a1)->fn_00785830((*(s8 *)(*(u8 (*)[5])(whole_frame + 3)))++);
        v7 = ((T *)a1)->fn_00785830((*(s8 *)(*(u8 (*)[5])(whole_frame + 3)))++);
        v2 = ((T *)a1)->fn_00785830((*(s8 *)(*(u8 (*)[5])(whole_frame + 3)))++);
        ((T *)a3)->fn_004afa40();
        if (a2 != 0) {
            fn_0053e140(*(s32 *)&o_frame, *(s32 *)((u8 *)&o_frame + 4), *(s32 *)((u8 *)&o_frame + 8), (u32)(*(u8 (*)[200])(whole_frame + 236)), 200, 1, *(s32 *)((u8 *)&o_frame + 12));
            if (v13 > -1) {
                v25 = v13 * 290;
                fn_006181d0(v25 + g_00ae23a8, (u32)(*(u8 (*)[200])(whole_frame + 36)), 200, 1);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7048c, *(s8 *)(v25 + g_00ae23a8 + 55), *(s8 *)(v25 + g_00ae23a8 + 55), (u32)(*(u8 (*)[200])(whole_frame + 236)), (u32)(*(u8 (*)[200])(whole_frame + 36)));
                ((T *)a3)->fn_004ae660((u32)g_00de1f64);
                v24 = *(s32 *)((u8 *)&o_frame + 12);
                if (v24 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v24 * 110, *(s32 *)&o_frame, *(s32 *)((u8 *)&o_frame + 4), *(s32 *)((u8 *)&o_frame + 8), (u32)((u8 *)&o_frame + 16)) != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[200])(whole_frame + 236)), 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame + 12) * 110);
                    v19 = ((T *)g_00b74448)->fn_007f6cd0(*(s8 *)(s32 *)((*(u8 (*)[5])(whole_frame + 3)) + 1), 0);
                    v23 = *(s32 *)(v19 + 384);
                    if (v23 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v23 * 110, *(s32 *)(v19 + 372), *(s32 *)(v19 + 376), *(s32 *)(v19 + 380), v19 + 388) != 0) {
                        v17 = *(s32 *)g_00ae23bc + *(s32 *)(v19 + 384) * 110;
                        goto L18_l;
                    }
                } else {
                    goto L49_l;
                }
            } else {
                if (*(s8 *)((u8 *)&o_frame + 24) > -1) {
                    fn_00616f20(*(s8 *)((u8 *)&o_frame + 24), (u32)(*(u8 (*)[200])(whole_frame + 36)), 200, 1);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70420, 100, 100, (u32)(*(u8 (*)[200])(whole_frame + 236)), (u32)(*(u8 (*)[200])(whole_frame + 36)));
                } else {
                    if (v7 > -1) {
                        v22 = g_00ae23d0 + v7 * 107;
                        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 36)), (s8 *)(v22 + 4));
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a703b4, *(s8 *)(v22 + 55), *(s8 *)(v22 + 55), (u32)(*(u8 (*)[200])(whole_frame + 236)), (u32)(*(u8 (*)[200])(whole_frame + 36)));
                        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
                        v21 = *(s32 *)((u8 *)&o_frame + 12);
                        if (v21 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v21 * 110, *(s32 *)&o_frame, *(s32 *)((u8 *)&o_frame + 4), *(s32 *)((u8 *)&o_frame + 8), (u32)((u8 *)&o_frame + 16)) != 0) {
                            ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[200])(whole_frame + 236)), 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame + 12) * 110);
                            v18 = ((T *)g_00b74448)->fn_007f6cd0(*(s8 *)(s32 *)((*(u8 (*)[5])(whole_frame + 3)) + 1), 0);
                            v20 = *(s32 *)(v18 + 384);
                            if (v20 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v20 * 110, *(s32 *)(v18 + 372), *(s32 *)(v18 + 376), *(s32 *)(v18 + 380), v18 + 388) != 0) {
                                v17 = *(s32 *)g_00ae23bc + *(s32 *)(v18 + 384) * 110;
                                goto L18_l;
                            }
                            goto L17_l;
                        }
                        goto L49_l;
                    }
                    if (v2 == 0) {
                        {
                            u8 file_name_1[256];
                            u8 file_type_2[256];
                            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x133e);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        v1 = 0;
                        return v1;
                    }
                    fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 36)), (u32)g_00a70398);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7032c, (u32)(*(u8 (*)[200])(whole_frame + 236)), (u32)(*(u8 (*)[200])(whole_frame + 36)));
                }
                ((T *)a3)->fn_004ae660((u32)g_00de1f64);
                v16 = *(s32 *)((u8 *)&o_frame + 12);
                if (v16 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v16 * 110, *(s32 *)&o_frame, *(s32 *)((u8 *)&o_frame + 4), *(s32 *)((u8 *)&o_frame + 8), (u32)((u8 *)&o_frame + 16)) != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[200])(whole_frame + 236)), 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame + 12) * 110);
                    v14 = ((T *)g_00b74448)->fn_007f6cd0(*(s8 *)(s32 *)((*(u8 (*)[5])(whole_frame + 3)) + 1), 0);
                    v15 = *(s32 *)(v14 + 384);
                    if (v15 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v15 * 110, *(s32 *)(v14 + 372), *(s32 *)(v14 + 376), *(s32 *)(v14 + 380), v14 + 388) != 0) {
                        v17 = *(s32 *)g_00ae23bc + *(s32 *)(v14 + 384) * 110;
                        goto L18_l;
                    }
                } else {
                    goto L49_l;
                }
            }
        } else {
            if (v13 > -1) {
                v12 = v13 * 290;
                fn_006181d0(v12 + g_00ae23a8, (u32)(*(u8 (*)[200])(whole_frame + 36)), 200, 1);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70304, *(s8 *)(v12 + g_00ae23a8 + 55), *(s8 *)(v12 + g_00ae23a8 + 55), (u32)(*(u8 (*)[200])(whole_frame + 36)));
                ((T *)a3)->fn_004ae660((u32)g_00de1f64);
                v11 = *(s32 *)((u8 *)&o_frame + 12);
                if (v11 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v11 * 110, *(s32 *)&o_frame, *(s32 *)((u8 *)&o_frame + 4), *(s32 *)((u8 *)&o_frame + 8), (u32)((u8 *)&o_frame + 16)) != 0) {
                    v3 = ((T *)g_00b74448)->fn_007f6cd0(*(s8 *)(s32 *)((*(u8 (*)[5])(whole_frame + 3)) + 1), 0);
                } else {
                    goto L49_l;
                }
            } else {
                if (*(s8 *)((u8 *)&o_frame + 24) > -1) {
                    fn_00616f20(*(s8 *)((u8 *)&o_frame + 24), (u32)(*(u8 (*)[200])(whole_frame + 36)), 200, 1);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a702dc, 100, 100, (u32)(*(u8 (*)[200])(whole_frame + 36)));
                    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
                    v10 = *(s32 *)((u8 *)&o_frame + 12);
                    if (v10 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v10 * 110, *(s32 *)&o_frame, *(s32 *)((u8 *)&o_frame + 4), *(s32 *)((u8 *)&o_frame + 8), (u32)((u8 *)&o_frame + 16)) != 0) {
                        v8 = ((T *)g_00b74448)->fn_007f6cd0(*(s8 *)(s32 *)((*(u8 (*)[5])(whole_frame + 3)) + 1), 0);
                        v9 = *(s32 *)(v8 + 384);
                        if (v9 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v9 * 110, *(s32 *)(v8 + 372), *(s32 *)(v8 + 376), *(s32 *)(v8 + 380), v8 + 388) != 0) {
                            v17 = *(s32 *)g_00ae23bc + *(s32 *)(v8 + 384) * 110;
                            goto L18_l;
                        }
                        goto L17_l;
                    }
                    goto L49_l;
                }
                if (v7 > -1) {
                    v6 = g_00ae23d0 + v7 * 107;
                    strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 36)), (s8 *)(v6 + 4));
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a702b4, *(s8 *)(v6 + 55), *(s8 *)(v6 + 55), (u32)(*(u8 (*)[200])(whole_frame + 36)));
                    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
                    v5 = *(s32 *)((u8 *)&o_frame + 12);
                    if (v5 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v5 * 110, *(s32 *)&o_frame, *(s32 *)((u8 *)&o_frame + 4), *(s32 *)((u8 *)&o_frame + 8), (u32)((u8 *)&o_frame + 16)) != 0) {
                        v3 = ((T *)g_00b74448)->fn_007f6cd0(*(s8 *)(s32 *)((*(u8 (*)[5])(whole_frame + 3)) + 1), 0);
                    } else {
                        goto L49_l;
                    }
                } else {
                    if (v2 == 0) {
                        {
                            u8 file_name_3[256];
                            u8 file_type_4[256];
                            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_3, (s32)file_type_4);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x139f);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        v1 = 0;
                        return v1;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7029c);
                    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
                    goto L49_l;
                }
            }
            v4 = *(s32 *)(v3 + 384);
            if (v4 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v4 * 110, *(s32 *)(v3 + 372), *(s32 *)(v3 + 376), *(s32 *)(v3 + 380), v3 + 388) != 0) {
                v17 = *(s32 *)g_00ae23bc + *(s32 *)(v3 + 384) * 110;
                goto L18_l;
            }
        }
    L17_l:;
        ;
        v17 = 0;
    L18_l:;
        ;
        if (v17 == *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame + 12) * 110) {
            ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[200])(whole_frame + 36)), 2020, *(s8 *)((*(u8 (*)[5])(whole_frame + 3)) + 1));
            v1 = 1;
            return v1;
        }
    L49_l:;
        ;
        v1 = 1;
        return v1;
    }
    v1 = 0;
    return v1;
}
