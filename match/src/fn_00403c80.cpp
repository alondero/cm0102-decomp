#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009873c0[];
extern "C" u8 g_009cd6bc[];
extern "C" u8 g_009cd6bd[];
extern "C" u8 g_009cd6dc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00aebdea[];
extern "C" u8 g_00b67a34[];
void fn_005e3ce0(s32, s32, s16, s32);
s32 fn_005e3dd0(s32, s32, s32, s32, s32);
void fn_005e5df0(s32, s32, s32, s32, s32, s16, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
struct T {
    void fn_00403c80();
};

void T::fn_00403c80()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (*(s32 *)(self + 3053) == 0) {
        {
u8 local_100[256];
u8 local_200[256];
        fn_00944cff((u32)g_009873c0, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 870);
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    if (*(s32 *)(self + 2982) == 0) {
        *(s32 *)(self + 2982) = fn_005e3dd0(*(s32 *)(self + 2938), *(s32 *)(self + 2942), *(s32 *)(self + 2946), *(s32 *)(self + 2950), 0);
    }
    v4 = 0;
    v5 = 0;
    v6 = 48;
    if (*(s8 *)(self + 2986) == 1) {
        v6 = 112;
        v4 = 2;
        v5 = 2;
    }
    fn_005e5df0(*(s32 *)(self + 2938), *(s32 *)(self + 2942), *(s32 *)(self + 2946), *(s32 *)(self + 2954) - 1, v6, *(s16 *)g_00ae317e, 0);
    fn_005e3ce0((-*(u8 *)g_009cd6bc + 20) / 2 + *(s32 *)(self + 2938) + v5, (-*(u8 *)g_009cd6bd + 20) / 2 + *(s32 *)(self + 2942) + v4, *(s16 *)g_00aebdea, (u32)g_009cd6bc);
    fn_005e5df0(*(s32 *)(self + 2938), *(s32 *)(self + 2954), *(s32 *)(self + 2946), *(s32 *)(self + 2958), 2, *(s16 *)g_00aebdea, 0);
    fn_005e5df0(*(s32 *)(self + 2938), *(s32 *)(self + 2974), *(s32 *)(self + 2946), *(s32 *)(self + 2978), 48, *(s16 *)g_00ae317e, 0);
    v1 = 0;
    v2 = 0;
    v3 = 48;
    if (*(s8 *)(self + 2986) == 2) {
        v3 = 112;
        v1 = 2;
        v2 = 2;
    }
    fn_005e5df0(*(s32 *)(self + 2938), *(s32 *)(self + 2958) + 1, *(s32 *)(self + 2946), *(s32 *)(self + 2950), v3, *(s16 *)g_00ae317e, 0);
    fn_005e3ce0((-*(u8 *)g_009cd6bc + 20) / 2 + *(s32 *)(self + 2938) + v2, (-*(u8 *)g_009cd6bd + 20) / 2 + *(s32 *)(self + 2958) + v1 + 1, *(s16 *)g_00aebdea, (u32)g_009cd6dc);
}
