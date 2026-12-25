#include "match.h"

extern "C" s32 g_00adadfc;
s32 fn_004b0700(s32);
struct T {
    s32 fn_006854a0(s32, s32);
    s32 fn_006be120(s32);
    s32 fn_006ce310(s32, s32, s32, s32, s32, s32, s32);
    s32 fn_006d6f70(s32, s32, s32, s32, s32, s32, s32);
};

#pragma optimize("p", on)
s32 T::fn_006be120(s32 a1)
{
    u8 whole_frame[16];
    s32 self = (s32)this;









    s8 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    double v12;
    s16 v13;
    s32 v14;
    double v15;
    double v16;
    s16 v17;
    s32 v18;
    double v19;
    s8 v20;
    s8 v21;
    s32 v22;
    s8 v23;
    s8 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 unset32;
    v11 = *&a1;
    v20 = 0;
    v19 = 0.0;
    v28 = *(s32 *)(self + 0x4792);
    if (*(s16 *)(v28 + 50) == 0) {
        v27 = fn_004b0700(*(s32 *)v28);
        if (v27 == 0 && *(s16 *)(*(s32 *)(self + 0x4792) + 48) == 130 && (s8)((T *)self)->fn_006ce310(v11, (u32)&(*(s8 *)(whole_frame + 9)), (u32)&(*(s8 *)(whole_frame + 8)), (u32)&(*(s8 *)(whole_frame + 7)), (u32)&(*(s8 *)(whole_frame + 6)), (u32)&a1, v27) > 0 && *(s8 *)&a1 == 0) {
            return ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2171, self, -1, v11, -1, -1, 0);
        }
    }
    v7 = fn_004b0700(*(s32 *)*(s32 *)(self + 0x4792));
    if (v7 != 0) {
        v25 = *(s32 *)(self + 0x4792);
        if ((s8)v11 != 0) {
            v26 = *(s32 *)(v25 + 32);
        } else {
            v26 = *(s32 *)(v25 + 28);
        }
        v7 = ((T *)*(s32 *)(g_00adadfc + *(s32 *)v25 * 4))->fn_006854a0(v26, v25);
        if (v7 == 0) {
            goto L15_l;
        }
    } else if (*(s16 *)(*(s32 *)(self + 0x4792) + 48) == 150) {
        v7 = ((T *)self)->fn_006ce310(v11, (u32)&(*(s8 *)(whole_frame + 6)), (u32)&(*(s8 *)(whole_frame + 7)), (u32)&(*(s8 *)(whole_frame + 8)), (u32)&(*(s8 *)(whole_frame + 9)), (u32)&a1, 0);
        if ((s8)v7 > 0) {
            v8 = *(s8 *)&a1;
            v7 = (u8)v8;
            if (v8 != 0) {
                goto L15_l;
            }
        } else {
            goto L15_l;
        }
    } else {
        goto L15_l;
    }
    return ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2170, self, -1, v11, -1, -1, 0);
L15_l:;
    ;
    v6 = *(s8 *)(self + 0x8ebb);
    v5 = (u8)v6;
    if (v6 != 0) {
        ((T *)self)->fn_006ce310(v11, (u32)&(*(s8 *)(whole_frame + 3)), (u32)&(*(s8 *)(whole_frame + 4)), (u32)&(*(s8 *)(whole_frame + 5)), (u32)&(*(s8 *)(whole_frame + 11)), (u32)&(*(s8 *)(whole_frame + 10)), 0);
        v24 = *&(*(s8 *)(whole_frame + 3));
        v23 = *&(*(s8 *)(whole_frame + 4));
        if (v24 <= v23 && (v24 != v23 || *&(*(s8 *)(whole_frame + 5)) == 0)) {
            v22 = self + (s8)v11 * 0x22d8 + 0x47b1;
            v21 = 0;
            do {
                if (v21 <= 10 || *(s8 *)(v22 + 4) != -1) {
                    *&a1 = *(s8 *)v22;
                    v19 = v19 + (double)*&a1;
                    v20 = v20 + 1;
                }
                v21 = v21 + 1;
                v22 = v22 + 446;
            } while (v21 < 20);
            if (v20 != 0) {
                *&a1 = v20;
                *(float *)&a1 = v19 / (double)*&a1;
            }
            v15 = *(float *)&a1;
            if ((s8)v11 == 0) {
                if (v15 < 7.0) {
                    v18 = *(s32 *)(self + 0x4792);
                    v17 = *(s16 *)(*(s32 *)(v18 + 28) + 128);
                    v16 = *(float *)&a1;
                    *&a1 = *(s16 *)(*(s32 *)(v18 + 32) + 128);
                    if ((double)v17 > (v16 * 0.5 - 2.0) * (double)*&a1) {
                        return ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2121, self, -1, 0, -1, -1, 0);
                    }
                }
                return unset32;
            }
            if (v15 < 6.67) {
                v14 = *(s32 *)(self + 0x4792);
                v13 = *(s16 *)(*(s32 *)(v14 + 32) + 128);
                v12 = *(float *)&a1;
                *&a1 = *(s16 *)(*(s32 *)(v14 + 28) + 128);
                if ((double)v13 * 0.8 > (v12 * 0.5 - 2.0) * (double)*&a1) {
                    v5 = ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2121, self, -1, v11, -1, -1, 0);
                }
            }
        } else {
            v5 = ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2120, self, -1, v11, -1, -1, 0);
        }
    }
    if ((s8)v11 == 1) {
        v4 = *(s8 *)(self + 424);
        if (v4 == 0) {
            v10 = *(s32 *)(self + 0x4792);
            if (*(s16 *)(v10 + 50) == 0) {
                v9 = fn_004b0700(*(s32 *)v10);
                if (v9 == 0 && *(s16 *)(*(s32 *)(self + 0x4792) + 48) == 130 && (s8)((T *)self)->fn_006ce310(0, (u32)&(*(s8 *)(whole_frame + 6)), (u32)&(*(s8 *)(whole_frame + 7)), (u32)&(*(s8 *)(whole_frame + 8)), (u32)&(*(s8 *)(whole_frame + 9)), (u32)&a1, v9) > 0) {
                    v3 = *(s8 *)&a1;
                    if (v3 == 0) {
                        return (u8)v3;
                    }
                }
            }
            if (fn_004b0700(*(s32 *)*(s32 *)(self + 0x4792)) != 0) {
                v2 = ((T *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(self + 0x4792) * 4))->fn_006854a0(*(s32 *)(*(s32 *)(self + 0x4792) + 28), *(s32 *)(self + 0x4792));
                if (v2 != 0) {
                    return v2;
                }
            } else if (*(s16 *)(*(s32 *)(self + 0x4792) + 48) == 150 && (s8)((T *)self)->fn_006ce310(0, (u32)&(*(s8 *)(whole_frame + 6)), (u32)&(*(s8 *)(whole_frame + 7)), (u32)&(*(s8 *)(whole_frame + 8)), (u32)&(*(s8 *)(whole_frame + 9)), (u32)&a1, 0) > 0) {
                v1 = *(s8 *)&a1;
                if (v1 == 0) {
                    return (u8)v1;
                }
            }
            return ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2001, self, -1, 0, -1, -1, 0);
        }
        return (u8)v4;
    }
    return v5;
}
