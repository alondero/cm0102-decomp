#include "game.h"
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

s8 League::update_for_date_oceania_nations(s32 date, NewsObject2 *fixture)
{
    s32 value;
    s32 unused = *(s32 *)(date + 4);
    Date unused_2 = *(Date *)(s32 *)date;
    if (fixture == 0) {
        return update_for_date_2((Date *)date, 0);
    }
    Date draw_date(this->draw_day, (s16)(this->draw_year_offset + this->year));
    s16 draw_year = draw_date.year;
    *(Words2 *)&value = *(Words2 *)date;
    s32 draw_day = *(s32 *)&draw_date;
    if (date_earlier((u32)&value, (u32)&draw_date) != 0) {
        return (s8)0;
    }
    *(Words2 *)&value = *(Words2 *)date;
    if (*(s16 *)((u8 *)&value + 2) == draw_year && (s16)value == (s16)draw_day && this->is_stage_created == 0) {
        choose_oceania_nations_entrants();
        ((V5c_0 *)(s32)this)->call();
        if (create_table_entries_oceania_nations() == 0) {
            REPORT_ERROR(oceania_nations_source, 1029);
            return (s8)0;
        }
        if (make_fixture_list() == 0) {
            REPORT_ERROR(oceania_nations_source, 1035);
            return (s8)0;
        }
        if (clear_table(0) == 0) {
            REPORT_ERROR(oceania_nations_source, 1042);
            return (s8)0;
        }
        create_small_group(0);
        free_memory((s32)this->entry_list);
        this->entry_list = 0;
        *(s16 *)&this->entrant_count = 0;
        this->is_stage_created = (NewsObject2 *)1;
    }
    return update_for_date_2((Date *)date, fixture);
}
