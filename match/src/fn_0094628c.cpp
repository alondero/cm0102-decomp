#include "match.h"
#pragma optimize("s", on)
extern "C" u32 *exit_table_end;  // g_00de4634
extern "C" u32 *exit_table;  // g_00de4638
extern "C" u32 *allocate(s32);  // fn_00944e46
extern "C" void fn_00947b09(s32);

extern "C" void make_exit_table()
{
    exit_table = allocate(128);
    if (exit_table == 0) {
        fn_00947b09(24);
    }
    *exit_table = 0;
    exit_table_end = exit_table;
}
