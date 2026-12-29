#include "match.h"
#pragma optimize("s", on)

extern "C" u32 *exit_table_end;  // g_00de4634
extern "C" u32 *exit_table;  // g_00de4638
extern "C" u32 *fn_00945667(u32 *, u32);
extern "C" u32 fn_0094bef1(u32 *);

extern "C" u32 fn_0094620d(u32 value)
{
    if (fn_0094bef1(exit_table) < (u32)((u8 *)exit_table_end - (u8 *)exit_table + 4)) {
        u32 *p = fn_00945667(exit_table, fn_0094bef1(exit_table) + 16);
        if (p == 0) {
            return 0;
        }
        exit_table_end = &p[exit_table_end - exit_table];
        exit_table = p;
    }
    *exit_table_end++ = value;
    return value;
}
