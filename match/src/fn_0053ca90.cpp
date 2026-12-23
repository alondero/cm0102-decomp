#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_0053b3d0(s32);
s32 fn_00540a50(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_0053ca90(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    while (a1 != 0) {
        if (*(s32 *)(a1 + 207) != 0) {
            return *(s32 *)(a1 + 207);
        }
        v1 = fn_00540a50(a1, 0, 1);
        if (v1 != 0 && *(s32 *)(v1 + 207) != 0) {
            return *(s32 *)(v1 + 207);
        }
        if (*(s32 *)a1 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350) {
            goto L7_l;
        }
        a1 = fn_0053b3d0(*(s32 *)(a1 + 83));
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x394a);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
L7_l:;
    ;
    return 0;
}
