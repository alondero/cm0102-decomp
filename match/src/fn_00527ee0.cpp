#include "game.h"

void free_city_table()
{
    StaffHistory *staff_history;
    staff_history = g_00ae23cc;
    if (staff_history != 0) {
        if (g_00ae2340 != 0) {
            (*(void (__stdcall **)(s32))g_009670f4)((s32)staff_history);
        } else {
            free_memory((s32)staff_history);
        }
        g_00ae23cc = 0;
        g_00ae2374 = 0;
    }
}
