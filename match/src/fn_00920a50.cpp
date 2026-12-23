#include "match.h"

extern "C" u8 g_009cf76c[];
extern "C" u8 g_009cf79c[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00b74318[];
extern "C" u8 g_00dd7f00[];
struct T {
    void fn_00775000(s32);
    void fn_007779b0(s32, s32);
    void fn_0086bdd0(s32, s32, s16, s32, s8);
    void fn_0086c1d0(s32, s32, s32, s32);
    s32 fn_00920a50(s32, s8, s32, s32, s32, s32);
    void fn_0092e740(s32);
};

s32 T::fn_00920a50(s32 a1, s8 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    if (a2 == 7) {
        ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)g_009cf79c * 107 + *(s32 *)g_00ae23d0, 0, 0, 100);
        ((T *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf79c * 4))->fn_0092e740(a1);
        *(s8 *)a4 = 4;
        ((T *)*(s32 *)g_00b74318)->fn_007779b0(a1, *(s32 *)g_009cf79c * 107 + *(s32 *)g_00ae23d0);
        return -1;
    }
    if (a2 == 1) {
        ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)g_009cf76c * 107 + *(s32 *)g_00ae23d0, 160, 0, 70);
        return 0;
    }
    if (a2 == -2) {
        ((T *)*(s32 *)g_00dd7f00)->fn_0086c1d0(a1, *(s32 *)(self + 4), 0, 100);
        ((T *)*(s32 *)g_00b74318)->fn_00775000(*(s32 *)(a1 + 83));
    }
    return 0;
}
