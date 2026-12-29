#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
    s32 count_results_in_period(s32, s32, s32, s32, s32);  // fn_0058d710
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" double pow(double, double);
#pragma optimize("p", on)
namespace here {
    s32 fn_00945a60(s32, s32) throw();
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

u32 TransferManager::is_work_permit_refused(Person *person, Nation *nation, Club *contract, Club *permit, s32 is_random)
{
    s32 values[4];
    s32 games;
    s32 total;
    s16 played;
    s32 percent_needed;
    s32 needed;
    s16 i;
    FifaRankings *calendar;
    u16 year;
    s8 month;
    s32 first_year;
    s16 team_games;
    s32 shifts;
    s16 new_games;
    s8 age;
    Nation *home_nation;
    u8 caps;
    Player *player;
    s32 second_name;
    s32 name;
    NonPlayer *staff;
    s32 own_contract;
    u16 matches;
    s32 other_contract;
    u16 internationals;
    s32 person_id;
    other_contract = 0;
    own_contract = (s32)contract_manager_2->find_contract(person);
    other_contract = 0;
    if (own_contract != 0 && ((Bits0_6 *)(own_contract + 53))->field != 2) {
        other_contract = own_contract;
        own_contract = 0;
    }
    if (permit == 0) {
        if (person != 0 && *(s32 *)person >= person_count) {
            goto L20_l;
        }
        person_id = *(s32 *)person;
        if ((s8)(*(s8 *)((s32)this->person_flags + person_id * 8) & 32) != 0) {
            values[0] = person_id;
            permit = (Club *)here::fn_00946464((u32)values, (s32)this->work_permits, this->work_permit_count, 14, (u32)compare_ids_empty_last);
            if (permit == 0) {
                goto L20_l;
            }
        } else {
            goto L20_l;
        }
    }
    if (contract == 0) {
        internationals = *(u16 *)&permit->name[2];
        if (*(u16 *)permit->name <= internationals * 3 && internationals >= 4) {
            goto L20_l;
        }
    } else {
        if (own_contract != 0 && ((T *)&contract->name[41])->fn_00456740(*(s32 *)(own_contract + 45), *(s32 *)(own_contract + 49)) != 0 || other_contract != 0 && *(s32 *)contract->name != *(s32 *)(other_contract + 4)) {
            matches = *(u16 *)&permit->name[2];
            if (*(u16 *)permit->name > matches * 3 || matches < 4) {
                goto L11_l;
            }
        }
        if (own_contract == 0 || ((T *)&contract->name[41])->fn_00456740(*(s32 *)(own_contract + 45), *(s32 *)(own_contract + 49)) != 0) {
            goto L20_l;
        }
    }
L11_l:;
    ;
    return 1;
L20_l:;
    ;
    staff = person->non_player;
    if (staff != 0 && person->player == 0) {
        return staff->world_reputation > 160;
    }
    if (game_year == 2001) {
        name = (s32)person->first_name;
        if (name != 0) {
            if (here::fn_00945a60(name, (u32)g_009b5ac0) != 0 && contract != 0) {
                if (strcmp(clubs[*(s32 *)contract->name].name, g_00a8eb48) == 0) {
                    goto L11_l;
                }
            }
            if (game_year != 2001) {
                goto L37_l;
            }
        }
        second_name = (s32)person->first_name;
        if (second_name != 0 && here::fn_00945a60(second_name, (u32)g_009b5ab0) != 0 && contract != 0) {
            if (strcmp(clubs[*(s32 *)contract->name].name, g_00a8eb48) == 0) {
                goto L11_l;
            }
        }
    }
L37_l:;
    ;
    player = person->player;
    if (is_random != 0) {
        if (player != 0 && player->world_reputation > random_below(1000) + 0x1f40) {
            return 1;
        }
    } else if (player != 0 && player->world_reputation > 0x2134) {
        goto L11_l;
    }
    if (contract != 0 && *(s32 *)&contract->name[8] > 0x88b7) {
        goto L11_l;
    }
    age = *(s8 *)&person->year_of_birth;
    if (age < 24 && player != 0 && player->potential_ability > 190) {
        goto L11_l;
    }
    caps = *(u8 *)&person->international_caps;
    if (caps < 5) {
        return 0;
    }
    if (caps > 20) {
        home_nation = person->nation;
        if (home_nation != 0 && home_nation->reputation > 3000 && age < 32) {
            goto L11_l;
        }
    }
    team_games = *(s16 *)(competition_manager->nation_records + *(s32 *)person->nation * 110 + 2);
    new_games = team_games - *(s16 *)((s32)this->person_flags + *(s32 *)person * 8 + 5);
    if (new_games > 0) {
        shifts = new_games;
        do {
            *(s16 *)((s32)this->person_flags + *(s32 *)person * 8 + 3) = *(s16 *)((s32)this->person_flags + *(s32 *)person * 8 + 3) * 2;
            *(s8 *)((s32)this->person_flags + *(s32 *)person * 8 + 3) = *(s8 *)((s32)this->person_flags + *(s32 *)person * 8 + 3) & 254;
            shifts--;
        } while (shifts != 0);
    }
    *(s16 *)((s32)this->person_flags + *(s32 *)person * 8 + 5) = team_games;
    year = *(u16 *)&game_year;
    if (year - 2 >= 2001) {
        calendar = competition_manager->field_1c;
        month = ((DbFiles *)&game_date)->month_index();
        first_year = year - 2;
        total = ((T *)calendar)->count_results_in_period((s32)person->nation, ((DbFiles *)&game_date)->month_index(), first_year, month, year);
        games = 16;
        if ((s16)total > 16) {
            goto L60_l;
        }
    } else {
        total = 16;
    }
    games = total;
L60_l:;
    ;
    i = 0;
    if ((s16)games > 0) {
        played = 0;
        do {
            if (i >= 16) {
                break;
            }
            if ((s16)(*(s16 *)((s32)this->person_flags + *(s32 *)person * 8 + 3) & (s32)pow(2.0, (double)i)) != 0) {
                played++;
            }
            i++;
        } while (i < (s16)games);
    } else {
        played = 0;
    }
    if (is_random != 0) {
        needed = -random_below(3) + 11;
        if (played > needed + random_below(3)) {
            goto L11_l;
        }
        if ((s16)games != 0) {
            percent_needed = -random_below(10) + 70;
            if (played * 100 / (s16)games <= percent_needed + random_below(10)) {
                return 0;
            }
            goto L11_l;
        }
    } else if (played > 11 || (s16)games != 0 && played * 100 / (s16)games > 70) {
        goto L11_l;
    }
    return 0;
}
