#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae23bc[];
struct T {
    s32 fn_0068d1b0();
    void fn_008c41c0(s32, s32, s32, s32);
    void fn_008c47d0(s32);
    void fn_008c6ae0(s32);
};

void T::fn_008c6ae0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    List o_frame;
    ((T *)self)->fn_008c41c0(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110, a1, 0, 0);
    v2 = *(s32 *)(a1 + 4);
    if (v2 != 0) {
        *(s32 *)(v2 + 10) = *(s32 *)(v2 + 2);
        v1 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
        if (v1 != 0) {
            do {
                ((T *)self)->fn_008c41c0(*(s32 *)g_00ae23bc + *(s32 *)v1 * 110, a1, 0, 0);
                ((T *)self)->fn_008c47d0(*(s32 *)g_00ae23bc + *(s32 *)v1 * 110);
                v1 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
            } while (v1 != 0);
        }
    }
}
