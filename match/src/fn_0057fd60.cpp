#include "game.h"
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

u8 League::update_for_date_euro_champ_qual(s32 date, NewsObject2 *allow_setup)
{
    s32 value;
    s32 unused = *(s32 *)(date + 4);
    Date date_2 = *(Date *)(s32 *)date;
    Date date_3(this->draw_day, (s16)(this->draw_year_offset + this->year));
    s16 year = date_3.year;
    *(Words2 *)&value = *(Words2 *)date;
    s32 value_2 = *(s32 *)&date_3;
    if (date_earlier((u32)&value, (u32)&date_3) != 0) {
        return (s8)0;
    }
    *(Words2 *)&value = *(Words2 *)date;
    if (*(s16 *)((u8 *)&value + 2) == year && (s16)value == (s16)value_2 && this->is_stage_created == 0 && allow_setup != 0) {
        select_qualifying_nations();
        draw_qualifying_groups();
        if (init_group_clubs() == 0) {
            REPORT_ERROR(euro_champ_qual_source, 1448);
            return (s8)0;
        }
        if (make_fixture_list() == 0) {
            REPORT_ERROR(euro_champ_qual_source, 1455);
            return (s8)0;
        }
        if (clear_table(0) == 0) {
            REPORT_ERROR(euro_champ_qual_source, 1462);
            return (s8)0;
        }
        for (s32 i = 0; i < 8; i++) {
            create_qualifying_group(i, 0, 6);
        }
        free_memory((s32)this->group_slots);
        this->group_slots = 0;
        create_runners_up_table();
        ((V5c_0 *)(s32)this)->call();
        free_memory((s32)this->entry_list);
        this->entry_list = 0;
        this->entrant_count = 0;
        this->is_stage_created = (NewsObject2 *)1;
    } else if (fixture_manager->has_fixture_on_date((u32)&date_2, *(s32 *)this->competition) != 0) {
        rank_runners_up();
    }
    return update_for_date_2((Date *)date, allow_setup);
}
