#include "game.h"
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

u8 League::update_for_date_olympics(s32 date, NewsObject2 *fixture)
{
    s32 value;
    s32 unused = *(s32 *)(date + 4);
    Date unused_2 = *(Date *)(s32 *)date;
    Date draw_date(this->draw_day, (s16)(this->draw_year_offset + this->year));
    s16 draw_year = draw_date.year;
    *(Words2 *)&value = *(Words2 *)date;
    s32 draw_day = *(s32 *)&draw_date;
    if (date_earlier((u32)&value, (u32)&draw_date) != 0) {
        return (s8)0;
    }
    *(Words2 *)&value = *(Words2 *)date;
    if (*(s16 *)((u8 *)&value + 2) == draw_year && (s16)value == (s16)draw_day && this->is_stage_created == 0 && fixture == 0) {
        choose_olympic_entrants();
        ((V5c_0 *)(s32)this)->call();
        if (create_table_entries_olympics() == 0) {
            REPORT_ERROR(olympics_source, 1051);
            return (s8)0;
        }
        if (make_fixture_list() == 0) {
            REPORT_ERROR(olympics_source, 1057);
            return (s8)0;
        }
        if (clear_table(0) == 0) {
            REPORT_ERROR(olympics_source, 1064);
            return (s8)0;
        }
        for (s32 group = 0; group < 3; group++) {
            create_olympic_group(group);
        }
        free_memory((s32)this->entry_list);
        this->entry_list = 0;
        this->entrant_count = 0;
        this->is_stage_created = (NewsObject2 *)1;
    }
    return update_for_date_2((Date *)date, fixture);
}
