#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c8e0(s32);
};
extern "C" s32 g_00ae2c74;
void before() {}

u32 NationalTeams::can_release_for_fixture(s32 fixture)
{
    s32 result;
    char *away_records;
    char *records;
    Date match_date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40));
    Date day_before = ((T *)&match_date)->fn_0054c8e0(1);
    Date day_after = ((T *)&match_date)->add_days_to_date(1);
    if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(fixture + 20)) == 0) {
        s32 home_team = *(s32 *)(fixture + 28);
        u16 year = day_before.year;
        s32 team_total = club_count;
        if (home_team != 0) {
            s32 home_id = *(s32 *)home_team;
            if (home_id < team_total - nation_count * 2) {
                records = this->release_records;
                s32 home_record = home_id * 6 + (s32)records;
                s8 home_total = 0;
                s8 home_entries = *(s8 *)(home_record + 5);
                s32 home_slot = home_record;
                for (s8 i = 0; i < home_entries; i++) {
                    s32 entry = i * 9 + *(s32 *)home_slot;
                    u16 entry_year = *(u16 *)(entry + 2);
                    if (year <= entry_year) {
                        if (year < entry_year || day_before.day <= *(s16 *)entry) {
                            if (date_earlier((u32)&day_after, entry) == 0) {
                                home_total += *(s8 *)(entry + 8);
                            } else {
                                year = day_before.year;
                                break;
                            }
                        }
                        year = day_before.year;
                    }
                }
                if (home_total > 2) {
                    result = 0;
                    return result;
                }
            }
        }
        s32 away_team = *(s32 *)(fixture + 32);
        if (away_team != 0) {
            s32 away_id = *(s32 *)away_team;
            if (away_id < club_count - nation_count * 2) {
                away_records = this->release_records;
                s32 away_record = away_id * 6 + (s32)away_records;
                s8 away_total = 0;
                s8 away_entries = *(s8 *)(away_record + 5);
                s32 away_slot = away_record;
                for (s8 j = 0; j < away_entries; j++) {
                    s32 away_entry = j * 9 + *(s32 *)away_slot;
                    u16 away_entry_year = *(u16 *)(away_entry + 2);
                    if (year <= away_entry_year && (year < away_entry_year || day_before.day <= *(s16 *)away_entry)) {
                        if (date_earlier((u32)&day_after, away_entry) == 0) {
                            away_total += *(s8 *)(away_entry + 8);
                        } else {
                            break;
                        }
                    }
                }
                if (away_total > 2) {
                    result = 0;
                    return result;
                }
            }
        }
    }
    result = 1;
    return result;
}
