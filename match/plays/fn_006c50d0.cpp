#include "match.h"

struct T {
    void fn_006c50d0();
    s32 fn_006ceb90(s32, s32, s32);
    void fn_006f0630();
    void fn_006f46b0(s32, s32);
    void fn_007160e0(s32);
};

void T::fn_006c50d0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s8 v8;
    s8 v9;
    v9 = *(s8 *)(self + 0x8eae);
    v5 = ((T *)self)->fn_006ceb90(v9, 5, 0);
    ((T *)v5)->fn_006f0630();
    *(s8 *)(self + 0x8ea7) = 4;
    v8 = v9 != 0 ? 1 : 10;
    *(s8 *)(self + 0x8ea8) = v8;
    ((T *)v5)->fn_006f46b0(4, v8);
    v2 = self + 0x4899;
    v1 = 20;
    do {
        if (*(s8 *)(v2 - 234) >= 0) {
            v7 = v2 - 259;
            if (v7 != v5) {
                if (v7 == *(s32 *)(self + 0xf59e)) {
                    ((T *)(v2 - 259))->fn_006f46b0(4, 0);
                } else {
                    v6 = *(s8 *)v2;
                    if (v6 < 2) {
                        ((T *)(v2 - 259))->fn_006f46b0(*(s8 *)(v2 - 1), 2);
                    } else if (v6 > 9) {
                        ((T *)(v2 - 259))->fn_006f46b0(*(s8 *)(v2 - 1), 9);
                    }
                }
            }
        }
        ((T *)(v2 - 259))->fn_007160e0(0);
        if (*(s8 *)(v2 + 0x21ee) >= 0) {
            v3 = v2 + 0x21d5;
            if (v3 != v5) {
                if (v3 == *(s32 *)(self + 0xf5a2)) {
                    ((T *)v3)->fn_006f46b0(4, 11);
                } else {
                    v4 = *(s8 *)(v2 + 0x22d8);
                    if (v4 < 2) {
                        ((T *)v3)->fn_006f46b0(*(s8 *)(v2 + 0x22d7), 2);
                    } else if (v4 > 9) {
                        ((T *)v3)->fn_006f46b0(*(s8 *)(v2 + 0x22d7), 9);
                    }
                }
            }
        }
        ((T *)(v2 + 0x21d5))->fn_007160e0(0);
        v2 = v2 + 446;
        v1 = v1 - 1;
    } while (v1 != 0);
}
