#include "match.h"

extern "C" u8 g_00ae2a38[];
s32 fn_0053b900(s32);
s8 fn_00544820(s32);
struct T {
    s32 fn_005a0590(s32);
    u8 fn_0069eb50(s32);
};

u8 T::fn_0069eb50(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    if (a1 != 0 && fn_00544820(a1) != 0 && fn_0053b900(a1) == 0) {
        v1 = ((T *)*(s32 *)g_00ae2a38)->fn_005a0590(a1);
        if (*(s16 *)(*(s32 *)a1 * 73 + *(s32 *)self + 8) < 3000 && v1 != 0 && *(s64 *)v1 < 0) {
            return 1;
        }
    }
    return 0;
}
