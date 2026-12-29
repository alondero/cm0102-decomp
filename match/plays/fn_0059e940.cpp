#include "game.h"
extern "C" s32 g_00ae23a8;
#pragma optimize("p", on)

u32 Finance::clear_club_debt(Club *club, Finance *account)
{
    s32 amount;
    s32 transfer_funds;
    s32 amount_2;
    double number;
    double number_2;
    Competition *division;
    double number_3;
    s32 result;
    double number_4;
    NonPlayer *non_player;
    Person *chairman;
    s8 wealth_rating;
    wealth_rating = account->get_wealth_rating();
    if (wealth_rating != -2) {
        if (wealth_rating != -1) {
            number_3 = 0.001;
        } else if (club->reputation > 0x109a) {
            number_3 = 0.2;
        } else {
            number_3 = 0.05;
        }
    } else if (club->reputation > 0x109a) {
        number_3 = 0.4;
    } else {
        number_3 = 0.25;
    }
    division = club->division;
    if (division != 0) {
        number_2 = (double)club->reputation * 0.002 / (double)division->reputation;
        if (number_2 < 0.75) {
            number_2 = 0.75;
        }
    } else {
        number_2 = 0.5;
    }
    chairman = club->chairman;
    if (chairman != 0) {
        non_player = chairman->non_player;
        if (non_player != 0) {
            if (random_below(non_player->interference) == 0) {
                number_4 = (double)club->reputation * number_2;
                if ((double)random_below((s32)(15000.0 / number_3)) < number_4) {
                    amount_2 = club->reputation * 1000 - account->field_0 + 0xf4240;
                    if (amount_2 > 0x2625a00 && club->reputation < random_below(2500) + 2000) {
                        amount_2 = -account->field_0;
                    }
                    account->cash_balance += amount_2;
                    account->field_154 += amount_2;
                    *(s64 *)account += amount_2;
                    transfer_funds = ((Finance3 *)account)->get_transfer_funds(0, 0, 0, 1, 0);
                    if (club->chairman != 0) {
                        if (club->nation != 0 && random_below(1000) != 0) {
                            club->chairman->nation = club->nation;
                        } else {
                            result = random_below(nation_count);
                            club->chairman->nation = (Nation *)(g_00ae23a8 + result * 290);
                        }
                        club->chairman->first_name = pick_first_name(club->chairman->nation);
                        club->chairman->common_name = pick_common_name(club->chairman->nation);
                        club->chairman->second_name = pick_second_name(club->chairman->nation);
                        if (club->chairman->non_player != 0) {
                            club->chairman->non_player->patience = random_below(20) + 1;
                            club->chairman->non_player->business = random_below(20) + 1;
                            club->chairman->non_player->interference = random_below(20) + 1;
                            club->chairman->non_player->resources = random_below(20) + 1;
                            if (club->chairman->non_player->resources < 5) {
                                club->chairman->non_player->resources = random_below(20) + 1;
                            }
                        }
                    }
                    post_club_money_news(club, amount_2, transfer_funds, 2);
                    goto L37_l;
                }
            }
            return 0;
        }
    }
    if (random_below(20) == 0) {
        number = (double)club->reputation * number_2;
        if ((double)random_below((s32)(15000.0 / number_3)) < number) {
            amount = club->reputation * 1000 - account->field_0 + 0xf4240;
            if (amount > 0x2625a00 && club->reputation < random_below(2500) + 2000) {
                amount = -account->field_0;
            }
            account->cash_balance += amount;
            account->field_154 += amount;
            *(s64 *)account += amount;
            post_club_money_news(club, amount, ((Finance3 *)account)->get_transfer_funds(0, 0, 0, 1, 0), 2);
        } else {
            return 0;
        }
    } else {
        return 0;
    }
L37_l:;
    ;
    account->money_state = 0;
    return 1;
    return 0;
}
