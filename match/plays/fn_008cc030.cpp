#include "match.h"
#include "classes.h"
void before() {}
struct Held1d { u8 gap[0x1d]; Date date; Held1d() {} ~Held1d() {} };

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00987da0[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00a8ea38[];
extern "C" u8 g_00a8ecb8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" u8 g_00de1f64[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    s8 fn_0054cfb0();
    u32 fn_008cc030(s8, s32, s8, u16, s32, s32);
};

u32 T::fn_008cc030(s8 a1, s32 a2, s8 a3, u16 a4, s32 a5, s32 a6)
{
    u8 whole_frame[584];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u16 v13;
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
    u16 v28;
    s32 v29;
    s32 v30;
    u16 v31;
    s32 v32;
    u16 v33;
    u16 v34;
    s32 v35;
    s32 v36;
    v6 = 0;
    v5 = 0;
    Held1d o_frame_8;
    if (*(s32 *)a5 == 0) {
        *(s32 *)a6 = 0;
        if (*(s32 *)a5 == 0) {
            goto L10_l;
        }
    }
    if (*(s32 *)a6 > 0) {
        *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)(u32)&(Date(1, a1, a2, -1));
        v35 = *(s32 *)a5;
        if (date_later((u32)(*(u8 (*)[8])(whole_frame + 4)), v35 + 29) != 0) {
            *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)(u32)&(Date(28, a3, a4, -1));
            v4 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4));
            v34 = *(u16 *)((*(u8 (*)[8])(whole_frame + 4)) + 2);
            v1 = *(s32 *)a6 * 37 + *(s32 *)a5 - 8;
            v33 = *(u16 *)(v1 + 2);
            if (v34 >= v33) {
                if (v34 <= v33) {
                    v3 = *(s16 *)v1;
                    v1 = (s16)v4 < v3;
                    if ((s16)v4 < v3) {
                        return v1;
                    }
                }
            } else {
                return v1;
            }
        }
    }
L10_l:;
    ;
    v32 = *(s32 *)(self + 2154);
    *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = 0;
    if (v32 > 0) {
        v18 = 0;
        v21 = 0;
        v5 = 0;
        do {
            v30 = *(s32 *)(self + 2146);
            v31 = *(u16 *)(v21 + v30 + 31);
            v29 = v21 + v30;
            if (v31 > a4 || v31 == a4 && ((T *)(v29 + 29))->fn_0054cfb0() > a3) {
                break;
            }
            v27 = *(s32 *)(self + 2146);
            v26 = v21 + v27;
            v28 = *(u16 *)(v21 + v27 + 31);
            if (v28 > (u16)a2 || v28 == (u16)a2 && ((T *)(v26 + 29))->fn_0054cfb0() >= a1) {
                v24 = *(s32 *)a6;
                if (v5 == v24) {
                    v23 = v24 + 100;
                    *(s32 *)a6 = v23;
                    v25 = *(s32 *)a5;
                    if (v25 != 0) {
                        v22 = fn_00945667(v25, v23 * 37);
                    } else {
                        v22 = fn_00944e46(v23 * 37);
                    }
                    *(s32 *)a5 = v22;
                    if (v22 == 0) {
                        fn_00944cff((u32)g_00a8d514, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 316)), (u32)(*(u8 (*)[256])(whole_frame + 60)));
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 316)), (u32)(*(u8 (*)[256])(whole_frame + 60)), 0x291f, (u32)g_00a8ecb8);
                        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                    }
                }
                v20 = v21 + *(s32 *)(self + 2146);
                v17 = v18 + *(s32 *)a5;
                v5 = v5 + 1;
                v19 = v20 + 29;
                *(s32 *)v17 = *(s32 *)v20;
                *(s32 *)(v17 + 4) = *(s32 *)(v19 - 25);
                *(s32 *)(v17 + 8) = *(s32 *)(v19 - 21);
                *(s32 *)(v17 + 12) = *(s32 *)(v19 - 17);
                *(s32 *)(v17 + 16) = *(s32 *)(v19 - 13);
                *(s32 *)(v17 + 20) = *(s32 *)(v19 - 9);
                *(s32 *)(v17 + 24) = *(s32 *)(v19 - 5);
                *(s8 *)(v17 + 28) = *(s8 *)(v19 - 1);
                v18 = v18 + 37;
                ((T *)(v17 + 29))->fn_00417c10(v19);
            }
            v15 = *(s32 *)(self + 2154);
            v16 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) + 1;
            v21 = v21 + 37;
            *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = v16;
        } while (v16 < v15);
    }
    if ((u16)a2 <= a4) {
        v14 = (u16)a2;
        *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = a4 - v14 + 1;
        do {
            if (v6 != 0) {
                fn_00945a09(v6);
            }
            fn_00944c9f((u32)g_00de1f64, (u32)g_00a8ea38, v14);
            v6 = fn_00945b00(fn_0090bde0((u32)g_00987da0, (u32)g_00de1f64), (u32)g_0098f928);
            if (v6 != 0) {
                if (fn_00945bfe((u32)(u8 *)&o_frame_8, 37, 1, v6) == 1) {
                    v8 = v5 * 37;
                    do {
                        v13 = *(u16 *)((u8 *)&o_frame_8 + 31);
                        if (v13 > a4) {
                            break;
                        }
                        if (v13 == a4) {
                            if (((T *)(u32)((u8 *)&o_frame_8 + 29))->fn_0054cfb0() <= a3) {
                            } else {
                                break;
                            }
                        }
                        if (*(u16 *)((u8 *)&o_frame_8 + 31) > (u16)a2 || *(s16 *)((u8 *)&o_frame_8 + 31) == (s16)a2 && ((T *)(u32)((u8 *)&o_frame_8 + 29))->fn_0054cfb0() >= a1) {
                            v11 = *(s32 *)a6;
                            if (v5 == v11) {
                                v10 = v11 + 100;
                                *(s32 *)a6 = v10;
                                v12 = *(s32 *)a5;
                                if (v12 != 0) {
                                    v9 = fn_00945667(v12, v10 * 37);
                                } else {
                                    v9 = fn_00944e46(v10 * 37);
                                }
                                *(s32 *)a5 = v9;
                                if (v9 == 0) {
                                    fn_00944cff((u32)g_00a8d514, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 60)), (u32)(*(u8 (*)[256])(whole_frame + 316)));
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 60)), (u32)(*(u8 (*)[256])(whole_frame + 316)), 0x295f, (u32)g_00a8ecb8);
                                    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                                    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                                    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                }
                            }
                            v7 = v8 + *(s32 *)a5;
                            v5 = v5 + 1;
                            v8 = v8 + 37;
                            *(s32 *)v7 = *(s32 *)&o_frame_8;
                            *(s32 *)(v7 + 4) = *(s32 *)((u8 *)&o_frame_8 + 4);
                            *(s32 *)(v7 + 8) = *(s32 *)((u8 *)&o_frame_8 + 8);
                            *(s32 *)(v7 + 12) = *(s32 *)((u8 *)&o_frame_8 + 12);
                            *(s32 *)(v7 + 16) = *(s32 *)((u8 *)&o_frame_8 + 16);
                            *(s32 *)(v7 + 20) = *(s32 *)((u8 *)&o_frame_8 + 20);
                            *(s32 *)(v7 + 24) = *(s32 *)((u8 *)&o_frame_8 + 24);
                            *(s8 *)(v7 + 28) = *(s8 *)((u8 *)&o_frame_8 + 28);
                            ((T *)(v7 + 29))->fn_00417c10((u32)((u8 *)&o_frame_8 + 29));
                        }
                    } while (fn_00945bfe((u32)(u8 *)&o_frame_8, 37, 1, v6) == 1);
                }
                fn_00945a09(v6);
                v6 = 0;
            }
            v14 = v14 + 1;
            v2 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) -= 1;
        } while (v2 != 0);
        a2 = v2;
    }
    *(s32 *)a6 = v5;
    v1 = a2;
    return v1;
}
