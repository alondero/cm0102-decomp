#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
s32 fn_0090cfc0(s32);
inline void sub(s16 &v, s32 n) { v -= n; }
inline s32 less(s32 a, s32 b) { return a < b ? a : b; }
struct T {
    void fn_0062c2f0(s32);
};

void T::fn_0062c2f0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (a1 < *(s32 *)g_00ae2364) {
        if (*(s16 *)(a1 * 31 + *(s32 *)self + 12) < -1000) {
            *(s16 *)(a1 * 31 + *(s32 *)self + 12) = *(s16 *)(a1 * 31 + *(s32 *)self + 12) - 1;
        }
        if (*(s8 *)(a1 * 110 + *(s32 *)g_00ae23bc + 24) < 19 && *(s16 *)(a1 * 31 + *(s32 *)self + 12) < 0) {
            *(s16 *)(a1 * 31 + *(s32 *)self + 12) = 0;
        } else {
            if (*(s16 *)(a1 * 31 + *(s32 *)self + 12) >= -500 && *(s8 *)(a1 * 110 + *(s32 *)g_00ae23bc + 24) >= fn_0090cfc0(25)) {
                *(s16 *)(a1 * 31 + *(s32 *)self + 12) -= 13;
            } else {
                s16 &m = *(s16 *)(a1 * 31 + *(s32 *)self + 12);
                m -= fn_0090cfc0(13);
            }
        }
        if (*(s32 *)(a1 * 110 + *(s32 *)g_00ae23bc + 97) != 0 && *(s8 *)(*(s32 *)(a1 * 110 + *(s32 *)g_00ae23bc + 97) + 15) == 20) {
            s16 *m = (s16 *)(a1 * 31 + *(s32 *)self + 12); *m = *m < 1050 ? *m : 1050;
        }
    }
}
