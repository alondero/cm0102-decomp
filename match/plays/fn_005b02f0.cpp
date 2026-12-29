#include "game.h"

u8 Person::get_fog_level(Person *person)
{
    Person *person_2;
    Club *club;
    Club *club_2;
    s32 first_name;
    Nation *national_job_nation;
    Club *club_3;
    s32 unused;
    person_2 = person;
    if (person_2 != 0) {
        first_name = (s32)this->first_name;
        if (first_name != 0) {
            if (*(s32 *)person_2 >= person_count) {
                return 3;
            }
            if (g_009cc270 == 0) {
                return 3;
            }
            club_2 = (Club *)*(s32 *)(first_name + 57);
            if (club_2 != 0) {
                if (person_2->club != club_2) {
                    club_3 = club_of(person_2);
                    club_2 = (Club *)*(s32 *)((s32)this->first_name + 57);
                    if (club_3 != club_2) {
                        goto L13_l;
                    }
                }
                return 3;
            }
        L13_l:;
            ;
            national_job_nation = person_2->national_job_nation;
            if (national_job_nation != 0 && (s32)national_job_nation == *(s32 *)&this->first_name->name[36]) {
                return 3;
            }
            club = person_2->club;
            if (club != 0 && club_2 != 0 && (s32)get_linked_club(club, (Person *)&person, 1) == *(s32 *)((s32)this->first_name + 57)) {
                return 3;
            }
            return *(s8 *)(*(s32 *)person_2 * 9 + *(s32 *)this);
        }
    }
    return 0;
}
