#include "match.h"
#include "classes.h"
void before() {}
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };

extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
extern "C" s32 g_00b74430;
extern "C" s32 g_00de1f54;
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_00757fa0(s32);
void fn_007e4750(s32, s32, s32);
void fn_007e4de0(s32, s32, s32);
s32 fn_0090cfc0(s32);
struct T {
    void fn_00733a60(s32, s32);
    s32 fn_00735870(s32, s32, s32);
    void fn_00741020(s32, s32, s32, s32);
    void fn_00755340(s32, s32, s32, s32, s32);
    void fn_00757a50(s32, s32, s32, s32, s32);
    s32 fn_00757da0(s32, s32, s32, s32, s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s32 fn_007dab90(s32, s32, s32);
    s8 fn_008d1da0(s32, s32, s32, s32);
};

void T::fn_00733a60(s32 a1, s32 a2)
{
    u8 whole_frame[400];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s8 v16;
    s8 v17;
    s8 v18;
    s8 v19;
    s8 v20;
    s8 v21;
    s32 v22;
    s32 v23;
    s8 v24;
    s8 v25;
    s8 v26;
    s8 v27;
    s8 v28;
    s8 v29;
    s32 v30;
    s8 v31;
    s8 v32;
    s16 v33;
    s8 v34;
    s8 v35;
    s8 v36;
    s16 v37;
    s8 v38;
    s8 v39;
    s32 v40;
    s8 v41;
    s8 v42;
    s8 v43;
    s8 v44;
    s8 v45;
    s32 v46;
    *&(*(s8 *)(whole_frame + 3)) = 0;
    Held0t20 o_frame_e0;
    if (a1 != 0) {
        v7 = *(s32 *)g_00ae23bc;
        v6 = *(s32 *)a1 * 110 + v7;
        v46 = *(s32 *)(v6 + 97);
        v5 = v6;
        if (v46 != 0 && *(s16 *)(v46 + 11) >= 3500) {
            v3 = *(s32 *)(a1 + 4);
            if (v3 >= 0 && v3 <= *(s32 *)g_00ae235c) {
                v4 = *(s32 *)g_00ae23b4 + v3;
                v2 = v3 * 580 + v4;
                v1 = v2;
                if (*(s32 *)(v2 + 83) != 0) {
                    v23 = *(s32 *)(a1 + 15);
                    v22 = 0;
                    if (v23 > -1) {
                        v22 = v7 + v23 * 110;
                    }
                    if (*(s8 *)(a1 + 14) == 0) {
                        if (((T *)self)->fn_00757da0(v5, v1, 3033, *(s16 *)(a1 + 19), 0) == 0) {
                            if (*(s8 *)(a1 + 14) == 0) {
                                goto L12_l;
                            }
                        } else {
                            return;
                        }
                    }
                    if (v22 == 0) {
                        return;
                    }
                L12_l:;
                    ;
                    Message o_frame_0(3033, 0);
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, *(s32 *)a1);
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, *(s32 *)(*(s32 *)(v5 + 4) + 51));
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, *(s32 *)(*(s32 *)(v5 + 8) + 51));
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, *(s32 *)(*(s32 *)(v5 + 12) + 51));
                    v40 = *(s32 *)(a1 + 4);
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, v40);
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, *(s8 *)(a1 + 12));
                    v37 = *(s16 *)(a1 + 19);
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, v37);
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, fn_0090cfc0(2));
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, *(s8 *)(a1 + 14));
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, 30);
                    if (fn_00600a50(v1, 0, 1, 0, 0) == 0 && *(s8 *)(a1 + 14) == 0) {
                        v33 = *(s16 *)(a1 + 19);
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, ((T *)self)->fn_00735870(*(s32 *)(v1 + 207), v5, v33));
                    } else {
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, 0);
                    }
                    v30 = *(s32 *)(a1 + 15);
                    v27 = *&(*(s8 *)(whole_frame + 3));
                    if (v30 > -1) {
                        *&(*(s8 *)(whole_frame + 3)) = v27 + 1;
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(v27, v30);
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, *(s32 *)(*(s32 *)(v22 + 4) + 51));
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, *(s32 *)(*(s32 *)(v22 + 8) + 51));
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, *(s32 *)(*(s32 *)(v22 + 12) + 51));
                    } else {
                        *&(*(s8 *)(whole_frame + 3)) = v27 + 1;
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(v27, -1);
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, -1);
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, -1);
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, -1);
                    }
                    v20 = *&(*(s8 *)(whole_frame + 3));
                    if (a2 != 0) {
                        *&(*(s8 *)(whole_frame + 3)) = v20 + 1;
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(v20, 1);
                        fn_007e4750(a2, v1, (u32)(u8 *)&o_frame_e0);
                        fn_007e4de0((u32)(u8 *)&o_frame_e0, (u32)(u8 *)&o_frame_0, (u32)&(*(s8 *)(whole_frame + 3)));
                        v18 = *(s8 *)(a2 + 73);
                        if (v18 == -1) {
                            v20 = *&(*(s8 *)(whole_frame + 3));
                        } else {
                            v17 = *(s8 *)(a2 + 74);
                            if (v18 > v17) {
                                v16 = *&(*(s8 *)(whole_frame + 3));
                                if (*(s32 *)(a2 + 28) == v1) {
                                    *&(*(s8 *)(whole_frame + 3)) = v16 + 1;
                                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(v16, 1);
                                    goto L31_l;
                                }
                            } else {
                                if (v18 >= v17) {
                                    goto L31_l;
                                }
                                v16 = *&(*(s8 *)(whole_frame + 3));
                                if (*(s32 *)(a2 + 32) == v1) {
                                    *&(*(s8 *)(whole_frame + 3)) = v16 + 1;
                                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(v16, 1);
                                    goto L31_l;
                                }
                            }
                            *&(*(s8 *)(whole_frame + 3)) = v16 + 1;
                            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(v16, 2);
                            goto L31_l;
                        }
                    }
                    *&(*(s8 *)(whole_frame + 3)) = v20 + 1;
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(v20, 0);
                L31_l:;
                    ;
                    v14 = fn_00757fa0(v5);
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, v14);
                    v15 = *(s32 *)(v1 + 83);
                    if (v15 != 0) {
                        v12 = ((T *)g_00b74430)->fn_007dab90(v1, v14, *(s32 *)v15);
                    } else {
                        v12 = ((T *)g_00b74430)->fn_007dab90(v1, v14, -1);
                    }
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 3)))++, v12);
                    if (*(s8 *)(a1 + 14) != 0) {
                        ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_0, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 4) * 581);
                    } else {
                        v11 = g_00de1f54;
                        if (v11 != 0) {
                            v9 = ((T *)v11)->fn_008d1da0(v5, 26, (u32)(*(u8 (*)[120])(whole_frame + 268)), 30);
                        } else {
                            v9 = 0;
                        }
                        if (v9 > 0) {
                            v8 = v9;
                            v10 = (u32)(*(u8 (*)[120])(whole_frame + 268));
                            do {
                                ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_0, *(s32 *)v10);
                                v10 = v10 + 4;
                                v8 = v8 - 1;
                            } while (v8 != 0);
                        }
                    }
                    if (*(s8 *)(a1 + 14) == 0) {
                        ((T *)self)->fn_00755340(*(s16 *)(a1 + 19), v5, v1, 0, -1);
                        ((T *)self)->fn_00757a50(v5, v1, 3033, *(s8 *)(a1 + 19), 0);
                    }
                    if (fn_00600a50(v1, 0, 1, 0, 0) == 0 && *(s8 *)(a1 + 14) == 0) {
                        ((T *)self)->fn_00741020(v5, v1, *(s16 *)(a1 + 19), 0);
                    }
                }
            }
        }
    }
}
