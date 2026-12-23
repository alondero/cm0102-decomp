#include "match.h"

struct T {
    u32 fn_006d4250();
};

u32 T::fn_006d4250()
{
    s32 self = (s32)this;
    s16 v1;
    v1 = *(s16 *)(self + 0x8ed4);
    if (v1 != 495) {
        if (v1 != 990) {
            if ((s8)(*(s8 *)(*(s32 *)(self + 0x4792) + 56) & 128) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
