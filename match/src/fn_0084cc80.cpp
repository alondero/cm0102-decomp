#include "match.h"

struct T {
    u32 fn_0084cc80(u32);
};

u32 T::fn_0084cc80(u32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    if (*(s32 *)(self + 40) != 0) {
        v2 = *(s8 *)&a1;
        if (v2 >= 0) {
            if (v2 < 10) {
                v1 = *(s32 *)(self + v2 * 4);
                if (v1 != 0) {
                    ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)v1 + 36))(v1, (u32)&a1);
                    if ((s8)(*(s8 *)&a1 & 5) != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
