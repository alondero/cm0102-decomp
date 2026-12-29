#include "game.h"
extern "C" u8 g_00ae23bc[];

void FogOfWar::refresh_fog_for_clubs(Person *person, s32 start_index)
{
    Person *person_2;
    Person *manager;
    Club *club;
    Person *person_3;
    s8 side_index;
    for (s8 side = 0; side < 2; side++) {
        if (side == 0) {
            club = (Club *)*(s32 *)((s32)person + 32);
            side_index = 0;
        } else {
            club = (Club *)*(s32 *)((s32)person + 28);
            side_index = 1;
        }
        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            manager = club->manager;
            if (manager != 0) {
                person_2 = (Person *)*(s32 *)(*(s32 *)&fog_of_war + person_count * 4 - *(s32 *)manager * 4 - 4);
                if (person_2 != 0) {
                    s8 count = 0;
                    s32 slot = start_index + side_index * 1573 + 400;
                    do {
                        s32 value = *(s32 *)slot;
                        if (value != -1 && *(s32 *)(slot + 4) != -1 && (count <= 10 || *(s8 *)(slot + 50) != -1)) {
                            person_3 = (Person *)(*(s32 *)g_00ae23bc + value * 110);
                            if (person_3 == 0 || *(s32 *)person_3 < person_count) {
                                person_2->update_fog_by_scout(person_3, 0);
                            }
                        }
                        count++;
                        slot += 73;
                    } while (count < 20);
                }
            }
        }
    }
}
