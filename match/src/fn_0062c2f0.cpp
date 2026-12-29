#include "match.h"

extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
s32 random_below(s32);  // fn_0090cfc0
inline void sub(s16 &v, s32 n) { v -= n; }
inline s32 less(s32 a, s32 b) { return a < b ? a : b; }
struct T {
    void recover_from_jadedness(s32);  // fn_0062c2f0
};

void T::recover_from_jadedness(s32 index)
{
    s32 self = (s32)this;
    if (index < *(s32 *)person_count) {
        if (*(s16 *)(index * 31 + *(s32 *)self + 12) < -1000) {
            *(s16 *)(index * 31 + *(s32 *)self + 12) = *(s16 *)(index * 31 + *(s32 *)self + 12) - 1;
        }
        if (*(s8 *)(index * 110 + *(s32 *)g_00ae23bc + 24) < 19 && *(s16 *)(index * 31 + *(s32 *)self + 12) < 0) {
            *(s16 *)(index * 31 + *(s32 *)self + 12) = 0;
        } else {
            if (*(s16 *)(index * 31 + *(s32 *)self + 12) >= -500 && *(s8 *)(index * 110 + *(s32 *)g_00ae23bc + 24) >= random_below(25)) {
                *(s16 *)(index * 31 + *(s32 *)self + 12) -= 13;
            } else {
                s16 &m = *(s16 *)(index * 31 + *(s32 *)self + 12);
                m -= random_below(13);
            }
        }
        if (*(s32 *)(index * 110 + *(s32 *)g_00ae23bc + 97) != 0 && *(s8 *)(*(s32 *)(index * 110 + *(s32 *)g_00ae23bc + 97) + 15) == 20) {
            s16 *m = (s16 *)(index * 31 + *(s32 *)self + 12); *m = *m < 1050 ? *m : 1050;
        }
    }
}
