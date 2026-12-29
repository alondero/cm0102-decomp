#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
SLOT(37, V94_0, void, ());
SLOT(4, V10_1, void, (s32, s32));

s32 League::award_club_outcome_ita_ser_a(Club *club, s32 outcome, s8 position, s32 arg_d, Preferences *rivals, s32 arg_f)
{
    char text[60];
    s16 i;
    s16 j;
    s32 unused;
    if (position == -1) {
        return award_club_outcome_2(club, outcome, -1, arg_d, rivals, arg_f);
    }
    if ((s8)outcome == 1) {
        this->split_phase = 0;
        clear_table(0);
        for (j = 0; j < this->team_count; j++) {
            if (*(s32 *)((s32)this->table_entries + j * 59) == (s32)club) {
                if (j > 0 && (*(s32 *)((s32)this->table_entries + j * 59 - 59) == (s32)rivals->favourite_staff[0] || *(s32 *)((s32)this->table_entries + j * 59 - 59) == (s32)rivals->favourite_staff[1])) {
                    memcpy((s32 *)text, (s32 *)((s32)this->table_entries + j * 59), 59);
                    memcpy((s32 *)((s32)this->table_entries + j * 59), (s32 *)((s32)this->table_entries + j * 59 - 59), 59);
                    memcpy((s32 *)((s32)this->table_entries + j * 59 - 59), (s32 *)text, 59);
                    *(s8 *)((s32)this->table_entries + j * 59 + 4) = j;
                    *(s8 *)((s32)this->table_entries + j * 59 - 55) = j - 1;
                    *(s8 *)((s32)this->table_entries + j * 59 + 55) = -1;
                    *(s8 *)((s32)this->table_entries + j * 59 - 4) = -1;
                    break;
                }
                if (j < this->team_count && (*(s32 *)(j * 59 + (s32)this->table_entries + 59) == (s32)rivals->favourite_staff[0] || *(s32 *)(j * 59 + (s32)this->table_entries + 59) == (s32)rivals->favourite_staff[1])) {
                    *(s8 *)((s32)this->table_entries + j * 59 + 4) = j;
                    *(s8 *)((s32)this->table_entries + j * 59 + 63) = j + 1;
                    *(s8 *)((s32)this->table_entries + j * 59 + 55) = -1;
                    *(s8 *)((s32)this->table_entries + j * 59 + 114) = -1;
                    break;
                }
            }
        }
        for (i = 0; i < this->team_count; i++) {
            if (*(s8 *)(i * 59 + (s32)this->table_entries + 55) == 1) {
                goto L21_l;
            }
        }
        this->field_e6 = 0;
        this->is_finished = 0;
        ((V94_0 *)(s32)this)->call();
        ((V10_1 *)(s32)this)->call(0, 0);
        this->is_finished = 1;
    }
L21_l:;
    ;
    return -1;
}
