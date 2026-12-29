#include "game.h"

s8 get_club_staff_list(Club *club, s32 out_staff, s8 max_count)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    Person **physios;
    Club *linked_club;
    Person *person_2;
    Person **scouts;
    Person *person_3;
    Person **coaches;
    Person *assistant_manager;
    Person *manager;
    Person *person_4;
    Person **directors;
    Person *chairman;
    Person *person_5;
    Person **physios_2;
    Person *person_6;
    Person **scouts_2;
    Person *person_7;
    Person **coaches_2;
    Person *assistant_manager_2;
    Person *manager_2;
    Person *person_8;
    Person **directors_2;
    Person *chairman_2;
    s8 count = 0;
    if (club == 0) {
        REPORT_ERROR(database_source, 0x4d49);
        return 0;
    }
    chairman_2 = club->chairman;
    if (chairman_2 != 0 && max_count > 0) {
        *(s32 *)out_staff = (s32)chairman_2;
        count = 1;
    }
    directors_2 = club->directors;
    for (s32 left = 3; left != 0; left--) {
        person_8 = *directors_2;
        if (person_8 != 0 && count < max_count) {
            ((s32 *)out_staff)[count++] = (s32)person_8;
        }
        directors_2++;
    }
    manager_2 = club->manager;
    if (manager_2 != 0 && count < max_count) {
        ((s32 *)out_staff)[count++] = (s32)manager_2;
    }
    assistant_manager_2 = club->assistant_manager;
    if (assistant_manager_2 != 0 && count < max_count) {
        ((s32 *)out_staff)[count++] = (s32)assistant_manager_2;
    }
    coaches_2 = club->coaches;
    for (s32 left_2 = 5; left_2 != 0; left_2--) {
        person_7 = *coaches_2;
        if (person_7 != 0 && count < max_count) {
            ((s32 *)out_staff)[count++] = (s32)person_7;
        }
        coaches_2++;
    }
    scouts_2 = club->scouts;
    for (s32 left_3 = 7; left_3 != 0; left_3--) {
        person_6 = *scouts_2;
        if (person_6 != 0 && count < max_count) {
            ((s32 *)out_staff)[count++] = (s32)person_6;
        }
        scouts_2++;
    }
    physios_2 = club->physios;
    for (s32 left_4 = 3; left_4 != 0; left_4--) {
        person_5 = *physios_2;
        if (person_5 != 0 && count < max_count) {
            ((s32 *)out_staff)[count++] = (s32)person_5;
        }
        physios_2++;
    }
    linked_club = get_linked_club(club, 0, 1);
    if (linked_club != 0) {
        chairman = linked_club->chairman;
        if (chairman != 0) {
            if (count < max_count) {
                ((s32 *)out_staff)[count++] = (s32)chairman;
            } else {
            }
        } else {
        }
        directors = linked_club->directors;
        for (s32 left_5 = 3; left_5 != 0; left_5--) {
            person_4 = *directors;
            if (person_4 != 0 && count < max_count) {
                ((s32 *)out_staff)[count++] = (s32)person_4;
            }
            directors++;
        }
        manager = linked_club->manager;
        if (manager != 0 && count < max_count) {
            ((s32 *)out_staff)[count++] = (s32)manager;
        }
        assistant_manager = linked_club->assistant_manager;
        if (assistant_manager != 0 && count < max_count) {
            ((s32 *)out_staff)[count++] = (s32)assistant_manager;
        }
        coaches = linked_club->coaches;
        for (s32 left_6 = 5; left_6 != 0; left_6--) {
            person_3 = *coaches;
            if (person_3 != 0 && count < max_count) {
                ((s32 *)out_staff)[count++] = (s32)person_3;
            }
            coaches++;
        }
        scouts = linked_club->scouts;
        for (s32 left_7 = 7; left_7 != 0; left_7--) {
            person_2 = *scouts;
            if (person_2 != 0 && count < max_count) {
                ((s32 *)out_staff)[count++] = (s32)person_2;
            }
            scouts++;
        }
        physios = linked_club->physios;
        for (s32 left_8 = 3; left_8 != 0; left_8--) {
            person = *physios;
            if (person != 0 && count < max_count) {
                ((s32 *)out_staff)[count++] = (s32)person;
            }
            physios++;
        }
    }
    return count;
}
