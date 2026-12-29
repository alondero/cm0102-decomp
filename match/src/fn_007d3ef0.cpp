#include "game.h"

s32 ItalyRules::check_foreigner_limit(Club *club, Person *person, Club *other_club, Date *date, s32 reason)
{
    s32 value;
    s8 i;
    s8 limit;
    s8 count;
    Person *player;
    value = 0;
    if (is_window_open(date, (u32)&value) != 0) {
        if (club->division != 0 && *(s32 *)club->division == PORTUGUESE_PREMIER_DIVISION) {
            limit = 6;
        } else {
            if (club->division != 0) {
                limit = 5;
                if (*(s32 *)club->division == PORTUGUESE_SECOND_DIVISION) {
                    goto L7_l;
                }
            }
            limit = 4;
        }
    L7_l:;
        ;
        if (person != 0 && is_foreign_player(person, club->nation, 1) != 0 && is_eu_person(person, 0) == 0) {
            count = 1;
            i = 0;
            while (i < 50) {
                player = club->squad[i];
                if (player != 0 && *(s32 *)player < person_count && is_foreign_player(player, club->nation, 1) != 0 && is_eu_person(player, 0) == 0) {
                    count++;
                    if (count > limit) {
                        if (reason != 0) {
                            *(s16 *)reason = 21;
                            return 0;
                        }
                        return 0;
                    }
                }
                i++;
            }
        }
        return can_register_signing(club, person, other_club, date, reason);
    }
    if (reason != 0) {
        *(s16 *)reason = 9;
    }
    return 0;
}
