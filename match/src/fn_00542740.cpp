#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_009cf218[];
extern "C" u8 g_009cf260[];
extern "C" u8 g_009cf314[];
extern "C" u8 g_009cf360[];
extern "C" u8 g_009cf408[];
extern "C" u8 g_009cf434[];
extern "C" u8 g_009cf488[];
extern "C" u8 g_009cfa08[];
extern "C" u8 g_009cfa18[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_00540a50(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_00542740(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    if (a1 == 0) {
        fn_00944cff((u32)g_009b5ac8, a1, a1, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x46fa);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
        *(s32 *)g_00b67a34 = a1;
        return 0;
    }
    if (*(s32 *)a1 >= *(s32 *)g_00ae235c - *(s32 *)g_00ae2350) {
        return 0;
    }
    if (fn_00540a50(a1, 0, 1) != 0) {
        return 0;
    }
    if (*(s32 *)a1 >= *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2 && *(s32 *)(a1 + 83) != 0) {
        if (*(s32 *)*(s32 *)(a1 + 83) != *(s32 *)g_009cf488 && *(s32 *)*(s32 *)(a1 + 83) != *(s32 *)g_009cf408 && *(s32 *)*(s32 *)(a1 + 83) != *(s32 *)g_009cf360 && *(s32 *)*(s32 *)(a1 + 83) != *(s32 *)g_009cf260 && *(s32 *)*(s32 *)(a1 + 83) != *(s32 *)g_009cf218) {
            if (*(s32 *)(*(s32 *)(a1 + 83) + 113) != 0 && (*(s32 *)*(s32 *)(*(s32 *)(a1 + 83) + 113) == *(s32 *)g_009cfa18 || *(s32 *)*(s32 *)(*(s32 *)(a1 + 83) + 113) == *(s32 *)g_009cfa08)) {
                return 0;
            }
            goto L22_l;
        }
    } else {
        if (*(s32 *)(a1 + 83) == 0 || *(s32 *)*(s32 *)(a1 + 83) != *(s32 *)g_009cf488 && *(s32 *)*(s32 *)(a1 + 83) != *(s32 *)g_009cf314 && *(s32 *)*(s32 *)(a1 + 83) != *(s32 *)g_009cf434) {
            goto L22_l;
        }
    }
    return 0;
L22_l:;
    ;
    return 1;
}
