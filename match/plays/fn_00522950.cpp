#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_00b7431c;
struct T {
    void fn_00522950(s16, s16);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
};

void T::fn_00522950(s16 a1, s16 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s16 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s16 v17;
    s32 v18;
    s16 v19;
    s32 v20;
    v6 = *(s32 *)(self + 173);
    v16 = 0;
    v5 = *(s32 *)(v6 + a1 * 4) + a2 * 53;
    v17 = *(s16 *)v5;
    if (v17 == -1 || *(s16 *)(v5 + 2) == -1) {
        v20 = a1 * 104;
        if (*(s16 *)(*(s32 *)(self + 163) + v20 + 26) >= 2) {
            if (v17 == -1) {
                v15 = *(s16 *)(v5 + 14);
                if (v15 != -1) {
                    v14 = *(s16 *)(v5 + 10) * 53 + *(s32 *)(v6 + v15 * 4);
                    v19 = *(s16 *)v14;
                    if (v19 != -1) {
                        v13 = *(s16 *)(v14 + 2);
                        if (v13 != -1) {
                            v7 = *(s32 *)(self + 167);
                            v18 = *(s32 *)(v7 + v19 * 6);
                            if (v18 != 0) {
                            } else {
                                v18 = 0;
                            }
                            v12 = *(s32 *)(v7 + v13 * 6);
                            if (v12 != 0) {
                            } else {
                                v12 = 0;
                            }
                        } else {
                            return;
                        }
                    } else {
                        return;
                    }
                } else {
                    return;
                }
            } else {
                v7 = *(s32 *)(self + 167);
                v16 = *(s32 *)(v7 + v17 * 6);
                v12 = 0;
                v18 = 0;
                if (v16 != 0) {
                    v12 = 0;
                    v18 = 0;
                } else {
                    v16 = 0;
                }
            }
            v9 = *(s16 *)(v5 + 2);
            if (v9 == -1) {
                v4 = *(s16 *)(v5 + 16);
                if (v4 != -1) {
                    v3 = *(s16 *)(v5 + 12) * 53 + *(s32 *)(v6 + v4 * 4);
                    v11 = *(s16 *)v3;
                    if (v11 != -1) {
                        v2 = *(s16 *)(v3 + 2);
                        if (v2 != -1) {
                            v10 = *(s32 *)(v7 + v11 * 6);
                            if (v10 != 0) {
                            } else {
                                v10 = 0;
                            }
                            v1 = *(s32 *)(v7 + v2 * 6);
                            if (v1 != 0) {
                                v8 = 0;
                                goto L24_l;
                            }
                        } else {
                            return;
                        }
                    } else {
                        return;
                    }
                } else {
                    return;
                }
            } else {
                v8 = *(s32 *)(v7 + v9 * 6);
                if (v8 != 0) {
                    v10 = 0;
                    goto L23_l;
                }
                v10 = 0;
            }
            v8 = 0;
        L23_l:;
            ;
            v1 = 0;
        L24_l:;
            ;
            Message o_frame(38, 0);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)*(s32 *)(self + 4));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s16 *)(self + 58));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s16 *)(*(s32 *)(self + 163) + v20 + 7));
            if (v16 != 0) {
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)v16);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, -1);
            } else {
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)v18);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)v12);
            }
            if (v8 != 0) {
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)v8);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, -1);
            } else {
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)v10);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(s32 *)v1);
            }
            if (v16 != 0) {
                ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v16);
            } else {
                if (v18 != 0) {
                    ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v18);
                }
                if (v12 != 0) {
                    ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v12);
                }
            }
            if (v8 != 0) {
                ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v8);
            } else {
                if (v10 != 0) {
                    ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v10);
                }
                if (v1 != 0) {
                    ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v1);
                }
            }
        }
    }
}
