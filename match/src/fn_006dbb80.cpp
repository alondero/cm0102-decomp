#include "match.h"

extern "C" u8 g_00ae28f0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b63d28[];
extern "C" u8 g_00b74318[];
extern "C" u8 g_00de1d08[];
struct T {
    s32 fn_0055d270(s32, s32, s32, s32);
    s8 fn_0062c400(s32);
    s8 fn_006dbb80();
    s8 fn_006e0d00(s8, s32, s8);
    s32 fn_007757d0(s32, s32, s32, s32, s32);
    s32 fn_008968f0(s32, s8, s32);
};

s8 T::fn_006dbb80()
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    if ((u8)(*(s8 *)(*(s32 *)(self + 55) + 77) & 15) + 11 > 0) {
        do {
            v4 = ((T *)*(s32 *)g_00de1d08)->fn_008968f0(*(s32 *)(self + 47), v3, *(s8 *)(self + 25));
            if (v4 != 0 && ((T *)*(s32 *)g_00b63d28)->fn_0062c400(v4) != 2) {
                v5 = *(s32 *)(self + 55);
                if ((*(s32 *)v5 == -2 || ((T *)*(s32 *)g_00ae28f0)->fn_0055d270(v4, *(s32 *)(v5 + 20), 1, 0) == 0) && ((T *)*(s32 *)g_00b74318)->fn_007757d0(v4, (u32)g_00ae2c90, *(s32 *)(self + 47), 0, 0) == 0 && ((T *)self)->fn_006e0d00(v3, v4, v3) != 0) {
                    v2 = v2 + 1;
                }
            }
            v3 = v3 + 1;
        } while (v3 < (u8)(*(s8 *)(*(s32 *)(self + 55) + 77) & 15) + 11);
        v1 = v2;
    }
    return v1;
}
