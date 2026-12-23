#include "match.h"

extern "C" u8 g_00ae2364[];
struct T {
    u16 fn_0062c510(s32, s32);
    void fn_0062c680(s32);
};

u16 T::fn_0062c510(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    if (a1 == 0) {
        return 0;
    }
    if (*(s32 *)a1 >= *(s32 *)g_00ae2364) {
        return a2 != 0 ? 100 : 0x2710;
    }
    ((T *)self)->fn_0062c680(a1);
    if (a2 != 0) {
        return (s32)((float)*(s16 *)(*(s32 *)a1 * 31 + *(s32 *)self + 10) * 0.01f);
    }
    return *(s16 *)(*(s32 *)a1 * 31 + *(s32 *)self + 10);
}
