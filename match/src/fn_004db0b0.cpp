#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae2d0c[];
extern "C" u8 g_00b7431c[];
struct T {
    s32 fn_004db0b0(s32, s32);
    void fn_00785790(s8, s32);
    s32 fn_007861e0(s32, s32);
};

s32 T::fn_004db0b0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 early_1;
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
    if (a1 == 0) {
        v1 = 0;
    } else {
        v3 = *(s32 *)a1;
        if (v3 >= *(s32 *)g_00ae2364) {
            v1 = 0;
        } else {
            v2 = *(s32 *)(v3 * 79 + *(s32 *)g_00ae2d0c);
            if (v2 < 0) {
                v1 = 0;
            } else {
                v1 = v2 * 80 + *(s32 *)*(s32 *)g_00ae1050;
            }
        }
    }
    *(s32 *)g_00ae1080 = v1;
    if (v1 != 0) {
        v1 = *(s32 *)g_00ae23b4 + *(s32 *)(v1 + 4) * 581;
        if (v1 != 0) {
            Message o_frame(4024, 0);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(a1 + 4) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(a1 + 8) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(a1 + 12) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)*(s32 *)(a1 + 57));
            if (a1 == 0) {
                v9 = 0;
            } else {
                v11 = *(s32 *)a1;
                if (v11 >= *(s32 *)g_00ae2364) {
                    v9 = 0;
                } else {
                    v10 = *(s32 *)(v11 * 79 + *(s32 *)g_00ae2d0c);
                    if (v10 < 0) {
                        v9 = 0;
                    } else {
                        v9 = v10 * 80 + *(s32 *)*(s32 *)g_00ae1050;
                    }
                }
            }
            *(s32 *)g_00ae1080 = v9;
            if (v9 != 0) {
                v8 = *(s32 *)g_00ae23b4 + *(s32 *)(v9 + 4) * 581;
            } else {
                v8 = 0;
            }
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)v8);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(s32 *)a2);
            v4 = *(s32 *)(a1 + 57);
            if (a2 == v4) {
                if (a1 == 0) {
                    v5 = 0;
                } else {
                    v7 = *(s32 *)a1;
                    if (v7 >= *(s32 *)g_00ae2364) {
                        v5 = 0;
                    } else {
                        v6 = *(s32 *)(v7 * 79 + *(s32 *)g_00ae2d0c);
                        if (v6 < 0) {
                            v5 = 0;
                        } else {
                            v5 = v6 * 80 + *(s32 *)*(s32 *)g_00ae1050;
                        }
                    }
                }
                *(s32 *)g_00ae1080 = v5;
                if (v5 != 0) {
                    early_1 = *(s32 *)g_00ae23b4 + *(s32 *)(v5 + 4) * 581;
                } else {
                    early_1 = 0;
                }
                v1 = ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, early_1);
            } else {
                v1 = ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v4);
            }
        }
    }
    return v1;
}
