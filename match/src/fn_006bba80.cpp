#include "match.h"

s32 fn_0090cfc0(s32);
struct T {
    s8 fn_006bba80();
};

s8 T::fn_006bba80()
{
    s32 self = (s32)this;
    s8 hour;
    if (*(s8 *)(self + 0x475a) != 0 && *(s32 *)(self + 0x4761) != 0 && (s8)(*(s8 *)(*(s32 *)(self + 0x4761) + 39) == 0) > -1) {
        if (*(s8 *)(*(s32 *)(self + 0x4761) + 39) != *(s8 *)(self + 0x8eae)) {
            if (*(s8 *)(self + 0x475a) != 8) {
            { hour = *(s8 *)(self + 0x475c); }
                if (*(s8 *)(self + 0x8eae) == 0) {
                    if (*(s8 *)(self + 0x475b) >= 2 && *(s8 *)(self + 0x475b) <= 6 && hour >= 10) {
                        if (hour <= 11) {
                            goto L18_l;
                        }
                    }
                } else {
                    if (*(s8 *)(self + 0x475b) >= 2 && *(s8 *)(self + 0x475b) <= 6 && hour >= 0 && hour <= 1) {
                        goto L18_l;
                    }
                }
            }
            if (fn_0090cfc0(200) != 0) {
                *(s16 *)(self + 0x475f) = -1;
                *(s32 *)(self + 0x4761) = 0;
                *(s32 *)(self + 0x4765) = 0;
                *(s8 *)(self + 0x4769) = 0;
                *(s8 *)(self + 0x475a) = 0;
                *(s8 *)(self + 0x475b) = -1;
                *(s8 *)(self + 0x475c) = -1;
                *(s8 *)(self + 0x475d) = -1;
                *(s8 *)(self + 0x475e) = -1;
                goto L17_l;
            }
        }
    L18_l:;
        ;
        return 2;
    }
L17_l:;
    ;
    return 1;
}
