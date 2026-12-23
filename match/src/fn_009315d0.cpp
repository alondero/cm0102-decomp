#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
struct T {
    void fn_009315d0(s32, s32, s32);
    void fn_00931690(s32, s32, s32);
};

void T::fn_009315d0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (*(s8 *)(a1 + 58) != 1) {
        v1 = 0;
        do {
            if (v1 == 0) {
                v3 = *(s32 *)(a1 + 28);
            } else {
                v3 = *(s32 *)(a1 + 32);
            }
            v2 = 0;
            v4 = a2 + v1 * 1573 + 400;
            do {
                v6 = *(s32 *)v4;
                if (v6 != -1 && *(s8 *)(v4 + 29) != -5 && v2 < 11) {
                    v5 = *(s32 *)g_00ae23bc + v6 * 110;
                    if ((v5 == 0 || *(s32 *)v5 < *(s32 *)g_00ae2364) && ((s32 (*)(s32, s32))a3)(v5, a1) != 0) {
                        ((T *)self)->fn_00931690(v4, a1, v3);
                    }
                }
                v2 = v2 + 1;
                v4 = v4 + 73;
            } while (v2 < 20);
            v1 = v1 + 1;
        } while (v1 < 2);
    }
}
