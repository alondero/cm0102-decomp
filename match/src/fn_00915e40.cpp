#include "game.h"
struct T {
    s32 fn_0051f890(s32, s32);
};
struct Words2 {
    u32 at[2];
};

u32 Cup::update_for_date_wc_concacaf_cup(s32 date, s32 news)
{
    u8 date_copy[8];
    Date draw_date(10, 0, this->season_year, -1);
    *(Words2 *)(s32)date_copy = *(Words2 *)date;
    if (*(s16 *)&date_copy[2] == draw_date.year && (s16)*(s32 *)date_copy == draw_date.day && news != 0) {
        competition_manager->clear_continent_competitions(&continents[NORTH_AMERICA], 0);
        s16 i = 0;
        if (this->field_b6 > 0) {
            s32 entry_index = 0;
            do {
                s32 team = ((s32 *)*(s32 *)((s32)this + 178))[entry_index];
                if (team != 0) {
                    competition_manager->set_nation_competition((Nation *)*(s32 *)(team + 83), this->competition);
                }
                i++;
                entry_index = i;
            } while (entry_index < this->field_b6);
        }
        s8 stage = -1;
        if (this->current_stage >= -1) {
            do {
                if (stage == -1) {
                    for (s16 j = 0; j < this->team_count; j++) {
                        competition_manager->set_nation_competition((Nation *)*(s32 *)(*(s32 *)((s32)this->entrants + j * 6) + 83), this->competition);
                    }
                } else {
                    s16 k = 0;
                    s32 cup = ((s32 *)this->stages)[stage];
                    if (*(s16 *)(cup + 62) > 0) {
                        do {
                            competition_manager->set_nation_competition((Nation *)*(s32 *)(*(s32 *)(k * 59 + *(s32 *)(cup + 177)) + 83), this->competition);
                            k++;
                        } while (k < *(s16 *)(cup + 62));
                    }
                }
                stage++;
            } while (stage <= this->current_stage);
        }
    }
    return ((T *)this)->fn_0051f890(date, news);
}
