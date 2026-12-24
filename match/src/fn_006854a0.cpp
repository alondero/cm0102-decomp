#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
s32 fn_004b0700(s32);
struct T {
    void fn_006827d0(s32);
    u32 fn_006854a0(s32, s32);
    void fn_00685f60(s32, s32, s16, s32, s32, s32);
    s32 fn_00687710();
    void fn_00687970(s32);
};

u32 T::fn_006854a0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s8 v6;
    s16 v7;
    s32 v8;
    s16 v9;
    s8 v10;
    s32 v11;
    s16 v12;
    s32 v13;
    s16 v14;
    if (*(s8 *)(a2 + 66) == -1 && fn_004b0700(*(s32 *)*(s32 *)(self + 4)) != 0 && ((Bits0_1 *)(self + 217))->field != 0 && *(s16 *)(self + 169) >= 24) {
        v14 = *(s16 *)(self + 62);
        v13 = *(s32 *)(self + 177);
        for (v12 = 0; v12 < v14; v12 = v12 + 1) {
            if (*(s32 *)(v12 * 59 + v13) == a1) {
                v11 = v13 + v12 * 59;
                if (v11 != 0) {
                    v10 = *(s8 *)(v11 + 55);
                    if (v10 != 5 && v10 != 2 && v10 != 3 && v10 != -2 && v10 != -4 && v10 != -5) {
                        v1 = ((T *)self)->fn_00687710();
                        if (v1 != 0) {
                            ((T *)self)->fn_00685f60(a2, v1, *(s16 *)(self + 62), 0, 0, 0);
                            ((T *)self)->fn_006827d0(v1);
                            v7 = *(s16 *)(self + 62);
                            for (v9 = 0; v9 < *(s16 *)(self + 62); v9 = v9 + 1) {
                                if (*(s32 *)(v9 * 59 + v1) == a1) {
                                    v8 = v9 * 59 + v1;
                                    goto L21_l;
                                }
                            }
                            v8 = 0;
                        L21_l:;
                            ;
                            if (*(s8 *)(v8 + 4) != 0) {
                                ;
                                ((T *)self)->fn_00687970(v1);
                                return 0;
                            }
                            v2 = 1;
                            if (v7 > 1) {
                                v3 = *(s16 *)(self + 167);
                                v6 = *(s8 *)(self + 194);
                                do {
                                    v5 = (s16)v2 * 59 + v1;
                                    v4 = *(s8 *)(v5 + 17);
                                    if ((s16)((v3 - v4) * v6 + *(s16 *)(v5 + 25)) >= *(s16 *)(v1 + 25) && (*(s8 *)(v1 + 17) != v3 || v4 != v3)) {
                                        ((T *)self)->fn_00687970(v1);
                                        return 0;
                                    }
                                    v2 = v2 + 1;
                                } while ((s16)v2 < *(s16 *)(self + 62));
                            }
                            ((T *)self)->fn_00687970(v1);
                            return 1;
                        }
                        break;
                    }
                    break;
                }
                break;
            }
        }
    }
    return 0;
}
