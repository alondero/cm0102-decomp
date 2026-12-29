#include "game.h"

u32 has_job_vacancy(Club *club, s8 job, Person *person)
{
    u8 whole_frame[512];
    s32 count;
    Person *person_2;
    Person **squad;
    s32 count_2;
    Person *person_3;
    Person **coaches;
    s32 count_3;
    Person *person_4;
    Person **squad_2;
    Person *assistant_manager;
    Person *person_5;
    Person **squad_3;
    Person *manager;
    Person *person_6;
    Person **squad_4;
    s32 count_4;
    Person *person_7;
    Person **physios;
    s32 count_5;
    Person *person_8;
    Person **scouts;
    s32 count_6;
    Person *person_9;
    Person **coaches_2;
    Person *person_10;
    Person **directors;
    Person *chairman;
    u32 value;
    if (club == 0) {
        REPORT_ERROR(database_source, 0x34be);
        return 0;
    }
    if (person == 0) {
        REPORT_ERROR(database_source, 0x34c5);
        return 0;
    }
    value = job - 1;
    switch ((s32)value) {
    case 0:
        chairman = club->chairman;
        break;
    case 1:
    case 2:
    case 3:
        count_4 = 0;
        directors = club->directors;
        while (count_4 < 3) {
            person_10 = *directors;
            if (person_10 == 0 || person_10 == person) {
                goto L15_l;
            }
            count_4++;
            directors++;
        }
        return 0;
    case 4:
        chairman = club->manager;
        break;
    case 5:
    case 6:
        chairman = club->assistant_manager;
        break;
    case 7:
        count_6 = 0;
        coaches_2 = club->coaches;
        while (count_6 < 5) {
            person_9 = *coaches_2;
            if (person_9 == 0 || person_9 == person) {
                if (count_6 >= 5) {
                    return 0;
                }
                goto L72_l;
            }
            count_6++;
            coaches_2++;
        }
        return 0;
    case 8:
        count_5 = 0;
        scouts = club->scouts;
        while (count_5 < 7) {
            person_8 = *scouts;
            if (person_8 == 0 || person_8 == person) {
                if (count_5 >= 7) {
                    return 0;
                }
                goto L72_l;
            }
            count_5++;
            scouts++;
        }
        return 0;
    case 9:
        count_4 = 0;
        physios = club->physios;
        while (count_4 < 3) {
            person_7 = *physios;
            if (person_7 == 0 || person_7 == person) {
                goto L15_l;
            }
            count_4++;
            physios++;
        }
        return 0;
    case 10:
        count_3 = 0;
        squad_4 = club->squad;
        while (count_3 < 50) {
            person_6 = *squad_4;
            if (person_6 == 0 || person_6 == person) {
                goto L59_l;
            }
            count_3++;
            squad_4++;
        }
        return 0;
    case 11:
        manager = club->manager;
        if (manager != 0 && manager != person) {
            return 0;
        }
        count_3 = 0;
        squad_3 = club->squad;
        while (count_3 < 50) {
            person_5 = *squad_3;
            if (person_5 == 0 || person_5 == person) {
                goto L59_l;
            }
            count_3++;
            squad_3++;
        }
        return 0;
    case 12:
        assistant_manager = club->assistant_manager;
        if (assistant_manager != 0 && assistant_manager != person) {
            return 0;
        }
        count_3 = 0;
        squad_2 = club->squad;
        while (count_3 < 50) {
            person_4 = *squad_2;
            if (person_4 == 0 || person_4 == person) {
                goto L59_l;
            }
            count_3++;
            squad_2++;
        }
        return 0;
    case 14:
        count_2 = 0;
        coaches = club->coaches;
        while (count_2 < 5) {
            person_3 = *coaches;
            if (person_3 == 0 || person_3 == person) {
                if (count_2 < 5) {
                    count = 0;
                    squad = club->squad;
                    while (count < 50) {
                        person_2 = *squad;
                        if (person_2 == 0 || person_2 == person) {
                            if (count < 50) {
                                goto L72_l;
                            }
                            return 0;
                        }
                        count++;
                        squad++;
                    }
                    return 0;
                }
                return 0;
            }
            count_2++;
            coaches++;
        }
        return 0;
    default:
        REPORT_ERROR(database_source, 0x3584);
        return 0;
    }
    if (chairman != 0 && chairman != person) {
        return 0;
    }
    goto L72_l;
L15_l:;
    ;
    if (count_4 < 3) {
        goto L72_l;
    }
L18_l:;
    ;
    return 0;
L59_l:;
    ;
    if (count_3 >= 50) {
        goto L18_l;
    }
L72_l:;
    ;
    return 1;
    return 0;
}
