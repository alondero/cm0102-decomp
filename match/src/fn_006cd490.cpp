#include "match.h"

struct T {
    u8 fn_006cd490(s8);
    void fn_006d6f70(s32, s32, s32, s8, s32, s32, s32);
    void fn_006f0970();
};

u8 T::fn_006cd490(s8 a1)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s32 v3;
    if (*(s8 *)(self + 0x8eb2) == 0) {
        if (*(s8 *)(self + 0x8eae) != -1) {
            *(s8 *)(self + 0x8eae) = -1;
        }
        v3 = *(s32 *)(self + 0xf582);
        if (v3 != 0) {
            ((T *)v3)->fn_006f0970();
        }
        v2 = *(s8 *)(self + 0x8ea7);
        if (v2 >= 0 && v2 < 9) {
            v1 = *(s8 *)(self + 0x8ea8);
            if (v1 < 0) {
                if (a1 == 1) {
                    *(s8 *)(self + 0x8eb2) = 4;
                    *(s8 *)(self + 0x8eae) = 0;
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1f77, self, -1, 0, -1, -1, 0);
                    return 1;
                }
                *(s8 *)(self + 0x8eb2) = 3;
                *(s8 *)(self + 0x8eae) = 1;
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1f75, self, -1, 1, -1, -1, 0);
                return 1;
            }
            if (v1 >= 12) {
                if (a1 == 1) {
                    *(s8 *)(self + 0x8eb2) = 3;
                    *(s8 *)(self + 0x8eae) = 0;
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1f75, self, -1, 0, -1, -1, 0);
                    return 1;
                }
                *(s8 *)(self + 0x8eb2) = 4;
                *(s8 *)(self + 0x8eae) = 1;
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1f77, self, -1, 1, -1, -1, 0);
                return 1;
            }
            return 0;
        }
        *(s8 *)(self + 0x8eb2) = 2;
        *(s8 *)(self + 0x8eae) = a1 == 0;
        ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1f76, self, -1, (s8)(a1 == 0), -1, -1, 0);
    }
    return 1;
}
