#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void merge_reserves_into_parents()
{
    s32 out_info;
    Club *linked_club;
    Club *club;
    Person *manager;
    Person *person;
    Person **physios;
    s32 *physios_2;
    Person *person_2;
    Person **scouts;
    s32 *scouts_2;
    Person *person_3;
    Person **coaches;
    s32 *coaches_2;
    Person **squad;
    s32 *squad_2;
    club = clubs;
    s32 count = 0;
    if (club_count > 0) {
        do {
            linked_club = get_linked_club(club, (Person *)&out_info, 1);
            if (linked_club != 0 && out_info != 0) {
                s32 player_count_2 = 0;
                squad_2 = (s32 *)club->squad;
                for (s32 left = 50; left != 0; left--) {
                    if (*squad_2 != 0 && *(s32 *)*squad_2 < person_count) {
                        player_count_2++;
                    }
                    squad_2++;
                }
                squad = linked_club->squad;
                here::fn_00945333((s32)squad, 50, 4, (u32)compare_people_by_age);
                for (s32 left_2 = 50; left_2 != 0; left_2--) {
                    if (*squad != 0 && *(s32 *)*squad < person_count) {
                        player_count_2++;
                        if (player_count_2 > 50) {
                            remove_person_from_club(linked_club, *squad, 0, 1, 0);
                        }
                    }
                    squad++;
                }
                s32 coach_count = 0;
                coaches_2 = (s32 *)club->coaches;
                for (s32 left_3 = 5; left_3 != 0; left_3--) {
                    if (*coaches_2 != 0 && *(s32 *)*coaches_2 < person_count) {
                        coach_count++;
                    }
                    coaches_2++;
                }
                coaches = linked_club->coaches;
                for (s32 left_4 = 5; left_4 != 0; left_4--) {
                    person_3 = *coaches;
                    if (person_3 != 0 && *(s32 *)person_3 < person_count) {
                        remove_person_from_club(linked_club, person_3, 0, 1, 0);
                        if (coach_count < 5) {
                            coach_count++;
                            add_person_to_club(club, person_3, 8, &game_date, 1, 0);
                        }
                    }
                    coaches++;
                }
                s32 scout_count = 0;
                scouts_2 = (s32 *)club->scouts;
                for (s32 left_5 = 7; left_5 != 0; left_5--) {
                    if (*scouts_2 != 0 && *(s32 *)*scouts_2 < person_count) {
                        scout_count++;
                    }
                    scouts_2++;
                }
                scouts = linked_club->scouts;
                for (s32 left_6 = 7; left_6 != 0; left_6--) {
                    person_2 = *scouts;
                    if (person_2 != 0 && *(s32 *)person_2 < person_count) {
                        remove_person_from_club(linked_club, person_2, 0, 1, 0);
                        if (scout_count < 7) {
                            scout_count++;
                            add_person_to_club(club, person_2, 9, &game_date, 1, 0);
                        }
                    }
                    scouts++;
                }
                s32 physio_count = 0;
                physios_2 = (s32 *)club->physios;
                for (s32 left_7 = 3; left_7 != 0; left_7--) {
                    if (*physios_2 != 0 && *(s32 *)*physios_2 < person_count) {
                        physio_count++;
                    }
                    physios_2++;
                }
                physios = linked_club->physios;
                for (s32 left_8 = 3; left_8 != 0; left_8--) {
                    person = *physios;
                    if (person != 0 && *(s32 *)person < person_count) {
                        remove_person_from_club(linked_club, person, 0, 1, 0);
                        if (physio_count < 3) {
                            physio_count++;
                            add_person_to_club(club, person, 10, &game_date, 1, 0);
                        }
                    }
                    physios++;
                }
                if (club->manager != 0 && linked_club->manager != 0) {
                    remove_person_from_club(linked_club, linked_club->manager, 0, 1, 0);
                } else {
                    manager = linked_club->manager;
                    if (manager != 0) {
                        remove_person_from_club(linked_club, manager, 0, 1, 0);
                        add_person_to_club(club, manager, manager->club_job, 0, 1, 0);
                    }
                }
                if (club->assistant_manager != 0 && linked_club->assistant_manager != 0) {
                    remove_person_from_club(linked_club, linked_club->assistant_manager, 0, 1, 0);
                }
            }
            count++;
            club++;
        } while (count < club_count);
    }
}
