#include "game.h"
extern "C" u8 g_00b63c98[];

u32 is_managed_by_current_human(s32 club, s32 ignore_absence, s8 forced)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    HumanManager *human_manager;
    s32 value;
    Person *person_2;
    Person *person_3;
    while (club != 0) {
        person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        person_3 = ((Club *)club)->manager;
        if (person_3 != 0 && person == person_3) {
            if (ignore_absence == 0) {
                if (((HumanManager *)*(s32 *)g_00b63c98)->get_absence_value(person) != 0) {
                    goto L15_l;
                }
                human_manager = (HumanManager *)*(s32 *)g_00b63c98;
                person_2 = person;
                if (person == 0) {
                    person_2 = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
                    if (person_2 == 0) {
                        REPORT_ERROR(human_manager_source, 999);
                        goto L12_l;
                    }
                }
                value = person_2->id - person_count + 16;
                if (value >= 0 && value <= human_manager->manager_count - 1 && *(s32 *)(value * 0xa6ef + human_manager->field_0 + 0x9a01) != 0) {
                    goto L15_l;
                }
            }
        L12_l:;
            ;
            if (forced != 0 || is_human_club((Club *)club) != 0 || ((HumanManager *)*(s32 *)g_00b63c98)->is_first_option_set(person) != 0) {
                return 1;
            }
        }
    L15_l:;
        ;
        if (is_youth_national_team((Club *)club) == 0) {
            return 0;
        }
        club = (s32)get_national_team(((Club *)club)->nation);
    }
    REPORT_ERROR(human_manager_source, 2879);
    return 0;
}
