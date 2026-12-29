#include "game.h"
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

s8 League::update_for_date_goldcup(s32 date, NewsObject2 *news)
{
    s32 value;
    s32 unused = *(s32 *)(date + 4);
    Date unused_2 = *(Date *)(s32 *)date;
    Date date_2(this->draw_day, (s16)(this->draw_year_offset + this->year));
    s16 year = date_2.year;
    *(Words2 *)&value = *(Words2 *)date;
    s32 value_2 = *(s32 *)&date_2;
    if (date_earlier((u32)&value, (u32)&date_2) != 0) {
        return (s8)0;
    }
    *(Words2 *)&value = *(Words2 *)date;
    if (*(s16 *)((u8 *)&value + 2) == year && (s16)value == (s16)value_2 && this->is_stage_created == 0 && news == 0) {
        choose_national_entrants();
        ((V5c_0 *)(s32)this)->call();
        if (add_listed_teams() == 0) {
            REPORT_ERROR(goldcup_source, 999);
            return (s8)0;
        }
        if (make_fixture_list() == 0) {
            REPORT_ERROR(goldcup_source, 1005);
            return (s8)0;
        }
        if (clear_table(0) == 0) {
            REPORT_ERROR(goldcup_source, 1012);
            return (s8)0;
        }
        for (s32 group = 0; group < 2; group++) {
            create_group_stage_goldcup(group);
        }
        free_memory((s32)this->entry_list);
        this->entry_list = 0;
        this->entrant_count = 0;
        this->is_stage_created = (NewsObject2 *)1;
    }
    return update_for_date_2((Date *)date, news);
}
