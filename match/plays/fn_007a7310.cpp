#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s16 get_days_until_expiry();  // fn_0085fa00
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00adadfc;
#pragma optimize("p", on)

u8 PlayerRegen::decide_retirement(Person *person, s32 out_record)
{
    s32 values[2];
    s8 result;
    s8 value;
    s32 result_2;
    s16 value_2;
    s16 value_3;
    s16 result_3;
    s32 value_4;
    s32 value_5;
    s16 game_year_2;
    s32 value_6;
    s8 nation_slot_key_nation;
    s16 value_7;
    s16 result_4;
    s16 game_year_3;
    Nation *nation;
    Club *club;
    Player *player;
    Club *club_2;
    s8 value_8;
    s32 morale;
    s32 contract;
    s16 reputation;
    s32 value_9;
    s8 age;
    s16 current_ability;
    Nation *nation_2;
    Competition *division;
    s32 value_10;
    s8 peak_age;
    s8 value_11;
    Player *player_data;
    s8 loyalty;
    Club *club_3;
    s32 value_12;
    s8 value_13;
    u32 value_14;
    s8 job;
    Club *club_4;
    s32 unused;
    result = 0;
    club_4 = club_of(person);
    contract = contract_manager_2->find_contract_with_club(person, club_4);
    if (contract == 0) {
        morale = 156;
    } else {
        morale = *(u8 *)(contract + 61);
    }
    player_data = person->player;
    age = *(s8 *)&person->year_of_birth;
    if (player_data == 0) {
        if (person->non_player != 0) {
            job = person->club_job;
            if (job == 0) {
                job = person->national_job;
                if (job == 0) {
                    job = out_record;
                }
            }
            value_14 = job - 1;
            switch ((s32)value_14) {
            case 7:
            case 8:
                if (age > (s8)(random_below(5) + 60)) {
                } else {
                    goto L128_l;
                }
                break;
            case 0:
            case 1:
            case 3:
                if (age > (s8)(random_below(10) + 70)) {
                } else {
                    goto L128_l;
                }
                break;
            default:
                if (person->club == 0 && person->national_job_nation == 0) {
                    value_13 = random_below(10) + 55;
                } else {
                    value_13 = random_below(5) + 61;
                }
                if (age <= value_13) {
                    goto L128_l;
                }
                break;
            }
        } else if (player_data != 0) {
            goto L27_l;
        }
        *(s8 *)(out_record + 24) = 32;
    } else {
        goto L27_l;
    }
L22_l:;
    ;
    result_2 = 1;
L23_l:;
    ;
    value = result_2;
    result = result_2;
    value_12 = *(s32 *)person;
    *(s8 *)(out_record + 25) = 0;
    *(s32 *)out_record = value_12;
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
        goto L127_l;
    }
    if (club == 0) {
        nation = person->nation;
        if (nation != 0) {
            nation_slot_key_nation = find_nation_slot_key_nation(nation);
            goto L105_l;
        }
        goto L124_l;
    }
    nation_slot_key_nation = get_club_nation_slot(club);
L105_l:;
    ;
    if (nation_slot_key_nation >= 0 && nation_slot_key_nation < 35) {
        result_4 = random_below(95) + *(s32 *)&game_date + 1;
        if (result_4 > 365) {
            result_4 = random_below(60);
            game_year_3 = game_year + 1;
        } else {
            game_year_3 = game_year;
        }
        value_4 = out_record + 8;
        *(s16 *)(out_record + 10) = game_year_3;
        *(s16 *)value_4 = result_4;
        value_6 = nation_slot_key_nation * 72;
        value_7 = random_below(30) + *(s16 *)((u32)g_00b63d75 + value_6);
        value_5 = out_record + 16;
        *(s16 *)value_5 = value_7;
        if (value_7 > 365) {
            *(s16 *)value_5 = random_below(30);
            if (*(s8 *)((u32)g_00b63d7d + value_6) != 0) {
                game_year_2 = game_year + 2;
            } else {
                *(s16 *)(out_record + 18) = game_year + 1;
                goto L118_l;
            }
        } else {
            if (*(s8 *)((u32)g_00b63d7d + value_6) != 0) {
                *(s16 *)(out_record + 18) = game_year + 1;
                goto L118_l;
            }
            game_year_2 = game_year;
        }
        *(s16 *)(out_record + 18) = game_year_2;
    L118_l:;
        ;
        *(Words2 *)(s32)values = *(Words2 *)value_5;
        if (date_earlier((u32)values, value_4) != 0) {
            ((T *)value_5)->copy_date((u32)values, value_4);
            return result_2;
        }
        if (((DbFiles *)value_5)->get_days_since((Club *)*(s32 *)value_4, (Person *)*(s32 *)(value_4 + 4)) < 45) {
            ((T *)value_4)->copy_date((u32)values, value_5);
            return result_2;
        }
        goto L128_l;
    }
L124_l:;
    ;
    value_2 = random_below(20) + *(s32 *)&game_date;
    if (value_2 > 365) {
        result_3 = random_below(10);
        *(s16 *)(out_record + 16) = result_3;
        value_3 = game_year + 1;
        *(s16 *)(out_record + 18) = value_3;
        *(s16 *)(out_record + 8) = result_3;
        *(s16 *)(out_record + 10) = value_3;
        return result_2;
    }
    *(s16 *)(out_record + 8) = value_2;
    *(s16 *)(out_record + 10) = game_year;
    *(s16 *)(out_record + 16) = value_2;
L127_l:;
    ;
    *(s16 *)(out_record + 18) = game_year;
    result = value;
    goto L128_l;
L27_l:;
    ;
    if (player_data->goalkeeper >= 15) {
        peak_age = 34;
    } else {
        if (player_data->attacker < 15) {
            peak_age = 31;
            if (player_data->attacking_midfielder < 15) {
                goto L32_l;
            }
        }
        peak_age = 30;
    }
L32_l:;
    ;
    if (age > peak_age) {
        if (age > 33 && (contract == 0 || *(s32 *)(contract + 69) != 0 && (player_data->attacker == 20 || player_data->attacking_midfielder == 20 || (s8)(*(s8 *)(contract + 79) & 240) == 112))) {
            peak_age--;
        }
        if (person->club != 0 && contract != 0) {
            loyalty = person->loyalty;
            if (*(s32 *)(contract + 12) > loyalty * 750 + 0x1d4c && *(u16 *)(contract + 47) > *(u16 *)&game_year) {
                value_11 = peak_age - 1;
                if (loyalty < 6) {
                    peak_age -= 2;
                } else {
                    peak_age = value_11;
                }
            }
        }
        values[0] = peak_age;
        value_9 = values[0];
        values[0] = player_data->current_reputation;
        reputation = (s32)((1.0 - ((double)age - (double)value_9) * 0.075) * (double)values[0]);
        if (age > 45) {
            result_2 = 1;
            *(s8 *)(out_record + 24) = 1;
            goto L23_l;
        }
        if (age > 34 && person->club == 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 65) {
            result_2 = 1;
            *(s8 *)(out_record + 24) = 1;
            goto L23_l;
        }
        if (age > peak_age + 2 && age > 31) {
            if (contract != 0 && *(s8 *)(contract + 62) > 5) {
                result_2 = 1;
                *(s8 *)(out_record + 24) = 1;
                goto L23_l;
            }
        }
        value_10 = peak_age + 3;
        if (age > value_10 && person->club == 0) {
            result_2 = 1;
            *(s8 *)(out_record + 24) = 1;
            goto L23_l;
        }
        if (age > value_10 && contract != 0 && ((T *)contract)->get_days_until_expiry() < 300) {
            value_8 = morale;
            if (value_8 < 50 && (person->non_player != 0 || person->ambition > random_below(20) && (double)person->player->current_ability < (double)person->player->potential_ability * 0.85)) {
                result_2 = 1;
                *(s8 *)(out_record + 24) = 1;
                goto L23_l;
            }
            goto L70_l;
        }
        value_8 = morale;
    L70_l:;
        ;
        if (reputation > 0x157c) {
            return 0;
        }
        club_2 = person->club;
        if (club_2 != 0) {
            division = club_2->division;
            if (division != 0 && *(s32 *)(g_00adadfc + *(s32 *)division * 4) != 0) {
                if (club_2 != 0) {
                    goto L85_l;
                }
            } else {
                goto L78_l;
            }
        }
        nation_2 = person->nation;
        if (nation_2 == 0 || nation_2->league_selected != 0) {
            goto L85_l;
        }
    L78_l:;
        ;
        if (random_below(3) == 0) {
            result_2 = 1;
            *(s8 *)(out_record + 24) = 1;
            goto L23_l;
        }
        if (person->club != 0 && value_8 < 0) {
            result_2 = 1;
            *(s8 *)(out_record + 24) = 1;
            goto L23_l;
        }
        if (reputation < 3500) {
            result_2 = 1;
            *(s8 *)(out_record + 24) = 1;
            goto L23_l;
        }
        goto L128_l;
    L85_l:;
        ;
        player = person->player;
        current_ability = player->current_ability;
        if (current_ability > 100) {
            return 0;
        }
        if (current_ability < 10) {
            result_2 = 1;
            *(s8 *)(out_record + 24) = 1;
            goto L23_l;
        }
        if (reputation < 1500) {
            result_2 = 1;
            *(s8 *)(out_record + 24) = 1;
            goto L23_l;
        }
        if (club_2 != 0 && value_8 < 0) {
            result_2 = 1;
            *(s8 *)(out_record + 24) = 1;
            goto L23_l;
        }
        if (club_2 == 0) {
            if (random_below(player->stamina * 25) == 0) {
                *(s8 *)(out_record + 24) = 2;
                goto L22_l;
            }
        }
    }
L128_l:;
    ;
    return result;
}
