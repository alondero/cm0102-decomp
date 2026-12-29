#include "game.h"
extern "C" u8 g_00b63c98[];

u32 is_managed_by_human(Club *club, s32 ignore_absence, u8 forced, Person *person, s32 other_managed)
{
    char unused[256];
    char unused_2[256];
    HumanManager *human_manager;
    s32 value;
    Person *person_2;
    Person *manager;
    if (club != 0) {
        while (club != 0) {
            if (person == 0) {
                person = club->manager;
            }
            manager = club->manager;
            if (manager != 0 && person == manager && *(s32 *)person >= person_count - 16) {
                if (ignore_absence == 0) {
                    if (((HumanManager *)*(s32 *)g_00b63c98)->get_absence_value(person) != 0) {
                        goto L23_l;
                    }
                    human_manager = (HumanManager *)*(s32 *)g_00b63c98;
                    person_2 = person;
                    if (person == 0) {
                        person_2 = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
                        if (person_2 == 0) {
                            REPORT_ERROR(human_manager_source, 999);
                            goto L15_l;
                        }
                    }
                    value = *(s32 *)person_2 - person_count + 16;
                    if (value >= 0 && value <= human_manager->manager_count - 1 && *(s32 *)(value * 0xa6ef + *(s32 *)human_manager + 0x9a01) != 0) {
                        goto L23_l;
                    }
                }
            L15_l:;
                ;
                if (is_human_club(club) != 0) {
                    if (other_managed != 0 || forced != 0 || ((HumanManager *)*(s32 *)g_00b63c98)->is_second_option_set(person, 0) != 0) {
                        return 1;
                    }
                } else {
                    if (other_managed != 0 || forced != 0 || ((HumanManager *)*(s32 *)g_00b63c98)->is_first_option_set(person) != 0) {
                        return 1;
                    }
                }
            }
        L23_l:;
            ;
            if (is_youth_national_team(club) == 0) {
                return 0;
            }
            forced = 0;
            club = get_national_team(club->nation);
        }
        goto L25_l;
        return 1;
    }
L25_l:;
    ;
    REPORT_ERROR(human_manager_source, 2826);
    return 0;
}
