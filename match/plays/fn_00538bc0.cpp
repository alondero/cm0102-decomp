#include "match.h"

extern "C" s32 g_00de1f44;
extern "C" s32 abs(s32);
void fn_0053a610(s32, s32, s32, s32, s32, s32);
void fn_0053aa10(s32, s32, s32);
struct T {
    void fn_008b3640(s32, s32);
};

#pragma optimize("p", on)
void fn_00538bc0(s32 a1)
{
    u8 whole_frame[632];





    s32 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s16 v18;
    s8 v19;
    s32 v20;
    s32 v21;
    s16 v22;
    s32 v23;
    s32 v24;
    s8 v25;
    s32 v26;
    s8 v27;
    s32 v28;
    s32 v29;
    v11 = 0;
    if (a1 != 0) {
        v5 = *(s32 *)(a1 + 97);
        if (v5 != 0) {
            v29 = g_00de1f44;
            if (v29 != 0) {
                ((T *)v29)->fn_008b3640(a1, 0);
            }
            fn_0053a610(v5, a1, (u32)(*(u8 (*)[192])(whole_frame + 40)), (u32)&(*(s8 *)(whole_frame + 11)), (u32)(*(u8 (*)[9])(whole_frame + 27)), (u32)&(*(s8 *)(whole_frame + 7)));
            v9 = *&(*(s8 *)(whole_frame + 11)) + 2;
            v7 = 0;
            while (1) {
                *(s32 *)((*(u8 (*)[9])(whole_frame + 27)) + 5) = 30;
                v20 = v11;
                do {
                    v19 = 0;
                    v26 = 255;
                    v21 = v20;
                    v19 = 0;
                    v26 = 255;
                    if (v9 < *&(*(s8 *)(whole_frame + 7))) {
                        v24 = v9;
                        v28 = (u32)(*(u8 (*)[400])(whole_frame + 232)) + v24 * 4;
                        v23 = (u32)(*(u8 (*)[192])(whole_frame + 40)) + v24 * 3;
                        v27 = v9;
                        do {
                            v22 = *(s16 *)v23;
                            if (abs(v22) <= *(s16 *)((*(u8 (*)[9])(whole_frame + 27)) + 5)) {
                                v20 = v20 + v22;
                                v19 = v19 + 1;
                                *(s32 *)v28 = 1;
                            } else {
                                *(s32 *)v28 = 0;
                                if ((s8)v26 == -1 || v22 > *(s16 *)((u32)(*(u8 (*)[192])(whole_frame + 40)) + (s8)v26 * 3)) {
                                    v26 = (u8)v27;
                                }
                            }
                            v25 = v26;
                            v27 = v27 + 1;
                            v28 = v28 + 4;
                            v23 = v23 + 3;
                        } while (v27 < *&(*(s8 *)(whole_frame + 7)));
                        if (v19 < 12) {
                            v21 = v20;
                            v20 = 0;
                        } else {
                            goto L18_l;
                        }
                    }
                    v25 = v26;
                    *(s32 *)((*(u8 (*)[9])(whole_frame + 27)) + 5) += 5;
                } while (v19 < 12);
                v20 = v21;
            L18_l:;
                ;
                if (v25 > -1) {
                    *(s32 *)((u32)(*(u8 (*)[400])(whole_frame + 232)) + v25 * 4) = 1;
                }
                v12 = v11;
                if (v9 < *&(*(s8 *)(whole_frame + 7))) {
                    v15 = v9;
                    v17 = (u32)(*(u8 (*)[400])(whole_frame + 232)) + v15 * 4;
                    v14 = (u32)(*(u8 (*)[192])(whole_frame + 40)) + v15 * 3;
                    v12 = v11;
                    v16 = v9;
                    do {
                        if (v16 != v25) {
                            if (*(s32 *)v17 == 1) {
                                v18 = *(s16 *)v14 += -20 - v20 / v19;
                                if (v18 < -125) {
                                    *(s16 *)v14 = -125;
                                } else if (v18 > 125) {
                                    *(s16 *)v14 = 125;
                                } else {
                                    *(s16 *)v14 = v18;
                                }
                            } else {
                                if (v7 == 0) {
                                    v13 = *(s16 *)v14;
                                    if (v13 > 0 && *(s8 *)(v5 + 15) < 15) {
                                        if (v16 >= 17 && v16 <= 18) {
                                            v11 = v11 + 1;
                                            *(s32 *)((*(u8 (*)[9])(whole_frame + 27)) + 1) = v13;
                                            v12 = v12 + (s32)((double)*(s32 *)((*(u8 (*)[9])(whole_frame + 27)) + 1) * 1.75);
                                            goto L37_l;
                                        }
                                        v11 = v11 + 1;
                                        v12 = v12 + v13;
                                        goto L37_l;
                                    }
                                }
                                *(s32 *)v17 = 1;
                            }
                        L37_l:;
                            ;
                            if (*(s16 *)(*(u8 (*)[192])(whole_frame + 40)) < 15 && *(s8 *)(v14 + 2) == 1) {
                                *(s16 *)v14 = -120;
                            }
                        }
                        v16 = v16 + 1;
                        v17 = v17 + 4;
                        v14 = v14 + 3;
                    } while (v16 < *&(*(s8 *)(whole_frame + 7)));
                }
                if (v9 < *&(*(s8 *)(whole_frame + 7))) {
                    v8 = v9;
                    do {
                        if (v11 <= 1 || v12 <= 85) {
                            break;
                        }
                        if (*(s32 *)((u32)(*(u8 (*)[400])(whole_frame + 232)) + v8 * 4) != 1) {
                            v10 = (u32)(*(u8 (*)[192])(whole_frame + 40)) + v8 * 3;
                            *(s16 *)v10 -= (v12 - 85) / v11;
                            if (*(s16 *)v10 < 0) {
                                *(s16 *)v10 = 0;
                            }
                        }
                        v8 = v8 + 1;
                    } while (v8 < *&(*(s8 *)(whole_frame + 7)));
                }
                v7 = v7 + 1;
                if (v7 >= 2) {
                    break;
                }
                v11 = 0;
            }
            fn_0053aa10(v5, a1, (u32)(*(u8 (*)[192])(whole_frame + 40)));
            if (*(s8 *)(v5 + 15) >= 15) {
                v4 = *(s8 *)(v5 + 58);
                v6 = *(s8 *)(v5 + 42);
                v3 = (v6 + v4) / 2;
                v2 = v4 - v3;
                *(s8 *)(v5 + 42) = v6 - v3;
                *(s8 *)(v5 + 58) = v2;
            }
            v1 = g_00de1f44;
            if (v1 != 0) {
                ((T *)v1)->fn_008b3640(a1, 1);
            }
        }
    }
}
