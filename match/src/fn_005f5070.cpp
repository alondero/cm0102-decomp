#include "match.h"

extern "C" u8 g_00ae23b4[];
extern "C" void fn_00945ce6(s32, s32, s32, s32);
struct T {
    void fn_005f5070(s32);
};

void T::fn_005f5070(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    fn_00945ce6(self + 242, 4, 1, a1);
    v2 = 0;
    if (*(s32 *)(self + 242) > 0) {
        do {
            if (*(s32 *)(*(s32 *)(self + 238) + v2 * 4) != 0) {
                *(s32 *)(*(s32 *)(self + 238) + v2 * 4) = *(s32 *)*(s32 *)(*(s32 *)(self + 238) + v2 * 4);
            } else {
                *(s32 *)(*(s32 *)(self + 238) + v2 * 4) = -1;
            }
            v2 = v2 + 1;
        } while (v2 < *(s32 *)(self + 242));
    }
    if (*(s32 *)(self + 238) != 0) {
        fn_00945ce6(*(s32 *)(self + 238), 4, *(s32 *)(self + 242), a1);
    }
    v1 = 0;
    if (*(s32 *)(self + 242) > 0) {
        do {
            if (*(s32 *)(*(s32 *)(self + 238) + v1 * 4) != -1) {
                *(s32 *)(*(s32 *)(self + 238) + v1 * 4) = *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)(self + 238) + v1 * 4) * 581;
            } else {
                *(s32 *)(*(s32 *)(self + 238) + v1 * 4) = 0;
            }
            v1 = v1 + 1;
        } while (v1 < *(s32 *)(self + 242));
    }
}
