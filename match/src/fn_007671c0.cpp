#include "match.h"

extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00dd7f00[];
void fn_00412f00(s32, s32, s16, s16, s32);
struct T {
    void fn_007671c0(s32, s32, s32, s32);
    void fn_00767330(s8);
    void fn_0086c8c0(s32, s32, s32, s32, s32);
};

void T::fn_007671c0(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v3 = 0;
    while (v3 < 12) {
        v9 = v3 * 11 + self;
        if (*(s8 *)(v9 + 37) == (s8)a3 && *(s16 *)(v9 + 38) == (s16)a4) {
            v2 = self + v3 * 11 + 29;
            *(s32 *)v2 = a1;
            v6 = self + v3 * 11 + 33;
            *(s32 *)v6 = a2;
            if (a1 > -1) {
                if (a2 > -1) {
                    v8 = *(s32 *)g_00ae23b4 + a2 * 581;
                } else {
                    v8 = 0;
                }
                fn_00412f00(*(s32 *)g_00ae23bc + a1 * 110, v8, *(s16 *)(self + 21), *(s16 *)(self + 23), *(s32 *)(self + 25));
            }
            ((T *)self)->fn_00767330(v3);
            v5 = *(s32 *)v6;
            if (v5 != -1) {
                v4 = *(s32 *)(self + 5);
                v7 = *(s32 *)g_00ae23b4;
                ((T *)*(s32 *)g_00dd7f00)->fn_0086c8c0(*(s32 *)g_00ae23bc + *(s32 *)v2 * 110, v7 + v5 * 581, v4, a3, a4);
                return;
            }
            v1 = *(s32 *)(self + 5);
            ((T *)*(s32 *)g_00dd7f00)->fn_0086c8c0(*(s32 *)g_00ae23bc + *(s32 *)v2 * 110, 0, v1, a3, a4);
            return;
        }
        v3 = v3 + 1;
    }
}
