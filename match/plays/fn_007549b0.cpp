#include "match.h"

extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_00757ea0();
struct T {
    void fn_007549b0(s32);
};

void T::fn_007549b0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v5 = 0;
    for (v2 = 0; v2 < *(s32 *)(self + 20); v2 = v2 + 1, v5 = v5 + 25) {
        v3 = *(s32 *)(self + 12);
        v4 = v5 + v3;
        if (*(s32 *)(v5 + v3) == *(s32 *)a1) {
            memcpy((s32 *)v4, (s32 *)(*(s32 *)(self + 20) * 5 + *(s32 *)(self + 20) * 20 + v3 - 25), 25);
            v2 = v2 - 1;
            *(s32 *)(self + 20) -= 1;
            v5 = v5 - 25;
        }
    }
    v1 = *(s32 *)(self + 20);
    if (v1 != 0) {
        fn_00945333(*(s32 *)(self + 12), v1, 25, (u32)fn_00757ea0);
    }
}
