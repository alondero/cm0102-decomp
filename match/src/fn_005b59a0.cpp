#include "match.h"

struct T {
    void fn_005b59a0();
    s32 fn_005b5a60(s16);
};

void T::fn_005b59a0()
{
    s32 self = (s32)this;
    s32 v2;
    *(s32 *)(self + 0x187b) = 0;
    for (v2 = 0; v2 < 11; v2++) {
        *(s32 *)(self + 0x187b) |= ((T *)self)->fn_005b5a60(*(s16 *)(self + v2 * 2 + 301));
    }
    s32 v1 = *(s32 *)(self + 0x187b);
    if (v1 != 0x101176c1 && v1 != 0x101b26c1) {
        if (v1 == 0x38115381 || v1 == 0x3a242381) {
            *(s32 *)(self + 0x187b) = 0x381b0381;
            return;
        }
        if (v1 == 0x280e07c1 || v1 == 0x91a07c1 || v1 == 0x2884ab81 || v1 == 0x280aab81 || v1 == 0x288c07c1 || v1 == 0x281507c1) {
            *(s32 *)(self + 0x187b) = 0x280e8b81;
            return;
        }
        if (v1 == 0x288a8b81) {
            *(s32 *)(self + 0x187b) = 0x281b2381;
            return;
        }
    } else {
        *(s32 *)(self + 0x187b) = 0x101f06c1;
    }
}
