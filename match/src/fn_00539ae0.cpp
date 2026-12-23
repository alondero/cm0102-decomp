#include "match.h"
#pragma pack(push, 1)
struct R26 { u8 p[26]; };
#pragma pack(pop)

extern "C" u8 g_00ae237c[];
extern "C" u8 g_00ae2384[];
extern "C" u8 g_00ae23d4[];
extern "C" u8 g_00ae23dc[];
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_00540780();

void fn_00539ae0()
{
    R26 *p = *(R26 **)g_00ae23d4;
    s32 i = 0;
    s32 n = 0;
    for (; i < *(s32 *)g_00ae237c; i++, p++) {
        s32 v9 = *(s32 *)((u8 *)p + 4);
        if (v9 != 0) {
            s32 v8 = *(s32 *)(v9 + 93);
            if (v8 == 0 || *(s8 *)(v8 + 284) != 0) {
                (*(R26 **)g_00ae23d4)[n++] = *p;
            }
        }
    }
    s32 v2 = fn_00945667(*(s32 *)g_00ae23d4, n * 26);
    s32 v3 = *(s32 *)g_00ae2384;
    *(s32 *)g_00ae23d4 = v2;
    *(s32 *)g_00ae237c = n;
    *(s32 *)g_00ae23dc = v2 + (n - v3) * 26;
    fn_00945333(v2, n, 26, (u32)fn_00540780);
}
