#include "match.h"

extern "C" u8 g_00b68790[];
extern "C" u32 strlen(s8 *);
struct T {
    s32 fn_006d78b0(s32);
};

s32 T::fn_006d78b0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s16 v7;
    s16 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s8 v12;
    s16 v13;
    if (*(s8 *)(self + 5) == 0) {
        return 0;
    }
    v8 = 0;
    v7 = 0;
    if (a1 != 0) {
        *(s32 *)a1 = self + *(s16 *)(self + 12) * 134 + 216;
    }
    v4 = *(s16 *)(self + 12) * 14 + self;
    v1 = v4 + 48;
    if (*(s16 *)(v4 + 48) == 0) {
        while (1) {
            v13 = *(s16 *)(self + 12) += 1;
            if (v13 >= 12) {
                *(s16 *)(self + 12) = 0;
            }
            *(s8 *)(self + *(s16 *)(self + 12) * 14 + 61) = -1;
            *(s16 *)(self + *(s16 *)(self + 12) * 14 + 48) = *(s16 *)(self + *(s16 *)(self + 12) * 14 + 48) & 0x7fff;
            v3 = *(s16 *)(self + 12);
            if (v3 != *(s16 *)(self + 8)) {
                if (v3 != *(s16 *)(self + 10)) {
                    v2 = v3 * 14 + self;
                    v1 = v2 + 48;
                    if (*(s16 *)(v2 + 48) != 0) {
                        break;
                    }
                } else {
                    goto L17_l;
                }
            } else {
                *(s32 *)(self + 0x2d68) = -1;
                goto L17_l;
            }
        }
        goto L10_l;
    L17_l:;
        ;
        *(s8 *)(self + 5) = 0;
        return 0;
    }
L10_l:;
    ;
    v12 = *(s8 *)(v1 + 13);
    v6 = (s16)((*(s16 *)v1 & 0x7fff) - 0x1f40) * 9;
    v11 = *(s32 *)(*(s16 *)(v1 + 2) * 272 + *(s32 *)((u32)g_00b68790 + v6 * 2) + 264);
    if ((s16)strlen((s8 *)v11) > 0) {
        do {
            if (*(s8 *)(v8 + v11) == 124) {
                if (v12 != -1) {
                    v12 = v12 - 1;
                    if (v12 < 0) {
                        v7 = v8 + 1;
                        v10 = *(s8 *)(v1 + 13) + 1;
                        *(s16 *)v1 = *(s16 *)v1 | 0x8000;
                        *(s8 *)(v1 + 13) = v10;
                        goto L20_l;
                    }
                } else {
                    *(s8 *)(v1 + 13) = 0;
                    v7 = v8;
                    goto L20_l;
                }
            }
            v8 = v8 + 1;
        } while (v8 < (s16)strlen((s8 *)v11));
        v7 = v8;
    }
L20_l:;
    ;
    if (*(s8 *)(v1 + 13) != -1) {
        v9 = *(s32 *)(*(s16 *)(v1 + 2) * 272 + *(s32 *)((u32)g_00b68790 + v6 * 2) + 264);
        if (v7 < (s16)strlen((s8 *)v9)) {
            do {
                if (*(s8 *)(v7 + v9) == 124) {
                    break;
                }
                v7 = v7 + 1;
            } while (v7 < (s16)strlen((s8 *)v9));
        }
    }
    if (v7 >= (s16)strlen((s8 *)*(s32 *)(*(s16 *)(v1 + 2) * 272 + *(s32 *)((u32)g_00b68790 + v6 * 2) + 264))) {
        *(s16 *)(self + 12) += 1;
        if (*(s16 *)(self + 12) >= 12) {
            *(s16 *)(self + 12) = 0;
        }
        *(s8 *)(self + *(s16 *)(self + 12) * 14 + 61) = -1;
        *(s16 *)(self + *(s16 *)(self + 12) * 14 + 48) = *(s16 *)(self + *(s16 *)(self + 12) * 14 + 48) & 0x7fff;
        v5 = *(s16 *)(self + 12);
        if (v5 == *(s16 *)(self + 8)) {
            *(s32 *)(self + 0x2d68) = -1;
            *(s8 *)(self + 5) = 0;
        }
        if (v5 == *(s16 *)(self + 10)) {
            *(s8 *)(self + 5) = 0;
        }
    }
    return v1;
}
