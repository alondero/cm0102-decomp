#include "match.h"

struct T {
    u32 fn_005d8310();
};

u32 T::fn_005d8310()
{
    s32 self = (s32)this;
    s32 v1;
    v1 = *(s32 *)(self + 8);
    if (v1 != 0) {
        if (v1 == 1) {
            *(s8 *)(self + 12) = 24;
            return v1;
        }
        if (v1 == 2) {
            *(s8 *)(self + 12) = 7;
            return 1;
        }
        if (v1 == 3) {
            *(s8 *)(self + 12) = 7;
            return 1;
        }
        if (v1 == 4) {
            *(s8 *)(self + 12) = 7;
            return 1;
        }
        if (v1 == 5) {
            *(s8 *)(self + 12) = 7;
            return 1;
        }
        if (v1 == 6) {
            *(s8 *)(self + 12) = v1;
            return 1;
        }
        if (v1 == 7) {
            *(s8 *)(self + 12) = 7;
            return 1;
        }
        if (v1 == 8) {
            *(s8 *)(self + 12) = 16;
            return 1;
        }
        if (v1 == 9) {
            *(s8 *)(self + 12) = 7;
            return 1;
        }
        if (v1 == 10) {
            *(s8 *)(self + 12) = 21;
            return 1;
        }
        if (v1 == 11) {
            *(s8 *)(self + 12) = 15;
            return 1;
        }
        if (v1 == 12) {
            *(s8 *)(self + 12) = 25;
            return 1;
        }
    }
    *(s8 *)(self + 12) = 0;
    return 1;
}
