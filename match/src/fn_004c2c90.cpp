#include "game.h"
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

s8 League::update_for_date(Date *today, NewsObject2 *draw_news)
{
    char unused[8];
    char unused_2[8];
    char unused_3[256];
    char unused_4[256];
    if (this->is_stage_created == 0 && draw_news != 0) {
        Words2 w = *(Words2 *)&Date(this->draw_day, (s16)(this->draw_year_offset + this->year));
        if (((s16 *)&w)[1] == today->year && ((s16 *)&w)[0] == (*today).day) {
            pick_competition_entrants();
            if (create_table_entries_con_merc_cup() == 0) {
                REPORT_ERROR(con_merc_cup_source, 901);
                return 0;
            }
            if (make_fixture_list() == 0) {
                REPORT_ERROR(con_merc_cup_source, 907);
                return 0;
            }
            if (clear_table(0) == 0) {
                REPORT_ERROR(con_merc_cup_source, 914);
                return 0;
            }
            for (s32 i = 0; i < 3; i++) {
                create_group_stage_con_merc_cup(i);
            }
            ((V5c_0 *)(s32)this)->call();
            free_memory((s32)this->entry_list);
            this->entry_list = 0;
            this->is_stage_created = (NewsObject2 *)1;
        }
    }
    return update_for_date_2(today, draw_news);
}
