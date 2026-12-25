#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_00ad9da8;
extern "C" s8 g_00ae2c88;
extern "C" u8 g_00ae2c90[];
struct T {
    void fn_00442e80(s32);
    void fn_004a19f0();
    void fn_004a2450();
    void fn_0051c410(s32);
    void fn_0051c800(s32);
    s8 fn_0051f890(s32, s32);
};
struct V10_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s8 call(s32, s32); };
struct V28_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void call(); };
struct V30_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void call(); };
struct V14_3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void call(s32, s32); };

inline void *operator new(unsigned int, void *place) { return place; }

s8 T::fn_0051f890(s32 a1, s32 a2)
{
    u8 record_28[16];
    u8 record_10[16];
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    v21 = *(s32 *)(a1 + 4);
    Date &o_frame_10 = *new (record_10) Date(*(Date *)(s32 *)a1);
    v20 = 0;
    if (*(s8 *)(self + 68) == -1) {
        if (*(s8 *)(self + 177) != 0) {
            if (*(s32 *)(self + 48) >= 0) {
                do {
                    if (((V10_0 *)*(s32 *)(*(s32 *)(self + 12) + v20 * 4))->call(0, 1) == 0) {
                        goto L11_l;
                    }
                    v20 = v20 + 1;
                } while (v20 <= *(s32 *)(self + 48));
            }
            if (*(s32 *)(self + 48) < *(s32 *)(self + 44) - 1) {
                ((V28_1 *)self)->call();
            } else if (*(s32 *)(self + 76) == 0) {
                ((T *)g_00ad9da8)->fn_00442e80(self);
                ((V30_2 *)self)->call();
                v19 = *(s32 *)(self + 8);
                if (v19 != 0) {
                    ((T *)v19)->fn_004a19f0();
                }
                *(s32 *)(self + 76) = 1;
            }
        }
    L11_l:;
        ;
        v18 = *(s32 *)(self + 8);
        if (v18 != 0) {
            ((T *)v18)->fn_004a2450();
        }
    }
    if (*(s8 *)(self + 68) == -1) {
        for (v17 = 0; v17 <= *(s32 *)(self + 48); v17 = v17 + 1) {
            ((V14_3 *)*(s32 *)(*(s32 *)(self + 12) + v17 * 4))->call((u32)g_00ae2c90, a2);
        }
    }
    if (a2 == 0) {
        if (g_00ae2c88 == 1) {
            v15 = *(s16 *)(self + 60);
            if (v15 > 0) {
                v16 = *(s32 *)(self + 163);
                v14 = v15 * 104 + v16;
                v13 = v14;
                if (*(s16 *)(v14 - 97) == 140) {
                    Date &o_frame_28 = *new (record_28) Date(*(s16 *)(v13 - 104), (s16)(*(s8 *)(v13 - 102) + *(s16 *)(self + 64)));
                    v11 = *(s32 *)a1;
                    v12 = *(s32 *)(a1 + 4);
                    *(s32 *)&(*(u8 (*)[8])(record_10 + 8)) = v11;
                    *(s32 *)((u8 *)&(*(u8 (*)[8])(record_10 + 8)) + 4) = v12;
                    if (*(s16 *)((u8 *)&(*(u8 (*)[8])(record_10 + 8)) + 2) == *(s16 *)((u8 *)&o_frame_28 + 2) && (s16)v11 == *(s16 *)&o_frame_28) {
                        ((T *)self)->fn_0051c410(*(s16 *)(self + 60) - 1);
                    }
                }
            }
            if (*(s8 *)(self + 177) == 0 && *(s8 *)(self + 172) != *(s16 *)(self + 60)) {
                while (1) {
                    v10 = *(s8 *)(self + 172);
                    Date o_frame_20(*(s16 *)(*(s32 *)(self + 163) + v10 * 104), (s16)(*(s8 *)(*(s32 *)(self + 163) + v10 * 104 + 2) + *(s16 *)(self + 64)));
                    if (date_later((u32)(u8 *)&o_frame_20, a1) == 0) {
                        ((T *)self)->fn_0051c410(*(s8 *)(self + 172));
                        v9 = *(s8 *)(self + 172);
                        if (v10 != v9) {
                            if (v9 != *(s16 *)(self + 60)) {
                            } else {
                                break;
                            }
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
        }
    } else if (*(s32 *)(self + 69) != 0) {
        v7 = *(s16 *)(self + 60);
        if (v7 > 0) {
            v8 = *(s32 *)(self + 163);
            v6 = v7 * 104 + v8;
            v5 = v6;
            if (*(s16 *)(v6 - 97) == 140) {
                Date o_frame_0(*(s16 *)(v5 - 104), (s16)(*(s8 *)(v5 - 102) + *(s16 *)(self + 64)));
                v3 = *(s32 *)a1;
                v4 = *(s32 *)(a1 + 4);
                *(s32 *)&(*(u8 (*)[8])(record_28 + 8)) = v3;
                *(s32 *)((u8 *)&(*(u8 (*)[8])(record_28 + 8)) + 4) = v4;
                if (*(s16 *)((u8 *)&(*(u8 (*)[8])(record_28 + 8)) + 2) == *(s16 *)((u8 *)&o_frame_0 + 2) && (s16)v3 == *(s16 *)&o_frame_0) {
                    ((T *)self)->fn_0051c800(*(s16 *)(self + 60) - 1);
                }
            }
        }
        if (*(s8 *)(self + 177) == 0 && *(s32 *)(self + 69) != 0 && *(s8 *)(self + 171) != *(s16 *)(self + 60)) {
            do {
                v2 = *(s8 *)(self + 171);
                Date o_frame_8(*(s16 *)(*(s32 *)(self + 163) + v2 * 104), (s16)(*(s8 *)(*(s32 *)(self + 163) + v2 * 104 + 2) + *(s16 *)(self + 64)));
                if ((*(s16 *)((u8 *)&o_frame_8 + 2) != *(s16 *)(a1 + 2) || *(s16 *)&o_frame_8 != *(s16 *)a1) && *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + *(s8 *)(self + 171) * 4) + 52) == 0) {
                    break;
                }
                ((T *)self)->fn_0051c800(*(s8 *)(self + 171));
                v1 = *(s8 *)(self + 171);
                if (v2 == v1) {
                    break;
                }
            } while (v1 != *(s16 *)(self + 60));
        }
    }
    return 0;
}
