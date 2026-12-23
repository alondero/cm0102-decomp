#include "match.h"

extern "C" u8 g_00de1f44[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    s32 fn_008b0b40();
    void fn_008b2250(s32, s8);
    void fn_008b23b0(s32, s32);
    s32 fn_008b3930(s32, s8);
};

s32 T::fn_008b0b40()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    v4 = 0;
    v5 = self + 250;
    do {
        memcpy((s32 *)((T *)*(s32 *)g_00de1f44)->fn_008b3930(*(s32 *)(*(s32 *)(self + 2054) + 207), v4), (s32 *)v5, 155);
        v4 = v4 + 1;
        v5 = v5 + 155;
    } while (v4 < 10);
    v1 = 50;
    v2 = self;
    do {
        v3 = *(s32 *)v2;
        if (v3 != 0) {
            ((T *)*(s32 *)g_00de1f44)->fn_008b2250(v3, *(s8 *)(v2 + 4));
        }
        v2 = v2 + 5;
        v1 = v1 - 1;
    } while (v1 != 0);
    ((T *)*(s32 *)g_00de1f44)->fn_008b23b0(*(s32 *)(*(s32 *)(self + 2054) + 207), self + 1955);
    return 1;
}
