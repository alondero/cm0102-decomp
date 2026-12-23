#include "match.h"

extern "C" u8 g_00ae2d0c[];
extern "C" u8 g_00de1f54[];
struct T {
    void fn_004ccbf0(s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
    void fn_008c5430(s32);
};

void T::fn_004ccbf0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    if (*(s32 *)(self + 52) != 0 && *(s8 *)(*(s32 *)a1 * 79 + *(s32 *)g_00ae2d0c + 8) != 0) {
        ((T *)*(s32 *)g_00de1f54)->fn_008c5430(a1);
        *(s32 *)(*(s32 *)(self + 52) + 10) = *(s32 *)(*(s32 *)(self + 52) + 2);
        v1 = ((T *)*(s32 *)(self + 52))->fn_0068d1b0();
        if (v1 != 0) {
            do {
                if (*(s32 *)v1 == *(s32 *)a1) {
                    ((T *)*(s32 *)(self + 52))->fn_0068d1f0(v1);
                    *(s8 *)(*(s32 *)a1 * 79 + *(s32 *)g_00ae2d0c + 8) = *(s8 *)(*(s32 *)a1 * 79 + *(s32 *)g_00ae2d0c + 8) - 1;
                    if (*(s8 *)(*(s32 *)a1 * 79 + *(s32 *)g_00ae2d0c + 8) == 0) {
                        break;
                    }
                }
                v1 = ((T *)*(s32 *)(self + 52))->fn_0068d1b0();
            } while (v1 != 0);
        }
    }
}
