#include "game.h"
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

s8 League::update_for_date_world_club_champ(s32 date, NewsObject2 *allow_setup)
{
    s32 value;
    Date date_2(this->draw_day, (s16)(this->draw_year_offset + this->year));
    *(Words2 *)&value = *(Words2 *)date;
    s16 year = date_2.year;
    s32 value_2 = *(s32 *)&date_2;
    if (date_earlier((u32)&value, (u32)&date_2) != 0) {
        return (s8)0;
    }
    *(Words2 *)&value = *(Words2 *)date;
    if (*(s16 *)((u8 *)&value + 2) == year && (s16)value == (s16)value_2 && this->is_stage_created == 0 && allow_setup == 0) {
        collect_entrants_world_club_champ();
        ((V5c_0 *)(s32)this)->call();
        if (init_group_clubs_world_club_champ() == 0) {
            REPORT_ERROR(world_club_champ_source, 967);
            return (s8)0;
        }
        if (make_fixture_list() == 0) {
            REPORT_ERROR(world_club_champ_source, 974);
            return (s8)0;
        }
        if (clear_table(0) == 0) {
            REPORT_ERROR(world_club_champ_source, 981);
            return (s8)0;
        }
        build_group_stage_world_club_champ();
        free_memory((s32)this->entry_list);
        this->entry_list = 0;
        this->entrant_count = 0;
        this->is_stage_created = (NewsObject2 *)1;
    }
    return update_for_date_2((Date *)date, allow_setup);
}
