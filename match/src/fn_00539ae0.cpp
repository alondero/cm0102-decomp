#include "match.h"
#pragma pack(push, 1)
struct R26 { u8 p[26]; };
#pragma pack(pop)

extern "C" u8 competition_history_count[];  // g_00ae237c
extern "C" u8 g_00ae2384[];
extern "C" u8 competition_history[];  // g_00ae23d4
extern "C" u8 g_00ae23dc[];
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void compare_history_records();  // fn_00540780

void fn_00539ae0()
{
    R26 *p = *(R26 **)competition_history;
    s32 i = 0;
    s32 n = 0;
    for (; i < *(s32 *)competition_history_count; i++, p++) {
        s32 value = *(s32 *)((u8 *)p + 4);
        if (value != 0) {
            s32 value_2 = *(s32 *)(value + 93);
            if (value_2 == 0 || *(s8 *)(value_2 + 284) != 0) {
                (*(R26 **)competition_history)[n++] = *p;
            }
        }
    }
    s32 value_3 = fn_00945667(*(s32 *)competition_history, n * 26);
    s32 value_4 = *(s32 *)g_00ae2384;
    *(s32 *)competition_history = value_3;
    *(s32 *)competition_history_count = n;
    *(s32 *)g_00ae23dc = value_3 + (n - value_4) * 26;
    fn_00945333(value_3, n, 26, (u32)compare_history_records);
}
