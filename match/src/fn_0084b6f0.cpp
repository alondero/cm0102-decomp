#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f54[];
struct T {
    u32 fn_0084b6f0(s32, s32, s32, s32);
    s8 fn_00867d30();
    s32 fn_00868210(s32, s32, s32);
    s32 fn_008d0780(s32, s32, s32);
    s32 fn_008d0a70(s32);
};

u32 T::fn_0084b6f0(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    *(s32 *)a4 = 0;
    if (a2 != 0 && a1 != 0 && *(s8 *)(a2 + 73) == 0) {
        v4 = ((T *)a2)->fn_00868210(a3, 0, 0);
        if (v4 == 0) {
            v3 = ((T *)*(s32 *)g_00de1f54)->fn_008d0780(*(s32 *)g_00ae23bc + *(s32 *)a2 * 110, a3, v4);
            *(s32 *)a4 = v3;
            return v3 < *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)a2 * 110 + 82);
        }
        if (((T *)*(s32 *)g_00de1f54)->fn_008d0a70(*(s32 *)g_00ae23bc + *(s32 *)a2 * 110) != 0) {
            v2 = ((T *)*(s32 *)g_00de1f54)->fn_008d0780(*(s32 *)g_00ae23bc + *(s32 *)a2 * 110, a3, 1);
            *(s32 *)a4 = v2;
            if (v2 <= *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)a2 * 110 + 82)) {
                v1 = ((T *)a2)->fn_00867d30();
                switch (v1) {
                case 0:
                    return 0;
                case 1:
                case 2:
                    if ((float)*(s32 *)(a1 + 11) >= (float)*(s32 *)(a1 + 3) * 0.5) {
                        return 0;
                    }
                    goto L17_l;
                case 3:
                case 4:
                    if ((float)*(s32 *)(a1 + 11) >= (float)*(s32 *)(a1 + 3) * 0.65) {
                        return 0;
                    }
                    goto L17_l;
                case 5:
                case 6:
                    if ((float)*(s32 *)(a1 + 11) >= (float)*(s32 *)(a1 + 3) * 0.8) {
                        return 0;
                    }
                    goto L17_l;
                case 7:
                case 8:
                    if ((float)*(s32 *)(a1 + 11) < (float)*(s32 *)(a1 + 3) * 0.9) {
                        goto L17_l;
                    }
                    break;
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                    goto L17_l;
                }
            }
        }
        return 0;
    }
L17_l:;
    ;
    return 1;
}
