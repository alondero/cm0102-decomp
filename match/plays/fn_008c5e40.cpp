#include "match.h"

extern "C" u8 g_00ae2364[];
struct T {
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
    u32 fn_008c5e40(s32, s32);
};

u32 T::fn_008c5e40(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v2 = 0;
    if (a1 != 0 && *(s32 *)a1 >= *(s32 *)g_00ae2364) {
        return 0;
    }
    if (*(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8 + 2) == 0) {
        return 0;
    }
    if (club_of(a1) != 0) {
        v9 = club_of(a1);
        v8 = *(s32 *)v9;
        v3 = *(s32 *)self;
        if (*(s32 *)(self + 4) > 0) {
            v1 = 0;
            do {
                v6 = *(s32 *)v3;
                if (v6 != 0 && *(s32 *)(v6 + 8) == v8) {
                    v7 = *(s8 *)(v6 + 44);
                    if (v7 != 2 && v7 != 3 && v7 != 20) {
                        if (v7 != 15) {
                            if (v7 != 16 && v7 != 4) {
                                goto L22_l;
                            }
                        } else {
                            goto L21_l;
                        }
                    }
                    if (v7 != 15) {
                        goto L31_l;
                    }
                L21_l:;
                    ;
                    if (*(u8 *)(v6 + 46) >= 3) {
                        goto L31_l;
                    }
                L22_l:;
                    ;
                    v5 = *(s32 *)(v6 + 4);
                    if (v5 != 0) {
                        *(s32 *)(v5 + 10) = *(s32 *)(v5 + 2);
                        v4 = ((T *)*(s32 *)(*(s32 *)v3 + 4))->fn_0068d1b0();
                        if (v4 != 0) {
                            do {
                                if (*(s32 *)v4 == *(s32 *)a1) {
                                    if (a2 != 0) {
                                        ((T *)a2)->fn_0068d0d0(*(s32 *)v3 + 32, 4);
                                    }
                                    v1 = v1 + 1;
                                    break;
                                }
                                v4 = ((T *)*(s32 *)(*(s32 *)v3 + 4))->fn_0068d1b0();
                            } while (v4 != 0);
                        }
                    }
                    if (v1 == *(u8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8 + 2)) {
                        break;
                    }
                }
            L31_l:;
                ;
                v2 = v2 + 1;
                v3 = v3 + 4;
            } while (v2 < *(s32 *)(self + 4));
        } else {
            v1 = 0;
        }
        return v1;
    }
    return 0;
}
