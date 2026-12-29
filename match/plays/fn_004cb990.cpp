#include "game.h"

u32 ContractManager::is_suited_to_job(s8 job, Person *person)
{
    NonPlayer *non_player;
    Player *player;
    s8 player_age;
    s8 club_job;
    s8 older_age;
    s32 club_job_2;
    s8 club_job_3;
    s8 age;
    u32 value;
    value = job - 6;
    switch ((s32)value) {
    case 0:
        if (person != 0) {
            age = *(s8 *)&person->year_of_birth;
            if (age >= 30 && (person->non_player != 0 || age > 36 || person->ambition < 10 && person->player->leadership >= 12)) {
                goto L14_l;
            }
        } else {
            goto L45_l;
        }
        break;
    case 2:
        if (person != 0) {
            older_age = *(s8 *)&person->year_of_birth;
            if (older_age >= 30 && (person->non_player != 0 || older_age > 36 || person->player->leadership >= 12 && person->ambition < 10)) {
                club_job = person->club_job;
                if (club_job != 5 && club_job != 10) {
                    return 1;
                }
            }
        } else {
            goto L45_l;
        }
        break;
    case 3:
        if (person != 0) {
            non_player = person->non_player;
            if (non_player != 0) {
                club_job_2 = 9;
                if (*(s8 *)&person->year_of_birth >= 28) {
                    club_job_2 = 9;
                    if (person->club_job == 9) {
                        return 1;
                    }
                }
                goto L43_l;
            }
            goto L45_l;
        }
        goto L45_l;
    case 5:
        if (person != 0 && person->player != 0) {
            return 1;
        }
        goto L45_l;
    case 7:
    case 9:
        if (person != 0) {
            player = person->player;
            if (player != 0) {
                if (person->non_player == 0) {
                    player_age = *(s8 *)&person->year_of_birth;
                    if (player_age <= 34) {
                        if (player_age >= 30 && player->leadership >= 12) {
                            return 1;
                        }
                        goto L45_l;
                    }
                    goto L14_l;
                }
                goto L14_l;
            }
            goto L45_l;
        }
        goto L45_l;
    case 4:
        if (person != 0) {
            non_player = person->non_player;
            club_job_2 = 10;
            if (non_player != 0) {
                if (person->club_job != 10 && person->national_job != 10) {
                    goto L43_l;
                }
                goto L14_l;
            }
            goto L45_l;
        }
        goto L45_l;
    default:
        goto L45_l;
    }
    if (person->non_player != 0) {
        club_job_3 = person->club_job;
        if (club_job_3 != 8 && club_job_3 != 6) {
            if (club_job_3 != 5) {
                goto L45_l;
            }
        }
    } else {
        goto L45_l;
    }
L14_l:;
    ;
    return 1;
L43_l:;
    ;
    if (non_player != 0) {
        if (person->club_job == (s8)club_job_2) {
            goto L14_l;
        }
    }
L45_l:;
    ;
    return 0;
}
