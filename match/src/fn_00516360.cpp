#include "game.h"
SLOT(10, V28_0, void, ());
SLOT(37, V94_1, void, ());

s8 League::update_for_date_cro_a2b(Date *date, NewsObject2 *news)
{
    s8 result = update_for_date_2(date, news);
    if (this->is_finished != 0 && this->stage == 0 && news != 0 && this->field_e6 != 0) {
        this->field_4c = 0;
        for (s16 i = 0; i < this->team_count - 1; i++) {
            s32 value = i * 59 + (s32)this->table_entries;
            if (*(s16 *)(value + 25) == *(s16 *)(value + 84) && (*(s8 *)(value + 55) != 3 || *(s8 *)(value + 114) != 3)) {
                this->stage = (char *)1;
                this->child_stages = (char *)allocate(4);
                ((V28_0 *)(s32)this)->call();
                return result;
            }
        }
        this->is_finished = 0;
        this->field_e6 = 0;
        ((V94_1 *)(s32)this)->call();
    }
    return result;
}
