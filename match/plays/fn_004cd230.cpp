#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2c88[];
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2c94;
extern "C" s32 g_00ae2d0c;
extern "C" s32 g_00de1f54;
s16 fn_0090cfc0(s32);
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date fn_00417c10(s32);
    u32 fn_004cd230(u32, u32);
    void fn_004cd6d0(s32, s32, s32, s32);
    Date fn_0054c5b0(s32);
    Date fn_0054c8e0(s32);
    s32 fn_0054cdb0(s32, s32);
    s32 fn_008c61e0(s32);
    void fn_008cc5b0(s32, s32, s32);
};

u32 T::fn_004cd230(u32 a1, u32 a2)
{
    s32 self = (s32)this;
    u8 local_34[8];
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
    s32 v14;
    s32 v15;
    s8 v16;
    s8 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s8 v23;
    s8 v24;
    s8 v25;
    s8 v26;
    s8 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    u16 v32;
    u16 v33;
    s16 v34;
    v3 = *(s32 *)(self + 24);
    *(s32 *)local_34 = self;
    Date o_frame_0 = ((T *)(u32)g_00ae2c90)->fn_0054c5b0(14);
    v30 = *(s32 *)(self + 20);
    v10 = *(s32 *)&a1;
    if (v3 < v30) {
        v33 = *(s16 *)((u8 *)&o_frame_0 + 2);
        v29 = *(s32 *)(self + 12) + v3 * 14;
        v31 = v29 + 6;
        while (1) {
            v32 = *(u16 *)v31;
            if (v33 >= v32) {
                if (v33 <= v32) {
                    v33 = *(u16 *)((u8 *)&o_frame_0 + 2);
                    if (*(s16 *)&o_frame_0 < *(s16 *)(v31 - 2)) {
                        break;
                    }
                }
                if (*(s8 *)(v31 + 7) == 3 && *(s32 *)v29 == v10) {
                    *(s32 *)v29 = -1;
                    break;
                }
                v3 = v3 + 1;
                v29 = v29 + 14;
                v31 = v31 + 14;
                if (v3 < v30) {
                } else {
                    break;
                }
            } else {
                break;
            }
        }
        self = *(s32 *)local_34;
    }
    v5 = *(s32 *)(self + 20);
    v4 = v5 - *(s32 *)(self + 28);
    if (v3 < v4) {
        v3 = v4;
    }
    if (v3 < v5) {
        v2 = *(s32 *)(self + 12) + v3 * 14;
        do {
            if (*(s8 *)(v2 + 13) == 3 && *(s32 *)v2 == v10) {
                if (v3 == -1) {
                    break;
                }
                goto L22_l;
            }
            v3 = v3 + 1;
            v2 = v2 + 14;
        } while (v3 < v5);
    }
    ;
    ((T *)self)->fn_004cd6d0(*(s32 *)g_00ae23bc + v10 * 110, (u32)(u8 *)(u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0((s16)(fn_0090cfc0(5) + 1))), 2, 3);
    v2 = *(s32 *)(self + 12) + *(s32 *)(self + 20) * 14 - 14;
L22_l:;
    ;
    v28 = *(s32 *)&a2;
    if (v28 != -1) {
        v22 = ((T *)g_00de1f54)->fn_008c61e0(v28);
        ((T *)g_00de1f54)->fn_008cc5b0(*(s32 *)v22, (u32)&a1, (u32)&a2);
        v21 = v2 + 4;
        v25 = *(s8 *)&a1 * 3 + *(s8 *)&a2;
        v27 = ((T *)v21)->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94);
        v26 = *(s8 *)(v2 + 12) - *(s8 *)g_00ae2c88;
        if (v26 < 0) {
            v26 = v26 + 3;
            v27 = v27 - 1;
        }
        v24 = v27 * 3 + v26;
        if (v24 < v25) {
            if (v24 < 1) {
                v24 = 1;
            }
        } else {
            v24 = 1;
            if (v25 >= 1) {
                v24 = v25;
            }
        }
        ((T *)v21)->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054c5b0((s16)(v24 / 3))));
        v23 = v24 % 3 + *(s8 *)g_00ae2c88;
        *(s8 *)(v2 + 12) = v23;
        if (v23 > 2) {
            *(s8 *)(v2 + 12) = v23 - 3;
            ((T *)v21)->fn_00417c10((u32)&(((Plain *)v21)->fn_0054c5b0(1)));
        }
        if (*(s8 *)(*(s32 *)v22 + 47) != 0 && ((T *)v21)->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) < 4) {
            ((T *)v21)->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054c5b0((s16)(fn_0090cfc0(2) + 4))));
        }
        self = *(s32 *)local_34;
    } else {
        *(Words2 *)local_34 = *(Words2 *)g_00ae2c90;
        v18 = *(s32 *)local_34;
        v1 = v2 + 4;
        if (*(s16 *)(local_34 + 2) != *(s16 *)(v2 + 6) || (s16)v18 != *(s16 *)v1) {
            *(Words2 *)local_34 = *(Words2 *)g_00ae2c90;
            if (date_later((u32)local_34, v1) == 0) {
                goto L49_l;
            }
        }
        ((T *)v1)->fn_00417c10((u32)g_00ae2c90);
        v16 = *(s8 *)(v2 + 12);
        if (v16 <= *(u8 *)g_00ae2c88) {
            v17 = v16 + 1;
            *(s8 *)(v2 + 12) = v17;
            if (v17 > 2) {
                *(s8 *)(v2 + 12) = v16 - 2;
                ((T *)v1)->fn_00417c10((u32)&(((Plain *)v1)->fn_0054c5b0(1)));
            }
        }
    L49_l:;
        ;
        v9 = v10 * 110;
        v15 = *(s32 *)g_00ae23bc + v9;
        if (v15 != 0) {
            v14 = *(s32 *)v15;
            if (v14 < *(s32 *)g_00ae2364) {
                v13 = *(s32 *)(v14 * 79 + g_00ae2d0c);
                if (v13 >= 0) {
                    v12 = v13 * 80 + *(s32 *)self;
                    *(s32 *)&a1 = v12;
                    if (v12 != 0) {
                        Plain o_frame_28 = ((Plain *)(u32)g_00ae2c90)->fn_0054c5b0(180);
                        v11 = (u32)&o_frame_28;
                        v6 = v9 + *(s32 *)g_00ae23bc;
                        if (v6 != 0) {
                            v8 = *(s32 *)v6;
                            if (v8 >= *(s32 *)g_00ae2364) {
                                v6 = 0;
                            } else {
                                v7 = *(s32 *)(v8 * 79 + g_00ae2d0c);
                                if (v7 < 0) {
                                    v6 = 0;
                                } else {
                                    v6 = v7 * 80 + *(s32 *)self;
                                }
                            }
                        }
                        *(Words2 *)local_34 = *(Words2 *)v11;
                        if (date_later((u32)local_34, v6 + 45) != 0) {
                            ((T *)v1)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0((s16)(fn_0090cfc0(4) + 4))));
                        }
                    }
                }
            }
        }
    }
    v20 = v2 + 4;
    *(Words2 *)local_34 = *(Words2 *)g_00ae2c90;
    if (date_earlier((u32)local_34, (u32)&(((T *)v20)->fn_0054c8e0(14))) != 0) {
        ((T *)v20)->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054c5b0(14)));
    }
    v19 = *(s32 *)(self + 28) += 1;
    return v19;
}
