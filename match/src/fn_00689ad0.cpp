#include "game.h"
SLOT(4, V10_0, s8, (s32, s32));
SLOT(37, V94_1, void, ());

u8 Cup::is_competition_finished(s32 check_groups, s32 run_finish)
{
    s32 i;
    s32 j;
    s32 table_entries;
    table_entries = this->table_entries;
    if (table_entries != 0 && this->field_b5 == 0 && this->is_active != 0) {
        if (this->group_index != -1) {
            if (this->field_dd != 0) {
                return 1;
            }
        } else {
            if (this->field_dd != 0) {
                goto L20_l;
            }
        }
        if (*(s16 *)&this->entrants == -1 && this->team_count > 0) {
            *(s16 *)&this->entrants = (this->team_count - 1) * this->round_count;
        }
        for (j = 0; j < this->team_count; j++) {
            if (*(s8 *)(table_entries + j * 59 + 17) < *(s16 *)&this->entrants) {
                return 0;
            }
        }
        if (has_club_league_table(*(s32 *)this->competition) != 0 && *(s16 *)((s32)this + 169) > 8) {
            if (this->field_e6 != 0) {
                goto L20_l;
            }
            staff_records->record_final_places(this);
        }
        if (this->field_e6 == 0) {
            pay_prize_money();
        }
    L20_l:;
        ;
        if (check_groups == 1 && this->group_index == -1) {
            for (i = 0; i <= this->current_stage; i++) {
                if (((V10_0 *)((s32 *)this->stages)[i])->call(0, 1) == 0) {
                    return 0;
                }
            }
            if (this->current_stage < this->field_2c - 1) {
                return 0;
            }
        }
        if (this->field_dd == 0) {
            if (run_finish != 0) {
                ((V94_1 *)(s32)this)->call();
            }
            this->field_dd = 1;
        }
        return 1;
    }
    return 0;
}
