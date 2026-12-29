#include "game.h"
struct T {
    s32 update_for_date_2(s32, s32);  // fn_006847c0
};
SLOT(4, V10_0, s8, (s32, s32));
SLOT(10, V28_1, void, ());

u32 League::update_for_date_spa_second_b(Date *date, NewsObject2 *news)
{
    if ((s32)this->current_stage == 7 && ((V10_0 *)*(s32 *)(this->child_stages + 28))->call(0, 0) != 0) {
        ((V28_1 *)(s32)this)->call();
    }
    return ((T *)this)->update_for_date_2((s32)date, (s32)news);
}
