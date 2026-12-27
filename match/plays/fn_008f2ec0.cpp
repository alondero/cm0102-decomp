#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
struct SBits0_4 {
    s8 field : 4;
};
struct Bits32_0_4 {
    u32 field : 4;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009880a8[];
extern "C" u8 g_0098a1a0[];
extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_00a9e3b4[];
extern "C" u8 g_00a9e98c[];
extern "C" u8 g_00a9fae0[];
extern "C" u8 g_00a9fb3c[];
extern "C" u8 g_00a9fb94[];
extern "C" u8 g_00a9fc00[];
extern "C" u8 g_00a9fc68[];
extern "C" u8 g_00a9fccc[];
extern "C" u8 g_00a9fd24[];
extern "C" u8 g_00a9fd7c[];
extern "C" u8 g_00a9fdd8[];
extern "C" u8 g_00a9fe60[];
extern "C" u8 g_00a9fedc[];
extern "C" u8 g_00a9ff74[];
extern "C" u8 g_00aa000c[];
extern "C" u8 g_00aa00b4[];
extern "C" u8 g_00aa014c[];
extern "C" u8 g_00aa01e8[];
extern "C" u8 g_00aa0294[];
extern "C" u8 g_00aa0340[];
extern "C" u8 g_00aa0390[];
extern "C" u8 g_00aa03bc[];
extern "C" u8 g_00aa040c[];
extern "C" u8 g_00aa047c[];
extern "C" u8 g_00aa04ec[];
extern "C" u8 g_00aa05a8[];
extern "C" u8 g_00aa0668[];
extern "C" u8 g_00aa06dc[];
extern "C" u8 g_00aa0750[];
extern "C" u8 g_00aa0804[];
extern "C" u8 g_00aa0894[];
extern "C" u8 g_00aa0904[];
extern "C" u8 g_00aa0950[];
extern "C" u8 g_00aa0964[];
extern "C" u8 g_00aa097c[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdf0;
extern "C" s32 g_00b63c98;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00de1f54;
extern "C" u8 g_00de1f64[];
void fn_0041c790(s32, s32, s32);
void fn_00441c10(s32, s32, s64, s32);
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, u8);
s32 fn_005e5cd0(s16);
void fn_005e8290(s32, s32, s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_008e56a0 { u8 body[0x41]; fn_008e56a0(s32, s32, s32, s32, s32); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    Date fn_00417c10(s32);
    s64 fn_0043f460(s8);
    s32 fn_004cf5a0(s32);
    s16 fn_0055fba0(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);
    s32 fn_005fdb30(s32);
    s32 fn_0068d1b0();
    void fn_0068d2f0(s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_008040a0(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
    s8 fn_008cfc90(s32, s32, s32, s32);
};

#pragma optimize("p", on)
void fn_008f2ec0()
{
    u32 o_frame_plain[2];
    u8 local_9dc__0[2000];
    u8 local_dc4__0[1000];
    u8 local_f54__0[400];
    s32 local_100018;
    s32 local_100010;
    s32 local_100008;
    s32 local_fbc;
    s32 local_fb8;
    s16 local_fb2;
    s32 local_fa4;
    s32 local_fa0;
    u8 local_f9c[52];
    u8 local_f68[20];
    s16 v1;
    s16 v2;
    s16 v3;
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
    s16 v14;
    s32 v15;
    s32 v16;
    s8 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    double v21;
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
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s16 v44;
    v44 = g_00aebdf0;
    *(s16 *)&local_fa0 = g_00ae3184;
    *(s16 *)&local_fa4 = v44;
    v17 = 0;
    v43 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v42 = g_00b63c98;
    *&local_fbc = v43;
    v13 = ((T *)v42)->fn_005fdb30(0);
    v10 = *(s32 *)(*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) + 57);
    v41 = ((T *)(u32)g_00b74450)->fn_007ff010(5);
    v40 = *(s32 *)v13;
    *&local_fb8 = *(s32 *)g_00ae23bc + v41 * 110;
    if (v40 == 0) {
        v33 = (u32)new fn_008e56a0(*&local_fb8, v10, 0, -1, 0);
        v32 = *&local_fbc;
        *(s32 *)v13 = v33;
        v31 = *(s32 *)v32;
        *(s32 *)v33 = *(s32 *)v31;
        *(s32 *)(v33 + 4) = *(s32 *)(v31 + 4);
        *(s32 *)(v33 + 8) = *(s32 *)(v31 + 8);
        *(s32 *)(v33 + 12) = *(s32 *)(v31 + 12);
        *(s8 *)(v33 + 16) = *(s8 *)(v31 + 16);
        v38 = v31 + 18;
        *(s8 *)(v33 + 17) = *(s8 *)(v31 + 17);
        Date o_frame = ((T *)(v33 + 18))->fn_00417c10(v38);
        *(s8 *)(v33 + 26) = *(s8 *)(v31 + 26);
        *(s32 *)(v33 + 27) = *(s32 *)(v31 + 27);
        *(s8 *)(v33 + 31) = *(s8 *)(v31 + 31);
        *(s32 *)(v33 + 32) = *(s32 *)(v31 + 32);
        *(s32 *)(v33 + 36) = *(s32 *)(v31 + 36);
        *(s32 *)(v33 + 40) = *(s32 *)(v31 + 40);
        *(s8 *)(v33 + 44) = *(s8 *)(v31 + 44);
        *(s8 *)(v33 + 45) = *(s8 *)(v31 + 45);
        *(s8 *)(v33 + 46) = *(s8 *)(v31 + 46);
        *(s8 *)(v33 + 47) = *(s8 *)(v31 + 47);
        ((SBits0_4 *)(v33 + 48))->field = ((SBits0_4 *)(v31 + 48))->field;
        v37 = v33 + 53;
        ((Bits32_0_4 *)(v33 + 49))->field = ((Bits32_0_4 *)(v31 + 49))->field;
        v36 = v31 + 53;
        *(s32 *)v37 = *(s32 *)v36;
        v35 = v33 + 58;
        *(s8 *)(v37 + 4) = *(s8 *)(v36 + 4);
        v34 = v31 + 58;
        *(s32 *)v35 = *(s32 *)(v31 + 58);
        *(s8 *)(v35 + 4) = *(s8 *)(v34 + 4);
        *(s8 *)(v33 + 63) = *(s8 *)(v31 + 63);
        *(s8 *)(v33 + 64) = *(s8 *)(v31 + 64);
        *(s32 *)*(s32 *)v13 = 0;
        if (*(s32 *)(*(s32 *)v13 + 4) != 0) {
            v29 = (u32)new fn_0068d020();
            v28 = *&local_fbc;
            *(s32 *)(*(s32 *)v13 + 4) = v29;
            ((T *)*(s32 *)(*(s32 *)v13 + 4))->fn_0068d2f0(*(s32 *)(*(s32 *)v28 + 4));
        }
    }
    v12 = *(s32 *)v13;
    v11 = *(s32 *)g_00ae23b4 + *(s32 *)(v12 + 8) * 581;
    v27 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(*&local_fb8);
    *(s32 *)g_00ae1080 = v27;
    if (v27 != 0 && ((Bits0_6 *)(v27 + 53))->field != 5) {
        *&local_fbc = *(s32 *)g_00ae23b4 + *(s32 *)(v27 + 4) * 581;
    } else {
        *&local_fbc = 0;
    }
    fn_0041c790(*&local_fb8, 0, 0);
    fn_0053b640(v10, 1, (u32)&local_fa4, (u32)&local_fa0);
    v9 = v10 + 4;
    ((T *)(u32)g_00b74450)->fn_00803f30(*&local_fa0, *&local_fa4, v9);
    v7 = ((T *)g_00de1f54)->fn_008cfc90(v12, v10, (u32)&local_fb2, 1);
    ((T *)(u32)g_00b74450)->fn_007ff270(3, *&local_fb2, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(6, v7, 0);
    if (v7 == 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa097c);
    } else if (v7 == 1) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0964);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0950);
    }
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    fn_0053dba0(*(s32 *)g_00ae23bc + *(s32 *)(v12 + 12) * 110, (u32)local_f54__0, 400, 1);
    if (v7 == 0) {
        v26 = *(s32 *)(v12 + 4);
        if (v26 != 0) {
            *(s32 *)(v26 + 10) = *(s32 *)(v26 + 2);
            v24 = ((T *)*(s32 *)(v12 + 4))->fn_0068d1b0();
            if (v24 != 0) {
                do {
                    if (v17 >= 5) {
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            fn_00944cff((u32)g_00a9e98c, 0, 0, (s32)file_name, (s32)file_type);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x15e1);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                    } else {
                        v25 = *(s32 *)g_00ae23bc + *(s32 *)v24 * 110;
                        *(s32 *)((u32)local_f68 + v17 * 4) = v25;
                        fn_0053dba0(v25, (u32)local_9dc__0 + v17 * 400, 400, 1);
                        v17 = v17 + 1;
                    }
                    v24 = ((T *)*(s32 *)(v12 + 4))->fn_0068d1b0();
                } while (v24 != 0);
                if (v17 == 1) {
                    strcpy((s8 *)local_dc4__0, (s8 *)(u32)local_9dc__0);
                } else if (v17 == 2) {
                    fn_0066f4e0((u32)local_dc4__0, (u32)g_00aa0904, (u32)local_9dc__0, (u32)(local_9dc__0 + 400));
                } else if (v17 == 3) {
                    fn_0066f4e0((u32)local_dc4__0, (u32)g_00aa0894, (u32)local_9dc__0, (u32)(local_9dc__0 + 400), (u32)(local_9dc__0 + 800));
                } else if (v17 == 4) {
                    fn_0066f4e0((u32)local_dc4__0, (u32)g_00aa0804, (u32)local_9dc__0, (u32)(local_9dc__0 + 400), (u32)(local_9dc__0 + 800), (u32)(local_9dc__0 + 1200));
                } else if (v17 == 5) {
                    fn_0066f4e0((u32)local_dc4__0, (u32)g_00aa0750, (u32)local_9dc__0, (u32)(local_9dc__0 + 400), (u32)(local_9dc__0 + 800), (u32)(local_9dc__0 + 1200), (u32)(local_9dc__0 + 1600));
                }
            }
        }
        v18 = *(s32 *)(v12 + 27);
        v22 = *(s32 *)(v12 + 53);
        v23 = *(s8 *)(v12 + 63) * *(s32 *)(*&local_fb8 + 82) / 100 + *(s32 *)(v12 + 58);
        *&local_100008 = v18;
        v21 = (double)(v23 + v22 + v18);
        if (v21 > (double)*&local_100008) {
            *(s32 *)&o_frame_plain = (s32)v21;
            fn_00441c10((u32)local_f9c, 50, ((T *)(u32)(u8 *)&o_frame_plain)->fn_0043f460(6), 6);
            v20 = *(s32 *)v10;
            v19 = v12 + 8;
            if (v17 == 0) {
                if (v20 == *(s32 *)v19) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa06dc, *(s8 *)(*&local_fbc + 82), *(s8 *)(*&local_fbc + 82), (u32)local_f54__0, *&local_fbc + 56, (u32)local_f9c);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0668, *(s8 *)(v11 + 82), *(s8 *)(v11 + 82), (u32)local_f54__0, v11 + 56, (u32)local_f9c);
                }
            } else if (v20 == *(s32 *)v19) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa05a8, *(s8 *)(*&local_fbc + 82), *(s8 *)(*&local_fbc + 82), (u32)local_f54__0, *&local_fbc + 56, (u32)local_f9c, (u32)local_dc4__0);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa04ec, *(s8 *)(v11 + 82), *(s8 *)(v11 + 82), (u32)local_f54__0, v11 + 56, (u32)local_f9c, (u32)local_dc4__0);
            }
        } else {
            *(s32 *)&o_frame_plain = v18;
            fn_00441c10((u32)local_f9c, 50, ((T *)(u32)(u8 *)&o_frame_plain)->fn_0043f460(6), 6);
            v15 = v12 + 27;
            if (v17 == 0) {
                if (*(s32 *)v15 > 0) {
                    if (*(s32 *)v10 == *(s32 *)(v12 + 8)) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa047c, *(s8 *)(*&local_fbc + 82), *(s8 *)(*&local_fbc + 82), (u32)local_f54__0, *&local_fbc + 56, (u32)local_f9c);
                    } else {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa040c, *(s8 *)(v11 + 82), *(s8 *)(v11 + 82), (u32)local_f54__0, v11 + 56, (u32)local_f9c);
                    }
                } else {
                    if (*(s32 *)v10 == *(s32 *)(v12 + 8)) {
                        v16 = *&local_fbc;
                        if (v16 != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa03bc, *(s8 *)(v16 + 82), *(s8 *)(v16 + 82), (u32)local_f54__0, v16 + 56);
                            goto L115_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0390, (u32)local_f54__0);
                        goto L115_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0340, *(s8 *)(v11 + 82), *(s8 *)(v11 + 82), (u32)local_f54__0, v11 + 56);
                    goto L115_l;
                }
            } else {
                if (*(s32 *)v15 > 0) {
                    if (*(s32 *)v10 == *(s32 *)(v12 + 8)) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0294, *(s8 *)(*&local_fbc + 82), *(s8 *)(*&local_fbc + 82), (u32)local_f54__0, *&local_fbc + 56, (u32)local_f9c, (u32)local_dc4__0);
                        goto L115_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa01e8, *(s8 *)(v11 + 82), *(s8 *)(v11 + 82), (u32)local_f54__0, v11 + 56, (u32)local_f9c, (u32)local_dc4__0);
                    goto L115_l;
                }
                if (*(s32 *)v10 == *(s32 *)(v12 + 8)) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa014c, *(s8 *)(*&local_fbc + 82), *(s8 *)(*&local_fbc + 82), (u32)local_f54__0, *&local_fbc + 56, (u32)local_dc4__0);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa00b4, *(s8 *)(v11 + 82), *(s8 *)(v11 + 82), (u32)local_f54__0, v11 + 56, (u32)local_dc4__0);
                }
            }
        }
    } else {
        v14 = *&local_fb2;
        if (v14 == 3) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa000c, *(s8 *)(v11 + 55), *(s8 *)(v11 + 55), 100, v11 + 4, (u32)local_f54__0);
        } else if (v14 == 4) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9ff74, *(s8 *)(v11 + 55), *(s8 *)(v11 + 55), v11 + 4);
        } else if (v14 == 34) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9fedc, *(s8 *)(v11 + 55), *(s8 *)(v11 + 55), v11 + 4);
        } else if (v14 == 5) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9ff74, *(s8 *)(*&local_fbc + 55), *(s8 *)(*&local_fbc + 55), *&local_fbc + 4);
        } else if (v14 == 35) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9fedc, *(s8 *)(v11 + 55), *(s8 *)(v11 + 55), v11 + 4);
        } else if (v14 == 23) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9fe60, *(s8 *)(v10 + 55), *(s8 *)(v10 + 55), v9);
        } else if (v14 == 24) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9fdd8, *(s8 *)(v10 + 55), *(s8 *)(v10 + 55), v9);
        } else if (v14 == 14) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9fd7c, *(s8 *)(v10 + 55), *(s8 *)(v10 + 55), v9);
        } else if (v14 == 20) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9fd24, *(s8 *)(v10 + 55), *(s8 *)(v10 + 55), v9);
        } else if (v14 == 21) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9fccc, *(s8 *)(v10 + 55), *(s8 *)(v10 + 55), v9);
        } else if (v14 == 12) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9fc68, *(s8 *)(v10 + 55), *(s8 *)(v10 + 55), v9);
        } else if (v14 == 13) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9fc00, *(s8 *)(v10 + 55), *(s8 *)(v10 + 55), v9);
        } else if (v14 == 15) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9fb94, *(s8 *)(v10 + 55), *(s8 *)(v10 + 55), v9);
        } else if (v14 == 16) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9fb3c, *(s8 *)(v10 + 55), *(s8 *)(v10 + 55), v9);
        } else if (v14 == 17) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9fae0, *(s8 *)(v10 + 55), *(s8 *)(v10 + 55), v9);
        }
    }
L115_l:;
    ;
    v8 = 405 / fn_005e5cd0(3);
    fn_005ed070(110, 140, 780, 545, 2, 0, (s8)v8, 3, g_00ae3184, (u32)g_00de1f64, 0);
    fn_0075db00(4, 0);
    if (v7 == 2) {
        v3 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 1, 0, 1, 0, 1, 0, -1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009880a8);
        ((T *)(u32)g_00b74450)->fn_008040a0(v3, 0, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 2, 0);
    } else if (v7 == 1) {
        *(s8 *)((u8 *)&local_fbc + 1) = v7;
        *(s8 *)((u8 *)&local_fbc + 2) = v7;
        v6 = *(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768);
        *(s8 *)&local_fbc = 2;
        v2 = ((T *)v6)->fn_0055fba0(100, 555, 790, 590, 3, (u32)&local_fbc, 1, 0, 1, 0, -1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009880a8);
        ((T *)(u32)g_00b74450)->fn_008040a0(v2, 0, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 2, 0);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a1a0);
        ((T *)(u32)g_00b74450)->fn_008040a0(v2, 1, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 1, 0);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9e3b4);
        ((T *)(u32)g_00b74450)->fn_008040a0(v2, 2, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 4, 0);
    } else {
        v5 = g_00b77c7a * 768;
        *(s8 *)&local_fb8 = 3;
        v4 = *(s32 *)((u32)g_00b74c4c + v5);
        *(s8 *)((u8 *)&local_fb8 + 1) = 1;
        *(s8 *)((u8 *)&local_fb8 + 2) = 1;
        *(s8 *)((u8 *)&local_fb8 + 3) = 1;
        v1 = ((T *)v4)->fn_0055fba0(100, 555, 790, 590, 4, (u32)&local_fb8, 1, 0, 1, 0, -1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009880a8);
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 2, 0);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 1, 0);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9e3b4);
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 2, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 4, 0);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 3, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 3, 0);
    }
}
