#include "match.h"

extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00b67a44[];
s32 fn_00600a50(s32, s32, s8, s32, s32);
struct T {
    void fn_004cd030(s32, s32);
    void fn_006831a0(s32, s32, u32);
    void fn_0069b790(s32, s8, s8, s32);
};

void T::fn_006831a0(s32 a1, s32 a2, u32 a3)
{
    s32 v1;
    s32 v2;
    v2 = *(s32 *)(a1 + 87);
    *(s32 *)(a1 + 91) = v2;
    *(s32 *)(a1 + 87) = a2;
    ((T *)*(s32 *)g_00ae1050)->fn_004cd030(a1, *(s32 *)(a1 + 91));
    v1 = *(s32 *)g_00adadfc;
    if ((v1 == 0 || a2 == 0 || *(s32 *)(v1 + *(s32 *)a2 * 4) == 0) && fn_00600a50(a1, 1, 1, 0, 0) != 0) {
        ((T *)*(s32 *)g_00b67a44)->fn_0069b790(a1, 1, 7, 0);
    }
}
