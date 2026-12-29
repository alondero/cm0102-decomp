#include "game.h"
extern "C" u8 g_00ae23bc[];

void YearRatings::rate_match_players(StaffContracts *match, char *match_data, s32 filter)
{
    Club *club;
    Person *person;
    if (match->field_3a != 1) {
        for (s8 side = 0; side < 2; side++) {
            if (side == 0) {
                club = (Club *)*(s32 *)&match->field_1c;
            } else {
                club = (Club *)*(s32 *)&match->field_20;
            }
            s8 slot = 0;
            s32 entry = (s32)match_data + side * 1573 + 400;
            do {
                s32 person_index = *(s32 *)entry;
                if (person_index != -1 && *(s8 *)(entry + 29) != -5 && slot < 11) {
                    person = (Person *)(*(s32 *)g_00ae23bc + person_index * 110);
                    if ((person == 0 || *(s32 *)person < person_count) && ((s32 (*)(s32, s32))filter)((s32)person, (s32)match) != 0) {
                        add_player_rating(entry, (s32)match, club);
                    }
                }
                slot++;
                entry += 73;
            } while (slot < 20);
        }
    }
}
