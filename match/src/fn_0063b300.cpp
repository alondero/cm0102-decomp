#include "game.h"
SLOT(23, V5c_0, void, ());

void League::update_for_date_ire_super_cup(Date *date, NewsObject2 *news)
{
    char unused[256];
    char unused_2[256];
    if (this->is_stage_created == 0 && g_00de1f58->year == this->year && news != 0) {
        if (collect_super_cup_clubs() == 0) {
            REPORT_ERROR(ire_super_cup_source, 257);
        }
        s32 made = make_fixture_list();
        if (made == 0) {
            REPORT_ERROR(ire_super_cup_source, 262);
        }
        if (clear_table(0) == 0) {
            REPORT_ERROR(ire_super_cup_source, 268);
        }
        ((V5c_0 *)(s32)this)->call();
        this->is_stage_created = (NewsObject2 *)1;
    }
    update_for_date_2(date, news);
}
