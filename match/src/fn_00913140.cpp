#include "game.h"
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

s8 League::update_for_date_wc_asia_league(s32 date, NewsObject2 *news)
{
    s32 value;
    s32 date_tail = *(s32 *)(date + 4);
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
        draw_groups_wc_asia_league();
        if (setup_league_table() == 0) {
            REPORT_ERROR(wc_asia_league_source, 1036);
            return (s8)0;
        }
        if (make_fixture_list() == 0) {
            REPORT_ERROR(wc_asia_league_source, 1042);
            return (s8)0;
        }
        if (clear_table(0) == 0) {
            REPORT_ERROR(wc_asia_league_source, 1049);
            return (s8)0;
        }
        for (s32 i = 0; i < 9; i++) {
            build_group_stage_wc_asia_league(i);
        }
        ((V5c_0 *)(s32)this)->call();
        free_memory((s32)this->group_slots);
        this->group_slots = 0;
        this->is_stage_created = (NewsObject2 *)1;
    }
    return update_for_date_2((Date *)date, news);
}
