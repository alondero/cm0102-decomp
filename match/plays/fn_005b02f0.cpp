#include "match.h"

extern "C" s8 g_009cc270;
extern "C" u8 g_00ae2364[];
s32 fn_00540a50(s32, s32, s32);
struct T {
    u8 fn_005b02f0(u32);
};

u8 T::fn_005b02f0(u32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v1 = *(s32 *)&a1;
    if (v1 != 0) {
        v4 = *(s32 *)(self + 4);
        if (v4 != 0) {
            if (*(s32 *)v1 >= *(s32 *)g_00ae2364) {
                return 3;
            }
            if (g_009cc270 == 0) {
                return 3;
            }
            v3 = *(s32 *)(v4 + 57);
            if (v3 != 0) {
                if (*(s32 *)(v1 + 57) != v3) {
                    v6 = club_of(v1);
                    v3 = *(s32 *)(*(s32 *)(self + 4) + 57);
                    if (v6 != v3) {
                        goto L13_l;
                    }
                }
                return 3;
            }
        L13_l:;
            ;
            v5 = *(s32 *)(v1 + 36);
            if (v5 != 0 && v5 == *(s32 *)(*(s32 *)(self + 4) + 36)) {
                return 3;
            }
            v2 = *(s32 *)(v1 + 57);
            if (v2 != 0 && v3 != 0 && fn_00540a50(v2, (u32)&a1, 1) == *(s32 *)(*(s32 *)(self + 4) + 57)) {
                return 3;
            }
            return *(s8 *)(*(s32 *)v1 * 9 + *(s32 *)self);
        }
    }
    return 0;
}
