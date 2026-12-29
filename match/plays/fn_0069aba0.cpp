#include "game.h"
extern "C" s32 g_00adadfc;
SLOT(38, V98_0, s32, ());
#pragma optimize("p", on)
struct T {
    s32 fn_00456770(s32, s32);
};

void ManagerManager::consider_sacking(Club *club, s8 extra_check)
{
    u8 text[8];
    LinkedList *pending_sackings;
    s8 sacking_reason;
    s32 club_id;
    s32 current_reputation;
    NonPlayer *non_player;
    NonPlayer *non_player_2;
    Person *manager;
    s32 value;
    char *text_2;
    s32 value_2;
    s32 result;
    Person *manager_2;
    NonPlayer *non_player_3;
    Person *manager_3;
    s32 value_3;
    char *text_3;
    s32 value_4;
    s32 result_2;
    Person *manager_4;
    Person *chairman;
    LinkedList *pending_sackings_2;
    s8 sacking_reason_2;
    s32 club_id_2;
    NonPlayer *non_player_4;
    Person *chairman_2;
    s16 result_3;
    s32 value_5;
    s16 value_6;
    NonPlayer *non_player_5;
    Person *chairman_3;
    s32 club_record;
    s32 value_7;
    s32 value_8;
    s16 count;
    s16 count_2;
    s8 *count_3;
    s32 value_9;
    s8 value_10;
    s8 value_11;
    NonPlayer *non_player_6;
    Person *chairman_4;
    s32 value_12;
    s8 value_13;
    CompStats *comp_stats;
    s32 value_14;
    Competition *division;
    s32 result_4;
    NonPlayer *non_player_7;
    Person *chairman_5;
    s32 manager_5;
    s16 value_15;
    s32 value_16;
    if (((T *)&game_date)->fn_00456770(*(s32 *)&g_00dd6ec8, (s32)g_00dd6ecc) == 0 && (s8)(*(s8 *)(club->id * 73 + (s32)this->club_records + 2) & 2) == 0 && (extra_check == 0 || remove_pending_job_offer(club) == 0) && *(s16 *)(club->id * 73 + (s32)this->club_records + 6) <= 0x10b3 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&club->manager->joined_club, (Person *)club->manager->joined_club.leap) >= 150) {
        manager_5 = (s32)club->manager;
        if (manager_5 != 0) {
            value_16 = *(s32 *)(manager_5 + 105);
            if (value_16 != 0) {
                value_15 = *(s16 *)(value_16 + 10);
                if (value_15 > 0x1388 && (s16)(club->reputation - 750) < value_15 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(manager_5 + 62), (Person *)*(s32 *)(manager_5 + 66)) < 400) {
                    chairman_5 = club->chairman;
                    if (chairman_5 != 0) {
                        non_player_7 = chairman_5->non_player;
                        if (non_player_7 != 0) {
                            result_4 = random_below(non_player_7->patience);
                            goto L17_l;
                        }
                    }
                    result_4 = random_below(10);
                L17_l:;
                    ;
                    if (result_4 != 0) {
                        *(s16 *)(club->id * 73 + (s32)this->club_records + 6) = 0x10b3;
                        return;
                    }
                }
            }
        }
        value_6 = *(s16 *)(club->id * 73 + (s32)this->club_records + 6);
        if (value_6 > 3500) {
            value_5 = 10;
        } else {
            value_5 = value_6 > 3000 ? 200 : 500;
        }
        division = club->division;
        if (division != 0) {
            value_14 = *(s32 *)(g_00adadfc + division->id * 4);
            if (value_14 != 0) {
                comp_stats = (CompStats *)*(s32 *)(value_14 + 8);
                if (comp_stats != 0) {
                    club_record = (s32)comp_stats->find_club_record(club);
                    if (club_record != 0) {
                        chairman_4 = club->chairman;
                        if (chairman_4 != 0) {
                            non_player_6 = chairman_4->non_player;
                            if (non_player_6 != 0) {
                                value_11 = non_player_6->patience >> 1;
                                goto L30_l;
                            }
                        }
                        value_11 = 5;
                    L30_l:;
                        ;
                        value_12 = *(s32 *)(g_00adadfc + club->division->id * 4);
                        value_13 = *(s8 *)(value_12 + 191);
                        if ((value_13 == 0 || *(u8 *)(club_record + 116) > value_13 || *(u8 *)(club_record + 4) <= -value_11 + 30) && (((V98_0 *)value_12)->call() == 0 || *(u8 *)(club_record + 116) > *(s8 *)(*(s32 *)(g_00adadfc + club->division->id * 4) + 190) || *(u8 *)(club_record + 4) <= -value_11 + 30)) {
                            count_2 = 0;
                            count = 0;
                            value_9 = -club_record - 20;
                            count_3 = (s8 *)(club_record + 24);
                            do {
                                value_10 = *count_3;
                                if (value_10 == 3) {
                                    count_2 += 3;
                                } else if (value_10 == 2) {
                                    count_2++;
                                } else if (value_10 == 1) {
                                    count_2++;
                                } else if (value_10 != -3) {
                                    goto L45_l;
                                }
                                count++;
                            L45_l:;
                                ;
                                count_3--;
                            } while (value_9 + (s32)count_3 >= 0);
                            if (count > 0 && (double)(count_2 / count) > 2.0) {
                                return;
                            }
                            value_8 = *(s32 *)(club_record + 25);
                            if (value_8 > 1) {
                                if ((s16)value_5 != 10 && value_8 <= 2) {
                                    if ((s16)value_5 == 200) {
                                        value_5 = 50;
                                    }
                                } else {
                                    return;
                                }
                            } else {
                                value_7 = *(s32 *)(club_record + 65);
                                if (value_7 > 1) {
                                    if ((s16)value_5 != 10 && value_7 <= 3) {
                                        if ((s16)value_5 == 200) {
                                            value_5 = 100;
                                        }
                                    } else {
                                        return;
                                    }
                                } else if (*(s32 *)(club_record + 85) > 1) {
                                    value_5 = (s32)((double)(s16)value_5 * 1.5);
                                } else if (*(s32 *)(club_record + 45) > 1) {
                                    if ((s16)value_5 == 10) {
                                        value_5 = 200;
                                    } else if ((s16)value_5 == 200) {
                                        value_5 = 300;
                                    }
                                }
                            }
                        } else {
                            return;
                        }
                    }
                }
            }
        }
        result_3 = value_5;
        if (player_regen->get_retirement_flags(club->manager) != 0) {
            result_3 = (s32)((double)(s16)value_5 * 0.25);
        }
        chairman_3 = club->chairman;
        if (chairman_3 != 0) {
            non_player_5 = chairman_3->non_player;
            if (non_player_5 != 0) {
                if (random_below((s16)(non_player_5->patience * 50)) <= result_3) {
                    goto L73_l;
                }
                return;
            }
        }
        if (random_below(500) > result_3) {
            return;
        }
    L73_l:;
        ;
        chairman_2 = club->chairman;
        if (chairman_2 != 0) {
            non_player_4 = chairman_2->non_player;
            if (non_player_4 != 0) {
                if (random_below(non_player_4->patience + 1) == 0) {
                    if (bring_forward_board_match(club) == 0) {
                        goto L80_l;
                    }
                    return;
                }
                goto L80_l;
            }
        }
        if (random_below(11) == 0 && bring_forward_board_match(club) != 0) {
            return;
        }
    L80_l:;
        ;
        if (club->manager != 0 && is_managed_by_human(club, 0, 1, 0, 0) == 0 && player_regen->get_retirement_flags(club->manager) == 0 && random_below(club->manager->pressure) == 0 && random_below(4) == 0) {
            club_id_2 = club->id;
            *(s32 *)&text[2] = club_id_2;
            *(s8 *)text = 2;
            sacking_reason_2 = pick_sacking_reason(club_id_2);
            pending_sackings_2 = this->pending_sackings;
            *(s8 *)&text[1] = sacking_reason_2;
            pending_sackings_2->append_item((u32)text, 6);
            *(s8 *)(club->id * 73 + (s32)this->club_records + 2) = *(s8 *)(club->id * 73 + (s32)this->club_records + 2) | 2;
            return;
        }
        chairman = club->chairman;
        if (chairman != 0 && chairman->non_player != 0) {
            if ((is_human_club(club) != 0 || club->division != 0) && random_below(club->chairman->non_player->patience) < 5 && random_below(20) != 0) {
                manager_4 = club->manager;
                if (manager_4 != 0 && manager_4->non_player != 0) {
                    result_2 = rate_manager_candidate(manager_4, club, 0, 5);
                } else {
                    result_2 = 0;
                }
                if (result_2 > find_best_candidate_score(club, club->manager) + 450) {
                    *(s16 *)(club->id * 73 + (s32)this->club_records + 6) = (s32)((double)*(s16 *)(club->id * 73 + (s32)this->club_records + 6) * 0.9);
                    text_3 = this->club_records;
                    value_4 = club->id * 73;
                    value_3 = value_4 + (s32)text_3 + 6;
                    if (*(s16 *)(value_4 + (s32)text_3 + 6) < 1) {
                        *(s16 *)value_3 = 1;
                    }
                    if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(club->id * 73 + (s32)this->club_records + 24), (Person *)*(s32 *)(club->id * 73 + (s32)this->club_records + 28)) > 30) {
                        announce_board_statement(club, 1);
                    }
                    return;
                }
                manager_3 = club->manager;
                if (manager_3 != 0) {
                    non_player_3 = manager_3->non_player;
                    if (non_player_3 != 0) {
                        non_player_3->current_reputation -= 250;
                        non_player = club->manager->non_player;
                        current_reputation = 1500;
                        if (non_player->current_reputation < 1500) {
                        } else {
                            goto L123_l;
                        }
                    } else {
                        goto L123_l;
                    }
                } else {
                    goto L123_l;
                }
            } else {
                if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(club->id * 73 + (s32)this->club_records + 24), (Person *)*(s32 *)(club->id * 73 + (s32)this->club_records + 28)) > 14) {
                    announce_board_statement(club, 2);
                }
                return;
            }
        } else {
            if ((is_human_club(club) != 0 || club->division != 0) && random_below(3) == 0) {
                manager_2 = club->manager;
                if (manager_2 != 0 && manager_2->non_player != 0) {
                    result = rate_manager_candidate(manager_2, club, 0, 5);
                } else {
                    result = 0;
                }
                if (result > find_best_candidate_score(club, club->manager) + 450) {
                    *(s16 *)(club->id * 73 + (s32)this->club_records + 6) = (s32)((double)*(s16 *)(club->id * 73 + (s32)this->club_records + 6) * 0.9);
                    text_2 = this->club_records;
                    value_2 = club->id * 73;
                    value = value_2 + (s32)text_2 + 6;
                    if (*(s16 *)(value_2 + (s32)text_2 + 6) < 1) {
                        *(s16 *)value = 1;
                    }
                    if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(club->id * 73 + (s32)this->club_records + 24), (Person *)*(s32 *)(club->id * 73 + (s32)this->club_records + 28)) > 30) {
                        announce_board_statement(club, 1);
                    }
                    return;
                }
            }
            manager = club->manager;
            if (manager != 0) {
                non_player_2 = manager->non_player;
                if (non_player_2 != 0) {
                    non_player_2->current_reputation -= 250;
                    non_player = club->manager->non_player;
                    current_reputation = 1;
                    if (non_player->current_reputation >= 1) {
                        goto L123_l;
                    }
                } else {
                    goto L123_l;
                }
            } else {
                goto L123_l;
            }
        }
        non_player->current_reputation = current_reputation;
    L123_l:;
        ;
        club_id = club->id;
        *(s32 *)&text[2] = club_id;
        *(s8 *)text = 1;
        sacking_reason = pick_sacking_reason(club_id);
        pending_sackings = this->pending_sackings;
        *(s8 *)&text[1] = sacking_reason;
        pending_sackings->append_item((u32)text, 6);
        *(s8 *)(club->id * 73 + (s32)this->club_records + 2) = *(s8 *)(club->id * 73 + (s32)this->club_records + 2) | 2;
    }
}
