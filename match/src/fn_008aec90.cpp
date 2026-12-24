#include "match.h"

struct Words4 {
    u32 at[4];
};
s32 __stdcall fn_00944c5e(s32, s32, s32, s32, s32, s32);
s16 __stdcall fn_00944c64(s32);
struct T {
    s32 fn_008aec90(s32, s32, s32, s32, s32, s16);
};

s32 T::fn_008aec90(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s16 a6)
{
    s32 self = (s32)this;
    u8 local_10[16];
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    v1 = 0;
    if (a1 != 0 && a2 > 0) {
        if (a4 == 0) {
            v4 = self + 648;
            v6 = self + 24;
            v2 = 20;
            do {
                if (*(s32 *)v4 != -1) {
                    *(Words4 *)local_10 = *(Words4 *)v6;
                    *(s16 *)local_10 = 2;
                    v5 = fn_00944c64(a3);
                    *(s16 *)(local_10 + 2) = v5;
                    v1 = v1 + fn_00944c5e(*(s32 *)v4, a1, a2, 0, (u32)local_10, 16);
                }
                v4 = v4 + 4;
                v6 = v6 + 32;
                v2 = v2 - 1;
            } while (v2 != 0);
            return v1;
        }
        return fn_00944c5e(*(s32 *)(self + a6 * 4 + 648), a1, a2, 0, a4, a5);
    }
    return 0;
}
