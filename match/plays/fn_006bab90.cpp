#include "match.h"

struct T {
    u8 fn_006bab90();
};

u8 T::fn_006bab90()
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    if (*(s8 *)(self + 0x475a) != 0) {
        v3 = *(s32 *)(self + 0x4761);
        if (v3 != 0) {
            v2 = *(s8 *)(v3 + 39);
            v5 = v2 == 0;
            if (v5 != -1) {
                if (v5 > -1) {
                    v4 = *(s32 *)(self + 0xf582);
                    if (v4 != 0 && *(s8 *)(v4 + 39) == (v2 == 0)) {
                        if (*(s8 *)(self + 0x8ea8) > *(s8 *)(self + 0x475c)) {
                            if (v2 != 1) {
                            } else {
                                v1 = 0;
                                goto L14_l;
                            }
                        }
                        if (*(s8 *)(self + 0x8ea8) < *(s8 *)(self + 0x475c)) {
                            v1 = 0;
                            if (v2 == 0) {
                            } else {
                                goto L15_l;
                            }
                        } else {
                            goto L15_l;
                        }
                    L14_l:;
                        ;
                        *(s32 *)(self + 0x4761) = v1;
                        *(s16 *)(self + 0x475f) = -1;
                        *(s32 *)(self + 0x4765) = v1;
                        *(s8 *)(self + 0x4769) = v1;
                        *(s8 *)(self + 0x475a) = v1;
                        *(s8 *)(self + 0x475b) = -1;
                        *(s8 *)(self + 0x475c) = -1;
                        *(s8 *)(self + 0x475d) = -1;
                        *(s8 *)(self + 0x475e) = -1;
                        return 0;
                    }
                }
            L15_l:;
                ;
                return 1;
            }
        }
    }
    return 0;
}
