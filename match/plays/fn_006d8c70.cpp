#include "match.h"

extern "C" u8 g_00b74450[];
u32 fn_0090c510();
struct T {
    u8 fn_006d8c70(s32);
    s32 fn_008029f0(s32);
    void fn_00802a50(s32);
};

u8 T::fn_006d8c70(s32 a1)
{
    s32 self = (s32)this;
    s16 v1;
    s8 v2;
    s8 v3;
    u32 v4;
    u32 v5;
    v5 = fn_0090c510();
    v1 = 0;
    while (1) {
        if (*(s32 *)(a1 + v1 * 4) != 0) {
            v4 = *(u32 *)(self + v1 * 4 + 0x2d6c);
            if (v5 <= *(s32 *)(self + 0x2dac) + v4 && v5 >= v4) {
                v2 = 0;
            } else {
                v2 = 1;
            }
            v3 = *(s8 *)(v1 + self + 16);
            if (v3 != -1) {
                if (v3 != -2 && ((T *)(u32)g_00b74450)->fn_008029f0(v3) == 0) {
                    ((T *)(u32)g_00b74450)->fn_00802a50(*(s8 *)(v1 + self + 16));
                    *(s8 *)(v1 + self + 16) = -1;
                } else {
                    break;
                }
            }
            if (v2 == 0) {
                break;
            }
        }
        v1 = v1 + 1;
        if (v1 < 16) {
        } else {
            return 1;
        }
    }
    return 0;
}
