#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_00757ee0();
struct T {
    void fn_0054a110();
    u32 fn_00757da0(s32, s32, s32, s16, s32);
};

u32 T::fn_00757da0(s32 a1, s32 a2, s32 a3, s16 a4, s32 a5)
{
    s32 self = (s32)this;
    u8 local_20[8];
    u8 local_18[24];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    ((T *)(u32)local_18)->fn_0054a110();
    if (a3 == 3039) {
        for (v5 = 0; v5 < *(s32 *)(self + 8); v5 = v5 + 1) {
            if (*(s32 *)(*(s32 *)self + 12 + v5 * 23 + 7) == 3039 && *(s32 *)(*(s32 *)self + 12 + v5 * 23) == *(s32 *)a2 && *(s16 *)(*(s32 *)self + 12 + v5 * 23 + 5) == a4) {
                goto L16_l;
            }
        }
    } else {
        if (a1 != 0) {
            *(s32 *)(local_18 + 8) = *(s32 *)a1;
        } else {
            *(s32 *)(local_18 + 8) = -1;
        }
        *(s32 *)(local_18 + 12) = *(s32 *)a2;
        *(s32 *)(local_18 + 19) = a3;
        *(s16 *)(local_18 + 17) = a4;
        v1 = fn_00946464((u32)local_18, *(s32 *)self, *(s32 *)(self + 8), 23, (u32)fn_00757ee0);
        if (v1 != 0) {
            if (a5 == 0) {
                goto L16_l;
            }
            *(Words2 *)local_20 = *(Words2 *)a5;
            if (date_later((u32)local_20, v1) == 0) {
                goto L16_l;
            }
        }
    }
    return 0;
L16_l:;
    ;
    return 1;
}
