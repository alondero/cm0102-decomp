#include "game.h"
extern "C" double pow(double, double);
#pragma optimize("p", on)

u32 Finance::float_or_invest_club(Club *club, Finance *account)
{
    s32 balance;
    s32 amount;
    s32 value;
    s32 value_2;
    Nation *nation;
    double number;
    s8 resources;
    NonPlayer *non_player;
    s32 balance_2;
    s32 amount_2;
    s32 value_3;
    s32 reputation;
    s32 value_4;
    s32 value_5;
    s32 resources_2;
    Nation *nation_2;
    s32 value_6;
    Club *club_2;
    u32 value_7;
    s32 cash_balance;
    s32 value_8;
    Nation *nation_3;
    s64 value_9;
    s32 result;
    NonPlayer *non_player_2;
    Person *chairman;
    s16 reputation_2;
    NonPlayer *non_player_3;
    Person *chairman_2;
    Person *chairman_3;
    NonPlayer *non_player_4;
    s16 reputation_3;
    s8 wealth_rating;
    s8 professional_status;
    s32 value_10;
    Nation *nation_4;
    if (club != 0) {
        nation_4 = club->nation;
        if (nation_4 != 0) {
            value_10 = *(s32 *)nation_4;
            if (value_10 != g_009cf510 && value_10 != g_009cf2dc && value_10 != g_009cf3e4 && value_10 != g_009cf408 && value_10 != g_009cf2c0 && value_10 != g_009cf4a8 && value_10 != g_009cf244) {
                professional_status = club->professional_status;
                if (professional_status == 2 || professional_status == 3) {
                    goto L104_l;
                }
            } else {
                goto L104_l;
            }
        }
    }
    wealth_rating = account->get_wealth_rating();
    if (wealth_rating != -2) {
        if (wealth_rating != -1) {
            if (wealth_rating != 0) {
                number = 0.001;
                goto L35_l;
            }
            reputation_3 = club->reputation;
            if (reputation_3 > 0x109a) {
                if (reputation_3 < 0x186a) {
                    chairman_3 = club->chairman;
                    if (chairman_3 != 0) {
                        non_player_4 = chairman_3->non_player;
                        if (non_player_4 != 0 && non_player_4->resources > 15 && chairman_3->ambition > 15) {
                            number = 0.05;
                            goto L35_l;
                        }
                    }
                }
            } else {
                chairman_2 = club->chairman;
                if (chairman_2 != 0) {
                    non_player_3 = chairman_2->non_player;
                    if (non_player_3 != 0 && chairman_2->ambition > 15 && non_player_3->resources > 15) {
                        number = 0.0125;
                        goto L35_l;
                    }
                }
                number = 0.0075;
                goto L35_l;
            }
        } else {
            reputation_2 = club->reputation;
            if (reputation_2 > 0x1482) {
                number = 0.1;
                goto L35_l;
            }
            if (reputation_2 > 3250) {
                goto L34_l;
            }
        }
        number = 0.025;
        goto L35_l;
    }
    if (club->reputation > 3750) {
        number = 0.125;
        goto L35_l;
    }
L34_l:;
    ;
    number = 0.075;
L35_l:;
    ;
    chairman = club->chairman;
    if (chairman != 0) {
        non_player_2 = chairman->non_player;
        if (non_player_2 != 0) {
            result = random_below((s32)(30.0 / number));
            if (random_below(non_player_2->business) > result) {
                value_9 = *(s64 *)account;
                if (random_below(club->chairman->non_player->resources * 0xf4240) > -value_9) {
                    reputation = club->reputation;
                    resources_2 = club->chairman->non_player->resources;
                    if (reputation < resources_2 * 750) {
                        value_5 = (s32)((pow((double)resources_2, 2.0) * 3.0 + 750.0) * (double)reputation + 1000000.0);
                        value_4 = *(s32 *)account;
                        if (*(s64 *)account < 0) {
                            amount_2 = value_5 - value_4;
                        } else {
                            amount_2 = value_5 + value_4;
                        }
                        if (club->reputation < 2000) {
                            value_3 = reputation * reputation + 0x16e360;
                            if (amount_2 > value_3) {
                                amount_2 = value_3;
                            }
                        }
                        nation_3 = club->nation;
                        if (nation_3 != 0) {
                            value_8 = *(s32 *)nation_3;
                            if (value_8 == g_009cf4a8 || value_8 == g_009cf408 || value_8 == g_009cf2c0) {
                                amount_2 = amount_2 / 3;
                            }
                        }
                        cash_balance = account->cash_balance + amount_2;
                        account->field_154 += amount_2;
                        account->cash_balance = cash_balance;
                        value_7 = amount_2 + value_4;
                        club_2 = (Club *)((amount_2 >> 31) + (s32)account->competition + (value_7 < (u32)amount_2));
                        *(s32 *)account = value_7;
                        account->competition = club_2;
                        balance_2 = ((Finance3 *)account)->get_transfer_funds(0, 0, 0, 1, 0);
                        value_6 = (s32)&club->is_plc;
                        if (balance_2 <= 0) {
                            if (*(s8 *)value_6 == 0) {
                                post_club_money_news(club, amount_2, balance_2, 3);
                                goto L76_l;
                            }
                        } else if (*(s8 *)value_6 == 0) {
                            goto L61_l;
                        }
                        if (random_below(4) == 0) {
                            post_club_money_news(club, amount_2, balance_2, 5);
                            goto L76_l;
                        }
                    L61_l:;
                        ;
                        if (random_below(4) == 0 && amount_2 < (s32)((double)(club->reputation * club->reputation) * 0.3) && amount_2 > 0xc350) {
                            post_club_money_news(club, amount_2, balance_2, 6);
                        } else {
                            if (club->is_plc == 0 && club->reputation > 0x128e && random_below(4) == 0) {
                                nation_2 = club->nation;
                                if (nation_2 != 0 && *(s32 *)nation_2 != g_009cf360) {
                                    post_club_money_news(club, amount_2, balance_2, 7);
                                    club->is_plc = 1;
                                    goto L76_l;
                                }
                            }
                            post_club_money_news(club, amount_2, balance_2, 1);
                        }
                    L76_l:;
                        ;
                        non_player = club->chairman->non_player;
                        resources = non_player->resources;
                        if (resources > 5) {
                            non_player->resources = resources - 1;
                        }
                        account->money_state = 0;
                        return 1;
                    }
                    goto L104_l;
                }
                goto L104_l;
            }
            goto L104_l;
        }
    }
    if (club->reputation > random_below((s32)(15000.0 / number)) && random_below(8) == 0) {
        nation = club->nation;
        amount = club->reputation * 1000 + 0xf4240;
        if (nation != 0) {
            value_2 = *(s32 *)nation;
            if (value_2 == g_009cf4a8 || value_2 == g_009cf408 || value_2 == g_009cf2c0) {
                amount = amount / 3;
            }
        }
        account->field_154 += amount;
        account->cash_balance += amount;
        *(s64 *)account += amount;
        balance = ((Finance3 *)account)->get_transfer_funds(0, 0, 0, 1, 0);
        value = (s32)&club->is_plc;
        if (balance <= 0) {
            if (*(s8 *)value == 0) {
                post_club_money_news(club, amount, balance, 3);
                goto L103_l;
            }
        } else if (*(s8 *)value == 0) {
            goto L92_l;
        }
        if (random_below(4) == 0) {
            post_club_money_news(club, amount, balance, 5);
            goto L103_l;
        }
    L92_l:;
        ;
        if (random_below(4) == 0) {
            post_club_money_news(club, amount, balance, 6);
        } else {
            if (club->is_plc == 0 && club->reputation > 0x128e && random_below(4) == 0) {
                post_club_money_news(club, amount, balance, 7);
                club->is_plc = 1;
                account->money_state = 0;
                return 1;
            }
            post_club_money_news(club, amount, balance, 1);
        }
    L103_l:;
        ;
        account->money_state = 0;
        return 1;
    }
L104_l:;
    ;
    return 0;
}
