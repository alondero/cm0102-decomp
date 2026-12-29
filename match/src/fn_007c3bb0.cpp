#include "game.h"

s16 PlayerStats::count_club_appearances_2(Person *person, Club *club)
{
    s32 value;
    char unused[256];
    char unused_2[256];
    s32 i = 0;
    s16 total = 0;
    if (person == 0) {
        REPORT_ERROR(player_stats_source, 2820);
        return 0;
    }
    if (club == 0) {
        REPORT_ERROR(player_stats_source, 2828);
        return 0;
    }
    if (*(s32 *)person >= person_count) {
        return 0;
    }
    if (person->player == 0) {
        REPORT_ERROR(player_stats_source, 2846);
        return 0;
    }
    s32 history = ((PlayerStats2 *)player_stats)->build_stats_history(person, (u32)&value);
    if (history != 0) {
        s32 history_count = value;
        s32 cursor = history + 217;
        while (1) {
            if (i < history_count) {
                s32 club_id = *(s32 *)cursor;
                if (club_id >= 0 && club_id == *(s32 *)club) {
                    total += *(u8 *)(cursor + 6);
                }
                i += 6;
                cursor += 258;
            } else {
                break;
            }
        }
    }
    free_memory(history);
    return total;
}
