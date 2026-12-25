#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a701b0[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_007aefd0(s32, s32, s32, s32, s32, s32);
};

u32 T::fn_007aefd0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    if (*(s8 *)(self + 10) == 4) {
        v2 = *(s32 *)(self + 384);
        if (v2 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v2 * 110, *(s32 *)(self + 372), *(s32 *)(self + 376), *(s32 *)(self + 380), self + 388) != 0 && *(s32 *)g_00ae23bc + *(s32 *)(self + 384) * 110 != 0) {
            v1 = *(s32 *)(self + 400);
            if (v1 <= -1 && *(s32 *)(self + 396) <= -1 && *(s8 *)(self + 404) <= -1 && *(s32 *)(self + 405) <= -1 && *(s32 *)(self + 409) == 0 && *(s32 *)(self + 413) == 0) {
                goto L12_l;
            }
            *(s32 *)a1 = v1;
            *(s32 *)a2 = *(s32 *)(self + 396);
            *(s8 *)a3 = *(s8 *)(self + 404);
            *(s32 *)a4 = *(s32 *)(self + 405);
            *(s32 *)a5 = *(s32 *)(self + 409);
            *(s32 *)a6 = *(s32 *)(self + 413);
            return 1;
        }
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 616);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
L12_l:;
    ;
    return 0;
}
