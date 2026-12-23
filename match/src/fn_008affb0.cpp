#include "match.h"

extern "C" u8 g_00ad9c60[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00dd7f00[];
void fn_00412f00(s32, s32, s16, s16, s32);
struct T {
    void fn_00414300(s32, s32, s32);
    void fn_0086c730(s32, s32, s32, s16, s8);
    u32 fn_008affb0();
    void fn_008b0140();
};

u32 T::fn_008affb0()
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
    ((T *)*(s32 *)g_00ad9c60)->fn_00414300(self + 78, self + 596, self + 600);
    v6 = self + 94;
    v3 = 11;
    do {
        v8 = *(s32 *)(v6 - 16);
        if (v8 >= 0) {
            v7 = *(s32 *)g_00ae23bc + v8 * 110;
            v5 = *(s32 *)v6;
            if (v5 > 0) {
                v4 = *(s32 *)g_00ae23b4 + v5 * 581;
            } else {
                v4 = 0;
            }
            if (v7 != 0) {
                fn_00412f00(v7, v4, *(s16 *)(self + 21), *(s16 *)(self + 23), *(s32 *)(self + 25));
            }
            ((T *)*(s32 *)g_00dd7f00)->fn_0086c730(v7, v4, *(s32 *)(self + 5), *(s16 *)(self + 580), *(s8 *)(self + 37));
        }
        v6 = v6 + 25;
        v3 = v3 - 1;
    } while (v3 != 0);
    ((T *)self)->fn_008b0140();
    v1 = self + 82;
    v2 = 20;
    do {
        *(s32 *)(v1 - 4) = -1;
        *(s32 *)v1 = -1;
        *(s32 *)(v1 + 4) = -1;
        *(s32 *)(v1 + 8) = -1;
        *(s32 *)(v1 + 12) = -1;
        *(s32 *)(v1 + 17) = 0;
        v1 = v1 + 25;
        v2 = v2 - 1;
    } while (v2 != 0);
    *(s8 *)(self + 594) = 0;
    return v1;
}
