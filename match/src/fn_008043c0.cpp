#include "match.h"

extern "C" u8 g_00b74448[];
struct T {
    void fn_007ae8a0(s32);
    s32 fn_007ae950();
    s32 fn_007f6cd0(s8, s32);
    u32 fn_008043c0();
};

u32 T::fn_008043c0()
{
    s32 self = (s32)this;
    s32 early_1;
    s8 v1;
    s32 v2;
    v1 = 0;
    v2 = self + 0x1b0e;
    do {
        early_1 = *(s32 *)g_00b74448;
        if (*(s8 *)(((T *)early_1)->fn_007f6cd0(v1, 0) + 10) == 4) {
            ((T *)(v2 + v1 * 688 - 0x1b0d))->fn_007ae8a0(((T *)((T *)*(s32 *)g_00b74448)->fn_007f6cd0(v1, 0))->fn_007ae950());
            ((T *)(v2 + v1 * 688))->fn_007ae8a0(((T *)((T *)*(s32 *)g_00b74448)->fn_007f6cd0(v1, 0))->fn_007ae950());
        }
        v1 = v1 + 1;
    } while (v1 < 10);
    return 1;
}
