#include "game.h"
extern "C" u8 g_00ae2a38[];

void League::pay_each_club(s32 amount, Competition *only_competition)
{
    if (*(s32 *)g_00ae2a38 != 0) {
        s16 count = 0;
        if (this->team_count > 0) {
            do {
                if ((only_competition != 0 && ((Club *)*(s32 *)(count * 59 + (s32)this->table_entries))->last_division != only_competition) == 0) {
                    s32 value = count * 59;
                    ((Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances((Club *)*(s32 *)(value + (s32)this->table_entries)))->add_income((Club *)amount);
                    send_club_payment_news((u32 *)*(s32 *)(value + (s32)this->table_entries), (Club *)amount);
                }
                count++;
            } while (count < this->team_count);
        }
    }
}
