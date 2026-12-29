#include "game.h"
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

s8 League::update_for_date_wc_south_american_league(s32 date, NewsObject2 *news)
{
    s32 value;
    s32 unused = *(s32 *)(date + 4);
    Date today = *(Date *)(s32 *)date;
    Date draw_date(this->draw_day, (s16)(this->draw_year_offset + this->year));
    s16 draw_year = draw_date.year;
    *(Words2 *)&value = *(Words2 *)date;
    s32 draw_day = *(s32 *)&draw_date;
    if (date_earlier((u32)&value, (u32)&draw_date) != 0) {
        return (s8)0;
    }
    *(Words2 *)&value = *(Words2 *)date;
    if (*(s16 *)((u8 *)&value + 2) == draw_year && (s16)value == (s16)draw_day && this->is_stage_created == 0 && news != 0) {
        if (make_fixture_list() == 0) {
            REPORT_ERROR(wc_south_american_league_source, 635);
            return (s8)0;
        }
        s32 cleared = clear_table(0);
        if (cleared == 0) {
            REPORT_ERROR(wc_south_american_league_source, 642);
            return (s8)0;
        }
        this->is_stage_created = (NewsObject2 *)1;
        ((V5c_0 *)(s32)this)->call();
        competition_manager->clear_continent_competitions(&continents[SOUTH_AMERICA], 0);
        s16 i = 0;
        if (this->team_count > 0) {
            do {
                competition_manager->set_nation_competition((Nation *)*(s32 *)(*(s32 *)(i * 59 + (s32)this->table_entries) + 83), this->competition);
                i++;
            } while (i < this->team_count);
        }
    }
    return update_for_date_2((Date *)date, news);
}
