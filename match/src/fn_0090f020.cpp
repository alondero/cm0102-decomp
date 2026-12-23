#include "match.h"

extern "C" u8 g_009cf94c[];
extern "C" u8 g_00dd7f00[];
struct T {
    void fn_007671c0(s32, s32, s8, s16);
    s32 fn_0086f950(s32);
    void fn_0090f020();
};

void T::fn_0090f020()
{
    s32 self = (s32)this;
    s32 v1;
    v1 = ((T *)*(s32 *)g_00dd7f00)->fn_0086f950(*(s32 *)g_009cf94c);
    if (v1 != 0) {
        ((T *)*(s32 *)(*(s32 *)(self + 4) + 20))->fn_007671c0(*(s32 *)v1, *(s32 *)*(s32 *)(v1 + 57), *(s8 *)(*(s32 *)g_00dd7f00 + 20), *(s16 *)(*(s32 *)g_00dd7f00 + 22));
    }
}
