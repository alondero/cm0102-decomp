#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a8190[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2d0c;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74350;
extern "C" s32 g_00de1d08;
extern "C" s32 g_00de2f70;
void fn_0053bd10(s32, s32, s32, s32, s32, s32);
s32 fn_00540a50(s32, s32, s32);
s32 fn_00542740(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00945667(s32, s32);
struct T {
    Date fn_00417c10(s32);
    void fn_004cc810(s32);
    void fn_004d01e0(s32);
    void fn_00598370();
    s32 fn_005a0590(s32);
    void fn_007c5fe0(s32, s32, s32, s32, s32, s32);
    void fn_00896c60(s32, s32, s32, s32);
    void fn_0090d860(s32, s32);
};

void T::fn_004d01e0(s32 a1)
{
    s32 self = (s32)this;
    s32 local_100048;
    s32 local_100040;
    s32 local_100038;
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
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s8 v33;
    s8 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    Date o_frame_14;
    v5 = *(s32 *)g_00ae23bc + *(s32 *)a1 * 110;
    if (v5 == 0) {
        v2 = 0;
    } else {
        v4 = *(s32 *)v5;
        if (v4 >= *(s32 *)g_00ae2364) {
            v2 = 0;
        } else {
            v3 = *(s32 *)(v4 * 79 + g_00ae2d0c);
            if (v3 < 0) {
                v2 = 0;
            } else {
                v2 = v3 * 80 + *(s32 *)*(s32 *)g_00ae1050;
            }
        }
    }
    *(s32 *)g_00ae1080 = v2;
    if (v2 != 0) {
        v1 = *(s32 *)g_00ae23b4 + *(s32 *)(v2 + 4) * 581;
        if (v1 != 0) {
            ((T *)(u32)(u8 *)&o_frame_14)->fn_00417c10(v5 + 62);
            v31 = *(s32 *)(a1 + 4);
            v32 = *(s32 *)g_00ae23b4 + v31;
            v30 = v31 * 580 + v32;
            v40 = *(s32 *)v30;
            v29 = v30;
            v39 = g_00b74350;
            *&local_100018 = v29;
            ((T *)v39)->fn_007c5fe0(v5, -1, 0, 1, v40, 0);
            if (v5 != 0) {
                v38 = *(s32 *)v5;
                if (v38 < *(s32 *)g_00ae2364) {
                    v37 = *(s32 *)(v38 * 79 + g_00ae2d0c);
                    if (v37 >= 0) {
                        v36 = v37 * 80 + *(s32 *)self;
                        *&local_100038 = v36;
                        if (v36 != 0) {
                            if (fn_00542740(v1) != 0) {
                                v35 = *&local_100038;
                                v34 = *(s8 *)(v35 + 53);
                                if (((Bits0_1 *)(v5 + 94))->field == 0) {
                                    v33 = v34 | 64;
                                    goto L22_l;
                                }
                            } else if (fn_00540a50(v1, 0, 1) != 0) {
                                v35 = *&local_100038;
                                v34 = *(s8 *)(v35 + 53);
                                if (v1 != *(s32 *)(v5 + 57)) {
                                    v33 = v34 | 64;
                                    goto L22_l;
                                }
                            } else {
                                v34 = *(s8 *)(*&local_100038 + 53);
                            }
                            v35 = *&local_100038;
                            v33 = v34 & 191;
                        L22_l:;
                            ;
                            *(s8 *)(v35 + 53) = v33;
                            ((T *)g_00de2f70)->fn_0090d860(v29, 0);
                            ((T *)g_00de1d08)->fn_00896c60(*(s32 *)(v5 + 57), v5, 0, 1);
                            ((T *)g_00de1d08)->fn_00896c60(*(s32 *)(v5 + 57), v5, 1, 1);
                            fn_0053bd10(v29, v5, 11, (u32)g_00ae2c90, 1, 0);
                            ((T *)(v5 + 62))->fn_00417c10((u32)(u8 *)&o_frame_14);
                            v22 = *(s32 *)(*(s32 *)v5 * 79 + g_00ae2d0c + 4);
                            if (v22 > -1) {
                                v21 = v22 * 80 + *(s32 *)self;
                                *(s32 *)v21 = *(s32 *)a1;
                                *(s32 *)(v21 + 4) = *(s32 *)(a1 + 4);
                                *(s32 *)(v21 + 8) = *(s32 *)(a1 + 8);
                                *(s32 *)(v21 + 12) = *(s32 *)(a1 + 12);
                                v28 = v21 + 16;
                                v26 = a1 - v21;
                                v27 = 3;
                                do {
                                    *(s32 *)v28 = *(s32 *)(v26 + v28);
                                    v28 = v28 + 4;
                                    v27 = v27 - 1;
                                } while (v27 != 0);
                                v25 = v21 + 28;
                                v24 = -v21 - 28;
                                do {
                                    *(s8 *)v25 = *(s8 *)(v25 + v26);
                                    v25 = v25 + 1;
                                } while ((u32)(v25 + v24) < 5);
                                v23 = v21 + 37;
                                *(s32 *)(v21 + 33) = *(s32 *)(a1 + 33);
                                ((T *)v23)->fn_00417c10(a1 + 37);
                                ((T *)(v21 + 45))->fn_00417c10(a1 + 45);
                                ((SBits0_6 *)(v21 + 53))->field = ((SBits0_6 *)(a1 + 53))->field;
                                ((SBits6_1 *)(v21 + 53))->field = ((SBits6_1 *)(a1 + 53))->field;
                                ((Bits7_1 *)(v21 + 53))->field = ((Bits7_1 *)(a1 + 53))->field;
                                *(s32 *)(v21 + 54) = *(s32 *)(a1 + 54);
                                *(s8 *)(v21 + 58) = *(s8 *)(a1 + 58);
                                *(s16 *)(v21 + 59) = *(s16 *)(a1 + 59);
                                *(s8 *)(v21 + 61) = *(s8 *)(a1 + 61);
                                *(s8 *)(v21 + 62) = *(s8 *)(a1 + 62);
                                *(s8 *)(v21 + 63) = *(s8 *)(a1 + 63);
                                *(s32 *)(v21 + 64) = *(s32 *)(a1 + 64);
                                *(s8 *)(v21 + 68) = *(s8 *)(a1 + 68);
                                *(s32 *)(v21 + 69) = *(s32 *)(a1 + 69);
                                *(s8 *)(v21 + 73) = *(s8 *)(a1 + 73);
                                *(s32 *)(v21 + 74) = *(s32 *)(a1 + 74);
                                *(s8 *)(v21 + 78) = *(s8 *)(a1 + 78);
                                ((Bits0_4 *)(v21 + 79))->field = ((Bits0_4 *)(a1 + 79))->field;
                                ((Bits4_4 *)(v21 + 79))->field = ((Bits4_4 *)(a1 + 79))->field;
                            } else {
                                v20 = *(s32 *)(self + 8);
                                v13 = *(s32 *)self;
                                v19 = 0;
                                *&local_100040 = 0;
                                v12 = v13;
                                if (v20 > 0) {
                                    do {
                                        if (*(s32 *)v12 == -1) {
                                            v18 = *(s32 *)a1;
                                            *&local_100030 = v19;
                                            *(s32 *)v12 = v18;
                                            *(s32 *)(v12 + 4) = *(s32 *)(a1 + 4);
                                            *(s32 *)(v12 + 8) = *(s32 *)(a1 + 8);
                                            *(s32 *)(v12 + 12) = *(s32 *)(a1 + 12);
                                            v17 = v12 + 16;
                                            v15 = a1 - v12;
                                            v16 = 3;
                                            do {
                                                *(s32 *)v17 = *(s32 *)(v15 + v17);
                                                v17 = v17 + 4;
                                                v16 = v16 - 1;
                                            } while (v16 != 0);
                                            v14 = v12 + 28;
                                            do {
                                                *(s8 *)v14 = *(s8 *)(v14 + v15);
                                                v14 = v14 + 1;
                                            } while ((u32)(v14 - v12 - 28) < 5);
                                            *(s32 *)(v12 + 33) = *(s32 *)(a1 + 33);
                                            ((T *)(v12 + 37))->fn_00417c10(a1 + 37);
                                            ((T *)(v12 + 45))->fn_00417c10(a1 + 45);
                                            ((SBits0_6 *)(v12 + 53))->field = ((SBits0_6 *)(a1 + 53))->field;
                                            ((SBits6_1 *)(v12 + 53))->field = ((SBits6_1 *)(a1 + 53))->field;
                                            ((Bits7_1 *)(v12 + 53))->field = ((Bits7_1 *)(a1 + 53))->field;
                                            *(s32 *)(v12 + 54) = *(s32 *)(a1 + 54);
                                            *(s8 *)(v12 + 58) = *(s8 *)(a1 + 58);
                                            *(s16 *)(v12 + 59) = *(s16 *)(a1 + 59);
                                            *(s8 *)(v12 + 61) = *(s8 *)(a1 + 61);
                                            *(s8 *)(v12 + 62) = *(s8 *)(a1 + 62);
                                            *(s8 *)(v12 + 63) = *(s8 *)(a1 + 63);
                                            *(s32 *)(v12 + 64) = *(s32 *)(a1 + 64);
                                            *(s8 *)(v12 + 68) = *(s8 *)(a1 + 68);
                                            *(s32 *)(v12 + 69) = *(s32 *)(a1 + 69);
                                            *(s8 *)(v12 + 73) = *(s8 *)(a1 + 73);
                                            *(s32 *)(v12 + 74) = *(s32 *)(a1 + 74);
                                            *(s8 *)(v12 + 78) = *(s8 *)(a1 + 78);
                                            ((Bits0_4 *)(v12 + 79))->field = ((Bits0_4 *)(a1 + 79))->field;
                                            ((Bits4_4 *)(v12 + 79))->field = ((Bits4_4 *)(a1 + 79))->field;
                                            v11 = *&local_100030;
                                            *(s32 *)(*(s32 *)v5 * 79 + g_00ae2d0c + 4) = v11;
                                            return;
                                        }
                                        v19 = v19 + 1;
                                        v12 = v12 + 80;
                                    } while (v19 < v20);
                                    *&local_100048 = v19;
                                }
                                v10 = *(s32 *)(self + 4);
                                if (v20 >= v10) {
                                    v9 = v10 + 100;
                                    *(s32 *)(self + 4) = v9;
                                    if (v13 != 0) {
                                        v8 = fn_00945667(v13, v9 * 80);
                                    } else {
                                        v8 = fn_00944e46(v9 * 80);
                                    }
                                    *(s32 *)self = v8;
                                    if (v8 == 0) {
                                        {
                                            u8 file_name[256];
                                            u8 file_type[256];
                                            fn_00944cff((u32)g_009a8190, 0, 0, (s32)file_name, (s32)file_type);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1708);
                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                            *(s32 *)g_00b67a34 = 0;
                                        }
                                    }
                                }
                                *(s32 *)(*(s32 *)v5 * 79 + g_00ae2d0c + 4) = *(s32 *)(self + 8);
                                v7 = *(s32 *)(self + 8);
                                v6 = v7 * 80 + *(s32 *)self;
                                *(s32 *)(self + 8) = v7 + 1;
                                ((T *)v6)->fn_004cc810(a1);
                            }
                            ((T *)((T *)g_00ae2a38)->fn_005a0590(v1))->fn_00598370();
                            ((T *)((T *)g_00ae2a38)->fn_005a0590(*&local_100018))->fn_00598370();
                            return;
                        }
                    }
                }
            }
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009a8190, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x16a9);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
    }
}
