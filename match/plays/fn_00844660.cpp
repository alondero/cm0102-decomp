#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
struct T {
    void fn_00843e10(s32, s32, s32, s32);
    void fn_00844660(s32, s32);
};

void T::fn_00844660(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    v4 = 0;
    v1 = 40;
    do {
        v10 = *(s32 *)a2;
        v9 = v4 + v10 + 15;
        if (*(s32 *)(v4 + v10 + 15) > *(s32 *)g_00ae2364 - 1) {
            *(s32 *)v9 = -1;
        }
        v6 = *(s32 *)(v4 + *(s32 *)a2 + 15);
        if (v6 > -1) {
            v5 = *(s32 *)g_00ae23bc + v6 * 110;
            v7 = club_unless_5(v5);
            if (v7 != a1 && *(s32 *)(v5 + 57) != a1) {
                v3 = *(s32 *)a2;
                v2 = v4 + v3;
                if (*(s32 *)(v4 + v3 + 23) == -1) {
                    ((T *)self)->fn_00843e10(v5, a1, 3, (s8)(*(s8 *)v2 != 11));
                }
            }
        }
        v4 = v4 + 37;
        v1 = v1 - 1;
    } while (v1 != 0);
}
