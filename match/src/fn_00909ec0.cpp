#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf590[];
extern "C" u8 g_009d037c[];
extern "C" u8 g_009d0380[];
extern "C" u8 g_009d0384[];
extern "C" u8 g_009d0388[];
extern "C" u8 g_009d038c[];
extern "C" u8 g_009d0390[];
extern "C" u8 g_009d0394[];
extern "C" u8 g_009d0398[];
extern "C" u8 g_009d039c[];
extern "C" u8 g_009d03a0[];
extern "C" u8 g_009d03a4[];
extern "C" u8 g_009d03a8[];
extern "C" u8 g_00aa1fb4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

s16 fn_00909ec0(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    v2 = *(s32 *)(a1 + 87);
    if (v2 != 0 && *(s32 *)v2 == *(s32 *)g_009cf590) {
        v1 = *(s32 *)a1;
        if (v1 == *(s32 *)g_009d0390 || v1 == *(s32 *)g_009d0394 || v1 == *(s32 *)g_009d0384 || v1 == *(s32 *)g_009d0380) {
            return 1043;
        }
        if (v1 == *(s32 *)g_009d03a4 || v1 == *(s32 *)g_009d0388 || v1 == *(s32 *)g_009d03a0 || v1 == *(s32 *)g_009d037c) {
            return 1147;
        }
        if (v1 == *(s32 *)g_009d03a8 || v1 == *(s32 *)g_009d039c || v1 == *(s32 *)g_009d0398 || v1 == *(s32 *)g_009d038c) {
            return 1044;
        }
        fn_00944cff((u32)g_00aa1fb4, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1819);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
}
