#include "match.h"

extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_007ae2a0();
struct T {
    void fn_007a8690(s32);
    void fn_007a8780(s32);
};

void T::fn_007a8690(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    v2 = fn_00946464(a1, *(s32 *)(self + 4), *(s32 *)(self + 8), 26, (u32)fn_007ae2a0);
    if (v2 != 0) {
        v1 = (u32)(v2 - *(s32 *)(self + 4)) / 26;
        if (v1 < *(s32 *)(self + 8) - 1) {
            do {
                ((T *)(*(s32 *)(self + 4) + v1 * 26))->fn_007a8780(*(s32 *)(self + 4) + v1 * 26 + 26);
                v1 = v1 + 1;
            } while (v1 < *(s32 *)(self + 8) - 1);
        }
        *(s32 *)(*(s32 *)(self + 4) + *(s32 *)(self + 8) * 26 - 26) = -1;
        *(s8 *)(*(s32 *)(self + 4) + *(s32 *)(self + 8) * 26 - 2) = 0;
        *(s16 *)(*(s32 *)(self + 4) + *(s32 *)(self + 8) * 26 - 18) = 0;
        *(s16 *)(*(s32 *)(self + 4) + *(s32 *)(self + 8) * 26 - 16) = 0;
        *(s16 *)(*(s32 *)(self + 4) + *(s32 *)(self + 8) * 26 - 10) = 0;
        *(s16 *)(*(s32 *)(self + 4) + *(s32 *)(self + 8) * 26 - 8) = 0;
        *(s32 *)(self + 8) -= 1;
    }
}
