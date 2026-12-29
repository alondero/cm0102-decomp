#include "game.h"
SLOT(26, V68_0, void, (s32, s8, s32, s32, s32));

void League::check_period_winners()
{
    s8 period;
    update_table_status();
    if (this->host_count == 0) {
        period = 1;
    } else {
        if (*(s8 *)&this->group_slots == 0) {
            period = 2;
        } else {
            if (*(s8 *)((s32)this + 248) != 0) {
                return;
            }
            period = 3;
        }
    }
    if ((s32)this->current_stage >= period - 1 && *(s8 *)(*(s32 *)(((s32 *)this->child_stages)[period - 1] + 177) + 55) == 1) {
        Club *winner = (Club *)*(s32 *)*(s32 *)(((s32 *)this->child_stages)[period - 1] + 177);
        for (s32 index = 0; index < this->team_count; index++) {
            if (*(s32 *)(index * 59 + (s32)this->table_entries) == (s32)winner && *(s8 *)(index * 59 + (s32)this->table_entries + 55) == -1) {
                *(s8 *)(index * 59 + (s32)this->table_entries + 55) = 1;
                post_period_winner_news((u32 *)*(s32 *)(index * 59 + (s32)this->table_entries), period);
                ((V68_0 *)this)->call(*(s32 *)(index * 59 + (s32)this->table_entries), this->group_index, 2, 2, 7);
            }
        }
        if (this->host_count == 0) {
            this->host_count = 1;
            return;
        }
        if (*(s8 *)&this->group_slots == 0) {
            *(s8 *)&this->group_slots = 1;
            return;
        }
        *(s8 *)((s32)this + 248) = 1;
    }
}
