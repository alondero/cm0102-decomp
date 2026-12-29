#include "game.h"
extern "C" u8 g_00de1f54[];

void ManagerManager::drop_extra_duty(Person *person, Club *club)
{
    Person *contract;
    s8 keeps_nation_job;
    s8 count;
    s32 national_job;
    s8 keeps_job;
    s8 count_2;
    s32 club_job;
    if (person->club == club) {
        club_job = person->club_job;
        switch (club_job) {
        default:
            person->club_job = 11;
            keeps_job = 0;
            goto L9_l;
        case 15:
            person->club_job = 8;
            break;
        case 13:
            person->club_job = 6;
            break;
        case 12:
            person->club_job = 5;
            break;
        }
        keeps_job = 1;
    L9_l:;
        ;
        ((PlayerStats *)player_stats)->archive_season_stats(person, -1, 0, 0, -1, 0);
        ((ShortlistManager *)*(s32 *)(*(s32 *)g_00de1f54 + 2134))->update_shortlist_entry(person, club, 4, 2);
        tactics_manager->remove_player_from_tactics(club, person, 0, 1);
        tactics_manager->remove_player_from_tactics(club, person, 1, 1);
        count_2 = 0;
        while (count_2 < 50) {
            if (club->squad[count_2] == person) {
                club->squad[count_2] = 0;
                break;
            }
            count_2++;
        }
        if (keeps_job == 0) {
            person->club = 0;
        }
    }
    if ((s32)person->national_job_nation == (s32)club) {
        national_job = person->national_job;
        switch (national_job) {
        default:
            person->national_job = 11;
            keeps_nation_job = 0;
            goto L25_l;
        case 15:
            person->national_job = 8;
            break;
        case 13:
            person->national_job = 6;
            break;
        case 12:
            person->national_job = 5;
            break;
        }
        keeps_nation_job = 1;
    L25_l:;
        ;
        tactics_manager->remove_player_from_tactics(club, person, 0, 1);
        tactics_manager->remove_player_from_tactics(club, person, 1, 1);
        count = 0;
        while (count < 50) {
            if (club->squad[count] == person) {
                club->squad[count] = 0;
                break;
            }
            count++;
        }
        if (keeps_nation_job == 0) {
            person->national_job_nation = 0;
        }
    }
    contract = contract_manager_2->find_contract(person);
    if (contract != 0) {
        *(s8 *)&contract->wage = 4;
    }
}
