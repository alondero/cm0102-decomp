#include "game.h"
struct T {

};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b63d28;
extern "C" double pow(double, double);
#pragma optimize("p", on)
namespace here {
    s8 fn_00544410(s32, s32);
}

u32 ManagerManager::judge_player_loss(Person *person, Club *club, s32 fee, s8 check_injury)
{
    s32 value;
    s32 value_2;
    char *text;
    s32 value_3;
    double number;
    double number_2;
    s32 player_value;
    s32 player_value_2;
    s32 value_4;
    double number_3;
    s8 wealth_rating;
    Finance *club_finances;
    Club *club_2;
    s32 unused;
    s32 value_5;
    char *text_2;
    s32 value_6;
    double number_4;
    double number_5;
    s32 asking_price;
    Club *player_value_3;
    Person *contract;
    s32 player_value_4;
    Club *club_3;
    s32 unused_2;
    s32 value_7;
    char *text_3;
    s32 value_8;
    Competition *division;
    Nation *nation;
    s8 value_9;
    s32 value_10;
    s32 count;
    s32 result;
    s32 result_2;
    s32 value_11;
    s32 value_12;
    s32 *physios;
    s32 result_3;
    s8 value_13;
    s32 result_4;
    s32 current_injury;
    s8 value_14;
    s32 result_5;
    if (check_injury != 0) {
        current_injury = ((Injury *)(T *)g_00b63d28)->get_current_injury(person);
        if (current_injury != 0 && *(s16 *)(current_injury + 40) > 20) {
            physios = (s32 *)club->physios;
            count = 0;
            value_10 = 0;
            while (count < 3) {
                value_12 = *physios;
                if (value_12 != 0 && *(s32 *)(value_12 + 105) != 0) {
                    fn_009469fa((person->id + 1) * (*(s32 *)value_12 + 1));
                    value_10 = 1;
                    if (player_regen->find_retirement(person, 1) != 0) {
                        result_5 = random_below(here::fn_00544410(*(s32 *)(value_12 + 105), ((NonPlayer *)*(s32 *)(value_12 + 105))->physiotherapy));
                        if (result_5 != 0 || player_regen->find_retirement(person, result_5) != 0) {
                            return 0x2000;
                        }
                    }
                    value_11 = value_12;
                    if (*(s16 *)(current_injury + 40) > random_below(200) + 25) {
                        value_14 = here::fn_00544410(*(s32 *)(value_12 + 105), ((NonPlayer *)*(s32 *)(value_12 + 105))->physiotherapy);
                        result_4 = random_below(-(value_14 * 5) + 205);
                        if (result_4 >= random_below(*(s16 *)(current_injury + 40))) {
                            value_11 = value_12;
                        } else {
                            return 0x2000;
                        }
                    }
                    if (((Injury *)(T *)g_00b63d28)->get_recurring_level(person) != 0) {
                        value_13 = here::fn_00544410(*(s32 *)(value_11 + 105), ((NonPlayer *)*(s32 *)(value_11 + 105))->physiotherapy);
                        result_3 = random_below(value_13 + ((Injury *)(T *)g_00b63d28)->get_recurring_level(person));
                        if (result_3 <= random_below(10)) {
                            value_11 = value_12;
                        } else {
                            return 0x2000;
                        }
                    }
                    if (random_below((s32)(pow((double)here::fn_00544410(*(s32 *)(value_11 + 105), ((NonPlayer *)*(s32 *)(value_11 + 105))->physiotherapy), 3.0) + 100.0)) != 0) {
                        result_2 = random_below(here::fn_00544410(*(s32 *)(value_11 + 105), ((NonPlayer *)*(s32 *)(value_11 + 105))->physiotherapy));
                        if (result_2 > random_below(200)) {
                            result = random_below(person->player->injury_proneness);
                            if (result > random_below(200)) {
                                return 0x2000;
                            }
                        }
                    } else {
                        return 0x2000;
                    }
                }
                count++;
                physios++;
            }
            if (value_10 != 0) {
                fn_009469fa(fn_00946ebb((u32)&value));
            }
            goto L21_l;
            return 0x2000;
        }
    }
L21_l:;
    ;
    contract = contract_manager_2->find_contract(person);
    if (contract != 0) {
        value_9 = ((Bits0_6 *)&contract->nation_contract_expires.leap)->field;
        if (value_9 != 1 && value_9 != 3 && person->club != 0 && is_managed_by_human(club, 1, 1, 0, 0) != 0) {
            number_3 = (double)club->reputation * 0.2;
            value_4 = (s32)(number_3 * number_3);
            if (value_4 < 0x249f0) {
                value_4 = 0x249f0;
            } else if (value_4 > 0x1e8480) {
                value_4 = 0x1e8480;
            }
            if (check_injury == 0) {
                nation = club->nation;
                if (nation != 0 && nation->league_selected != 0) {
                    division = club->division;
                    if (division != 0 && division->id != A_LOWER_DIVISION && count_club_squad(club, 0, 0) < 15) {
                        *(s16 *)(club->id * 73 + (s32)this->club_records + 6) -= 1250;
                        *(s16 *)(club->id * 73 + (s32)this->club_records + 20) -= 1250;
                        *(s16 *)(club->id * 73 + (s32)this->club_records + 22) -= 500;
                        text_3 = this->club_records;
                        value_8 = club->id * 73;
                        value_7 = value_8 + (s32)text_3 + 6;
                        if (*(s16 *)(value_8 + (s32)text_3 + 6) < 1) {
                            *(s16 *)value_7 = 1;
                        }
                        return 512;
                    }
                }
                asking_price = (s32)contract_manager_2->calculate_asking_price(person->club, club, person, 0, 0, 1);
                club_3 = club_of(person);
                player_value_3 = (Club *)contract_manager_2->calculate_player_value(person, club_3, 0, -1, 1);
                if (asking_price > (s32)player_value_3) {
                    asking_price = (s32)player_value_3;
                }
                player_value_4 = contract_manager_2->calculate_player_value(person, person->club, 0, -1, 0);
                if (asking_price > value_4 && player_value_4 >= fee) {
                    number_5 = (double)asking_price;
                    number_4 = (double)fee;
                    if (number_5 > number_4 + number_4 && contract->club_job > 25) {
                        *(s16 *)(club->id * 73 + (s32)this->club_records + 6) -= 1250;
                        *(s16 *)(club->id * 73 + (s32)this->club_records + 20) -= 1250;
                    } else {
                        if (asking_price > 0x4c4b40 && contract->club_job > 0 && number_5 > number_4 * 2.5) {
                            *(s16 *)(club->id * 73 + (s32)this->club_records + 6) -= 1250;
                            *(s16 *)(club->id * 73 + (s32)this->club_records + 20) -= 1250;
                            *(s16 *)(club->id * 73 + (s32)this->club_records + 22) -= 500;
                        } else if (number_5 > number_4 * 6.0) {
                            *(s16 *)(club->id * 73 + (s32)this->club_records + 6) -= 500;
                            *(s16 *)(club->id * 73 + (s32)this->club_records + 20) -= 500;
                            *(s16 *)(club->id * 73 + (s32)this->club_records + 22) -= 250;
                        } else {
                            return 0;
                        }
                        text_2 = this->club_records;
                        value_6 = club->id * 73;
                        value_5 = value_6 + (s32)text_2 + 6;
                        if (*(s16 *)(value_6 + (s32)text_2 + 6) < 1) {
                            *(s16 *)value_5 = 1;
                            return 2048;
                        }
                        return 2048;
                    }
                } else {
                    return 0;
                }
            } else {
                if (fee > ((Finance3 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club))->get_transfer_funds(person, 0, 0, 1, 0) * 12 / 10) {
                    return 2048;
                }
                if (fee > value_4) {
                    player_value = contract_manager_2->calculate_player_value(person, club, 0, -1, 0);
                    club_2 = club_of(person);
                    player_value_2 = contract_manager_2->calculate_player_value(person, club_2, 0, -1, 1);
                    if (player_value > player_value_2) {
                        player_value = player_value_2;
                    }
                    club_finances = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club);
                    if (club_finances != 0) {
                        wealth_rating = club_finances->get_wealth_rating();
                        if (wealth_rating == 2) {
                            number = (double)value_4 * 0.65 + (double)player_value + 1250000.0;
                        } else {
                            number_2 = (double)value_4 * 0.65 + (double)player_value;
                            if (wealth_rating == 1) {
                                number = number_2 + 650000.0;
                            } else {
                                number = number_2 + 65000.0;
                            }
                        }
                        if ((double)(s32)number < (double)fee * 0.275) {
                            *(s16 *)(club->id * 73 + (s32)this->club_records + 6) -= 250;
                            *(s16 *)(club->id * 73 + (s32)this->club_records + 20) -= 500;
                        } else {
                            return 0;
                        }
                    } else {
                        return 0;
                    }
                } else {
                    return 0;
                }
            }
            *(s16 *)(club->id * 73 + (s32)this->club_records + 22) -= 500;
            text = this->club_records;
            value_3 = club->id * 73;
            value_2 = value_3 + (s32)text + 6;
            if (*(s16 *)(value_3 + (s32)text + 6) < 1) {
                *(s16 *)value_2 = 1;
            }
            return 2048;
        }
    }
    return 0;
}
