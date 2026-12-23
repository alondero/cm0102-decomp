#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_00540a50(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

u32 fn_0053cd60(s32 a1, s32 a2)
{
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x39d5);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        return 0;
    }
    v4 = fn_00540a50(a1, 0, 1);
    if (v4 != 0) {
        s8 n = 0;
        s32 i;
        for (i = 0; i < 7; i++) {
            if (*(s32 *)(a1 + 435 + i * 4) != 0) ((s32 *)a2)[n++] = *(s32 *)(a1 + 435 + i * 4);
        }
        for (s8 j = 0; j < 7 && n < 7; j++) {
            if (*(s32 *)(v4 + j * 4 + 435) != 0) ((s32 *)a2)[n++] = *(s32 *)(v4 + j * 4 + 435);
        }
        while (n < 7) ((s32 *)a2)[n++] = 0;
    } else {
        memcpy((s32 *)a2, (s32 *)(a1 + 435), 28);
    }
    return 1;
}
