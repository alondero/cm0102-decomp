#include "game.h"
struct Words2 {
    u32 at[2];
};

s8 League::update_for_date_wc_oceania_league(Date *date, NewsObject2 *news)
{
    s32 value;
    s32 unused = date->leap;
    Date today = *(Date *)date;
    Date draw_date(this->draw_day, (s16)(this->draw_year_offset + this->year));
    s16 draw_year = draw_date.year;
    *(Words2 *)&value = *(Words2 *)(s32)date;
    s32 draw_day = *(s32 *)&draw_date;
    if (date_earlier((u32)&value, (u32)&draw_date) != 0) {
        return (s8)0;
    }
    *(Words2 *)&value = *(Words2 *)(s32)date;
    if ((*(s16 *)((u8 *)&value + 2) == draw_year && (s16)value == (s16)draw_day || date->year == 2001) && this->is_stage_created == 0 && news != 0) {
        competition_manager->clear_continent_competitions(&continents[g_009cfa18], 0);
        for (s16 i = 0; i < this->team_count; i++) {
            competition_manager->set_nation_competition((Nation *)*(s32 *)(*(s32 *)(i * 59 + (s32)this->table_entries) + 83), this->competition);
        }
        s16 j = 0;
        if (*(s32 *)((s32)this + 243) > 0) {
            s32 entry_index = 0;
            do {
                s32 team = ((s32 *)*(s32 *)((s32)this + 239))[entry_index];
                if (team != 0) {
                    competition_manager->set_nation_competition((Nation *)*(s32 *)(team + 83), this->competition);
                }
                j++;
                entry_index = j;
            } while (entry_index < *(s32 *)((s32)this + 243));
        }
        s32 made = make_fixture_list();
        if (made == 0) {
            REPORT_ERROR(wc_oceania_league_source, 932);
            return (s8)0;
        }
        if (clear_table(0) == 0) {
            REPORT_ERROR(wc_oceania_league_source, 939);
            return (s8)0;
        }
        build_first_stage();
        this->is_stage_created = (NewsObject2 *)1;
    }
    return update_for_date_2(date, news);
}
