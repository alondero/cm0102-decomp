#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ad9c60[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_00418340();
struct T {
    s16 fn_004147f0(s32);
    s8 fn_00417a20(s32, s32, s32);
    Date fn_00417c10(s32);
    void fn_00785790(s32, s32);
    s8 fn_007861e0(s32, s32);
};

s8 T::fn_00417a20(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s8 v16;
    s8 v17;
    s8 v18;
    s8 v19;
    s8 v20;
    s8 v21;
    s32 v22;
    s32 v23;
    s8 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    fn_00945333(*(s32 *)self, *(s16 *)(self + 4), 14, (u32)fn_00418340);
    *(s16 *)(self + 54) = ((T *)*(s32 *)g_00ad9c60)->fn_004147f0(self);
    ((T *)(self + 56))->fn_00417c10(a1);
    Message o_frame_8(28, 0);
    ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(0, a2);
    ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(1, a3);
    ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(2, *(s16 *)a1);
    ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(3, *(u16 *)(a1 + 2));
    ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(4, 0);
    v5 = 0;
    while (v5 < 16) {
        v6 = *(s32 *)g_00ae23bc;
        v4 = (*(s32 *)g_00ae2364 - v5 - 1) * 110 + v6;
        v3 = v4;
        v2 = v3;
        v7 = v3;
        v8 = v3;
        v9 = v3;
        v10 = v3;
        v11 = v3;
        v12 = v3;
        v13 = v3;
        v14 = v3;
        v15 = v3;
        v16 = v3;
        v17 = v3;
        v18 = v3;
        v19 = v3;
        v20 = v3;
        v21 = v3;
        v1 = v3;
        if (*(s8 *)(v4 + 95) != 0) {
            v24 = *(s8 *)(self + 40);
            if (v24 == 0) {
                v34 = *(s32 *)(v3 + 57);
                v1 = v21;
                if (v34 == 0) {
                    goto L34_l;
                }
                v33 = *(s32 *)(v34 + 87);
                v1 = v20;
                if (v33 == 0) {
                    goto L34_l;
                }
                if (*(s32 *)v33 != *(s32 *)(self + 41)) {
                    v1 = v19;
                    goto L34_l;
                }
            } else {
                if (v24 == 1) {
                    v32 = *(s32 *)(v3 + 57);
                    v1 = v18;
                    if (v32 == 0) {
                        goto L34_l;
                    }
                    v31 = *(s32 *)(v32 + 83);
                    v1 = v17;
                    if (v31 == 0) {
                        goto L34_l;
                    }
                    if (*(s32 *)v31 != *(s32 *)(self + 45)) {
                        v1 = v16;
                        goto L34_l;
                    }
                } else {
                    if (v24 == 2) {
                        v30 = *(s32 *)(v3 + 57);
                        v1 = v15;
                        if (v30 == 0) {
                            goto L34_l;
                        }
                        v29 = *(s32 *)(v30 + 83);
                        v1 = v14;
                        if (v29 == 0) {
                            goto L34_l;
                        }
                        v28 = *(s32 *)(v29 + 113);
                        v1 = v13;
                        if (v28 == 0) {
                            goto L34_l;
                        }
                        if (*(s32 *)v28 != *(s32 *)(self + 49)) {
                            v1 = v12;
                            goto L34_l;
                        }
                    } else {
                        if (v24 == 3) {
                            v27 = *(s32 *)(v3 + 36);
                            v1 = v11;
                            if (v27 == 0) {
                                goto L34_l;
                            }
                            v26 = *(s32 *)(v27 + 83);
                            v1 = v10;
                            if (v26 == 0) {
                                goto L34_l;
                            }
                            v25 = *(s32 *)(v26 + 113);
                            v1 = v9;
                            if (v25 == 0) {
                                goto L34_l;
                            }
                            if (*(s32 *)v25 != *(s32 *)(self + 49)) {
                                v1 = v8;
                                goto L34_l;
                            }
                        } else {
                            if (v24 == 4) {
                                v1 = v7;
                                if (*(s32 *)(v3 + 57) == 0) {
                                    goto L34_l;
                                }
                            } else {
                                if (v24 == 5) {
                                    v1 = v2;
                                    if (*(s32 *)(v3 + 36) == 0) {
                                        goto L34_l;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v23 = *(s32 *)(v3 + 57);
            if (v23 != 0) {
                v1 = ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_8, v23);
            } else {
                v1 = ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_8, *(s32 *)(v3 + 36));
            }
        }
    L34_l:;
        ;
        v5 = v5 + 1;
    }
    return v1;
}
