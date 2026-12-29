#include "game.h"

u32 grow_record_table(s32 extra_count)
{
    char *new_table;
    new_table = (char *)fn_00945667((s32)competition_history, competition_history_count * 26 + extra_count * 26);
    if (new_table == 0) {
        return 0;
    }
    s32 value = g_00ae2384;
    s32 value_2 = competition_history_count += extra_count;
    competition_history = new_table;
    g_00ae23dc = (char *)((s32)new_table + value_2 * 26 - value * 26);
    s32 count = 1;
    if (extra_count >= 1) {
        do {
            *(s32 *)((s32)competition_history + competition_history_count * 26 - count * 26) = competition_history_count - count;
            *(s32 *)((s32)competition_history + competition_history_count * 26 - count * 26 + 4) = 0;
            *(s16 *)((s32)competition_history + competition_history_count * 26 - count * 26 + 8) = 0;
            *(s32 *)((s32)competition_history + competition_history_count * 26 - count * 26 + 10) = 0;
            *(s32 *)((s32)competition_history + competition_history_count * 26 - count * 26 + 14) = 0;
            *(s32 *)((s32)competition_history + competition_history_count * 26 - count * 26 + 18) = 0;
            *(s32 *)((s32)competition_history + competition_history_count * 26 - count * 26 + 22) = 0;
            count++;
        } while (count <= extra_count);
    }
    return 1;
}
