#include "game.h"
struct T {
    s32 assign_squad_schedules(s32, s32, s32);  // fn_008b2470
};
extern "C" s32 g_00de1f54;

u32 ManagerManager::remove_from_staff(Person *person, Club *club)
{
    s32 result;
    s32 left;
    Person **physios;
    s32 left_2;
    Person **scouts;
    s32 left_3;
    Person **coaches;
    s32 left_4;
    Person **coaches_2;
    s32 left_5;
    Person **directors;
    u32 value;
    s32 left_6;
    Person **physios_2;
    s32 left_7;
    Person **scouts_2;
    s32 left_8;
    Person **coaches_3;
    s32 left_9;
    Person **coaches_4;
    s32 left_10;
    Person **directors_2;
    u32 value_2;
    contract_manager_2->clear_first_contract(person);
    if (person->club == club) {
        value_2 = person->club_job - 1;
        switch ((s32)value_2) {
        case 0:
            club->chairman = 0;
            person->club = 0;
            goto L70_l;
        case 1:
            directors_2 = club->directors;
            for (left_10 = 3; left_10 != 0; left_10--) {
                if (*directors_2 == person) {
                    *directors_2 = 0;
                }
                directors_2++;
            }
            person->club = 0;
            goto L70_l;
        case 11:
            person->club_job = 11;
            if (person == club->manager) {
                club->manager = 0;
            }
            goto L70_l;
        case 4:
            if (person == club->manager) {
                club->manager = 0;
                person->club = 0;
                goto L70_l;
            }
            break;
        case 12:
            person->club_job = 11;
            club->assistant_manager = 0;
            goto L70_l;
        case 5:
            club->assistant_manager = 0;
            person->club = 0;
            goto L70_l;
        case 14:
            person->club_job = 11;
            coaches_4 = club->coaches;
            for (left_9 = 5; left_9 != 0; left_9--) {
                if (*coaches_4 == person) {
                    *coaches_4 = 0;
                }
                coaches_4++;
            }
            goto L70_l;
        case 7:
            coaches_3 = club->coaches;
            for (left_8 = 5; left_8 != 0; left_8--) {
                if (*coaches_3 == person) {
                    *coaches_3 = 0;
                }
                coaches_3++;
            }
            person->club = 0;
            goto L70_l;
        case 8:
            scouts_2 = club->scouts;
            for (left_7 = 7; left_7 != 0; left_7--) {
                if (*scouts_2 == person) {
                    *scouts_2 = 0;
                }
                scouts_2++;
            }
            person->club = 0;
            goto L70_l;
        case 9:
            physios_2 = club->physios;
            for (left_6 = 3; left_6 != 0; left_6--) {
                if (*physios_2 == person) {
                    *physios_2 = 0;
                }
                physios_2++;
            }
            person->club = 0;
            goto L70_l;
        default:
            if ((s8)(s32)person != 0) {
                goto L70_l;
            }
            break;
        }
        person->club = 0;
    } else if ((s32)person->national_job_nation == (s32)club) {
        value = person->national_job - 1;
        switch ((s32)value) {
        case 0:
            club->chairman = 0;
            break;
        case 1:
            directors = club->directors;
            for (left_5 = 3; left_5 != 0; left_5--) {
                if (*directors == person) {
                    *directors = 0;
                }
                directors++;
            }
            break;
        case 11:
            club->manager = 0;
            person->national_job = 11;
            goto L70_l;
        case 4:
            club->manager = 0;
            break;
        case 12:
            person->national_job = 11;
            club->assistant_manager = 0;
            goto L70_l;
        case 5:
            club->assistant_manager = 0;
            break;
        case 14:
            person->national_job = 11;
            coaches_2 = club->coaches;
            for (left_4 = 5; left_4 != 0; left_4--) {
                if (*coaches_2 == person) {
                    *coaches_2 = 0;
                }
                coaches_2++;
            }
            goto L70_l;
        case 7:
            coaches = club->coaches;
            for (left_3 = 5; left_3 != 0; left_3--) {
                if (*coaches == person) {
                    *coaches = 0;
                }
                coaches++;
            }
            break;
        case 8:
            scouts = club->scouts;
            for (left_2 = 7; left_2 != 0; left_2--) {
                if (*scouts == person) {
                    *scouts = 0;
                }
                scouts++;
            }
            break;
        case 9:
            physios = club->physios;
            for (left = 3; left != 0; left--) {
                if (*physios == person) {
                    *physios = 0;
                }
                physios++;
            }
            break;
        }
        person->national_job_nation = 0;
    }
L70_l:;
    ;
    ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->update_shortlist_entry(person, club, 4, 2);
    result = *(s32 *)person;
    if (result >= person_count - 16) {
        ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches(person);
        return ((T *)training_manager)->assign_squad_schedules((s32)person, (s32)club, 0);
    }
    return result;
}
