#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 fn_0054c8e0(s32, s32);
    void add_injury_outbreak(s32, s32, s32, s32);  // fn_0062e820
    void replace_injured_player(s32, s32);  // fn_00775cd0
    void schedule_international_retirement(s32, s32);  // fn_007a7f20
};
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s8 fn_00544410(s32, s32);
}

s32 Injury::injure_player(s8 type, s32 is_starting, Person *player, Preferences *match, s32 notify, s32 competition_id, s8 recurring_level, s32 recurring_only)
{
    struct Frame {
        u8 unused[4];
        s32 values[2];
        u8 unused_2[4];
        char text[8];
        u8 unused_3[512];
    } frame;
    s32 *self = (s32 *)this;
    s32 i;
    Club *club;
    PlayerRegen *player_regen_2;
    s32 value;
    s32 limit;
    s8 year_of_birth;
    s32 limit_2;
    s8 value_2;
    s32 limit_3;
    PlayerRegen *player_regen_3;
    s32 limit_4;
    s32 value_3;
    s8 limit_5;
    s8 *pointer;
    NationalTeams *competition_manager_2;
    s32 value_4;
    s32 favourite_staff;
    s32 limit_6;
    s16 value_5;
    s16 value_6;
    s16 limit_7;
    s8 value_7;
    s16 value_8;
    char *text_2;
    s32 value_9;
    s32 value_10;
    ShortlistManager *player_search;
    TransferManager *transfer_manager;
    TransferManager *transfer_manager_2;
    Club *is_managed_by_human_2;
    Club *club_2;
    s32 j;
    s8 injury_proneness;
    s16 limit_8;
    s32 result;
    s32 count;
    s32 value_11;
    NonPlayer *non_player;
    s32 value_12;
    s8 count_2;
    s32 value_13;
    char *text_3;
    s32 value_14;
    s32 count_3;
    s32 value_15;
    s32 value_16;
    char *allocate_2;
    char *text_4;
    s32 unused_4;
    char *text_5;
    char *text_6;
    s32 record;
    s32 value_17;
    char *text_7;
    s32 value_18;
    s32 last_offset;
    s32 value_19;
    s32 first_offset;
    s8 value_20;
    TrainingManager *training_manager_2;
    text_6 = 0;
    *(s32 *)frame.text = 0;
    if (player == 0) {
        REPORT_ERROR(injury_source, 2185);
        return -1;
    }
    if (*(s32 *)player < person_count) {
        if (player->player == 0) {
            REPORT_ERROR(injury_source, 2198);
            return -1;
        }
        if (type >= 0 && type < 82) {
            ((Injury *)self)->update_player_fitness(player);
            training_manager_2 = training_manager;
            if (training_manager_2 != 0) {
                training_manager_2->update_player_training(player, 0);
            }
            if (recurring_only != 0) {
                if (recurring_level != 0 && *(s32 *)((u32)injury_recurring_levels + type * 13) != 0) {
                    value_20 = recurring_level;
                    if (recurring_level < 0) {
                        if (random_below(recurring_level / 10) == 0) {
                            *(s8 *)(*(s32 *)player * 31 + *self + 18) = type;
                            *(s8 *)(*(s32 *)player * 31 + *self + 19) = 1;
                            return -1;
                        }
                        value_20 = recurring_level;
                    }
                    if (value_20 > 0) {
                        *(s8 *)(*(s32 *)player * 31 + *self + 18) = type;
                        *(s8 *)(*(s32 *)player * 31 + *self + 19) = recurring_level;
                        return -1;
                    }
                }
                return -1;
            }
            text_7 = (char *)*self;
            value_18 = *(s32 *)player * 31;
            value_19 = value_18 + (s32)text_7;
            value_17 = *(s32 *)(value_18 + (s32)text_7 + 14);
            if (value_17 != -1) {
                if (type != 77 && type != 78 && type != 79 && type != 81) {
                    return -1;
                }
                record = value_17 * 48 + self[1];
                last_offset = value_19 + 24;
                first_offset = value_19 + 20;
                *(s16 *)frame.text = *(s16 *)(record + 44);
                ((FileLlist *)self[3])->append_file_record(first_offset, last_offset, (char *)record);
                *(s8 *)record = -1;
                text_6 = 0;
                *(s32 *)(*(s32 *)player * 31 + *self + 14) = -1;
            }
            *(s8 *)(*(s32 *)player * 31 + *self + 29) = type;
            text_4 = (char *)self[1];
            if (text_4 != text_6) {
                text_5 = text_4;
                for (i = 0; i < self[2]; i = i + 1, text_5 = text_5 + 48) {
                    if (*text_5 == -1) {
                        if (i == -1) {
                            break;
                        }
                        goto L40_l;
                    }
                }
            }
            value_14 = self[2] + 100;
            if (text_4 != 0) {
                allocate_2 = (char *)fn_00945667((s32)text_4, value_14 * 48);
            } else {
                allocate_2 = (char *)allocate(value_14 * 48);
            }
            self[1] = (s32)allocate_2;
            if (allocate_2 == 0) {
                REPORT_ERROR(injury_source, 2313);
                return -1;
            }
            value_15 = self[2];
            if (value_15 < value_14) {
                value_16 = value_15 * 48;
                count_3 = value_14 - value_15;
                do {
                    value_16 += 48;
                    count_3--;
                    *(s8 *)(self[1] + value_16 - 48) = -1;
                } while (count_3 != 0);
            }
            i = self[2];
            self[2] = value_14;
        L40_l:;
            ;
            text_3 = (char *)self[1];
            value_4 = i * 48;
            frame.values[0] = value_4;
            *(s8 *)((s32)text_3 + value_4) = type;
            if (match != 0) {
                count_2 = 0;
                while (1) {
                    favourite_staff = (s32)match->favourite_staff[0];
                    value_13 = count_2 * 4;
                    if (*(s32 *)(favourite_staff + value_13 + 215) != (s32)player) {
                        if (*(s32 *)((s32)match->favourite_staff[1] + value_13 + 215) != (s32)player) {
                            count_2++;
                            if (count_2 >= 50) {
                                break;
                            }
                        } else {
                            favourite_staff = (s32)match->favourite_staff[1];
                            goto L85_l;
                        }
                    } else {
                        goto L85_l;
                    }
                }
                goto L45_l;
            L85_l:;
                ;
                if (favourite_staff != 0) {
                    fill_match_record(match, (Club *)favourite_staff, self[1] + value_4 + 1);
                    goto L46_l;
                }
            }
        L45_l:;
            ;
            *(s8 *)(self[1] + value_4 + 26) = -1;
        L46_l:;
            ;
            value_7 = 0;
            value_7 = 0;
            if (player->club != 0) {
                value_11 = 0;
                count = 3;
                do {
                    value_12 = *(s32 *)((s32)player->club + value_11 + 463);
                    if (value_12 != 0) {
                        non_player = (NonPlayer *)*(s32 *)(value_12 + 105);
                        if (non_player != 0 && here::fn_00544410((s32)non_player, non_player->physiotherapy) > value_7) {
                            value_7 = here::fn_00544410(*(s32 *)(*(s32 *)((s32)player->club + value_11 + 463) + 105), *(s8 *)(*(s32 *)(*(s32 *)((s32)player->club + value_11 + 463) + 105) + 30));
                        }
                    }
                    value_11 += 4;
                    count--;
                } while (count != 0);
            }
            value_3 = type * 13;
            limit_7 = *(s16 *)((u32)g_009e7add + value_3) * (-value_7 + 35) / 20;
            result = random_below(value_7 + 5);
            if (result > random_below(20)) {
                limit_7 -= random_below(limit_7);
            }
            if (type == 81) {
                limit_7 = 0;
            }
            year_of_birth = *(s8 *)&player->year_of_birth;
            value_6 = limit_7 + *(s32 *)frame.text;
            if (type != 81 && *(s16 *)((u32)g_009e7adb + value_3) > 10) {
                if (year_of_birth > 30) {
                    limit_8 = player->player->injury_proneness + year_of_birth - 35;
                    if (limit_8 > 0) {
                        value_6 += random_below(limit_8);
                    }
                }
                injury_proneness = player->player->injury_proneness;
                if (injury_proneness > 10) {
                    value_6 += random_below((s16)(injury_proneness - 10));
                }
            }
            value_5 = *(s16 *)((u32)g_009e7adb + value_3) + value_6;
            limit_6 = value_5;
            *(s32 *)frame.text = (u16)value_5;
            for (j = 0; j < limit_6; j++) {
                if (*(u8 *)(*(s32 *)player * 79 + (s32)person_contract_index + 10) >= 100) {
                    break;
                }
                if (random_below(player->player->natural_fitness * 5 + 12) == 0) {
                    *(s8 *)(*(s32 *)player * 79 + (s32)person_contract_index + 10) += 1;
                }
            }
            if (is_starting == 0) {
                club_2 = player->club;
                if (club_2 != 0) {
                    is_managed_by_human_2 = (Club *)is_managed_by_human(club_2, 0, 1, 0, 0);
                    if (is_managed_by_human_2 == 0 && value_5 >= 100 && has_first_contract_flag(player, is_managed_by_human_2) == 0) {
                        transfer_manager_2 = (TransferManager *)(g_00de1f54);
                        if (transfer_manager_2 != 0) {
                            *(s8 *)((s32)transfer_manager_2->player_search->club_budgets + *(s32 *)player->club * 9 + 8) = 100;
                        }
                    }
                }
                if (limit_6 >= random_below(50) + 30) {
                    transfer_manager = (TransferManager *)(g_00de1f54);
                    if (transfer_manager != 0) {
                        player_search = transfer_manager->player_search;
                        if (player_search != 0) {
                            player_search->withdraw_person_interest(player, 0);
                        }
                    }
                }
            }
            value = frame.values[0];
            value_10 = *(s32 *)frame.text;
            *(s16 *)(self[1] + value + 40) = value_10;
            *(s16 *)(self[1] + value + 44) = value_10;
            frame.values[0] = *(s8 *)((u32)g_009e7adf + value_3);
            *(s16 *)(self[1] + value + 42) = (s32)((double)limit_6 * ((double)frame.values[0] * 0.01));
            text_2 = (char *)self[1];
            value_8 = *(s16 *)((s32)text_2 + value + 40);
            value_9 = (s32)text_2 + value;
            if (*(s16 *)(value_9 + 42) + 60 < value_8) {
                *(s16 *)(value_9 + 42) = value_8 - 60;
            }
            *(s16 *)(self[1] + value + 46) = *(s16 *)(self[1] + value + 42);
            if (is_starting != 0) {
                ((T *)(self[1] + value + 32))->copy_date((u32)frame.text, ((T *)&game_date)->fn_0054c8e0((u32)frame.values, random_below(limit_6) + 1));
            } else {
                ((T *)(self[1] + value + 32))->copy_date((u32)frame.values, (u32)&game_date);
            }
            ((Injury *)self)->update_player_fitness(player);
            ((Injury *)self)->send_injury_news(player, self[1] + value, competition_id);
            *(s32 *)(*(s32 *)player * 31 + *self + 14) = i;
            value_2 = recurring_level;
            if (recurring_level != 0) {
                value_2 = recurring_level;
                if (*(s32 *)((u32)injury_recurring_levels + value_3) != 0) {
                    value_2 = recurring_level;
                    if (recurring_level < 0) {
                        if (random_below(recurring_level / 10) == 0) {
                            *(s8 *)(*(s32 *)player * 31 + *self + 18) = type;
                            if (random_below(recurring_level) == 0) {
                                *(s8 *)(*(s32 *)player * 31 + *self + 19) = 1;
                            }
                            value_2 = recurring_level;
                            goto L97_l;
                        }
                        value_2 = recurring_level;
                    }
                    if (value_2 > 0) {
                        *(s8 *)(*(s32 *)player * 31 + *self + 18) = type;
                        *(s8 *)(*(s32 *)player * 31 + *self + 19) = value_2;
                    }
                }
            }
        L97_l:;
            ;
            if (player->national_job_nation != 0) {
                competition_manager_2 = competition_manager;
                if (competition_manager_2 != 0) {
                    ((T *)competition_manager_2)->replace_injured_player((s32)player, *(s16 *)(self[1] + value + 40));
                }
            }
            *(s8 *)(*(s32 *)player * 31 + *self + 28) = 0;
            ((Injury *)self)->inflict_recurring_injury(*(s32 *)player * 31 + *self, self[1] + value);
            pointer = (s8 *)(*self + *(s32 *)player * 31);
            if (pointer[18] == type && value_2 >= 0) {
                pointer[19]++;
                limit_5 = *(s8 *)(*(s32 *)player * 31 + *self + 19);
                if (limit_5 > 1) {
                    limit_4 = -*(s16 *)((u32)g_009e7adb + value_3) + 200;
                    if (limit_4 <= 5) {
                        limit_4 = 5;
                    }
                    if (recurring_level > 0) {
                        limit_4 = limit_4 / recurring_level;
                    }
                    frame.values[0] = random_below(limit_5);
                    if (frame.values[0] > random_below(limit_4)) {
                        player_regen_3 = player_regen;
                        if (player_regen_3 != 0) {
                            ((T *)player_regen_3)->schedule_international_retirement((s32)player, *(s16 *)(self[1] + value + 42));
                        }
                    }
                }
            }
            if (year_of_birth > 36) {
                limit_3 = *(s16 *)(self[1] + value + 42);
                if (limit_3 > -player->player->injury_proneness - *(s8 *)&player->year_of_birth + 120 && random_below(limit_3) > -*(s8 *)&player->year_of_birth + 90) {
                    player_regen_2 = player_regen;
                    if (player_regen_2 != 0) {
                        goto L131_l;
                    }
                    goto L132_l;
                }
            }
            if (year_of_birth > 33) {
                limit_2 = *(s16 *)(self[1] + value + 42);
                if (limit_2 > -player->player->injury_proneness - *(s8 *)&player->year_of_birth + 150 && random_below(limit_2) > -*(s8 *)&player->year_of_birth + 90) {
                    player_regen_2 = player_regen;
                    if (player_regen_2 != 0) {
                        goto L131_l;
                    }
                    goto L132_l;
                }
            }
            if (year_of_birth > 31) {
                limit = *(s16 *)(self[1] + value + 42);
                if (limit > -*(s8 *)&player->year_of_birth + 300 && random_below(limit) > -*(s8 *)&player->year_of_birth + 200) {
                    player_regen_2 = player_regen;
                    if (player_regen_2 != 0) {
                        goto L131_l;
                    }
                    goto L132_l;
                }
            }
            if (*(s16 *)(self[1] + value + 42) > 500 && random_below(player->player->natural_fitness + 5) == 0) {
                player_regen_2 = player_regen;
                if (player_regen_2 == 0) {
                    goto L132_l;
                }
            } else {
                goto L132_l;
            }
        L131_l:;
            ;
            ((T *)player_regen_2)->schedule_international_retirement((s32)player, *(s16 *)(self[1] + value + 42));
        L132_l:;
            ;
            if (notify != 0 && (type == 1 || type == 0 || type == 2)) {
                club = player->club;
                if (club != 0) {
                    ((T *)self)->add_injury_outbreak((u32)&game_date, type, *(s32 *)club, 0);
                }
            }
            return i;
        }
        print_to_text(text_buffer, g_009e7fbc, type);
        REPORT_ERROR(injury_source, 2206);
        return -1;
    }
    return -1;
}
