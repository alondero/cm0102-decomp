#include "game.h"

void PlayerRegen::remove_from_squads(Person *person)
{
    s8 value;
    s8 value_2;
    u32 national_job;
    u32 club_job;
    s8 count;
    Nation *national_job_nation;
    s32 nation_team;
    s8 count_2;
    Club *club;
    Club *club_2;
    club_2 = person->club;
    if (club_2 != 0) {
        tactics_manager->remove_player_from_tactics(club_2, person, 0, 1);
        tactics_manager->remove_player_from_tactics(person->club, person, 1, 1);
        club = person->club;
        count_2 = 0;
        while (count_2 < 50) {
            if (club->squad[count_2] == person) {
                club->squad[count_2] = 0;
                break;
            }
            count_2++;
        }
    }
    nation_team = (s32)person->national_job_nation;
    if (nation_team != 0) {
        tactics_manager->remove_player_from_tactics((Club *)nation_team, person, 0, 1);
        tactics_manager->remove_player_from_tactics((Club *)person->national_job_nation, person, 1, 1);
        national_job_nation = person->national_job_nation;
        count = 0;
        while (count < 50) {
            if (*(s32 *)((s32)national_job_nation + count * 4 + 215) == (s32)person) {
                *(s32 *)((s32)national_job_nation + count * 4 + 215) = 0;
                break;
            }
            count++;
        }
    }
    club_job = person->club_job;
    switch ((s32)club_job) {
    case 12:
        person->club_job = 5;
        value_2 = 1;
        goto L20_l;
    case 13:
        person->club_job = 6;
        value_2 = 1;
        goto L20_l;
    case 15:
        person->club_job = 8;
        value_2 = 1;
        goto L20_l;
    case 16:
        print_to_text(text_buffer, g_00a70150, person->first_name, person->second_name, *(s32 *)person);
        break;
    default:
        person->club_job = 16;
        break;
    case 0:
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        return;
    }
    value_2 = 0;
L20_l:;
    ;
    national_job = person->national_job;
    switch ((s32)national_job) {
    case 12:
        person->club_job = 5;
        value = 1;
        goto L28_l;
    case 13:
        person->club_job = 6;
        value = 1;
        goto L28_l;
    case 15:
        person->club_job = 8;
        value = 1;
        goto L28_l;
    case 16:
        print_to_text(text_buffer, g_00a70150, person->first_name, person->second_name, *(s32 *)person);
        break;
    default:
        person->national_job = 16;
        break;
    case 0:
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        return;
    }
    value = 0;
L28_l:;
    ;
    if (value_2 == 0) {
        person->club = 0;
    }
    if (value == 0) {
        person->national_job_nation = 0;
    }
}
