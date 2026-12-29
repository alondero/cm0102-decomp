#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 is_suited_to_job(s32, s32);  // fn_004cb990
    s32 set_date(s32, s32, s32, s32);  // fn_00549f70
    s16 get_native_language_score(s32, s32);  // fn_007c6930
    void add_language_record(s32, s32, s32, s32);  // fn_007c6a30
    void remove_language_record(s32, s32);  // fn_007c6bf0
};
extern "C" s32 g_00b63c98;
#pragma optimize("p", on)
#pragma pack(1)

void PlayerRegen::turn_player_into_staff(Person *person)
{
    struct Frame {
        char text[8];
        char text_2[8];
    } frame;
    s8 age;
    s8 result;
    s8 result_2;
    Club *club;
    s8 club_job;
    NonPlayer *non_player;
    NonPlayer *non_player_2;
    NonPlayer *non_player_3;
    NonPlayer *non_player_4;
    NonPlayer *non_player_5;
    *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) = *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) & 207;
    person->classification = 1;
    staff_records->delete_person_history(person);
    person->international_caps = 0;
    person->international_goals = 0;
    *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) = *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) & 240;
    *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 8) = 0;
    *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 9) = -100;
    person->first_name = pick_first_name(person->nation);
    person->second_name = pick_second_name(person->nation);
    person->common_name = pick_common_name(person->nation);
    ((HumanManager *)(T *)g_00b63c98)->remove_note_from_all_managers(person);
    person->joined_club.year = game_year;
    person->joined_club.day = game_date.day;
    for (s8 i = 1; i <= 64; i++) {
        ((T *)player_stats)->remove_language_record((s32)person, i);
    }
    contract_manager_2->remove_blocked_approaches(person, 0, 0);
    s16 value = -(person->adaptability * 10) + 200;
    for (s8 j = 1; j <= 64; j++) {
        s16 native_language_score = ((T *)player_stats)->get_native_language_score((s32)person, j);
        if (native_language_score != 0 && native_language_score >= value) {
            s32 value_2 = native_language_score - value;
            frame.text[0] = 10;
            s32 value_3 = value_2 / 75;
            if (value_3 <= 10) {
                frame.text[0] = value_3;
            }
            ((T *)player_stats)->add_language_record((s32)person, j, *(s32 *)frame.text, 1);
        }
    }
    person->non_player->current_ability = random_below((s32)((double)person->non_player->potential_ability * 0.75)) + 1;
    non_player = person->non_player;
    s16 ability = non_player->current_ability;
    double current_ability = (double)non_player->potential_ability * 0.5;
    if (current_ability > (double)ability) {
        non_player->current_ability = (s32)current_ability;
    }
    non_player_5 = person->non_player;
    non_player_5->home_reputation = random_below(750) + non_player_5->current_ability * 25 + 1;
    non_player_4 = person->non_player;
    non_player_4->world_reputation = random_below(200) + non_player_4->current_ability * 15 + 1;
    non_player_3 = person->non_player;
    s16 world_reputation = non_player_3->world_reputation;
    if (non_player_3->home_reputation < world_reputation) {
        non_player_3->home_reputation = world_reputation + 10;
        person->non_player->world_reputation = 1;
    }
    non_player_2 = person->non_player;
    non_player_2->current_reputation = random_below(50) + non_player_2->home_reputation;
    if (person->club != 0) {
        club_job = person->club_job;
    } else if (person->national_job_nation != 0) {
        club_job = person->national_job;
    } else {
        club_job = ability;
    }
    u32 value_4 = club_job - 1;
    switch ((s32)value_4) {
    case 0:
        result = random_below(20);
        club = person->club;
        age = result + 36;
        if (club != 0 && person->non_player != 0) {
            s16 reputation = club->reputation;
            if (reputation > 0x186a) {
                if (club->is_plc != 0) {
                    person->non_player->business = random_below(11) + 10;
                    person->non_player->directness = random_below(20) + 1;
                    person->non_player->discipline = random_below(20) + 1;
                    person->non_player->interference = random_below(20) + 1;
                    s8 result_3 = random_below(100);
                    person->non_player->man_handling = result_3 - random_below(100);
                    person->non_player->patience = random_below(20) + 1;
                    person->non_player->motivating = random_below(20) + 1;
                    person->non_player->resources = random_below(15) + 6;
                } else {
                    person->non_player->business = random_below(20) + 1;
                    person->non_player->directness = random_below(20) + 1;
                    person->non_player->discipline = random_below(20) + 1;
                    person->non_player->interference = random_below(20) + 1;
                    s8 result_4 = random_below(100);
                    person->non_player->man_handling = result_4 - random_below(100);
                    person->non_player->patience = random_below(20) + 1;
                    person->non_player->motivating = random_below(20) + 1;
                    person->non_player->resources = random_below(11) + 10;
                }
            } else {
                if (reputation > 3250) {
                    person->non_player->business = random_below(20) + 1;
                    person->non_player->directness = random_below(20) + 1;
                    person->non_player->discipline = random_below(20) + 1;
                    person->non_player->interference = random_below(20) + 1;
                    s8 result_5 = random_below(100);
                    person->non_player->man_handling = result_5 - random_below(100);
                    if (random_below(5) != 0) {
                        person->non_player->patience = random_below(16) + 5;
                    } else {
                        person->non_player->patience = random_below(20) + 1;
                    }
                    person->non_player->motivating = random_below(20) + 1;
                    if (random_below(10) != 0) {
                        person->non_player->resources = random_below(15) + 1;
                        break;
                    }
                    result_2 = random_below(15);
                } else {
                    person->non_player->business = random_below(20) + 1;
                    person->non_player->directness = random_below(20) + 1;
                    person->non_player->discipline = random_below(20) + 1;
                    person->non_player->interference = random_below(20) + 1;
                    s8 result_6 = random_below(100);
                    person->non_player->man_handling = result_6 - random_below(100);
                    if (random_below(10) != 0) {
                        person->non_player->patience = random_below(15) + 6;
                    } else {
                        person->non_player->patience = random_below(20) + 1;
                    }
                    s8 result_7 = random_below(100);
                    person->non_player->motivating = result_7 - random_below(100);
                    if (random_below(100) != 0) {
                        result_2 = random_below(15);
                    } else {
                        person->non_player->resources = random_below(10) + 1;
                        break;
                    }
                }
                person->non_player->resources = result_2 + 6;
            }
        }
        break;
    case 1:
    case 2:
        age = random_below(25) + 40;
        break;
    case 3:
        age = random_below(10) + 37;
        break;
    case 5:
    case 6:
        age = random_below(15) + 35;
        break;
    case 7:
        age = random_below(15) + 32;
        break;
    case 9:
        age = random_below(25) + 35;
        break;
    default:
        age = random_below(15) + 39;
        break;
    }
    person->date_of_birth.year = game_year - age;
    person->date_of_birth.day = random_below(365);
    person->year_of_birth = get_age_on_date(person, (u32)&game_date);
    s8 result_8 = random_below(125);
    if (result_8 < 34) {
        person->non_player->job_type = 0;
    } else if (result_8 < 40) {
        person->non_player->job_type = 1;
    } else if (result_8 < 60) {
        person->non_player->job_type = 2;
    } else if (result_8 < 90) {
        person->non_player->job_type = 3;
    } else if (result_8 < 94) {
        person->non_player->job_type = 4;
    } else if (result_8 < 96) {
        person->non_player->job_type = 5;
    } else if (result_8 < 108) {
        person->non_player->job_type = 6;
    } else if (result_8 < 111) {
        person->non_player->job_type = 7;
    } else if (result_8 < 121) {
        person->non_player->job_type = 8;
    } else {
        person->non_player->job_type = 9;
    }
    if (person->club != 0 && person->non_player != 0 && ((T *)contract_manager_2)->is_suited_to_job(person->club_job, 0) != 0) {
        contract_manager_2->clear_first_contract(person);
        person->wage = 0;
        s16 game_year_2 = game_year;
        s16 year = random_below(6) + game_year_2 + 1;
        s8 days = contract_manager_2->get_days_of_contract_period(person->club);
        ((T *)&person->club_contract_expires)->copy_date((u32)frame.text_2, ((T *)frame.text)->set_date((s8)(random_below(28) + 1), days, year, -1));
        s32 contract = (s32)contract_manager_2->find_contract(person);
        if (contract != 0) {
            ((StaffContracts *)contract)->set_new_contract(person, 0);
        }
    }
    balance_staff_attributes(person);
}
