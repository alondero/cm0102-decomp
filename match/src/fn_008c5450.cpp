#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
struct T {
    s32 fn_004cca30(s32);
    u32 fn_008c5450(s32, s32);
};

u32 T::fn_008c5450(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    v2 = *(s32 *)a1;
    if ((s8)(*(s8 *)(*(s32 *)(self + 2158) + v2 * 8) & 64) != 0) {
        v1 = ((T *)*(s32 *)g_00ae1050)->fn_004cca30(v2);
        if (v1 != 0) {
            if (a2 != 0) {
                *(s32 *)a2 = *(s32 *)g_00ae23b4 + *(s32 *)(v1 + 4) * 581;
            }
            return 1;
        }
        *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8) = *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8) & 191;
    }
    return 0;
}
