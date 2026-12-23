#include "match.h"

extern "C" u8 g_00b63c98[];
extern "C" u8 g_00de1d08[];
s32 fn_00600a50(s32, s32, u8, s32, s32);
struct T {
    s32 fn_005fd480(s32);
    u32 fn_006dbb10();
    s32 fn_008984d0(s32, s32, s32);
};

u32 T::fn_006dbb10()
{
    s32 self = (s32)this;
    s32 v1;
    v1 = *(s32 *)(self + 47);
    if (v1 != 0 && *(s32 *)g_00de1d08 != 0) {
        if (*(s8 *)(self + 25) != 0 && fn_00600a50(v1, 1, 1, 0, 0) != 0) {
            v1 = ((T *)*(s32 *)g_00b63c98)->fn_005fd480(*(s32 *)(*(s32 *)(self + 47) + 207));
            if (v1 == 0) {
                goto L6_l;
            }
        }
        v1 = ((T *)*(s32 *)g_00de1d08)->fn_008984d0(*(s32 *)(self + 47), self + 63, *(s8 *)(self + 25));
    }
L6_l:;
    ;
    return v1;
}
