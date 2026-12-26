#include "match.h"
#include "classes.h"
void before() {}

// unplaced: object without a beginning
// unplaced: object built inside an expression
extern "C" s32 g_00ae2a58;
extern "C" s32 g_00b7431c;
s32 fn_004b0700(s32);
struct T {
    Date fn_00417c10(s32);
    s32 fn_0054c8e0(s32, s32);
    s16 fn_005acee0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00683ee0(s32);
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s32 fn_007875e0(s32);
};

void T::fn_00683ee0(s32 a1)
{
    s32 self = (s32)this;
    u8 o_frame_18[8];
    s8 local_129;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    s16 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    List o_frame_28;
    v5 = 0;
    if (*(s8 *)(self + 68) == -1 || a1 == 0) {
        a1 = (u32)(u8 *)&o_frame_28;
    }
    if (fn_004b0700(*(s32 *)*(s32 *)(self + 4)) != 0 && *(s8 *)(self + 68) == -1) {
        Date o_frame_0(*(s16 *)*(s32 *)(self + 186), (s16)(*(s16 *)(*(s32 *)(self + 186) + 2) + *(s16 *)(self + 64)));
        Date o_frame_20 = ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10(((T *)(u32)(u8 *)&o_frame_0)->fn_0054c8e0((u32)(u8 *)&o_frame_18, 5));
        if (*(s16 *)(self + 62) > 0) {
            v4 = a1;
            do {
                v6 = v5 * 59;
                if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)(*(s32 *)(self + 177) + v6)) != 0) {
                    *(s32 *)(v4 + 10) = *(s32 *)(v4 + 2);
                    v14 = ((T *)v4)->fn_0068d1b0();
                    if (v14 != 0) {
                        do {
                            if (*(s32 *)v14 == *(s32 *)*(s32 *)(*(s32 *)(self + 177) + v6)) {
                                goto L21_l;
                            }
                            v14 = ((T *)v4)->fn_0068d1b0();
                        } while (v14 != 0);
                    }
                    *(s32 *)&o_frame_20 = *(s32 *)&o_frame_0;
                    *(s32 *)&o_frame_18 = *(s32 *)((u8 *)&o_frame_0 + 2);
                    *&local_129 = 0;
                    List o_frame_8;
                    v11 = ((T *)g_00ae2a58)->fn_005acee0((u32)(u8 *)&o_frame_18, (u32)(u8 *)&o_frame_20, (u32)&local_129, 1, *(s32 *)*(s32 *)(self + 4), -1, -1, *(s32 *)*(s32 *)(*(s32 *)(self + 177) + v6), -1, -1, -1, -1, 3, (u32)(u8 *)&o_frame_8, 0, *(s8 *)(self + 68), -1, 1);
                    if (v11 == 3) {
                        v8 = v11;
                        Message o_frame_38(13, 0);
                        ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790(0, *(s32 *)*(s32 *)(self + 4));
                        ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790(1, *(s32 *)*(s32 *)(*(s32 *)(self + 177) + v6));
                        ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790(2, *(s16 *)(self + 64));
                        *(s32 *)((u8 *)&o_frame_8 + 10) = *(s32 *)((u8 *)&o_frame_8 + 2);
                        v7 = ((T *)(u32)(u8 *)&o_frame_8)->fn_0068d1b0();
                        if (v7 != 0) {
                            do {
                                ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790(v8, *(u16 *)(v7 + 42));
                                v13 = v8 + 2;
                                ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((s8)(v8 + 1), *(u16 *)(v7 + 40));
                                v12 = *(s32 *)(v7 + 28);
                                if (*(s32 *)(*(s32 *)(self + 177) + v6) == v12) {
                                    ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790(v13, *(s32 *)*(s32 *)(v7 + 32));
                                    v10 = v8 + 4;
                                    ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((s8)(v8 + 3), 1);
                                    v8 = v10;
                                } else {
                                    ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790(v13, *(s32 *)v12);
                                    v9 = v8 + 4;
                                    ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((s8)(v8 + 3), 0);
                                    v8 = v9;
                                }
                                v7 = ((T *)(u32)(u8 *)&o_frame_8)->fn_0068d1b0();
                            } while (v7 != 0);
                        }
                        ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_38, *(s32 *)(*(s32 *)(self + 177) + v6));
                        ((T *)a1)->fn_0068d0d0(*(s32 *)(*(s32 *)(self + 177) + v6), 4);
                        v4 = a1;
                    }
                }
            L21_l:;
                ;
                v5 = v5 + 1;
            } while (v5 < *(s16 *)(self + 62));
            a1 = v4;
        }
        if (*(s8 *)(self + 68) == -1) {
            v2 = 0;
            if (*(s32 *)(self + 48) >= 0) {
                v1 = 0;
                do {
                    v3 = *(s32 *)(*(s32 *)(self + 12) + v1 * 4);
                    if (*(s8 *)(v3 + 67) == 2) {
                        ((T *)v3)->fn_00683ee0(a1);
                    }
                    v2 = v2 + 1;
                    v1 = v2;
                } while (v1 <= *(s32 *)(self + 48));
            }
        }
    }
}
