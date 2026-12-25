#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_009cf2fc;
extern "C" s32 g_009cf360;
extern "C" s32 g_009cf434;
extern "C" s32 g_009cf448;
extern "C" s32 g_009cf488;
extern "C" s32 g_009cfa10;
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
s32 fn_0053d740(s32, s32);
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c5b0(s32);
    s8 fn_0054cfb0();
    void fn_0068d080();
    s32 fn_0068d1b0();
    void fn_008c18c0();
    void fn_008c3eb0();
    void fn_008c5880(s32, s8);
    void fn_008c6220(s32, s32, s32);
    void fn_008c63a0(s32);
    void fn_008c6bc0(s32);
    void fn_008c7330();
    void fn_008caee0();
    void fn_008cbbe0();
};
struct V0_0 {  virtual void call(s32); };

inline void *operator new(unsigned int, void *place) { return place; }

void T::fn_008c5880(s32 a1, s8 a2)
{
    u8 record_30[24];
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
    s8 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s8 v23;
    s32 v24;
    s32 v25;
    s16 v26;
    s32 v27;
    if (*(s16 *)(self + 2127) == 0) {
        ((T *)(self + 2125))->fn_00417c10(a1);
        *(s8 *)(self + 2133) = a2;
    }
    v25 = *(s32 *)a1;
    v27 = *(s32 *)(a1 + 4);
    *(s32 *)((u8 *)&(*(u8 (*)[16])(record_30 + 8)) + 8) = v25;
    v26 = *(s16 *)(self + 2127);
    *(s32 *)((u8 *)&(*(u8 (*)[16])(record_30 + 8)) + 12) = v27;
    if (*(s16 *)((u8 *)&(*(u8 (*)[16])(record_30 + 8)) + 10) == v26 && (s16)v25 == *(s16 *)(self + 2125) && *(s8 *)(self + 2133) == a2) {
        if (a2 == 0) {
            ((T *)self)->fn_008c6bc0(a1);
        }
        if (*(s16 *)a1 % 7 == 0) {
            for (v21 = 0; v21 < *(s32 *)(self + 4); v21 = v21 + 1) {
                v22 = *(s32 *)(*(s32 *)self + v21 * 4);
                if (v22 != 0) {
                    v24 = *(s32 *)(a1 + 4);
                    *(s32 *)&(*(u8 (*)[16])(record_30 + 8)) = *(s32 *)a1;
                    *(s32 *)((u8 *)&(*(u8 (*)[16])(record_30 + 8)) + 4) = v24;
                    if (date_later((u32)(u8 *)&(*(u8 (*)[16])(record_30 + 8)), v22 + 18) != 0) {
                        v23 = *(s8 *)(v22 + 44);
                        if (v23 != 19 && v23 != 7 && v23 != 8 && v23 != 10) {
                            ((T *)self)->fn_008c6220(v22, 1, 0);
                        }
                    }
                }
            }
        }
        *(s8 *)(self + 2133) += 1;
        ((T *)self)->fn_008c18c0();
        *(s32 *)(self + *(s8 *)(self + 2124) * 42 + a2 * 14 + 34) = *(s32 *)(self + *(s8 *)(self + 2124) * 42 + a2 * 14 + 26);
        v15 = ((T *)(self + *(s8 *)(self + 2124) * 42 + a2 * 14 + 24))->fn_0068d1b0();
        v7 = a2;
        if (v15 != 0) {
            do {
                v17 = *(s32 *)v15;
                if (v17 < *(s32 *)(self + 4) && v17 >= 0) {
                    v16 = *(s32 *)self + v17 * 4;
                    v18 = *(s32 *)v16;
                    if (v18 != 0) {
                        v19 = *(s32 *)a1;
                        v20 = *(s32 *)(a1 + 4);
                        Date o_frame_0 = *(Date *)(s32 *)a1;
                        if (*(s16 *)((u8 *)&o_frame_0 + 2) == *(s16 *)(v18 + 20) && (s16)v19 == *(s16 *)(v18 + 18) && *(s8 *)(v18 + 26) == a2) {
                            ((T *)self)->fn_008c63a0(v16);
                        }
                    }
                }
                v15 = ((T *)(self + *(s8 *)(self + 2124) * 42 + a2 * 14 + 24))->fn_0068d1b0();
            } while (v15 != 0);
            v7 = a2;
        }
        ((T *)(self + *(s8 *)(self + 2124) * 42 + a2 * 14 + 24))->fn_0068d080();
        if (v7 == 2) {
            v14 = self + 2125;
            ((T *)v14)->fn_00417c10((u32)&(((Plain *)v14)->fn_0054c5b0(1)));
            *(s8 *)(self + 2133) = 0;
            v13 = *(s8 *)(self + 2124) += 1;
            if (v13 >= 50) {
                *(s8 *)(self + 2124) = 0;
            }
            Date o_frame_48 = ((T *)a1)->fn_0054c5b0(1);
            v12 = (u32)&o_frame_48;
            v11 = ((T *)a1)->fn_0054cfb0();
            if (v11 != ((T *)v12)->fn_0054cfb0()) {
                ((T *)self)->fn_008caee0();
            }
            if (*(s16 *)a1 == 0) {
                ((T *)self)->fn_008c3eb0();
                ((T *)self)->fn_008c7330();
            }
            v10 = self + 2220;
            v8 = 28;
            do {
                v9 = *(s32 *)v10;
                if (v9 != 0) {
                    ((V0_0 *)v9)->call(a1);
                }
                v10 = v10 + 4;
                v8 = v8 - 1;
            } while (v8 != 0);
            if (*(s16 *)a1 % 7 == 0) {
                ((T *)self)->fn_008c7330();
            }
        } else if (v7 == 0) {
            ((T *)self)->fn_008cbbe0();
        }
        if (*(s16 *)a1 == 100 && a2 == 2) {
            Date o_frame_8(100, (s16)(*(s16 *)(a1 + 2) - 5));
            Date &o_frame_30 = *new (record_30) Date(100, (s16)(*(s16 *)(a1 + 2) - 2));
            Date o_frame_28(100, (s16)(*(s16 *)(a1 + 2) - 10));
            v2 = *(s32 *)g_00ae23bc;
            for (v1 = 0; v1 < *(s32 *)g_00ae2364; v1 = v1 + 1, v2 = v2 + 110) {
                if (date_later((u32)(u8 *)&o_frame_30, v2 + 62) != 0) {
                    v5 = *(s32 *)(v2 + 57);
                    if (v5 != 0) {
                        v4 = *(s32 *)(v5 + 83);
                        if (v4 != 0) {
                            v6 = *(s32 *)(v4 + 113);
                            if (v6 != 0 && *(s32 *)v6 == g_009cfa10 && fn_0053d740(v2, v4) == 0) {
                                v3 = *(s32 *)*(s32 *)(*(s32 *)(v2 + 57) + 83);
                                if (v3 != g_009cf488 && v3 != g_009cf434 && (date_later((u32)(u8 *)&o_frame_8, v2 + 62) == 0 || v3 == g_009cf360 || v3 == g_009cf2fc || v3 == g_009cf448)) {
                                    if (date_later((u32)(u8 *)&o_frame_28, v2 + 62) != 0) {
                                        *(s32 *)(v2 + 30) = *(s32 *)(*(s32 *)(v2 + 57) + 83);
                                    }
                                } else {
                                    *(s32 *)(v2 + 30) = *(s32 *)(*(s32 *)(v2 + 57) + 83);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
