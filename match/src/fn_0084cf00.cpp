#include "match.h"

struct T {
    u8 fn_0084cf00();
};

u8 T::fn_0084cf00()
{
    s32 self = (s32)this;
    s32 local_4;
    s16 v1;
    s32 v2;
    if (*(s32 *)(self + 40) == 0) {
        return 0;
    }
    v1 = 0;
    while (v1 < 10) {
        v2 = *(s32 *)(self + v1 * 4);
        if (v2 != 0) {
            ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)v2 + 36))(v2, (u32)&local_4);
            if ((s8)(*(s8 *)&local_4 & 5) == 0) {
                return v1;
            }
        }
        v1 = v1 + 1;
    }
    return -1;
}
