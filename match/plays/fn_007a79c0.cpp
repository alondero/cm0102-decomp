#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
struct Words2 {
    u32 at[2];
};
#pragma optimize("p", on)

u8 PlayerRegen::decide_initial_retirement(Person *person, s32 out_record)
{
    s32 values[2];
    s8 result;
    s8 value;
    s32 result_2;
    s32 value_2;
    s32 value_3;
    s16 game_year_2;
    s32 value_4;
    s8 nation_slot_key_nation;
    s16 value_5;
    s16 result_3;
    s16 game_year_3;
    Nation *nation;
    Club *club;
    Player *player_data;
    Club *club_2;
    s8 short_name;
    Club *contract;
    s16 adjusted_reputation;
    s32 value_6;
    s16 current_ability;
    Nation *nation_2;
    s8 age;
    s16 current_reputation;
    s32 value_7;
    s8 peak_age;
    Club *club_3;
    s32 value_8;
    s8 value_9;
    u32 value_10;
    s8 job;
    Club *club_4;
    s32 unused;
    result = 0;
    if (person->club == 0) {
        return 0;
    }
    club_4 = club_of(person);
    contract = (Club *)contract_manager_2->find_contract_with_club(person, club_4);
    if (contract == 0) {
        short_name = -100;
    } else {
        short_name = contract->short_name[5];
    }
    age = *(s8 *)&person->year_of_birth;
    player_data = person->player;
    if (player_data == 0) {
        if (person->non_player != 0) {
            job = person->club_job;
            if (job == 0) {
                job = person->national_job;
                if (job == 0) {
                    job = out_record;
                }
            }
            value_10 = job - 1;
            switch ((s32)value_10) {
            case 7:
            case 8:
                if (age > (s8)(random_below(5) + 60)) {
                } else {
                    goto L89_l;
                }
                break;
            case 0:
            case 1:
            case 3:
                if (age > (s8)(random_below(10) + 70)) {
                } else {
                    goto L89_l;
                }
                break;
            default:
                if (person->club == 0 && person->national_job_nation == 0) {
                    value_9 = random_below(10) + 55;
                } else {
                    value_9 = random_below(5) + 61;
                }
                if (age <= value_9) {
                    goto L89_l;
                }
                break;
            }
        } else if (player_data != 0) {
            goto L29_l;
        }
        *(s8 *)(out_record + 24) = 32;
    } else {
        goto L29_l;
    }
L24_l:;
    ;
    result_2 = 1;
L25_l:;
    ;
    value = result_2;
    result = result_2;
    value_8 = *(s32 *)person;
    *(s8 *)(out_record + 25) = 0;
    *(s32 *)out_record = value_8;
    club_3 = person->club;
    if (club_3 != 0) {
        *(s32 *)(out_record + 4) = *(s32 *)club_3;
    } else {
        *(s32 *)(out_record + 4) = -1;
    }
    club = person->club;
    if (club == 0 && person->nation == 0) {
        *(s16 *)(out_record + 8) = *(s32 *)&game_date + 1;
        *(s16 *)(out_record + 10) = game_year;
        *(s16 *)(out_record + 16) = *(s32 *)&game_date + 1;
        *(s16 *)(out_record + 18) = game_year;
        return result_2;
    }
    if (club == 0) {
        nation = person->nation;
        if (nation != 0) {
            nation_slot_key_nation = find_nation_slot_key_nation(nation);
            goto L69_l;
        }
        goto L88_l;
    }
    nation_slot_key_nation = get_club_nation_slot(club);
L69_l:;
    ;
    if (nation_slot_key_nation >= 0 && nation_slot_key_nation < 35) {
        result_3 = random_below(95) + *(s32 *)&game_date + 1;
        if (result_3 > 365) {
            result_3 = random_below(60);
            game_year_3 = game_year + 1;
        } else {
            game_year_3 = game_year;
        }
        value_2 = out_record + 8;
        *(s16 *)(out_record + 10) = game_year_3;
        *(s16 *)value_2 = result_3;
        value_4 = nation_slot_key_nation * 72;
        value_5 = random_below(30) + *(s16 *)((u32)g_00b63d75 + value_4);
        value_3 = out_record + 16;
        *(s16 *)value_3 = value_5;
        if (value_5 > 365) {
            *(s16 *)value_3 = random_below(30);
            if (*(s8 *)((u32)g_00b63d7d + value_4) != 0) {
                game_year_2 = game_year + 2;
            } else {
                *(s16 *)(out_record + 18) = game_year + 1;
                goto L82_l;
            }
        } else {
            if (*(s8 *)((u32)g_00b63d7d + value_4) != 0) {
                *(s16 *)(out_record + 18) = game_year + 1;
                goto L82_l;
            }
            game_year_2 = game_year;
        }
        *(s16 *)(out_record + 18) = game_year_2;
    L82_l:;
        ;
        *(Words2 *)(s32)values = *(Words2 *)value_3;
        if (date_earlier((u32)values, value_2) != 0) {
            ((T *)value_3)->copy_date((u32)values, value_2);
            return result_2;
        }
        if (((DbFiles *)value_3)->get_days_since((Club *)*(s32 *)value_2, (Person *)*(s32 *)(value_2 + 4)) < 45) {
            ((T *)value_2)->copy_date((u32)values, value_3);
            return result_2;
        }
        goto L89_l;
    }
L88_l:;
    ;
    *(s16 *)(out_record + 8) = *(s32 *)&game_date + 1;
    *(s16 *)(out_record + 10) = game_year;
    *(s16 *)(out_record + 16) = *(s32 *)&game_date + 1;
    *(s16 *)(out_record + 18) = game_year;
    result = value;
    goto L89_l;
L29_l:;
    ;
    if (player_data->goalkeeper >= 15) {
        peak_age = 34;
    } else {
        if (player_data->attacker < 15) {
            peak_age = 31;
            if (player_data->attacking_midfielder < 15) {
                goto L34_l;
            }
        }
        peak_age = 30;
    }
L34_l:;
    ;
    if (age > peak_age) {
        values[0] = age;
        value_7 = values[0];
        values[0] = peak_age;
        current_reputation = player_data->current_reputation;
        values[0] = (s16)(s32)(1.0 - ((double)value_7 - (double)values[0]) * 0.1);
        value_6 = values[0];
        values[0] = current_reputation;
        adjusted_reputation = (s32)((double)value_6 * (double)values[0]);
        if (age > 45) {
            result_2 = 1;
            *(s8 *)(out_record + 24) = 1;
            goto L25_l;
        }
        club_2 = person->club;
        if (club_2 != 0) {
            if (club_2->division != 0) {
                if (club_2 != 0) {
                    goto L47_l;
                }
            } else {
                goto L42_l;
            }
        }
        nation_2 = person->nation;
        if (nation_2 == 0 || nation_2->league_selected != 0) {
            goto L47_l;
        }
    L42_l:;
        ;
        if (random_below(3) != 0) {
            result_2 = 1;
            *(s8 *)(out_record + 24) = 1;
            goto L25_l;
        }
        if (person->club != 0 && short_name < 0) {
            result_2 = 1;
            *(s8 *)(out_record + 24) = 1;
            goto L25_l;
        }
        goto L89_l;
    L47_l:;
        ;
        if (adjusted_reputation >= 0x1388) {
            return 0;
        }
        current_ability = player_data->current_ability;
        if (current_ability > 80) {
            return 0;
        }
        if (current_ability < 10) {
            result_2 = 1;
            *(s8 *)(out_record + 24) = 1;
            goto L25_l;
        }
        if (adjusted_reputation < 1500) {
            result_2 = 1;
            *(s8 *)(out_record + 24) = 1;
            goto L25_l;
        }
        if (club_2 != 0 && short_name < 0) {
            result_2 = 1;
            *(s8 *)(out_record + 24) = 1;
            goto L25_l;
        }
        if (club_2 == 0) {
            if (random_below(player_data->stamina * 25) == 0) {
                *(s8 *)(out_record + 24) = 2;
                goto L24_l;
            }
        }
    }
L89_l:;
    ;
    return result;
}
