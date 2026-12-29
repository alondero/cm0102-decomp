#include "game.h"
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    s32 fn_00946a04() throw();
}
void before() {}

void VirtualStaff::create_virtual_player(Club *club, s8 position_group, s32 person_id, s32 player_id, s32 is_youth, s32 is_weaker, s8 squad_number)
{
    Person *person;
    Person **entry;
    s8 i;
    Player *player;
    s16 ability;
    double scaled_ability;
    s32 reputation;
    s32 index;
    s32 template_count;
    Player *templates;
    s32 tries;
    Player *right_row;
    Player *centre_row;
    Player *left_row;
    Player *attacker_row;
    Player *player_2;
    Player *player_3;
    s32 value;
    s16 unused;
    s16 base_year;
    u16 unused_2;
    s32 club_id;
    s32 unused_3;
    s32 unused_4;
    s32 random_age;
    s32 unused_5;
    template_count = player_count;
    if (template_count >= 0x7530) {
        template_count = 0x7530;
    }
    person = (Person *)(*(s32 *)g_00ae23bc + person_id * 110);
    player = &players[player_id];
    base_year = *(u16 *)&game_year / 3 * 3;
    *(s32 *)person = person_id;
    if (club->nation != 0) {
        person->first_name = pick_first_name(club->nation);
        person->second_name = pick_second_name(club->nation);
        person->common_name = common_names;
    } else {
        person->first_name = &first_names[(s32)((s64)here::fn_00946a04() * first_name_count / 0x8000)];
        person->second_name = &second_names[(s32)((s64)here::fn_00946a04() * second_name_count / 0x8000)];
        person->common_name = common_names;
    }
    if (is_youth != 0) {
        ;
        ;
        ((ClubRecords2 *)&person->date_of_birth)->copy_date((Date *)(u32)&Date((s32)((s64)here::fn_00946a04() * 365 / 0x8000), (s16)(base_year - 17)));
    } else {
        random_age = here::fn_00946a04();
        ;
        ;
        ((ClubRecords2 *)&person->date_of_birth)->copy_date((Date *)(u32)&Date((s32)((s64)here::fn_00946a04() * 365 / 0x8000), (s16)(base_year - (s32)((s64)random_age * 14 / 0x8000) - 17)));
    }
    person->year_of_birth = get_age_on_date(person, (u32)&game_date);
    person->nation = club->nation;
    club_id = *(s32 *)club;
    if (club_id != ATHLETIC_CLUB_DE_BILBAO && club_id != ATHLETIC_CLUB_DE_BILBAO_B && club_id != REAL_SOCIEDAD_C_F && club_id != REAL_SOCIEDAD_C_F_B && club_id != C_D_ALAVES) {
        person->second_nation = 0;
    } else {
        person->second_nation = (Nation *)(*(s32 *)g_00ae23a8 + PAYS_BASQUE * 290);
    }
    person->international_caps = 0;
    person->international_goals = 0;
    ((ClubRecords2 *)&person->joined_nation)->copy_date((Date *)(u32)&Date());
    ((ClubRecords2 *)&person->nation_contract_expires)->copy_date((Date *)(u32)&Date());
    if (is_human_club(club) != 0) {
        person->club = 0;
        person->national_job_nation = (Nation *)club;
        person->club_job = 0;
        person->national_job = 11;
    } else {
        person->club = club;
        person->national_job_nation = 0;
        person->club_job = 11;
        person->national_job = 0;
    }
    ((ClubRecords2 *)&person->joined_club)->copy_date((Date *)(u32)&Date((s32)((s64)here::fn_00946a04() * 365 / 0x8000), (s16)(base_year - 1)));
    ((ClubRecords2 *)&person->club_contract_expires)->copy_date((Date *)(u32)&Date((s32)((s64)here::fn_00946a04() * 365 / 0x8000), (s16)(base_year + 6)));
    person->wage = club->reputation / 5;
    person->value = 0;
    value = here::fn_00946a04();
    person->adaptability = (s32)((s64)value * 10 / 0x8000) + 1;
    person->ambition = 10;
    person->determination = 10;
    person->loyalty = 10;
    person->pressure = 10;
    person->professionalism = 10;
    person->sportsmanship = 10;
    person->temperament = 10;
    person->classification = 2;
    person->player = player;
    person->preferences = 0;
    person->non_player = 0;
    person->squad_selected_for = 0;
    if (is_human_club(club) != 0) {
        if (is_weaker != 0) {
            person->playing_squad = 8;
        } else {
            person->playing_squad = 4;
        }
    } else {
        if (is_weaker != 0) {
            person->playing_squad = 2;
        } else {
            person->playing_squad = 1;
        }
    }
    tries = 0;
    do {
        index = (s32)((s64)here::fn_00946a04() * template_count / 0x8000);
        templates = players;
        tries++;
        switch (position_group) {
        case 0:
            if (templates[index].goalkeeper == 20) {
                goto L52_l;
            }
            break;
        case 1:
            player_3 = &templates[index];
            if (player_3->defender >= 15) {
                if (player_3->left_side >= 15) {
                    goto L52_l;
                }
            }
            break;
        case 3:
            player_2 = &templates[index];
            if (player_2->defender >= 15) {
                if (player_2->central >= 15) {
                    goto L52_l;
                }
            }
            break;
        case 2:
            attacker_row = &templates[index];
            if (attacker_row->defender >= 15) {
                if (attacker_row->right_side >= 15) {
                    goto L52_l;
                }
            }
            break;
        case 4:
            left_row = &templates[index];
            if (left_row->midfielder >= 15) {
                if (left_row->left_side >= 15) {
                    goto L52_l;
                }
            }
            break;
        case 5:
            centre_row = &templates[index];
            if (centre_row->midfielder >= 15) {
                if (centre_row->central >= 15) {
                    goto L52_l;
                }
            }
            break;
        case 6:
            right_row = &templates[index];
            if (right_row->midfielder >= 15) {
                if (right_row->right_side >= 15) {
                    goto L52_l;
                }
            }
            break;
        case 7:
            if (templates[index].attacker >= 15) {
                goto L52_l;
            }
            break;
        }
    } while (tries < 1000);
L52_l:;
    ;
    memcpy((s32 *)player, (s32 *)&templates[index], 70);
    reputation = (s32)&club->reputation;
    if (is_human_club(club) == 0) {
        if (*(s16 *)reputation > 0x1388) {
            scaled_ability = (float)*(s16 *)reputation * 0.016 + 20.0;
        } else {
            ability = *(s16 *)reputation / 25 - 100;
            goto L60_l;
        }
    } else {
        if (*(s16 *)reputation > 0x1388) {
            ability = *(s16 *)reputation / 100 + 40;
            goto L60_l;
        }
        scaled_ability = (float)*(s16 *)reputation * 0.052 - 150.0;
    }
    ability = (s32)scaled_ability;
L60_l:;
    ;
    if (is_youth != 0) {
        ability += (-30 - (s32)((s64)here::fn_00946a04() * 41 / 0x8000));
    }
    if (is_weaker != 0) {
        ability += (-30 - (s32)((s64)here::fn_00946a04() * 41 / 0x8000));
    }
    player->current_ability = ability;
    player->potential_ability = ability;
    *(s32 *)player = player_id;
    player->home_reputation = 0;
    player->current_reputation = 0;
    player->world_reputation = 0;
    if (squad_numbers->has_numbered_squad(club, 0) != 0) {
        player->squad_number = squad_number;
    } else {
        player->squad_number = 0;
    }
    i = 0;
    entry = club->squad;
    while (1) {
        if (*entry != 0) {
            i++;
            entry++;
            if (i >= 50) {
                break;
            }
        } else {
            *entry = person;
            break;
        }
    }
}
