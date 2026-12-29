#include "game.h"

u32 ClubRecords::describe_club_record(Club *club, s8 period, s8 record_type, s32 value)
{
    s32 record;
    if (value == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(club_records_source, 2399);
                return 0;
            }
        }
    }
    ((CompUtil *)value)->clear_comp_text();
    ((CompText *)value)->set_text(g_0098ba0c);
    if (club == 0) {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(club_records_source, 2411);
                return 0;
            }
        }
    }
    if (period == 1) {
        record = get_all_time_record(club, 0);
    } else {
        record = get_season_record(club, 0);
        if (record_type == 20 && record != 0 && *(float *)(record + 497) == -1.0) {
            update_best_rating(club);
        }
    }
    return format_record_text(club, record, record_type, value);
}
