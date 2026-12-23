#include "match.h"

extern "C" u8 g_009899fc[];
extern "C" u8 g_009b5348[];
extern "C" u8 g_00a6b2e4[];
s8 fn_007a3a10(s32, s32, s32, s32);
s32 fn_0090bde0(s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);

void fn_007a30c0(s32 a1, s32 a2)
{
    u8 local_3e8[1000];
    s32 v1;
    v1 = fn_00945b00(fn_0090bde0((u32)g_009b5348, (u32)g_00a6b2e4), (u32)g_009899fc);
    if (v1 != 0) {
        if (fn_007a3a10(v1, (u32)local_3e8, a1, a2) != 0) {
            do {
            } while (fn_007a3a10(v1, (u32)local_3e8, a1, a2) != 0);
        }
        fn_00945a09(v1);
    }
}
