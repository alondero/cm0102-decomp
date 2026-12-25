#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae23d0;
extern "C" s32 g_00ae2c74;
extern "C" s32 g_00b7431c;
struct T {
    s32 fn_005c6710(s32);
    s32 fn_00686670(s32, s32, s32, s32, s32);
    void fn_00785790(s32, s32);
    void fn_00786090(s32, s32, s32, s32, s32, s32);
    void fn_007861e0(s32, s32);
    void fn_007862d0(s32, s32);
    void fn_007863f0(s32, s32);
};
struct V44_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual s32 call(s32, s32, s32, s32, s32, s32); };

s32 T::fn_00686670(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    s32 local_f4;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    *(s8 *)&local_f4 = -1;
    v8 = *(s16 *)(self + 58);
    if (((T *)g_00ae2c74)->fn_005c6710(*(s32 *)(self + 4)) != 0) {
        v1 = 0;
    } else {
        v7 = ((V44_0 *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(self + 4) * 4))->call(a1, a2, a3, (u32)&local_f4, 0, 0);
        if (v7 == -1) {
            v1 = 0;
        } else {
            if (*(s8 *)(self + 68) == -1 && (s8)a3 != -1) {
                v8 = *(s16 *)(*(s32 *)(*(s32 *)(self + 12) + (s8)a3 * 4) + 58);
            }
            Message o_frame(12, 0);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)*(s32 *)(self + 4));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, (s8)a3);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, (s8)a2);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, v8);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, v7);
            if (*(s8 *)&local_f4 != -1) {
                v6 = *(s32 *)(a1 + 83);
                if (v6 != 0) {
                    v5 = *(s32 *)(v6 + 113);
                } else {
                    v5 = 0;
                }
                ((T *)g_00b7431c)->fn_00786090((u32)(u8 *)&o_frame, a1, *(s32 *)(self + 4), v6, v5, *&local_f4);
            } else {
                if ((s8)a2 == 5) {
                    v4 = *(s32 *)(self + 4);
                    if (*(s32 *)(self + 28) == -1) {
                        ((T *)g_00b7431c)->fn_007863f0((u32)(u8 *)&o_frame, *(s32 *)(v4 + 93));
                        goto L33_l;
                    }
                } else {
                    if ((s8)a2 == 0) {
                        ((T *)g_00b7431c)->fn_007862d0((u32)(u8 *)&o_frame, *(s32 *)(self + 4));
                        v3 = *(s32 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(self + 4) * 4) + 28);
                        if (v3 != -1) {
                            ((T *)g_00b7431c)->fn_007862d0((u32)(u8 *)&o_frame, v3 * 107 + g_00ae23d0);
                            goto L33_l;
                        }
                        goto L33_l;
                    }
                    if ((s8)a2 != 7 && (s8)a2 != 6) {
                        if ((s8)a2 == 1) {
                            ((T *)g_00b7431c)->fn_007862d0((u32)(u8 *)&o_frame, *(s32 *)(self + 4));
                            goto L33_l;
                        }
                        if ((s8)a2 == 2) {
                        } else {
                            if ((s8)a2 == 3) {
                                ((T *)g_00b7431c)->fn_007862d0((u32)(u8 *)&o_frame, *(s32 *)(self + 4));
                                v2 = *(s32 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(self + 4) * 4) + 32);
                                if (v2 != -1) {
                                    ((T *)g_00b7431c)->fn_007862d0((u32)(u8 *)&o_frame, v2 * 107 + g_00ae23d0);
                                    goto L33_l;
                                }
                                goto L33_l;
                            }
                            if ((s8)a2 == -2) {
                                ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, a1);
                                goto L33_l;
                            }
                            goto L33_l;
                        }
                    } else {
                        ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, a1);
                        goto L33_l;
                    }
                }
                ((T *)g_00b7431c)->fn_007862d0((u32)(u8 *)&o_frame, *(s32 *)(self + 4));
            }
        L33_l:;
            ;
            v1 = 1;
        }
    }
    return v1;
}
