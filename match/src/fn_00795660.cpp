#include "match.h"

extern "C" u8 g_00ae2364[];
struct T {
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
    void fn_00795660(s32, s32);
};

void T::fn_00795660(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v1 = *(s32 *)g_00ae2364 - *(s32 *)a1 - 1;
    if (v1 >= 0 && v1 < 16) {
        v4 = 0;
        *(s32 *)(*(s32 *)(self + v1 * 8) + 10) = *(s32 *)(*(s32 *)(self + v1 * 8) + 2);
        v3 = *(s32 *)(self + v1 * 8);
        if (*(s16 *)v3 > 0) {
            while (1) {
                v2 = ((T *)v3)->fn_0068d1b0();
                if (v2 != 0) {
                    if (*(s32 *)v2 != *(s32 *)a2) {
                        v3 = *(s32 *)(self + v1 * 8);
                        v4 = v4 + 1;
                        if (v4 >= *(s16 *)v3) {
                            return;
                        }
                    } else {
                        ((T *)*(s32 *)(self + v1 * 8))->fn_0068d1f0(v2);
                        break;
                    }
                } else {
                    break;
                }
            }
        }
    }
}
