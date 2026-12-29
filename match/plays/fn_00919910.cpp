#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s32, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(26, V68_0, void, (s32, s32, s32, s32, s32));
SLOT(15, V3c_1, s32, (s8, s32, s32, s32));
void before() {}

void WcEuropeLeague::build_playoffs()
{
    s32 whole_frame[262];
    u8 frame[4];
    Cup *cup;
    s32 fixtures;
    s32 teams;
    s32 stage_object;
    s32 unused;
    s32 runner_count;
    s32 source;
    s32 j;
    s32 i;
    s32 value;
    s32 k;
    s32 offset;
    Club *club;
    s32 value_2;
    s32 value_3;
    Competition *competition;
    Club *bye_club;
    s32 pick;
    s32 m;
    s32 value_4;
    s32 *count;
    s32 entry_total;
    s32 count_2;
    s32 team_entry;
    s32 *count_3;
    s8 host_count;
    s32 entry_index;
    s32 value_5;
    s32 stage;
    s32 count_4;
    s32 unused_2;
    s32 value_6;
    s32 value_7;
    s8 last_group;
    s8 playoff_index;
    s32 group;
    s32 value_8;
    s32 table;
    s32 i_2;
    s32 unused_3;
    s32 value_9;
    s32 value_10;
    if (this->runners_up_index == -1) {
        group = -1;
        if (this->last_group >= -1) {
            do {
                if (group == -1) {
                    table = (s32)this;
                } else {
                    table = ((s32 *)this->stages)[group];
                }
                i_2 = 0;
                if (*(s16 *)(table + 62) > 0) {
                    value_8 = group;
                    do {
                        value_10 = *(s32 *)(table + 177);
                        value_9 = value_10 + i_2 * 59;
                        if (*(s8 *)(value_10 + i_2 * 59 + 55) != 7) {
                            staff_records->record_yearly_award((Club *)*(s32 *)value_9, this->competition, 1052, 100);
                            competition_manager->activate_next_competition((Nation *)*(s32 *)(*(s32 *)(*(s32 *)(table + 177) + i_2 * 59) + 83));
                            value_8 = group;
                        }
                        i_2++;
                    } while (i_2 < *(s16 *)(table + 62));
                    group = value_8;
                }
                group++;
            } while (group <= this->last_group);
        }
    } else {
        playoff_index = this->playoff_index;
        entry_index = -1;
        last_group = this->last_group;
        *whole_frame = -1;
        if (playoff_index == -1) {
            if (last_group >= -1) {
                do {
                    if (entry_index == -1) {
                        stage = (s32)this;
                    } else {
                        stage = ((s32 *)this->stages)[entry_index];
                    }
                    count_4 = 0;
                    if (*(s16 *)(stage + 62) > 0) {
                        value_5 = entry_index;
                        do {
                            value_7 = *(s32 *)(stage + 177);
                            value_6 = value_7 + count_4 * 59;
                            if (*(s8 *)(value_7 + count_4 * 59 + 55) != 7) {
                                staff_records->record_yearly_award((Club *)*(s32 *)value_6, this->competition, 1052, 100);
                                competition_manager->activate_next_competition((Nation *)*(s32 *)(*(s32 *)(*(s32 *)(stage + 177) + count_4 * 59) + 83));
                                value_5 = entry_index;
                            }
                            count_4++;
                        } while (count_4 < *(s16 *)(stage + 62));
                        entry_index = value_5;
                    }
                    entry_index++;
                } while (entry_index <= this->last_group);
            }
        } else {
            host_count = this->host_count;
            if (host_count != 0) {
                runner_count = 6;
                if (host_count != 1) {
                    goto L27_l;
                }
            }
            runner_count = 8;
        L27_l:;
            ;
            entry_total = (s16)runner_count + 1;
            teams = allocate(entry_total * 4);
            count_2 = 0;
            if (teams == 0) {
                REPORT_ERROR(wc_europe_league_source, 1092);
            } else {
                source = ((s32 *)this->stages)[this->runners_up_index];
                if (entry_total > 0) {
                    count_3 = (s32 *)teams;
                    do {
                        team_entry = ((WcAsiaLeague *)source)->get_team_entry(count_2);
                        count_2++;
                        *count_3 = *(s32 *)team_entry;
                        count_3++;
                    } while (count_2 < entry_total);
                }
                pick = random_below(entry_total);
                bye_club = (Club *)((s32 *)teams)[pick];
                ((s32 *)teams)[pick] = ((s32 *)teams)[(s16)runner_count];
                j = -1;
                if (this->last_group >= -1) {
                    do {
                        if (j == -1) {
                            source = (s32)this;
                        } else {
                            source = ((s32 *)this->stages)[j];
                        }
                        offset = 0;
                        for (k = 0; k < *(s16 *)(source + 62); k++) {
                            m = 0;
                            m = 0;
                            if ((s16)runner_count > 0) {
                                value_3 = *(s32 *)(source + 177) + offset;
                                value_4 = *(s32 *)value_3;
                                count = (s32 *)teams;
                                do {
                                    if (*count == value_4) {
                                        goto L42_l;
                                    }
                                    count++;
                                    m++;
                                } while (m < (s16)runner_count);
                            }
                            value_2 = *(s32 *)(source + 177);
                            value_3 = value_2 + offset;
                            club = (Club *)*(s32 *)(value_2 + offset);
                            if (club != bye_club) {
                                if (*(s8 *)(value_3 + 55) != 7) {
                                    staff_records->record_yearly_award(club, this->competition, 1052, 100);
                                    competition_manager->activate_next_competition((Nation *)*(s32 *)(*(s32 *)(*(s32 *)(source + 177) + offset) + 83));
                                }
                                goto L49_l;
                            }
                        L42_l:;
                            ;
                            *(s8 *)(value_3 + 55) = 1;
                            if (((s32 *)teams)[m] == (s32)bye_club) {
                                competition = &competitions[WORLD_CUP_ASIAN_QUALIFYING_SECTION];
                            } else {
                                competition = this->competition;
                            }
                            staff_records->record_individual_award((Club *)*(s32 *)(*(s32 *)(source + 177) + offset), competition, 0, 160, 30);
                        L49_l:;
                            ;
                            offset += 59;
                        }
                        j++;
                    } while (j <= this->last_group);
                }
                value = 0;
                for (i = 0; i < *(s16 *)(source + 62) - (s16)runner_count; i = i + 1, value = value + 59) {
                    ((V68_0 *)(s32)this)->call(*(s32 *)(value + *(s32 *)(source + 177)), -1, 1, 1, 1);
                }
                fixtures = ((V3c_1 *)(s32)this)->call(this->playoff_index, (u32)whole_frame, (u32)&whole_frame[2], 0);
                stage_object = (u32)(new fn_00522e00((s32)this, runner_count, teams, *whole_frame, (s32)this->competition, fixtures, this->year, this->playoff_index, 4, whole_frame[2], 20, 0, 0, 0, 0));
                ((s32 *)this->stages)[this->playoff_index] = stage_object;
                free_memory(teams);
                free_memory(fixtures);
                cup = (Cup *)((s32 *)this->stages)[this->playoff_index];
                if (cup == 0) {
                    REPORT_ERROR(wc_europe_league_source, 1183);
                } else {
                    cup->advance_to_round(0);
                    this->current_stage = this->playoff_index;
                }
            }
        }
    }
}
