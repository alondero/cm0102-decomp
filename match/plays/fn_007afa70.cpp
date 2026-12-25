#include "match.h"
#include "classes.h"
void before() {}
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10n18 { Held10 part; Date date_18; Held10n18() {} ~Held10n18() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a701b0[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
extern "C" s32 g_00b7433c;
extern "C" s32 g_00b74448;
s16 fn_005407e0(s32, s32, s32);
s32 fn_00544520(s32, s32);
s32 fn_00544590(s32, s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
void fn_007e4920(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
void fn_007bce50();
struct T {
    Date fn_00417c10(s32);
    s32 fn_004cf5a0(s32);
    s32 fn_0076d9b0(s32, s32);
    s32 fn_00795750(s32, s32);
    s32 fn_007af600(s32);
    void fn_007af870(s32);
    u32 fn_007afa70();
    s32 fn_007f6be0(s32);
    s32 fn_007f8d70(s32, s32, s32);
};

u32 T::fn_007afa70()
{
    s32 self = (s32)this;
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
    s32 v12;
    s32 v13;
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
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s8 unset8;
    Held10n18 o_frame_0;
    v11 = *(s32 *)g_00ae23bc + *(s32 *)self * 110;
    if (v11 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1003);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    v10 = *(s32 *)(v11 + 57);
    if (v10 != 0) {
        v27 = *(s32 *)(v10 + 83);
        if (v27 != 0) {
            goto L7_l;
        }
    }
    v28 = *(s32 *)(v11 + 36);
    if (v28 != 0) {
        v27 = *(s32 *)(v28 + 83);
        goto L8_l;
    }
    v27 = *(s32 *)(v11 + 26);
L7_l:;
    ;
L8_l:;
    ;
    if (v27 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1021);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    v33 = *(s32 *)(self + 494);
    if (v33 != 0) {
        fn_009452ca(v33);
        *(s32 *)(self + 494) = 0;
    }
    *(s32 *)(self + 498) = 0;
    *(s32 *)(self + 502) = 0;
    *(s32 *)(self + 676) = 0;
    v24 = 0;
    for (v15 = 0; v15 < *(s32 *)g_00ae2364; v15 = v15 + 1, v24 = v24 + 110) {
        v23 = v24 + *(s32 *)g_00ae23bc;
        v31 = club_of(v23);
        if (v10 == 0 || v31 != v10) {
            v25 = 0;
            if (*(s8 *)(self + 10) != 3) {
                if (*(s32 *)(v23 + 97) != 0) {
                    if (fn_005407e0(v23, v11, 0) < 4000 && ((T *)g_00b74448)->fn_007f8d70(v23, v10, 0) == 0) {
                        if (v31 != 0) {
                            v29 = *(s32 *)(v31 + 83);
                            if (v29 != 0) {
                                goto L33_l;
                            }
                        }
                        v30 = *(s32 *)(v23 + 36);
                        if (v30 != 0 && *(s8 *)(v23 + 40) != 11) {
                            v29 = *(s32 *)(v30 + 83);
                        } else {
                            v29 = *(s32 *)(v23 + 26);
                        }
                        if (v29 == 0) {
                            goto L51_l;
                        }
                    L33_l:;
                        ;
                        if (*(s8 *)(v29 + 118) == *(s8 *)(v27 + 118)) {
                            ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v23);
                            v26 = fn_00544520(v23, 0);
                            if (v26 == 0 && fn_00544590(v23, v26) == 0) {
                                if (((T *)g_00b74318)->fn_0076d9b0(v23, v11) != 0) {
                                } else {
                                    goto L40_l;
                                }
                            }
                        } else {
                            goto L51_l;
                        }
                    }
                } else {
                    goto L51_l;
                }
            } else if (*(s32 *)(v23 + 105) == 0) {
                goto L51_l;
            }
            v25 = 1;
        L40_l:;
            ;
            if (((T *)self)->fn_007af600(v23) == 0 && v25 != 0) {
                fn_007e4920(v23, (u32)(u8 *)&o_frame_0);
                ((T *)(u32)((u8 *)&o_frame_0 + 24))->fn_00417c10((u32)g_00ae2c90);
                if (*(s32 *)(v23 + 105) != 0) {
                    v19 = fn_005407e0(v23, v11, 1);
                } else {
                    v19 = 0;
                }
                v17 = ((T *)g_00b7433c)->fn_00795750(*(s32 *)g_00ae23bc + *(s32 *)self * 110, v23);
                if (v17 != 0) {
                    v16 = *(u8 *)(v17 + 275);
                } else {
                    v16 = 255;
                }
                v22 = *(s32 *)(self + 498);
                if (*(s32 *)(self + 502) == v22) {
                    v21 = v22 + 250;
                    *(s32 *)(self + 498) = v21;
                    v20 = fn_00945667(*(s32 *)(self + 494), v21 * 45);
                    *(s32 *)(self + 494) = v20;
                    if (v20 == 0) {
                        {
                            u8 file_name_3[256];
                            u8 file_type_4[256];
                            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_3, (s32)file_type_4);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1136);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        fn_005cc7d0();
                        fn_005a8f60();
                        fn_00945934(-1);
                    }
                }
                v18 = *(s32 *)(self + 502) * 45 + *(s32 *)(self + 494);
                *(s32 *)v18 = *(s32 *)&o_frame_0;
                *(s32 *)(v18 + 4) = *(s32 *)((u8 *)&o_frame_0 + 4);
                *(s32 *)(v18 + 8) = *(s32 *)((u8 *)&o_frame_0 + 8);
                *(s32 *)(v18 + 12) = *(s32 *)((u8 *)&o_frame_0 + 12);
                ((T *)(v18 + 16))->fn_00417c10((u32)((u8 *)&o_frame_0 + 16));
                ((T *)(v18 + 24))->fn_00417c10((u32)((u8 *)&o_frame_0 + 24));
                *(s8 *)(v18 + 32) = 0;
                *(s32 *)(v18 + 33) = v19;
                *(s32 *)(v18 + 37) = 0;
                *(s8 *)(v18 + 41) = 0;
                *(s8 *)(v18 + 42) = 0;
                *(s8 *)(v18 + 43) = unset8;
                *(s8 *)(v18 + 44) = v16;
                *(s32 *)(self + 502) += 1;
            }
        L51_l:;
            ;
        }
    }
    fn_00945333(*(s32 *)(self + 494), *(s32 *)(self + 502), 45, (u32)fn_007bce50);
    v5 = ((T *)g_00b74448)->fn_007f6be0(v11);
    v3 = 0;
    do {
        if ((s8)v3 == -1) {
            v7 = *(s8 *)v5;
        } else {
            v7 = v3;
        }
        v6 = v7 * 688;
        v14 = *(s8 *)(v6 + v5 + 11);
        v4 = v6 + v5 + 1;
        if (v14 != 2 && v14 != 3) {
            v9 = 0;
            for (v8 = 0; v8 < *(s32 *)(v4 + 502); v8 = v8 + 1, v9 = v9 + 45) {
                v12 = club_of(*(s32 *)g_00ae23bc + *(s32 *)(v9 + *(s32 *)(v4 + 494) + 12) * 110);
                if (v10 == 0 || v12 != v10) {
                    ((T *)self)->fn_007af870(v9 + *(s32 *)(v4 + 494));
                }
            }
        }
        v3 = v3 + 1;
    } while (v3 < 10);
    v2 = *(s32 *)(self + 502);
    if (v2 != 0) {
        fn_00945333(*(s32 *)(self + 494), v2, 45, (u32)fn_007bce50);
    }
    v1 = 1;
    return v1;
    return v1;
}
