#include "match.h"

struct T {
    u32 fn_00435130(s32, s32);
    void fn_004351b0(s8);
    void fn_00685d30(s32, s32);
};
struct V4_0 { virtual void v0(); virtual void call(s32, s32); };

u32 T::fn_00435130(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 part_1;
    s32 v1;
    s8 v2;
    s32 v3;
    s16 v4;
    ((T *)self)->fn_00685d30(a1, a2);
    if (*(s8 *)(a1 + 66) == -1) {
        v4 = *(s16 *)(a1 + 52);
        part_1 = a1 + 66;
        *(s8 *)part_1 = v4 >= 11;
        while (*(s32 *)(self + 48) < *(s8 *)(a1 + 66)) {
            ((T *)self)->fn_004351b0((s8)(*(s8 *)(self + 48) + 1));
        }
        v1 = *(s32 *)(self + 8);
        *(s32 *)(self + 8) = 0;
        v2 = *(s8 *)(a1 + 66);
        ((V4_0 *)*(s32 *)(*(s32 *)(self + 12) + v2 * 4))->call(a1, a2);
        *(s32 *)(self + 8) = v1;
        *(s8 *)(a1 + 66) = -1;
    }
    return 1;
}
