#include "game.h"

void League::update_for_date_sco_prm(Date *date, NewsObject2 *news)
{
    s16 i;
    if (news != 0 && this->times_played == 3) {
        for (i = 0; i < this->team_count; i++) {
            if (*(s8 *)(i * 59 + (s32)this->table_entries + 17) < 33) {
                goto L7_l;
            }
        }
        split_scottish_premier();
    }
L7_l:;
    ;
    update_for_date_2(date, news);
}
