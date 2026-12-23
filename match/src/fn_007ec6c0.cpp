#include "match.h"

extern "C" u8 g_009cf92c[];
extern "C" u8 g_009cf930[];
extern "C" u8 g_00ae23bc[];
struct T {
    void fn_007671c0(s32, s32, s8, s16);
    s32 fn_00768130(s32, s32);
    void fn_007ec6c0();
};

void T::fn_007ec6c0()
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
    v9 = *(s32 *)(self + 10);
    if (*(s8 *)(v9 + 12) != 5) {
        v8 = ((T *)v9)->fn_00768130(*(s32 *)g_009cf930, -1);
        if (v8 != 0) {
            v7 = *(s32 *)v8;
            v6 = *(s32 *)(*(s32 *)g_00ae23bc + v7 * 110 + 57);
            if (v6 != 0) {
                v5 = *(s32 *)v6;
            } else {
                v5 = 0;
            }
            ((T *)*(s32 *)(*(s32 *)(self + 4) + 12))->fn_007671c0(v7, v5, *(s8 *)(*(s32 *)(self + 10) + 12), *(s16 *)(*(s32 *)(self + 10) + 13));
        }
        v4 = ((T *)*(s32 *)(self + 10))->fn_00768130(*(s32 *)g_009cf92c, -1);
        if (v4 != 0) {
            v3 = *(s32 *)v4;
            v2 = *(s32 *)(*(s32 *)g_00ae23bc + v3 * 110 + 57);
            if (v2 != 0) {
                v1 = *(s32 *)v2;
            } else {
                v1 = 0;
            }
            ((T *)*(s32 *)(*(s32 *)(self + 4) + 24))->fn_007671c0(v3, v1, *(s8 *)(*(s32 *)(self + 10) + 12), *(s16 *)(*(s32 *)(self + 10) + 13));
        }
    }
}
