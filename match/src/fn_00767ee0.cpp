#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
struct T {
    void fn_00767ee0(u32, s32);
    void fn_00767fa0(s32);
};

void T::fn_00767ee0(u32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v4 = a2 + 400;
    v1 = 2;
    do {
        v2 = 0;
        v3 = v4;
        do {
            if (*(s8 *)(v3 + 29) != -5 && (v2 < 11 || *(s8 *)(v3 + 50) != -1)) {
                v5 = *(s32 *)g_00ae23bc + *(s32 *)v3 * 110;
                if (v5 == 0 || *(s32 *)v5 < *(s32 *)g_00ae2364) {
                    ((T *)self)->fn_00767fa0(v3);
                }
            }
            v2 = v2 + 1;
            v3 = v3 + 73;
        } while (v2 < 20);
        v4 = v4 + 1573;
        v1 = v1 - 1;
    } while (v1 != 0);
}
