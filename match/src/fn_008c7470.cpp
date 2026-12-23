#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_0068d1b0();
    s32 fn_008c7470(s32);
    s32 fn_008c7560(s32, s32, s32);
};

s32 T::fn_008c7470(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (((T *)self)->fn_008c7560(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110, *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581, 0) != 0) {
        return 1;
    }
    v4 = *(s32 *)(a1 + 4);
    if (v4 != 0) {
        *(s32 *)(v4 + 10) = *(s32 *)(v4 + 2);
        v1 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
        if (v1 != 0) {
            while (1) {
                v3 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110);
                *(s32 *)g_00ae1080 = v3;
                if (v3 != 0) {
                    v2 = *(s32 *)g_00ae23b4 + *(s32 *)(v3 + 4) * 581;
                } else {
                    v2 = 0;
                }
                if (((T *)self)->fn_008c7560(*(s32 *)g_00ae23bc + *(s32 *)v1 * 110, v2, 0) == 0) {
                    v1 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
                    if (v1 == 0) {
                        break;
                    }
                } else {
                    return 1;
                }
            }
        }
    }
    return 0;
}
