#include "game.h"
struct T {
    s8 get_wealth_rating();  // fn_005986b0
    void post_stand_closure_news(s32, s32, s32);  // fn_0059f900
};
extern "C" s32 g_00adadfc;
#pragma optimize("p", on)
#pragma pack(1)

void Finance::update_club_money_state(Club *club, s32 is_periodic_review)
{
    struct Frame {
        s32 out_info;
        u8 unused[4];
        char out_players[256];
        u8 unused_2[256];
    } frame;
    s8 training;
    Finance *account;
    Club *linked_club;
    s32 value;
    s16 seats;
    s32 seating_capacity;
    Stadium *stadium;
    s32 capacity;
    s16 reputation;
    Stadium *stadium_2;
    s8 training_2;
    Competition *division;
    s8 crowding_score;
    s8 money_state;
    s8 crowding_score_2;
    s8 money_state_2;
    s8 crowding_score_3;
    s8 money_state_3;
    s32 count;
    s32 player_value;
    Person *person;
    Club *contract;
    Club *club_2;
    s32 unused_3;
    s8 money_state_4;
    u32 value_2;
    if (club == 0) {
        REPORT_ERROR(finance_source, 0x20b5);
        account = (Finance *)club;
    } else {
        linked_club = get_linked_club(club, (Person *)&frame.out_info, 1);
        if (linked_club != 0) {
            if (frame.out_info != 0) {
                linked_club = club;
            }
        } else {
            linked_club = club;
        }
        account = (Finance *)(*(s32 *)linked_club * 359 + *(s32 *)this);
    }
    value_2 = ((T *)account)->get_wealth_rating() + 2;
    switch ((s32)value_2) {
    case 1:
        money_state_4 = account->money_state;
        if (money_state_4 != 2) {
            if (money_state_4 == 1) {
                post_club_news(*(s32 *)club);
            }
            account->money_state = 2;
        }
        if (is_periodic_review != 0) {
            if (club->owns_stadium != 0) {
                account->crowding_score++;
            }
            if (club->training == 20 && club->reputation < 0x1c52 && random_below(10) == 0) {
                club->training--;
            }
            if (inject_chairman_cash(club, account) == 0 && invest_in_club(club, account) == 0) {
                clear_club_debt(club, account);
            }
            goto L78_l;
        }
        return;
    case 0:
        if (account->money_state != 1) {
            post_financial_crisis_news(club);
            if (club->is_plc != 0) {
                club->is_plc = 0;
            }
            account->money_state = 1;
            if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                get_combined_squad(club, (u32)frame.out_players, 0);
                frame.out_info = (u32)frame.out_players;
                count = 50;
                do {
                    person = (Person *)*(s32 *)frame.out_info;
                    if (person != 0 && person->player != 0) {
                        club_2 = club_of(person);
                        contract = (Club *)contract_manager_2->find_contract_with_club(person, club_2);
                        if (club_2 == club && contract != 0) {
                            player_value = contract_manager_2->calculate_player_value(person, club_2, 0, -1, 1);
                            if (player_value < person->value) {
                                contract->short_name[22] = contract->short_name[22] | 4;
                                person->value = player_value;
                            }
                        }
                    }
                    count--;
                    frame.out_info += 4;
                } while (count != 0);
            }
            return;
        }
        if (is_periodic_review != 0) {
            if (clear_club_debt(club, account) == 0 && invest_in_club(club, account) == 0) {
                float_or_invest_club(club, account);
            }
            if (club->training == 20 && club->reputation < 0x1c52 && random_below(10) == 0) {
                club->training--;
            }
            if (club->owns_stadium != 0) {
                account->crowding_score += 3;
            }
            goto L78_l;
        }
        return;
    case 3:
        money_state_3 = account->money_state;
        if (money_state_3 != 1) {
            if (money_state_3 == 2) {
                if (money_state_3 != 1) {
                    goto L52_l;
                }
            } else {
                goto L53_l;
            }
        }
        post_club_news(*(s32 *)club);
    L52_l:;
        ;
        account->money_state = 0;
    L53_l:;
        ;
        if (is_periodic_review != 0) {
            crowding_score_3 = account->crowding_score;
            if (crowding_score_3 > 0) {
                account->crowding_score = crowding_score_3 - 1;
            }
            if (float_or_invest_club(club, account) != 0 || inject_chairman_cash(club, account) != 0) {
                goto L78_l;
            }
        } else {
            return;
        }
        break;
    case 4:
        money_state_2 = account->money_state;
        if (money_state_2 != 1) {
            if (money_state_2 == 2) {
                if (money_state_2 != 1) {
                    goto L63_l;
                }
            } else {
                goto L64_l;
            }
        }
        post_club_news(*(s32 *)club);
    L63_l:;
        ;
        account->money_state = 0;
    L64_l:;
        ;
        if (is_periodic_review != 0) {
            crowding_score_2 = account->crowding_score;
            if (crowding_score_2 > 5) {
                account->crowding_score = crowding_score_2 - 1;
            }
            goto L78_l;
        }
        return;
    default:
        money_state = account->money_state;
        if (money_state != 1) {
            if (money_state == 2) {
                if (money_state != 1) {
                    goto L71_l;
                }
            } else {
                goto L72_l;
            }
        }
        post_club_news(*(s32 *)club);
    L71_l:;
        ;
        account->money_state = 0;
    L72_l:;
        ;
        if (is_periodic_review != 0) {
            crowding_score = account->crowding_score;
            if (crowding_score > 10) {
                account->crowding_score = crowding_score - 1;
            }
            if (float_or_invest_club(club, account) != 0 || inject_chairman_cash(club, account) != 0) {
                goto L78_l;
            }
        } else {
            return;
        }
        break;
    }
    invest_in_club(club, account);
L78_l:;
    ;
    division = club->division;
    if (division != 0 && *(s32 *)(g_00adadfc + *(s32 *)division * 4) != 0 && account->crowding_score > 50) {
        stadium_2 = club->stadium;
        if (stadium_2 != 0) {
            if (stadium_2->undersoil_heating != 0 && club->reputation < 0x109a) {
                post_finance_news((u32 *)club, 0, 7);
                club->stadium->undersoil_heating = 0;
                training_2 = club->training;
                if (training_2 == 20) {
                    club->training += -1 - random_below(4);
                    return;
                }
                if (training_2 <= 1 || random_below(training_2) == 0) {
                    return;
                }
            } else if (stadium_2 != 0 && stadium_2->capacity > 2750) {
                stadium = club->stadium;
                reputation = club->reputation;
                capacity = stadium->capacity;
                frame.out_info = capacity;
                if (random_below(reputation) < capacity) {
                    seating_capacity = stadium->seating_capacity;
                    seats = (s16)(s32)((double)frame.out_info * 0.1) / 10 * 10;
                    value = seats;
                    if (seating_capacity > value) {
                        stadium->seating_capacity = seating_capacity - value;
                        ((T *)this)->post_stand_closure_news((s32)club, seats, 1);
                    } else {
                        ((T *)this)->post_stand_closure_news((s32)club, seats, 0);
                    }
                    club->stadium->capacity -= value;
                    club->stadium->expansion_capacity += value;
                    account->crowding_score = 20;
                    training = club->training;
                    if (training > 15) {
                        club->training += -1 - random_below(5);
                        return;
                    }
                    if (training <= 7) {
                        if (training <= 1 || random_below(training) == 0) {
                            return;
                        }
                    } else {
                        goto L103_l;
                    }
                } else {
                    return;
                }
            } else {
                return;
            }
            training = club->training;
        L103_l:;
            ;
            club->training = training - 1;
        }
    }
}
