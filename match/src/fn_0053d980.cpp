#include "match.h"
#include "classes.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf224[];
extern "C" u8 g_009cf2dc[];
extern "C" u8 g_009cf2e4[];
extern "C" u8 g_009cf360[];
extern "C" u8 g_009cf3e4[];
extern "C" u8 g_009cf3f4[];
extern "C" u8 g_009cf434[];
extern "C" u8 g_009cf45c[];
extern "C" u8 g_009cf4f0[];
extern "C" u8 g_009cf510[];
extern "C" u8 g_00ae1050[];
s32 fn_0053d740(s32, s32);
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_00549f70(s32, s32, s32, s32);
};

u32 fn_0053d980(s32 a1, s32 a2, s32 a3)
{
    u8 local_10[8];
    u8 local_8[8];
    s32 v1;
    if (a2 == 0) {
        return 1;
    }
    if (*(s32 *)(a1 + 26) != a2 && *(s32 *)(a1 + 30) != a2) {
        if (a3 == 0) {
            return 1;
        }
        if (*(s32 *)a2 == *(s32 *)g_009cf2e4 || *(s32 *)a2 == *(s32 *)g_009cf45c || *(s32 *)a2 == *(s32 *)g_009cf510 || *(s32 *)a2 == *(s32 *)g_009cf3e4 || *(s32 *)a2 == *(s32 *)g_009cf2dc) {
            if (*(s32 *)*(s32 *)(a1 + 26) == *(s32 *)g_009cf2e4 || *(s32 *)*(s32 *)(a1 + 26) == *(s32 *)g_009cf45c || *(s32 *)*(s32 *)(a1 + 26) == *(s32 *)g_009cf510 || *(s32 *)*(s32 *)(a1 + 26) == *(s32 *)g_009cf2dc || *(s32 *)*(s32 *)(a1 + 26) == *(s32 *)g_009cf3e4 || *(s32 *)(a1 + 30) != 0 && (*(s32 *)*(s32 *)(a1 + 30) == *(s32 *)g_009cf2e4 || *(s32 *)*(s32 *)(a1 + 30) == *(s32 *)g_009cf45c || *(s32 *)*(s32 *)(a1 + 30) == *(s32 *)g_009cf510 || *(s32 *)*(s32 *)(a1 + 30) == *(s32 *)g_009cf2dc || *(s32 *)*(s32 *)(a1 + 30) == *(s32 *)g_009cf3e4)) {
                goto L38_l;
            }
        }
        if ((*(s32 *)(a1 + 26) == 0 || *(s32 *)a2 != *(s32 *)g_009cf224 && *(s32 *)a2 != *(s32 *)g_009cf3f4 || *(s32 *)*(s32 *)(a1 + 26) != *(s32 *)g_009cf224 && *(s32 *)*(s32 *)(a1 + 26) != *(s32 *)g_009cf3f4) && (*(s32 *)a2 != *(s32 *)g_009cf360 || *(s32 *)(a1 + 26) == 0 || *(s32 *)*(s32 *)(a1 + 26) != *(s32 *)g_009cf4f0)) {
            if (*(s32 *)a2 == *(s32 *)g_009cf434 && fn_0053d740(a1, 0) == 0) {
                v1 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
                if (v1 != 0) {
                    *(Words2 *)local_10 = *(Words2 *)&Date(1, 0, 1998, -1);
                    if (date_later((u32)local_10, v1 + 37) != 0) {
                        goto L38_l;
                    }
                }
            }
            return 1;
        }
    }
L38_l:;
    ;
    return 0;
}
