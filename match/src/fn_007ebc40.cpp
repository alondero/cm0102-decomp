#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
SLOT(37, V94_0, void, ());

s32 League::award_club_outcome_rus_prm(Club *club, s32 outcome, s8 stage, s32 place, Preferences *preferences_2, s32 extra)
{
    char text[60];
    s16 j;
    s16 i;
    s32 unused;
    if (stage == -1) {
        return award_club_outcome_2(club, outcome, -1, place, preferences_2, extra);
    }
    if ((s8)outcome == 1) {
        for (i = 0; i < this->team_count; i++) {
            if (*(s32 *)((s32)this->table_entries + i * 59) == (s32)club) {
                if (i > 0 && (*(s32 *)((s32)this->table_entries + i * 59 - 59) == (s32)preferences_2->favourite_staff[0] || *(s32 *)((s32)this->table_entries + i * 59 - 59) == (s32)preferences_2->favourite_staff[1])) {
                    memcpy((s32 *)text, (s32 *)((s32)this->table_entries + i * 59), 59);
                    memcpy((s32 *)((s32)this->table_entries + i * 59), (s32 *)((s32)this->table_entries + i * 59 - 59), 59);
                    memcpy((s32 *)(i * 59 + (s32)this->table_entries - 59), (s32 *)text, 59);
                    *(s8 *)(i * 59 + (s32)this->table_entries + 4) = i;
                    *(s8 *)(i * 59 + (s32)this->table_entries - 55) = i - 1;
                    *(s8 *)(i * 59 + (s32)this->table_entries + 55) = -1;
                    *(s8 *)(i * 59 + (s32)this->table_entries - 4) = -1;
                    break;
                }
                if (i < this->team_count && (*(s32 *)(i * 59 + (s32)this->table_entries + 59) == (s32)preferences_2->favourite_staff[0] || *(s32 *)(i * 59 + (s32)this->table_entries + 59) == (s32)preferences_2->favourite_staff[1])) {
                    *(s8 *)((s32)this->table_entries + i * 59 + 4) = i;
                    *(s8 *)(i * 59 + (s32)this->table_entries + 63) = i + 1;
                    *(s8 *)(i * 59 + (s32)this->table_entries + 55) = -1;
                    *(s8 *)(i * 59 + (s32)this->table_entries + 114) = -1;
                    break;
                }
            }
        }
        for (j = 0; j < this->team_count; j++) {
            if (*(s8 *)(j * 59 + (s32)this->table_entries + 55) == 1) {
                goto L21_l;
            }
        }
        this->field_e6 = 0;
        this->is_finished = 0;
        ((V94_0 *)(s32)this)->call();
        this->is_finished = 1;
    }
L21_l:;
    ;
    return -1;
}
