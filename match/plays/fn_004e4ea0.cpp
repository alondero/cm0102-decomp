#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00b63c98;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00de1f54;
s32 fn_0053b620(s32);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
void fn_008f2470(s32, s32);
extern "C" void fn_00944c94(s32);
struct T {
    Date fn_00417c10(s32);
    void fn_004cc490(s32, s32, s32, s32, s32, s32, s32);
    void fn_004cca70(s32, s32);
    s32 fn_004cf5a0(s32);
    s32 fn_005fd930(s32);
    s32 fn_0068d1b0();
    s32 fn_007ff010(s32);
    void fn_008be300(s32, s32);
    s32 fn_008ced40(s32, s32, s32, s32, s32, s32);
    s32 fn_008d0780(s32, s32, s32);
    void fn_008e56a0(s32, s32, s32, s32, s32);
    void fn_008e5710();
};

inline void *operator new(unsigned int, void *place) { return place; }

s32 fn_004e4ea0(s32 a1)
{
    u8 record_0[12];
    u32 o_frame_0_plain[2];
    u8 frame__14[68];
    u8 local_100014[12];
    s32 local_100008;
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s8 v20;
    s8 v21;
    s32 v22;
    s8 v23;
    s32 v24;
    s8 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s8 v33;
    u32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    v36 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v36 == 20) {
        v11 = -1;
        v10 = -1;
        v6 = ((T *)g_00b63c98)->fn_005fd930(0);
        v19 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
        v18 = *(s32 *)g_00ae23bc + *(s32 *)v6 * 110;
        *(s8 *)(local_100014 + 8) = ((T *)(u32)g_00b74450)->fn_007ff010(4);
        v35 = ((T *)(u32)g_00b74450)->fn_007ff010(5);
        v23 = ((T *)(u32)g_00b74450)->fn_007ff010(6);
        *&local_100008 = ((T *)(u32)g_00b74450)->fn_007ff010(7);
        if (v35 != 0) {
            ((T *)*(s32 *)g_00ae1050)->fn_004cca70(v18, *(s32 *)(v19 + 57));
            return -10;
        }
        v8 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        *(s32 *)&o_frame_0_plain = v8;
        if (v8 != 0) {
            v30 = *(s32 *)v8;
            v11 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
            v10 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
            v34 = (s8)((Bits4_4 *)(v6 + 79))->field - 2;
            switch ((s32)v34) {
            case 0:
                *(s8 *)(v6 + 61) = 75;
                break;
            case 1:
                *(s8 *)(v6 + 61) = 50;
                break;
            case 2:
            case 3:
                *(s8 *)(v6 + 61) = 0;
                break;
            }
            if (*(s32 *)(v30 + 36) == v10) {
                v33 = *(s8 *)(v30 + 44);
                if (v33 != 3 && v33 != 2) {
                    v8 = *(s32 *)&o_frame_0_plain;
                    goto L52_l;
                }
            }
            v31 = *(s32 *)&o_frame_0_plain;
            v32 = *(s32 *)v31;
            if (v32 != 0) {
                ((T *)v32)->fn_008e5710();
                fn_00944c94(v32);
            }
            *(s32 *)v31 = 0;
            fn_008f2470(v30, v10);
            return -11;
        }
        v28 = club_unless_5(v18);
        v26 = *(s32 *)(v19 + 57);
        if (v26 != v28) {
            Date &o_frame_0 = *new (record_0) Date(*(Date *)(s32 *)g_00ae2c90);
            ((T *)(u32)(u8 *)&frame__14)->fn_008e56a0(v18, v26, 0, -1, 1);
            v25 = *(s8 *)(v18 + 61);
            v20 = *(s8 *)&(*(u8 (*)[4])(record_0 + 8));
            *(s8 *)((u8 *)&frame__14 + 17) = v20;
            if (fn_0053b620(v25) != 0) {
                if (club_unless_5(v18) != 0) {
                    if (*&local_100008 != 0 && v23 == 0) {
                        *(s32 *)((u8 *)&frame__14 + 27) = ((T *)g_00de1f54)->fn_008d0780(v18, *(s32 *)(v19 + 57), 0);
                        v21 = *(s8 *)((u8 *)&frame__14 + 48) & 245 | 5;
                        *(s8 *)((u8 *)&frame__14 + 48) = v21;
                        goto L35_l;
                    }
                    if (((Bits0_6 *)(((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v18) + 53))->field != 1) {
                        v22 = *(s32 *)g_00ae1050;
                        *(s8 *)((u8 *)&frame__14 + 48) = *(s8 *)((u8 *)&frame__14 + 48) & 243 | 3;
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10(((T *)v22)->fn_004cf5a0(v18) + 45);
                    }
                }
            }
            v21 = *(s8 *)((u8 *)&frame__14 + 48);
        L35_l:;
            ;
            if (*(s32 *)(v18 + 97) != 0 && (s8)(v21 & 15) != 5 && (v20 == 11 || v20 == 13 || v20 == 15)) {
                v16 = club_unless_5(v18);
                if (((T *)g_00de1f54)->fn_008ced40(*(s32 *)(v19 + 57), (u32)(u8 *)&o_frame_0, v18, v16, 0, 0) == 0) {
                    v15 = *(s8 *)((u8 *)&frame__14 + 48);
                    if ((s8)(v15 & 15) == 0) {
                        v14 = v15 & 241 | 1;
                    } else {
                        v14 = v15 & 244 | 4;
                    }
                    *(s8 *)((u8 *)&frame__14 + 48) = v14;
                }
            }
            v13 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
            v12 = g_00de1f54;
            *(s8 *)((u8 *)&frame__14 + 45) = v13;
            ((T *)v12)->fn_008be300((u32)(u8 *)&frame__14, 0);
            v11 = *(s32 *)((u8 *)&frame__14 + 32);
            v10 = *(s32 *)((u8 *)&frame__14 + 36);
            ((T *)(u32)(u8 *)&frame__14)->fn_008e5710();
        }
    L52_l:;
        ;
        ((T *)*(s32 *)g_00ae1050)->fn_004cc490(v6, v11, v10, *(s32 *)&(*(u8 (*)[4])(record_0 + 8)), 0, 1, 0);
        if (v8 != 0) {
            v9 = *(s32 *)v8;
            if (*(s32 *)(v9 + 12) == *(s32 *)v6) {
                *(s8 *)(v9 + 16) = 1;
                *(s32 *)v6 = -1;
                return -10;
            }
            *(s32 *)(*(s32 *)(v9 + 4) + 10) = *(s32 *)(*(s32 *)(v9 + 4) + 2);
            v7 = ((T *)*(s32 *)(*(s32 *)v8 + 4))->fn_0068d1b0();
            if (v7 != 0) {
                do {
                    if (*(s32 *)v7 == *(s32 *)v6) {
                        *(s8 *)(v7 + 4) = 1;
                    }
                    v7 = ((T *)*(s32 *)(*(s32 *)v8 + 4))->fn_0068d1b0();
                } while (v7 != 0);
            }
        }
        *(s32 *)v6 = -1;
        return -10;
    }
    v2 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v2 == 21) {
        return -9;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        v1 = fn_007643d0(a1);
    }
    return v1;
}
