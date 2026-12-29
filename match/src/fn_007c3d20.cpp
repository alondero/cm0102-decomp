#include "game.h"

s16 PlayerStats::count_career_appearances(Person *person)
{
    s32 value;
    char unused[256];
    char unused_2[256];
    if (person == 0) {
        REPORT_ERROR(player_stats_source, 2891);
        return 0;
    }
    if (*(s32 *)person >= person_count) {
        return 0;
    }
    if (person->player == 0) {
        REPORT_ERROR(player_stats_source, 2909);
        return 0;
    }
    s32 history = ((PlayerStats2 *)player_stats)->build_stats_history(person, (u32)&value);
    s16 total = 0;
    s32 i = 0;
    if (history != 0) {
        s32 history_count = value;
        u8 *q = (u8 *)(history + 223);
        while (1) {
            if (i >= history_count) {
                break;
            }
            total += *q;
            i += 6;
            q += 258;
        }
    }
    free_memory(history);
    return total;
}
