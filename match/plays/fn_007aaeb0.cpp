#include "game.h"
extern "C" s32 g_00de1f54;
struct T {

};

void PlayerRegen::remove_from_jobs(Person *person)
{
    s32 left;
    s32 value;
    Nation *national_job_nation;
    s32 value_2;
    s32 national_job_nation_2;
    s32 left_2;
    s32 value_3;
    Nation *national_job_nation_3;
    s32 value_4;
    s32 left_3;
    s32 value_5;
    Nation *national_job_nation_4;
    s32 value_6;
    Club *nation_team;
    s32 left_4;
    s32 value_7;
    Nation *national_job_nation_5;
    s32 value_8;
    Person *manager;
    s32 left_5;
    s32 value_9;
    Nation *national_job_nation_6;
    s32 value_10;
    u32 value_11;
    s32 left_6;
    s32 value_12;
    Club *club;
    s32 value_13;
    Club *club_2;
    s32 left_7;
    s32 value_14;
    Club *club_3;
    s32 value_15;
    s32 left_8;
    s32 value_16;
    Club *club_4;
    s32 value_17;
    Club *club_5;
    s32 left_9;
    s32 value_18;
    Club *club_6;
    s32 value_19;
    Person *manager_2;
    s32 left_10;
    s32 value_20;
    Club *club_7;
    s32 value_21;
    u32 value_22;
    club_5 = person->club;
    if (club_5 != 0) {
        value_22 = person->club_job - 1;
        switch ((s32)value_22) {
        case 0:
            club_5->chairman = 0;
            goto L41_l;
        case 1:
            value_21 = 0;
            for (left_10 = 3; left_10 != 0; left_10--) {
                club_7 = person->club;
                value_20 = value_21 + (s32)club_7 + 195;
                if (*(s32 *)(value_21 + (s32)club_7 + 195) == (s32)person) {
                    *(s32 *)value_20 = 0;
                }
                value_21 += 4;
            }
            goto L41_l;
        case 4:
            manager_2 = club_5->manager;
            if (manager_2 == person) {
                if (*(s32 *)manager_2 >= person_count - 16) {
                    ((TransferManager *)(T *)g_00de1f54)->cancel_club_offers(club_5);
                }
            } else {
                goto L16_l;
            }
            break;
        case 5:
            club_5->assistant_manager = 0;
            goto L41_l;
        case 11:
            if (club_5->manager != person) {
                goto L16_l;
            }
            break;
        case 14:
            if (is_managed_by_human(club_5, 1, 1, 0, 0) != 0) {
                training_manager->update_coach_assignments(person->club, 0);
            }
            value_19 = 0;
            for (left_9 = 5; left_9 != 0; left_9--) {
                club_6 = person->club;
                value_18 = value_19 + (s32)club_6 + 415;
                if (*(s32 *)(value_19 + (s32)club_6 + 415) == (s32)person) {
                    *(s32 *)value_18 = 0;
                }
                value_19 += 4;
            }
            goto L41_l;
        case 7:
            if (is_managed_by_human(club_5, 1, 1, 0, 0) != 0) {
                training_manager->update_coach_assignments(person->club, 0);
            }
            value_17 = 0;
            for (left_8 = 5; left_8 != 0; left_8--) {
                club_4 = person->club;
                value_16 = value_17 + (s32)club_4 + 415;
                if (*(s32 *)(value_17 + (s32)club_4 + 415) == (s32)person) {
                    *(s32 *)value_16 = 0;
                }
                value_17 += 4;
            }
            goto L41_l;
        case 8:
            value_15 = 0;
            for (left_7 = 7; left_7 != 0; left_7--) {
                club_3 = person->club;
                value_14 = value_15 + (s32)club_3 + 435;
                if (*(s32 *)(value_15 + (s32)club_3 + 435) == (s32)person) {
                    *(s32 *)value_14 = 0;
                }
                value_15 += 4;
            }
            if (is_managed_by_human(person->club, 1, 1, 0, 0) != 0) {
                club_2 = person->club;
                person->club = 0;
                ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches(club_2->manager);
            }
            goto L41_l;
        case 9:
            value_13 = 0;
            for (left_6 = 3; left_6 != 0; left_6--) {
                club = person->club;
                value_12 = value_13 + (s32)club + 463;
                if (*(s32 *)(value_13 + (s32)club + 463) == (s32)person) {
                    *(s32 *)value_12 = 0;
                }
                value_13 += 4;
            }
            goto L41_l;
        default:
            goto L41_l;
        }
        manager_manager->remove_manager(club_5, 3, 0, 0);
        if (is_in_running_competition(club_5) != 0) {
            manager_manager->open_manager_vacancy(club_5, person);
        }
    L16_l:;
        ;
        person->club = 0;
    L41_l:;
        ;
        person->club = 0;
    }
    nation_team = (Club *)person->national_job_nation;
    if (nation_team != 0) {
        value_11 = person->national_job - 1;
        switch ((s32)value_11) {
        case 0:
            nation_team->chairman = 0;
            person->national_job_nation = 0;
            person->club_job = 0;
            person->national_job = 0;
            return;
        case 1:
            value_10 = 0;
            for (left_5 = 3; left_5 != 0; left_5--) {
                national_job_nation_6 = person->national_job_nation;
                value_9 = value_10 + (s32)national_job_nation_6 + 195;
                if (*(s32 *)(value_10 + (s32)national_job_nation_6 + 195) == (s32)person) {
                    *(s32 *)value_9 = 0;
                }
                value_10 += 4;
            }
            person->national_job_nation = 0;
            person->club_job = 0;
            person->national_job = 0;
            return;
        case 4:
            manager = nation_team->manager;
            if (manager == person) {
                if (*(s32 *)manager >= person_count - 16) {
                    ((TransferManager *)(T *)g_00de1f54)->cancel_club_offers(nation_team);
                }
            } else {
                goto L83_l;
            }
            break;
        case 5:
            nation_team->assistant_manager = 0;
            person->national_job_nation = 0;
            person->club_job = 0;
            person->national_job = 0;
            return;
        case 11:
            if (nation_team->manager != person) {
                goto L83_l;
            }
            break;
        case 14:
            if (is_managed_by_human(nation_team, 1, 1, 0, 0) != 0) {
                training_manager->update_coach_assignments((Club *)person->national_job_nation, 0);
            }
            value_8 = 0;
            for (left_4 = 5; left_4 != 0; left_4--) {
                national_job_nation_5 = person->national_job_nation;
                value_7 = value_8 + (s32)national_job_nation_5 + 415;
                if (*(s32 *)(value_8 + (s32)national_job_nation_5 + 415) == (s32)person) {
                    *(s32 *)value_7 = 0;
                }
                value_8 += 4;
            }
            person->national_job_nation = 0;
            person->club_job = 0;
            person->national_job = 0;
            return;
        case 7:
            if (is_managed_by_human(nation_team, 1, 1, 0, 0) != 0) {
                training_manager->update_coach_assignments((Club *)person->national_job_nation, 0);
            }
            value_6 = 0;
            for (left_3 = 5; left_3 != 0; left_3--) {
                national_job_nation_4 = person->national_job_nation;
                value_5 = value_6 + (s32)national_job_nation_4 + 415;
                if (*(s32 *)(value_6 + (s32)national_job_nation_4 + 415) == (s32)person) {
                    *(s32 *)value_5 = 0;
                }
                value_6 += 4;
            }
            person->national_job_nation = 0;
            person->club_job = 0;
            person->national_job = 0;
            return;
        case 8:
            value_4 = 0;
            for (left_2 = 7; left_2 != 0; left_2--) {
                national_job_nation_3 = person->national_job_nation;
                value_3 = value_4 + (s32)national_job_nation_3 + 435;
                if (*(s32 *)(value_4 + (s32)national_job_nation_3 + 435) == (s32)person) {
                    *(s32 *)value_3 = 0;
                }
                value_4 += 4;
            }
            if (is_managed_by_human((Club *)person->national_job_nation, 1, 1, 0, 0) != 0) {
                national_job_nation_2 = (s32)person->national_job_nation;
                person->national_job_nation = 0;
                ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches((Person *)*(s32 *)(national_job_nation_2 + 207));
                person->national_job_nation = 0;
                person->club_job = 0;
                person->national_job = 0;
                return;
            }
            goto L83_l;
        case 9:
            value_2 = 0;
            for (left = 3; left != 0; left--) {
                national_job_nation = person->national_job_nation;
                value = value_2 + (s32)national_job_nation + 463;
                if (*(s32 *)(value_2 + (s32)national_job_nation + 463) == (s32)person) {
                    *(s32 *)value = 0;
                }
                value_2 += 4;
            }
            goto L83_l;
        default:
            goto L83_l;
        }
        manager_manager->remove_manager(nation_team, 3, 0, 0);
        if (is_in_running_competition(nation_team) != 0) {
            manager_manager->open_manager_vacancy(nation_team, person);
        }
        person->national_job_nation = 0;
        person->national_job_nation = 0;
        person->club_job = 0;
        person->national_job = 0;
        return;
    L83_l:;
        ;
        person->national_job_nation = 0;
    }
    person->club_job = 0;
    person->national_job = 0;
}
