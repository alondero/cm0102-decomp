#include "match.h"

extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
s32 fn_0053b900(s32);
struct T {
    void fn_00598370();
    void fn_0059cf50();
};

void T::fn_0059cf50()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    v2 = *(s32 *)self;
    for (v1 = 0; v1 < *(s32 *)g_00ae235c; v1 = v1 + 1, v2 = v2 + 359) {
        if (fn_0053b900(v1 * 581 + *(s32 *)g_00ae23b4) != 0) {
            break;
        }
        ((T *)v2)->fn_00598370();
    }
}
