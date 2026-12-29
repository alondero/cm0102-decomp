#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
    u32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

s32 get_latest_placed_club(s32 competition, s8 place)
{
    u8 left[28];
    char unused[256];
    char unused_2[256];
    MatchMan *entry;
    here::fn_00945333((s32)competition_history, competition_history_count, 26, (u32)compare_history_records);
    *(s32 *)&left[4] = competition;
    *(s16 *)&left[8] = -1;
    entry = (MatchMan *)here::fn_00946464((u32)left, (s32)competition_history, competition_history_count, 26, (u32)compare_history_records);
    if (entry != 0) {
        while ((u32)entry > (u32)competition_history) {
            entry = (MatchMan *)((u32)entry - 26);
            if (compare_history_records((u32)left, entry) != 0) {
                entry = (MatchMan *)&entry->field_1a;
                break;
            }
        }
        if (place == 0) {
            return entry->field_a;
        }
        if (place == 1) {
            return entry->field_e;
        }
        if (place == 2) {
            return (s32)entry->field_12;
        }
        REPORT_ERROR(comp_util_source, 406);
    }
    return 0;
}
