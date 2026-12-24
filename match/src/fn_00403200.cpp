#include "match.h"

struct T {
    void fn_00403200(s16);
};

void T::fn_00403200(s16 a1)
{
    s32 self = (s32)this;
    s16 v1;
    s16 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if (a1 != -1) {
        if (*(s16 *)(self + 2932) < 1200 && (*(s32 *)(self + 24) & 0x80000) == 0) {
            *(s16 *)(self + 2932) = *(s16 *)(self + 2932) + 1;
            v4 = a1 * 396;
            v6 = *(s32 *)(self + 520) + v4 + 36;
            v7 = *(s32 *)(*(s32 *)(self + 520) + v4 + 36);
            if (v7 < *(s32 *)(self + 16)) {
                *(s32 *)(self + 16) = v7;
            }
            v5 = *(s32 *)v6;
            if (v5 > *(s32 *)(self + 20)) {
                *(s32 *)(self + 20) = v5;
            }
            v1 = *(s16 *)(self + 2932) - 2;
            if (v1 >= 0) {
                while (1) {
                    v3 = *(s16 *)(self + v1 * 2 + 530);
                    s32 held = *(s32 *)(self + 520);
                    if (*(s32 *)(v4 + held + 36) < *(s32 *)(held + v3 * 396 + 36)) {
                        *(s16 *)(self + v1-- * 2 + 532) = v3;
                        if (v1 < 0) {
                            break;
                        }
                    } else {
                        *(s16 *)(self + v1 * 2 + 532) = a1;
                        return;
                    }
                }
            }
            *(s16 *)(self + 530) = a1;
        }
    }
}
