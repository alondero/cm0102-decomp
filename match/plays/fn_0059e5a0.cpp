#include "game.h"
#pragma optimize("p", on)

u32 Finance::invest_in_club(Club *club, Finance *account)
{
    s32 result;
    s32 value;
    double number;
    s32 value_2;
    Person *chairman;
    Nation *nation;
    if (club->reputation >= 0x128e && club->is_plc == 0) {
        if (club != 0) {
            nation = club->nation;
            if (nation != 0) {
                s32 value_3 = nation->id;
                if (value_3 == WALES || value_3 == REPUBLIC_OF_IRELAND || value_3 == NORTHERN_IRELAND) {
                    return 0;
                }
            }
        }
        s8 wealth_rating = account->get_wealth_rating();
        if (wealth_rating != -2) {
            if (wealth_rating != -1) {
                number = 0.001;
            } else {
                number = 0.1;
            }
        } else {
            number = 0.25;
        }
        chairman = club->chairman;
        if (chairman != 0 && chairman->non_player != 0 && club->is_plc == 0) {
            result = random_below((s32)(30.0 / number));
            if (club->chairman->non_player->business > result) {
                s32 resources = club->chairman->non_player->resources;
                if (resources > random_below(5) + 10) {
                    s32 reputation = club->reputation;
                    double unused = *(double *)account;
                    s32 investment = (resources * 20 + 150) * reputation + 0xb71b0;
                    if (investment * 10 < -*(s64 *)account) {
                        investment = (s32)-((double)*(s64 *)account * 0.1);
                    }
                    if (club->reputation < 2000) {
                        s32 value_4 = reputation * reputation + 0x16e360;
                        if (investment > value_4) {
                            investment = value_4;
                        }
                    } else {
                        double number_2 = (double)investment;
                        double number_3 = (double)(reputation * reputation) * 0.25;
                        if (number_2 > number_3) {
                            value_2 = 1;
                        } else {
                            value_2 = 0;
                        }
                        if (investment > value_2 + 0x3d0900) {
                            if (number_2 > number_3) {
                                investment = 0x3d0901;
                            } else {
                                investment = 0x3d0900;
                            }
                        }
                    }
                    account->field_154 += investment;
                    account->cash_balance += investment;
                    u32 value_5 = investment + account->field_0;
                    Club *competition = (Club *)((investment >> 31) + (s32)account->competition + (value_5 < (u32)investment));
                    account->field_0 = value_5;
                    account->competition = competition;
                    post_club_money_news(club, investment, ((Finance3 *)account)->get_transfer_funds(0, 0, 0, 1, 0), 3);
                } else {
                    return 0;
                }
            } else {
                return 0;
            }
        } else if (random_below((s32)(4.0 / number)) == 0 && club->is_plc == 0) {
            s32 reputation_2 = club->reputation;
            double unused_2 = *(double *)account;
            s32 amount = reputation_2 * 250 + 0xb71b0;
            if (amount * 10 < -*(s64 *)account) {
                amount = (s32)-((double)*(s64 *)account * 0.1);
            }
            if (club->reputation < 2000) {
                result = reputation_2 * reputation_2 + 0x16e360;
                if (amount > result) {
                    amount = result;
                }
            } else {
                double number_4 = (double)amount;
                double number_5 = (double)(reputation_2 * reputation_2) * 0.25;
                if (number_4 > number_5) {
                    value = 1;
                } else {
                    value = 0;
                }
                if (amount > value + 0x3d0900) {
                    if (number_4 > number_5) {
                        amount = 0x3d0901;
                    } else {
                        amount = 0x3d0900;
                    }
                }
            }
            account->field_154 += amount;
            s32 cash_balance = account->cash_balance + amount;
            u32 value_6 = amount + account->field_0;
            Club *competition_2 = (Club *)((amount >> 31) + (s32)account->competition + (value_6 < (u32)amount));
            account->field_0 = value_6;
            account->cash_balance = cash_balance;
            account->competition = competition_2;
            post_club_money_news(club, amount, ((Finance3 *)account)->get_transfer_funds(0, 0, 0, 1, 0), 3);
        } else {
            return 0;
        }
        account->money_state = 0;
        return 1;
    }
    return 0;
}
