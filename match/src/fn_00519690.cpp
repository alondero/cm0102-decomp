#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00b7431c[];
void fn_004afeb0(s32, s32, s32);
s8 fn_004b0890(s32, s32);
struct T {
    s32 fn_00519690(s32, s32, s32, s32, s32);
    s32 fn_005c6710(s32);
    void fn_00785790(s32, s32);
    void fn_00786090(s32, s32, s32, s32, s32, s32);
    void fn_007861e0(s32, s32);
    void fn_00786860(s32, s32);
};
struct V44_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual s32 call(s32, s32, s32, s32, s32, s32); };

s32 T::fn_00519690(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    s32 local_f4;
    s32 local_f0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    *(s8 *)&local_f4 = -1;
    if (((T *)*(s32 *)g_00ae2c74)->fn_005c6710(*(s32 *)(self + 4)) != 0) {
        v1 = 0;
    } else {
        v8 = ((V44_0 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)*(s32 *)(self + 4) * 4))->call(a1, a2, a3, (u32)&local_f4, a4, a5);
        if (v8 == -1) {
            v1 = 0;
        } else {
            if (a4 == 0) {
                v1 = 0;
            } else {
                Message o_frame(16, 0);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)*(s32 *)(self + 4));
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, (s8)a2);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, fn_004b0890(a1, a4));
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, v8);
                *(s8 *)&local_f0 = 5;
                fn_004afeb0(a4, (u32)(u8 *)&o_frame, (u32)&local_f0);
                v6 = *(s16 *)(a4 + 52);
                if (v6 < *(s16 *)(self + 60) - 1) {
                    v5 = *(s16 *)(*(s32 *)(self + 163) + v6 * 104 + 111);
                    if (v5 != 140) {
                        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(*&local_f0, v5);
                        goto L12_l;
                    }
                }
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(*&local_f0, -1);
            L12_l:;
                ;
                if (*(s8 *)&local_f4 != -1) {
                    v3 = *(s32 *)(a1 + 83);
                    if (v3 != 0) {
                        v2 = *(s32 *)(v3 + 113);
                    } else {
                        v2 = 0;
                    }
                    ((T *)*(s32 *)g_00b7431c)->fn_00786090((u32)(u8 *)&o_frame, a1, *(s32 *)(self + 4), v3, v2, *&local_f4);
                } else {
                    if ((s8)a2 == 1) {
                        if (*(s16 *)(a4 + 48) == 150) {
                            goto L24_l;
                        }
                    } else {
                        if ((s8)a2 == 3 && *(s16 *)(a4 + 48) == 140) {
                            goto L24_l;
                        }
                    }
                    ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, a1);
                    goto L20_l;
                L24_l:;
                    ;
                    ((T *)*(s32 *)g_00b7431c)->fn_00786860((u32)(u8 *)&o_frame, *(s32 *)(self + 4));
                }
            L20_l:;
                ;
                v1 = 1;
            }
        }
    }
    return v1;
}
