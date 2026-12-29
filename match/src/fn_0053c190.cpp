#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

u32 remove_person_from_club(Club *club, Person *person, Date *date, s32 clear_person_fields, s32 is_player_only)
{
    char unused[256];
    char unused_2[256];
    s32 squad_slot;
    Person **squad;
    s32 count;
    Person **coaches;
    Person **squad_2;
    Person **squad_3;
    Person **squad_4;
    s32 count_2;
    Person **physios;
    s32 count_3;
    Person **scouts;
    s32 count_4;
    Person **coaches_2;
    Club *national_team_database;
    s32 unused_3;
    s32 value;
    s32 count_5;
    Person **directors;
    s8 national_job;
    if (club != 0) {
        if (person == 0) {
            REPORT_ERROR(database_source, 0x36ea);
        } else {
            if (date != 0) {
                if (*(s32 *)club >= club_count - nation_count * 2) {
                    {
                        char text[8];
                        ((T *)&person->joined_nation)->copy_date((u32)text, (s32)date);
                    }
                } else {
                    {
                        char text_2[8];
                        ((T *)&person->joined_club)->copy_date((u32)text_2, (s32)date);
                    }
                }
            }
            value = *(s32 *)club;
            if (value >= club_count - nation_count * 2) {
                national_job = person->national_job;
            } else {
                national_job = person->club_job;
            }
            if (is_player_only != 0) {
                if ((national_job != 11 && national_job != 12 && national_job != 13 && national_job != 15) == 0) {
                    national_job = 11;
                } else {
                    national_job = 0;
                }
            }
            switch (national_job) {
            default:
                goto L3_l;
            case 1:
                if (club->chairman == person) {
                    club->chairman = 0;
                    goto L82_l;
                }
                goto L3_l;
            case 2:
            case 3:
            case 4:
                count_5 = 0;
                directors = club->directors;
                while (1) {
                    if (*directors != person) {
                        count_5++;
                        directors++;
                        if (count_5 >= 3) {
                            break;
                        }
                    } else {
                        if (count_5 < 3) {
                            club->directors[count_5] = 0;
                            goto L82_l;
                        }
                        goto L3_l;
                    }
                }
                return 0;
            case 5:
                if (club->manager == person) {
                    club->manager = 0;
                    if (value >= club_count - nation_count * 2 && value < club_count - nation_count) {
                        national_team_database = get_national_team_database(club->nation);
                        if (national_team_database->manager == person) {
                            national_team_database->manager = 0;
                        }
                    }
                    goto L82_l;
                }
                goto L3_l;
            case 6:
            case 7:
                if (club->assistant_manager == person) {
                    club->assistant_manager = 0;
                    goto L82_l;
                }
                goto L3_l;
            case 8:
                count_4 = 0;
                coaches_2 = club->coaches;
                while (1) {
                    if (*coaches_2 != person) {
                        count_4++;
                        coaches_2++;
                        if (count_4 >= 5) {
                            break;
                        }
                    } else {
                        if (count_4 < 5) {
                            club->coaches[count_4] = 0;
                            goto L82_l;
                        }
                        goto L3_l;
                    }
                }
                return 0;
            case 9:
                count_3 = 0;
                scouts = club->scouts;
                while (1) {
                    if (*scouts != person) {
                        count_3++;
                        scouts++;
                        if (count_3 >= 7) {
                            break;
                        }
                    } else {
                        if (count_3 < 7) {
                            club->scouts[count_3] = 0;
                            goto L82_l;
                        }
                        goto L3_l;
                    }
                }
                return 0;
            case 10:
                count_2 = 0;
                physios = club->physios;
                while (1) {
                    if (*physios != person) {
                        count_2++;
                        physios++;
                        if (count_2 >= 3) {
                            break;
                        }
                    } else {
                        if (count_2 < 3) {
                            club->physios[count_2] = 0;
                            goto L82_l;
                        }
                        goto L3_l;
                    }
                }
                return 0;
            case 11:
                squad_slot = 0;
                squad_4 = club->squad;
                while (1) {
                    if (*squad_4 != person) {
                        squad_slot++;
                        squad_4++;
                        if (squad_slot >= 50) {
                            return 0;
                        }
                    } else {
                        break;
                    }
                }
                goto T50;
            case 12:
                if (club->manager != person) {
                    goto L3_l;
                }
                club->manager = 0;
                squad_slot = 0;
                squad_3 = club->squad;
                while (1) {
                    if (*squad_3 != person) {
                        squad_slot++;
                        squad_3++;
                        if (squad_slot >= 50) {
                            return 0;
                        }
                    } else {
                        break;
                    }
                }
                goto T50;
            case 13:
                if (club->assistant_manager != person) {
                    goto L3_l;
                }
                club->assistant_manager = 0;
                squad_slot = 0;
                squad_2 = club->squad;
                while (1) {
                    if (*squad_2 != person) {
                        squad_slot++;
                        squad_2++;
                        if (squad_slot >= 50) {
                            return 0;
                        }
                    } else {
                        break;
                    }
                }
                T50:;
if (squad_slot >= 50) goto L3_l;
break;
            case 15:
                count = 0;
                coaches = club->coaches;
                while (1) {
                    if (*coaches != person) {
                        count++;
                        coaches++;
                        if (count >= 5) {
                            break;
                        }
                    } else {
                        if (count < 5) {
                            club->coaches[count] = 0;
                            squad_slot = 0;
                            squad = club->squad;
                            while (1) {
                                if (*squad != person) {
                                    squad_slot++;
                                    squad++;
                                    if (squad_slot >= 50) {
                                        break;
                                    }
                                } else {
                                    if (squad_slot < 50) {
                                        goto L81_l;
                                    }
                                    goto L3_l;
                                }
                            }
                            return 0;
                        }
                        goto L3_l;
                    }
                }
                return 0;
            case 0:
                goto L82_l;
            }
        L81_l:;
            ;
            club->squad[squad_slot] = 0;
        L82_l:;
            ;
            if (clear_person_fields != 0) {
                if (*(s32 *)club >= club_count - nation_count * 2) {
                    person->national_job_nation = 0;
                    return 1;
                }
                person->club = 0;
            }
            return 1;
        }
    }
L3_l:;
    ;
    return 0;
}
