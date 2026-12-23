#include "match.h"

struct T {
    void fn_005c64e0(s32);
    s32 fn_0068d1b0();
};

void T::fn_005c64e0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    switch (*(s32 *)(self + 0x34d8)) {
    case 0:
        break;
    default:
        v2 = 0;
        if (*(s32 *)(self + 0x34e0) > 0) {
            v3 = 0;
            do {
                if (*(s32 *)(v3 + *(s32 *)(self + 0x34d8) + 8) == *(s32 *)a1) {
                    *(s32 *)(v3 + *(s32 *)(self + 0x34d8) + 8) = -1;
                }
                v2 = v2 + 1;
                v3 = v3 + 20;
            } while (v2 < *(s32 *)(self + 0x34e0));
        }
        break;
    }
    if (*(s32 *)(self + 0x34c8) != 0) {
        *(s32 *)(*(s32 *)(self + 0x34c8) + 10) = *(s32 *)(*(s32 *)(self + 0x34c8) + 2);
        v1 = ((T *)*(s32 *)(self + 0x34c8))->fn_0068d1b0();
        if (v1 != 0) {
            do {
                if (*(s32 *)(v1 + 12) == a1) {
                    *(s32 *)(v1 + 12) = 0;
                }
                v1 = ((T *)*(s32 *)(self + 0x34c8))->fn_0068d1b0();
            } while (v1 != 0);
        }
    }
}
