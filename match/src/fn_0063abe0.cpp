#include "match.h"

extern "C" u8 g_00ae23b4[];
struct T {
    void fn_0063abe0(s32, s8);
};

void T::fn_0063abe0(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    v3 = *(s32 *)a1;
    v4 = 0;
    while (v4 < 10) {
        if (*(s32 *)(v4 * 5 + self + 238) == v3) {
            *(s8 *)(v4 * 5 + self + 242) = a2;
            return;
        }
        v4 = v4 + 1;
    }
    v6 = *(s32 *)g_00ae23b4;
    v2 = 0;
    while (v2 < 10) {
        v5 = *(s32 *)(v2 * 5 + self + 238);
        if (v5 == -1 || *(s32 *)(v5 * 581 + v6 + 87) != *(s32 *)(self + 4)) {
            v1 = v2 * 5 + self;
            *(s32 *)(v1 + 238) = v3;
            *(s8 *)(v1 + 242) = a2;
            return;
        }
        v2 = v2 + 1;
    }
}
