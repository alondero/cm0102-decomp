#include "game.h"
SLOT(17, V44_0, void, (s32, s32, s32, s32, s32, s32));

void League::mark_qualified_runners_up()
{
    u8 whole_frame[512];
    s32 source;
    League *table;
    if (this->has_marked_runners_up == 0) {
        this->has_marked_runners_up = 1;
        if (this->playoff_stage == -1) {
            Club *best_club = (Club *)*(s32 *)((League *)((s32 *)this->child_stages)[this->runners_up_stage])->table_entries;
            s32 group = -1;
            if (this->last_group_index >= -1) {
                do {
                    if (group == -1) {
                        table = this;
                    } else {
                        table = (League *)((s32 *)this->child_stages)[group];
                    }
                    s32 count = table->team_count;
                    s32 entry = (s32)table->table_entries;
                    for (s32 i = 0; i < count; i = i + 1, entry = entry + 59) {
                        if (*(s32 *)entry == (s32)best_club) {
                            *(s8 *)((s32)table->table_entries + i * 59 + 55) = 7;
                            ((V44_0 *)this)->call((s32)best_club, 7, group, 0, 0, 0);
                            return;
                        }
                    }
                    group++;
                } while (group <= this->last_group_index);
            }
            REPORT_ERROR(wc_europe_league_source, 1631);
            return;
        }
        s32 entry_index = -1;
        if (this->last_group_index >= -1) {
            do {
                if (entry_index == -1) {
                    source = (s32)this;
                } else {
                    source = ((s32 *)this->child_stages)[entry_index];
                }
                s32 playoff = ((s32 *)this->child_stages)[this->playoff_stage];
                if (*(s16 *)(playoff + 62) > 0) {
                    s32 j = 0;
                    do {
                        s32 tie = *(s32 *)(playoff + 167) + j * 6;
                        if (*(s8 *)(tie + 5) == 1) {
                            for (s32 k = 0; k < *(s16 *)(source + 62); k++) {
                                if (*(s32 *)((WcAsiaLeague *)source)->get_team_entry(k) == *(s32 *)tie) {
                                    *(s8 *)(((WcAsiaLeague *)source)->get_team_entry(k) + 55) = 7;
                                    break;
                                }
                            }
                        }
                        j++;
                        playoff = ((s32 *)this->child_stages)[this->playoff_stage];
                    } while (j < *(s16 *)(playoff + 62));
                }
                entry_index++;
            } while (entry_index <= this->last_group_index);
        }
    }
}
