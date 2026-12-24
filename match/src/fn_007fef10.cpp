#include "match.h"

extern "C" void fn_00944c94(s32);
struct T {
    s32 fn_007fef10();
};

s32 T::fn_007fef10()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v2 = *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2010);
    if (v2 != 0) {
        do {
            v6 = v2 + 20;
            *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) = *(s32 *)(v2 + 504);
            v4 = 60;
            do {
                v5 = *(s32 *)v6;
                if (v5 != 0 && *(s32 *)(v6 + 4) != 0) {
                    fn_00944c94(v5);
                }
                v6 = v6 + 8;
                v4 = v4 - 1;
            } while (v4 != 0);
            fn_00944c94(v2);
            *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2024) -= 1;
            v2 = *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018);
        } while (v2 != 0);
    }
    *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2010) = 0;
    *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2014) = 0;
    *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) = 0;
    *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2024) = 0;
    v1 = *(s16 *)(self + 0x382a);
    *(s16 *)(v1 * 768 + self + 2022) = 0;
    return v1;
}
