#include "match.h"

s32 fn_0090cfc0(s32);
struct T {
    s32 fn_006c38c0(s32);
    u32 fn_00715f50(s8);
};

u32 T::fn_00715f50(s8 a1)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s16 v12;
    s32 v13;
    s32 v14;
    s8 v15;
    s32 v16;
    s8 v17;
    s32 v18;
    s32 v19;
    v19 = *(s32 *)(self + 414);
    if (v19 != 0) {
        v18 = ((T *)v19)->fn_006c38c0(self);
    } else {
        v18 = 0;
    }
    if ((s8)(v18 & 1) != 0) {
        return (u8)a1;
    }
    v17 = *(s8 *)(self + 266);
    if (v17 * 2 < fn_0090cfc0(21)) {
        v16 = *(s32 *)(self + 414);
        if (v16 != 0) {
            v15 = ((T *)v16)->fn_006c38c0(self);
        } else {
            v15 = 0;
        }
        if ((s8)(v15 & 128) == 0) {
            v14 = fn_0090cfc0(*(s8 *)(*(s32 *)(self + 109) + 24));
            if (v14 > fn_0090cfc0(41)) {
                v3 = *(s8 *)(self + 39) != 0 ? 7 : 1;
                goto L13_l;
            }
        }
        v3 = a1;
    L13_l:;
        ;
        v13 = *(s32 *)(self + 414);
        if (v13 != 0) {
            v12 = ((T *)v13)->fn_006c38c0(self);
        } else {
            v12 = 0;
        }
        if ((s16)(v12 & 512) == 0) {
            v11 = *(s32 *)(self + 414);
            if (v11 != 0) {
                v10 = ((T *)v11)->fn_006c38c0(self);
            } else {
                v10 = 0;
            }
            if ((s16)(v10 & 256) == 0) {
                v9 = *(s32 *)(self + 414);
                if (v9 != 0) {
                    v8 = ((T *)v9)->fn_006c38c0(self);
                } else {
                    v8 = 0;
                }
                if ((s16)(v8 & 1024) == 0) {
                    v7 = fn_0090cfc0(*(s8 *)(*(s32 *)(self + 109) + 25));
                    if (v7 > fn_0090cfc0(41)) {
                        v2 = v3 + 4;
                        goto L28_l;
                    }
                }
            }
        }
        v2 = v3 + a1;
    L28_l:;
        ;
        v6 = *(s32 *)(self + 414);
        if (v6 != 0) {
            v5 = ((T *)v6)->fn_006c38c0(self);
        } else {
            v5 = 0;
        }
        if ((s16)(v5 & 2048) == 0) {
            v4 = fn_0090cfc0(*(s8 *)(*(s32 *)(self + 109) + 23));
            if (v4 > fn_0090cfc0(41)) {
                v1 = v2 + (*(s8 *)(self + 39) != 0 ? 1 : 7);
                goto L35_l;
            }
        }
        v1 = v2 + a1;
    L35_l:;
        ;
        return v1 / 3;
    }
    return (u8)a1;
}
