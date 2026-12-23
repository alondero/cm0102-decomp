#include "match.h"

extern "C" u8 g_009cf7a4[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00b74318[];
extern "C" u8 g_00dd7f00[];
struct T {
    void fn_0057c120(s32);
    s32 fn_0057d5b0(s32, s8, s8, s32, s32, s32);
    void fn_00775000(s32);
    void fn_007779b0(s32, s32);
    void fn_0086bdd0(s32, s32, s16, s32, s8);
    void fn_0086c000(s32, s32, s16, s16, s32);
};

s32 T::fn_0057d5b0(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    if (a3 < *(s8 *)(self + 257)) {
        if (a2 == 7) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)g_009cf7a4 * 107 + *(s32 *)g_00ae23d0, 0, 0, 100);
            ((T *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf7a4 * 4))->fn_0057c120(a1);
            if (a4 != 0) {
                *(s8 *)a4 = 3;
            }
            ((T *)*(s32 *)g_00b74318)->fn_007779b0(a1, *(s32 *)g_009cf7a4 * 107 + *(s32 *)g_00ae23d0);
            return -1;
        }
        if (a2 == 1) {
            return -1;
        }
        if (a2 == -2) {
            return -1;
        }
    } else {
        if (a2 == 1) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)g_009cf7a4 * 107 + *(s32 *)g_00ae23d0, 0, 0, 40);
            ((T *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf7a4 * 4))->fn_0057c120(a1);
            if (a4 != 0) {
                *(s8 *)a4 = 3;
                return 0;
            }
        } else {
            if (a2 == 2) {
                ((T *)*(s32 *)g_00dd7f00)->fn_0086c000(a1, *(s32 *)(self + 4), *(s16 *)(a5 + 50), *(s16 *)(a5 + 48), 40);
                ((T *)*(s32 *)g_00b74318)->fn_00775000(*(s32 *)(a1 + 83));
            }
        }
    }
    return 0;
}
