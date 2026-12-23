#include "match.h"

struct T {
    u32 fn_00735780(s32);
};

u32 T::fn_00735780(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    for (v1 = 0; v1 < *(s32 *)(self + 8); v1 = v1 + 1) {
        if (*(s32 *)(*(s32 *)self + v1 * 23 + 8) == *(s32 *)a1 && *(s8 *)(*(s32 *)self + v1 * 23 + 16) == 2) {
            return 1;
        }
    }
    return 0;
}
