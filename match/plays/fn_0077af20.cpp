#include "match.h"

extern "C" u8 g_00a64980[];
extern "C" u8 g_00a64994[];
extern "C" u8 g_00a649d4[];
extern "C" s32 fn_00946fa0(s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    u32 fn_0077af20(s32, s32);
    void fn_008ae140(s32, s32);
    s16 fn_008ae840();
    s32 fn_008ae9c0(s32, s32, s32);
    void fn_008aec90(s32, s32, s32, s32, s32, s32);
    s32 fn_008aed80(s32, s32, s32, s32, s32);
    s32 fn_008aee00(s32);
};

u32 T::fn_0077af20(s32 a1, s32 a2)
{
    u8 whole_frame[2080];
    s32 self = (s32)this;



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
    s32 v12;
    s32 v13;
    s16 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s16 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s16 v32;
    s32 v33;
    if (*(s32 *)(self + 0xc3a5e) != 0) {
        v31 = 0;
        v33 = self + 1210;
        while (v31 < 16) {
            if (*(s16 *)v33 == -1) {
                v32 = ((T *)self)->fn_008ae840();
                *(s16 *)(self + v31 * 2 + 1210) = v32;
                if (v32 != -1) {
                    *(s32 *)(self + v31 * 4 + 1242) = -4;
                    *(s32 *)(self + v31 * 4 + 1306) = -4;
                    v30 = *(s32 *)(self + 0xc3a62);
                    if (v30 != 0) {
                        ((void (*)(s32))v30)(v31 + 1);
                        break;
                    }
                    break;
                }
                break;
            }
            v31 = v31 + 1;
            v33 = v33 + 2;
        }
        {

            {

                if (((T *)self)->fn_008aed80((u32)(*(u8 (*)[50])(whole_frame + 80)), 2000, (u32)(*(u8 (*)[16])(whole_frame + 12)), (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4))) > 0) {
                    if (strcmp((s8 *)(*(u8 (*)[50])(whole_frame + 80)), (s8 *)g_00a649d4) == 0) {
                        memcpy((s32 *)(*(u8 (*)[50])(whole_frame + 80)), (s32 *)g_00a64994, strlen((s8 *)g_00a64994));
                        v29 = *&(*(s32 *)(whole_frame + 0));
                        memcpy((s32 *)((u32)(*(u8 (*)[50])(whole_frame + 80)) + strlen((s8 *)g_00a64994)), (s32 *)(self + 0xc3c60), 50);
                        {

                            memcpy((s32 *)((u32)(*(u8 (*)[1950])(whole_frame + 130)) + strlen((s8 *)g_00a64994)), (s32 *)(self + 0xc3a6c), 50);
                        }
                        ((T *)self)->fn_008aec90((u32)(*(u8 (*)[50])(whole_frame + 80)), strlen((s8 *)g_00a64994) + 100, 0x1a0b, (u32)(*(u8 (*)[16])(whole_frame + 12)), v29, *&(*(s32 *)(whole_frame + 4)));
                    }
                }
            }
        }
    } else {
        {
            {
                if (((T *)self)->fn_008aed80((u32)(*(u8 (*)[50])(whole_frame + 80)), 2000, (u32)(*(u8 (*)[16])(whole_frame + 12)), (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4))) > 0) {
                    if (fn_00946fa0((u32)(*(u8 (*)[50])(whole_frame + 80)), (u32)g_00a64994, strlen((s8 *)g_00a64994)) == 0) {
                        v28 = *(s16 *)(self + 0xc3a6a);
                        if (v28 < 9) {
                            ((T *)self)->fn_008ae140((u32)(*(u8 (*)[16])(whole_frame + 12)), self + v28 * 50 + 0xc3c60);
                            {
                                memcpy((s32 *)(self + *(s16 *)(self + 0xc3a6a) * 50 + 0xc3a6c), (s32 *)((u32)(*(u8 (*)[1950])(whole_frame + 130)) + strlen((s8 *)g_00a64994)), 50);
                            }
                            v24 = *(s16 *)(self + 0xc3a6a);
                            v25 = 0;
                            v26 = self;
                            for (v25 = 0; v25 < v24; v25 = v25 + 1) {
                                if (strcmp((s8 *)(self + v24 * 50 + 0xc3c60), (s8 *)(v26 + 0xc3c60)) == 0) {
                                    break;
                                }
                                v26 = v26 + 50;
                            }
                            if (v25 == v24 && ((T *)self)->fn_008aee00((u32)(*(u8 (*)[16])(whole_frame + 12))) != 0) {
                                *(s16 *)(self + 0xc3a6a) += 1;
                                do {
                                    v20 = 1;
                                    v19 = 0;
                                    if (*(s16 *)(self + 0xc3a6a) <= 1) {
                                        goto L46_l;
                                    }
                                    v22 = self + 0xc3c92;
                                    do {
                                        if (strcmp((s8 *)(v22 - 550), (s8 *)(v22 - 500)) > 0) {
                                            v23 = v22 - 50;
                                            strcpy((s8 *)(*(u8 (*)[50])(whole_frame + 80)), (s8 *)v23);
                                            strcpy((s8 *)v23, (s8 *)v22);
                                            strcpy((s8 *)v22, (s8 *)(u32)(*(u8 (*)[50])(whole_frame + 80)));
                                            v21 = v22 - 500;
                                            strcpy((s8 *)(*(u8 (*)[50])(whole_frame + 80)), (s8 *)(v22 - 550));
                                            strcpy((s8 *)(v22 - 550), (s8 *)v21);
                                            strcpy((s8 *)v21, (s8 *)(u32)(*(u8 (*)[50])(whole_frame + 80)));
                                            v19 = 1;
                                        }
                                        v22 = v22 + 50;
                                        v20 = v20 + 1;
                                    } while (v20 < *(s16 *)(self + 0xc3a6a));
                                } while (v19 != 0);
                                goto L46_l;
                            }
                            goto L46_l;
                        }
                    }
                    if (fn_00946fa0((u32)(*(u8 (*)[50])(whole_frame + 80)), (u32)g_00a64980, strlen((s8 *)g_00a64980)) == 0) {
                        ((T *)self)->fn_008ae140((u32)(*(u8 (*)[16])(whole_frame + 12)), (u32)(*(u8 (*)[52])(whole_frame + 28)));
                        v17 = *(s16 *)(self + 0xc3a6a);
                        if (v17 > 0) {
                            v16 = 0;
                            do {
                                if (strcmp((s8 *)(*(u8 (*)[52])(whole_frame + 28)), (s8 *)(self + v16 * 50 + 0xc3c60)) == 0) {
                                    v16 = v16 + 1;
                                    if (v16 < v17) {
                                        v18 = self + v16 * 50 + 0xc3c2e;
                                        do {
                                            strcpy((s8 *)v18, (s8 *)(v18 + 50));
                                            strcpy((s8 *)(v18 - 500), (s8 *)(v18 - 450));
                                            v18 = v18 + 50;
                                            v16 = v16 + 1;
                                        } while (v16 < *(s16 *)(self + 0xc3a6a));
                                    }
                                    *(s16 *)(self + 0xc3a6a) -= 1;
                                }
                                v17 = *(s16 *)(self + 0xc3a6a);
                                v16 = v16 + 1;
                            } while (v16 < v17);
                        } else {
                            v16 = 0;
                        }
                        v15 = *(s16 *)(self + 0xc3a6a);
                        if (v16 == v15) {
                            *(s16 *)(self + 0xc3a6a) = v15 + 1;
                        }
                    }
                }
            }
        }
    }
L46_l:;
    ;
    v4 = self + 1210;
    v1 = 0;
    v7 = self + 1306;
    do {
        v14 = *(s16 *)v4;
        if (v14 != -1) {
            v13 = *(s32 *)v7;
            if (v13 < 0) {
                v11 = v7 - self - 1306;
                v10 = ((T *)self)->fn_008ae9c0(v14, v13 + v11 + self + 1246, 1);
                if (v10 > 0) {
                    do {
                        v12 = *(s32 *)v7 += 1;
                        if (v12 == 0) {
                            if (*(s32 *)(v7 - 64) == 0) {
                                *(s32 *)v7 = -4;
                            } else {
                                *(s32 *)v7 = *(s32 *)(v7 - 64);
                                break;
                            }
                        }
                        v10 = ((T *)self)->fn_008ae9c0(*(s16 *)v4, *(s32 *)v7 + v11 + self + 1246, 1);
                    } while (v10 > 0);
                }
                if (v10 == -1 || v10 == -2) {
                    *(s16 *)v4 = -1;
                    v9 = *(s32 *)(self + 0xc3a66);
                    if (v9 != 0) {
                        ((void (*)(s32))v9)(v1 + 1);
                    }
                }
            }
            v8 = *(s32 *)v7;
            if (v8 > 0) {
                v5 = ((T *)self)->fn_008ae9c0(*(s16 *)v4, v1 * 50000 + v8 + self - *(s32 *)(v7 - 64) + 1370, *(s32 *)(v7 - 64));
                if (v5 > 0) {
                    do {
                        v6 = *(s32 *)(v7 - 64) -= v5;
                        if (v6 <= 0) {
                            *(s16 *)a2 = v1 + 1;
                            memcpy((s32 *)a1, (s32 *)(v1 * 0xc350 + self + 1370), *(s32 *)(self + v1 * 4 + 1306));
                            *(s32 *)(self + v1 * 4 + 1306) = -4;
                            return 1;
                        }
                        v5 = ((T *)self)->fn_008ae9c0(*(s16 *)v4, v1 * 50000 + *(s32 *)v7 + self - v6 + 1370, v6);
                    } while (v5 > 0);
                }
                if (v5 == -1 || v5 == -2) {
                    *(s16 *)v4 = -1;
                    v3 = *(s32 *)(self + 0xc3a66);
                    if (v3 != 0) {
                        ((void (*)(s32))v3)(v1 + 1);
                    }
                }
            }
        }
        v1 = v1 + 1;
        v7 = v7 + 4;
        v4 = v4 + 2;
    } while (v1 * 50000 < 0xc3500);
    return 0;
}
