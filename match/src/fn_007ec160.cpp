#include "game.h"
SLOT(10, V28_0, void, ());
SLOT(37, V94_1, void, ());

s8 League::update_for_date_russia_awards(Date *date, NewsObject2 *news)
{
    s8 result = update_for_date_2(date, news);
    if (this->is_finished != 0 && this->stage == 0 && news != 0 && this->field_e6 != 0) {
        this->field_4c = 0;
        if (*(s16 *)(this->table_entries + 25) == *(s16 *)(this->table_entries + 84)) {
            this->stage = (char *)1;
            this->child_stages = (char *)allocate(4);
            ((V28_0 *)(s32)this)->call();
            return result;
        }
        this->is_finished = 0;
        this->field_e6 = 0;
        ((V94_1 *)(s32)this)->call();
    }
    return result;
}
