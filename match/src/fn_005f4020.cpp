#include "game.h"
SLOT(23, V5c_0, void, ());

s8 League::update_for_date_hol_cup(Date *date, NewsObject2 *news)
{
    char unused[256];
    char unused_2[256];
    s32 group = 0;
    if (this->is_stage_created == 0 && g_00de1f58->year == this->year && news != 0) {
        choose_dutch_cup_entrants();
        ((V5c_0 *)(s32)this)->call();
        if (add_listed_teams_hol_cup() == 0) {
            REPORT_ERROR(hol_cup_source, 548);
            return 0;
        }
        if (make_fixture_list() == 0) {
            REPORT_ERROR(hol_cup_source, 554);
            return 0;
        }
        if (clear_table(0) == 0) {
            REPORT_ERROR(hol_cup_source, 561);
            return 0;
        }
        do {
            create_qualifying_group_hol_cup(group);
            group++;
        } while (group < 19);
        this->is_stage_created = (NewsObject2 *)1;
    }
    return update_for_date_2(date, news);
}
