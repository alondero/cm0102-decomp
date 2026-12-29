#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];

void ShortlistManager::purge_shortlist_targets(Club *club, s32 record)
{
    Person *person;
    Club *person_club;
    s32 offset = 0;
    for (s32 left = 40; left != 0; left--) {
        s32 value = *(s32 *)record;
        s32 value_2 = offset + value + 15;
        if (*(s32 *)(offset + value + 15) > person_count - 1) {
            *(s32 *)value_2 = -1;
        }
        s32 person_index = *(s32 *)(offset + *(s32 *)record + 15);
        if (person_index > -1) {
            person = (Person *)(*(s32 *)g_00ae23bc + person_index * 110);
            person_club = club_unless_5(person);
            if (person_club != club && person->club != club) {
                s32 value_3 = *(s32 *)record;
                s32 value_4 = offset + value_3;
                if (*(s32 *)(offset + value_3 + 23) == -1) {
                    update_shortlist_entry(person, club, 3, (s8)(*(s8 *)value_4 != 11));
                }
            }
        }
        offset += 37;
    }
}
