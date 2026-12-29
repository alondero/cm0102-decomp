#include "game.h"
struct T {
    s8 get_wealth_rating();  // fn_005986b0
    void post_board_answer_news(s32, s32, s32);  // fn_006a9350
};
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae2a38;
#pragma optimize("p", on)

void ManagerManager::answer_board_request(Club *club, s8 request)
{
    s32 balance;
    s16 current_reputation;
    s32 value;
    char *text;
    s32 value_2;
    s32 value_3;
    s32 days_since;
    NonPlayer *non_player;
    Person *chairman;
    s32 value_4;
    s8 ambition;
    Person *chairman_2;
    s32 result;
    s8 limit;
    double number;
    s8 value_5;
    NonPlayer *non_player_2;
    Person *chairman_3;
    s8 value_6;
    char *standing;
    s32 value_7;
    u32 value_8;
    s16 current_reputation_2;
    s32 value_9;
    s32 reputation;
    s16 reputation_2;
    s32 result_2;
    NonPlayer *non_player_3;
    Person *chairman_4;
    s16 reputation_3;
    s32 value_10;
    double number_2;
    s32 value_11;
    s32 value_12;
    s8 value_13;
    s32 result_3;
    Person *chairman_5;
    s32 value_14;
    s16 current_reputation_3;
    s8 training;
    s64 value_15;
    s16 reputation_4;
    s16 current_reputation_4;
    double number_3;
    s32 capacity;
    Stadium *stadium;
    double attendance;
    Person *chairman_6;
    s32 value_16;
    s32 value_17;
    s16 current_reputation_5;
    u32 value_18;
    s32 value_19;
    s8 window_index;
    u16 game_year_2;
    Club *game_date_2;
    Nation *nation;
    s8 value_20;
    s32 value_21;
    char *text_2;
    s32 value_22;
    s8 request_limit;
    NonPlayer *non_player_4;
    Person *chairman_7;
    s8 value_23;
    Person *manager;
    window_index = 0;
    if (club != 0 && club->division != 0) {
        manager = club->manager;
        if (manager != 0 && manager->non_player != 0 && is_human_club(club) == 0) {
            *(s8 *)(club->id * 73 + (s32)this->club_records + 4) += 1;
            chairman_7 = club->chairman;
            if (chairman_7 != 0) {
                non_player_4 = chairman_7->non_player;
                if (non_player_4 != 0) {
                    request_limit = non_player_4->patience / 5 + 2;
                    goto L9_l;
                }
            }
            request_limit = 3;
        L9_l:;
            ;
            value_22 = club->id * 73;
            text_2 = this->club_records;
            value_21 = value_22 + (s32)text_2;
            value_23 = *(s8 *)(value_22 + (s32)text_2 + 4);
            if (value_23 == request_limit && request != 5) {
                ((T *)this)->post_board_answer_news((s32)club, request, 12);
                return;
            }
            if (value_23 > request_limit && request != 5) {
                ((T *)this)->post_board_answer_news((s32)club, request, 10);
                *(s16 *)(club->id * 73 + (s32)this->club_records + 6) -= 250;
                return;
            }
            if (*(s16 *)(value_21 + 6) < 3500 && request != 5) {
                ((T *)this)->post_board_answer_news((s32)club, request, 5);
                return;
            }
            value_20 = *(s8 *)(value_21 + 3);
            if ((s8)((s8)(value_20 * 8) >> 4) == request && (s8)(*(s8 *)(value_21 + 2) & 32) != 0) {
                ((T *)this)->post_board_answer_news((s32)club, request, 3);
                return;
            }
            *(s8 *)(value_21 + 3) = (request & 15) * 2 | value_20 & 225;
            nation = clubs[club->id].nation;
            if (nation != 0) {
                window_index = find_nation_slot_key_nation(nation);
                value_7 = 0;
                if (window_index >= 0) {
                    value_7 = 0;
                    if (window_index >= 35) {
                        goto L31_l;
                    }
                } else {
                    goto L31_l;
                }
            }
            game_date_2 = (Club *)*(s32 *)&game_date;
            game_year_2 = game_year;
            value_19 = window_index * 72;
            if ((s16)(s32)game_date_2 <= *(s16 *)((u32)&g_00b63d8a + value_19) || game_year_2 != (u16)*(s16 *)((u32)g_00b63d8c + value_19)) {
                value_7 = 0;
                if (game_year_2 <= *(u16 *)((u32)g_00b63d8c + value_19)) {
                    goto L31_l;
                }
            }
            if ((s16)(s32)game_date_2 >= *(s16 *)((u32)&g_00b63d99 + value_19) || game_year_2 != (u16)*(s16 *)((u32)g_00b63d9b + value_19)) {
                value_7 = 0;
                if (game_year_2 >= *(u16 *)((u32)g_00b63d9b + value_19)) {
                    goto L31_l;
                }
            }
            value_7 = 1;
        L31_l:;
            ;
            standing = ((CompStats *)*(s32 *)(*(s32 *)(g_00adadfc + club->division->id * 4) + 8))->find_club_record(club);
            if (standing != 0) {
                balance = ((Finance *)(T *)g_00ae2a38)->get_club_finances(club);
                if (balance != 0) {
                    value_18 = request - 1;
                    switch ((s32)value_18) {
                    case 0:
                        current_reputation_5 = club->manager->non_player->current_reputation;
                        if (current_reputation_5 >= 0x1388 && current_reputation_5 >= club->reputation - 1500) {
                            if ((s8)(*(s8 *)(club->id * 73 + (s32)this->club_records + 2) & 64) != 0) {
                                ((T *)this)->post_board_answer_news((s32)club, request, 6);
                                return;
                            }
                            stadium = club->stadium;
                            if (stadium != 0 && club->owns_stadium != 0) {
                                capacity = stadium->capacity;
                                if (capacity <= 0x124f8) {
                                    if (capacity > 0x61a8) {
                                        value_17 = *(s32 *)(balance + 4);
                                        if (value_17 <= 0) {
                                            if (value_17 >= 0) {
                                                if (*(u32 *)balance < 0x7270e0) {
                                                    ((T *)this)->post_board_answer_news((s32)club, request, 2);
                                                    return;
                                                }
                                            } else {
                                                goto L133_l;
                                            }
                                        }
                                    } else {
                                        value_16 = balance + 4;
                                        if (capacity > 0x3a98) {
                                            if (*(s32 *)value_16 <= 0) {
                                                if (*(s32 *)value_16 >= 0) {
                                                    if (*(u32 *)balance < 0x4c4b40) {
                                                        ((T *)this)->post_board_answer_news((s32)club, request, 2);
                                                        return;
                                                    }
                                                } else {
                                                    goto L133_l;
                                                }
                                            }
                                        } else if (*(s32 *)value_16 <= 0 && (*(s32 *)value_16 < 0 || *(u32 *)balance < 0x2625a0)) {
                                            goto L133_l;
                                        }
                                    }
                                    attendance = (double)club->attendance;
                                    chairman_6 = club->chairman;
                                    number_3 = (double)capacity * 0.85;
                                    if (chairman_6 != 0) {
                                        if (attendance > number_3 && random_below(chairman_6->ambition) != 0) {
                                            ((T *)this)->post_board_answer_news((s32)club, request, 0);
                                            *(s8 *)(club->id * 73 + (s32)this->club_records + 2) = *(s8 *)(club->id * 73 + (s32)this->club_records + 2) | 64;
                                            return;
                                        }
                                        goto L170_l;
                                    }
                                    if (attendance > number_3 && random_below(5) != 0) {
                                        ((T *)this)->post_board_answer_news((s32)club, request, 0);
                                        *(s8 *)(club->id * 73 + (s32)this->club_records + 2) = *(s8 *)(club->id * 73 + (s32)this->club_records + 2) | 64;
                                        return;
                                    }
                                    goto L170_l;
                                }
                            } else {
                                ((T *)this)->post_board_answer_news((s32)club, request, 7);
                                return;
                            }
                        } else {
                            goto L186_l;
                        }
                        break;
                    case 1:
                        current_reputation_4 = club->manager->non_player->current_reputation;
                        if (current_reputation_4 >= 0x109a && current_reputation_4 >= club->reputation - 1500) {
                            if ((s8)(*(s8 *)(club->id * 73 + (s32)this->club_records + 2) & 128) != 0) {
                                ((T *)this)->post_board_answer_news((s32)club, request, 6);
                                return;
                            }
                            training = club->training;
                            value_15 = *(s64 *)balance;
                            if (value_15 < training * 0x1e848 + 0x3d090) {
                                goto L133_l;
                            }
                            reputation_4 = club->reputation;
                            if ((reputation_4 <= 0x1c52 || training >= 20) && (reputation_4 <= 0x128e || training >= 15) && (reputation_4 <= 3250 || training >= 10) && (value_15 <= 0x1312d0 || training >= 6)) {
                                if (club->chairman != 0) {
                                    if (club->chairman->ambition - club->training + 10 < random_below(20)) {
                                        ((T *)this)->post_board_answer_news((s32)club, request, 4);
                                        return;
                                    }
                                } else if (-club->training + 20 < random_below(20)) {
                                    break;
                                }
                                ((T *)this)->post_board_answer_news((s32)club, request, 0);
                                *(s8 *)(club->id * 73 + (s32)this->club_records + 2) = *(s8 *)(club->id * 73 + (s32)this->club_records + 2) | 128;
                                return;
                            }
                            ((T *)this)->post_board_answer_news((s32)club, request, 0);
                            *(s8 *)(club->id * 73 + (s32)this->club_records + 2) = *(s8 *)(club->id * 73 + (s32)this->club_records + 2) | 128;
                            return;
                        }
                        goto L186_l;
                    case 2:
                        current_reputation_3 = club->manager->non_player->current_reputation;
                        if (current_reputation_3 >= 0x1388 && current_reputation_3 >= club->reputation - 1500) {
                            value_14 = (s32)this->club_records + club->id * 73;
                            if (*(s32 *)(value_14 + 40) != 0) {
                                ((T *)this)->post_board_answer_news((s32)club, request, 6);
                                return;
                            }
                            if (*(s64 *)balance < 0x2625a0) {
                                goto L133_l;
                            }
                            if (*(double *)(value_14 + 56) > *(double *)(value_14 + 48)) {
                                ((T *)this)->post_board_answer_news((s32)club, request, 8);
                                return;
                            }
                            chairman_5 = club->chairman;
                            if (chairman_5 != 0) {
                                result_3 = random_below(chairman_5->ambition);
                            } else {
                                result_3 = random_below(5);
                            }
                            if (result_3 != 0) {
                                value_12 = club->id * 73 + (s32)this->club_records;
                                value_11 = ((Finance3 *)balance)->get_transfer_funds(0, 0, 0, 1, 0) + (s32)*(double *)(value_12 + 56);
                                reputation_2 = club->reputation;
                                if (reputation_2 > 0x1d4c) {
                                    reputation = reputation_2;
                                    value_10 = reputation * 0x1388 - 0x17d7840;
                                } else {
                                    reputation = club->reputation;
                                    if (reputation_2 > 0x1482) {
                                        value_10 = reputation * 1000 - 0x225510;
                                    } else {
                                        value_10 = reputation * 100 - 0x6ddd0;
                                    }
                                }
                                if ((s8)value_7 != 0) {
                                    value_13 = *(s8 *)(value_12 + 44) - standing[114];
                                    if (value_13 > 4) {
                                        number_2 = (double)value_10 * 1.5;
                                    } else if (value_13 <= 0) {
                                        number_2 = (double)value_10 * 0.25;
                                    } else {
                                        goto L116_l;
                                    }
                                } else {
                                    number_2 = (double)value_10 * 0.75;
                                }
                                value_10 = (s32)number_2;
                            L116_l:;
                                ;
                                if (value_11 > value_10) {
                                    ((T *)this)->post_board_answer_news((s32)club, request, 4);
                                    return;
                                }
                                reputation_3 = club->reputation;
                                if (reputation_3 > 0x1d4c) {
                                    value_9 = reputation * 0x1388 - 0x1efe920;
                                } else if (reputation_3 > 0x109a) {
                                    value_9 = reputation * 1000 - 0x225510;
                                } else {
                                    value_9 = reputation * 100 + 0xc350;
                                }
                                if (value_9 > *(s64 *)balance) {
                                    chairman_4 = club->chairman;
                                    if (chairman_4 != 0) {
                                        non_player_3 = chairman_4->non_player;
                                        if (non_player_3 != 0) {
                                            result_2 = random_below(non_player_3->business);
                                            goto L132_l;
                                        }
                                    }
                                    result_2 = random_below(10);
                                L132_l:;
                                    ;
                                    if (result_2 != 0) {
                                        goto L133_l;
                                    }
                                }
                                *(s32 *)(club->id * 73 + (s32)this->club_records + 40) = value_9;
                                ((T *)this)->post_board_answer_news((s32)club, request, 0);
                                return;
                            }
                        } else {
                            goto L186_l;
                        }
                        break;
                    case 3:
                        current_reputation_2 = club->manager->non_player->current_reputation;
                        if (current_reputation_2 >= 0x1388 && current_reputation_2 >= club->reputation - 1500) {
                            if (*(s8 *)(club->id * 73 + (s32)this->club_records + 5) != 0) {
                                ((T *)this)->post_board_answer_news((s32)club, request, 6);
                                return;
                            }
                            if (*(s32 *)(balance + 20) > 0xea60) {
                                ((T *)this)->post_board_answer_news((s32)club, request, 4);
                                return;
                            }
                            chairman_3 = club->chairman;
                            if (chairman_3 != 0) {
                                non_player_2 = chairman_3->non_player;
                                if (non_player_2 != 0) {
                                    value_5 = 10 - non_player_2->business;
                                    goto L145_l;
                                }
                            }
                            value_5 = 0;
                        L145_l:;
                            ;
                            value_8 = ((T *)balance)->get_wealth_rating() + 1;
                            switch ((s32)value_8) {
                            case 3:
                                limit = value_5 + 15;
                                break;
                            case 2:
                                limit = value_5 + 10;
                                break;
                            case 1:
                                limit = value_5 + 5;
                                break;
                            case 0:
                                limit = value_5 - 5;
                                break;
                            default:
                                limit = value_5 - 15;
                                break;
                            }
                            if ((s8)value_7 != 0) {
                                value_6 = *(s8 *)(club->id * 73 + (s32)this->club_records + 44) - standing[114];
                                if (value_6 > 4) {
                                    number = (double)limit * 1.5;
                                } else if (value_6 <= 0) {
                                    number = (double)limit * 0.25;
                                } else {
                                    goto L159_l;
                                }
                            } else {
                                number = (double)limit * 0.75;
                            }
                            limit = (s32)number;
                        L159_l:;
                            ;
                            result = random_below(limit);
                            if (result > random_below(100)) {
                                chairman_2 = club->chairman;
                                if (chairman_2 != 0 && chairman_2->non_player != 0) {
                                    ambition = chairman_2->ambition;
                                    if (ambition > 5) {
                                        *(s8 *)(club->id * 73 + (s32)this->club_records + 5) = ambition - 5;
                                    } else {
                                        *(s8 *)(club->id * 73 + (s32)this->club_records + 5) = 5;
                                    }
                                } else {
                                    *(s8 *)(club->id * 73 + (s32)this->club_records + 5) = random_below(10) + 5;
                                }
                                ((Finance *)balance)->adjust_wage_budget(*(s8 *)(club->id * 73 + (s32)this->club_records + 5));
                                ((T *)this)->post_board_answer_news((s32)club, request, 0);
                                return;
                            }
                            goto L170_l;
                        }
                        goto L186_l;
                    case 4:
                        value_4 = club->id * 73 + (s32)this->club_records;
                        if (((Bits0_1 *)(value_4 + 3))->field != 0) {
                            ((T *)this)->post_board_answer_news((s32)club, request, 6);
                            return;
                        }
                        if (*(s16 *)(value_4 + 6) > 0x10b3) {
                            goto L170_l;
                        }
                        days_since = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&club->manager->joined_club, (Person *)club->manager->joined_club.leap);
                        chairman = club->chairman;
                        if (chairman != 0) {
                            non_player = chairman->non_player;
                            if (non_player != 0) {
                                value_3 = days_since - non_player->patience * 10;
                                goto L175_l;
                            }
                        }
                        value_3 = days_since - 100;
                    L175_l:;
                        ;
                        if (value_3 < 180) {
                            *(s8 *)(club->id * 73 + (s32)this->club_records + 3) = *(s8 *)(club->id * 73 + (s32)this->club_records + 3) | 1;
                            *(s16 *)(club->id * 73 + (s32)this->club_records + 6) += 1250;
                            value_2 = club->id * 73;
                            text = this->club_records;
                            value = value_2 + (s32)text + 6;
                            if (*(s16 *)(value_2 + (s32)text + 6) < 0x10b3) {
                                *(s16 *)value = 0x10b3;
                            }
                            ((T *)this)->post_board_answer_news((s32)club, request, 0);
                            return;
                        }
                        ((T *)this)->post_board_answer_news((s32)club, request, 9);
                        return;
                    case 5:
                        current_reputation = club->manager->non_player->current_reputation;
                        if (current_reputation >= 0x1388 && current_reputation >= club->reputation - 1500) {
                            if (*(s64 *)balance < 0x7a120) {
                                ((T *)this)->post_board_answer_news((s32)club, request, 2);
                            }
                            return;
                        }
                        goto L186_l;
                    default:
                        return;
                    }
                    ((T *)this)->post_board_answer_news((s32)club, request, 4);
                    return;
                L133_l:;
                    ;
                    ((T *)this)->post_board_answer_news((s32)club, request, 2);
                    return;
                L170_l:;
                    ;
                    ((T *)this)->post_board_answer_news((s32)club, request, 4);
                    return;
                L186_l:;
                    ;
                    ((T *)this)->post_board_answer_news((s32)club, request, 11);
                }
            }
        }
    }
}
