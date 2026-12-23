#include "match.h"

extern "C" void fn_009452ca(s32);
struct T {
    void fn_00687970(s32);
};

void T::fn_00687970(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    v1 = 0;
    if (a1 == 0) {
        a1 = *(s32 *)(self + 177);
        v1 = 1;
    }
    v6 = *(s16 *)(self + 62);
    if (v6 >= 1 && a1 != 0) {
        if (*(s32 *)(a1 + 5) != 0) {
            v4 = 0;
            if (v6 > 0) {
                do {
                    v5 = *(s32 *)(a1 + v4 * 59 + 5);
                    if (v5 != 0) {
                        fn_009452ca(v5);
                    }
                    v4 = v4 + 1;
                } while (v4 < *(s16 *)(self + 62));
            }
        }
        if (*(s32 *)(a1 + 9) != 0) {
            v2 = 0;
            if (*(s16 *)(self + 62) > 0) {
                do {
                    v3 = *(s32 *)(a1 + v2 * 59 + 9);
                    if (v3 != 0) {
                        fn_009452ca(v3);
                    }
                    v2 = v2 + 1;
                } while (v2 < *(s16 *)(self + 62));
            }
        }
        fn_009452ca(a1);
        if (v1 != 0) {
            *(s16 *)(self + 62) = 0;
            *(s32 *)(self + 177) = 0;
        }
    }
}
