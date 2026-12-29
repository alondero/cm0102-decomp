#include "game.h"

s32 ItalyRules::check_signing_allowed(Club *club, Person *person, Club *from_club, Date *date, s32 reason)
{
    Competition *division;
    s32 value = 0;
    if (is_window_open(date, (u32)&value) != 0) {
        division = club->division;
        s32 is_top_division = 1;
        if (division != 0) {
            s32 value_2 = *(s32 *)division;
            is_top_division = 1;
            if (value_2 != SPANISH_FIRST_DIVISION) {
                is_top_division = 1;
                if (value_2 != SPANISH_SECOND_DIVISION) {
                    is_top_division = 0;
                }
            }
        }
        if (person != 0 && is_foreign_player(person, club->nation, 1) != 0 && is_eu_person(person, 0) == 0 && is_top_division != 0) {
            if (reason != 0) {
                *(s16 *)reason = 21;
                return 0;
            }
        } else {
            return can_register_signing(club, person, from_club, date, reason);
        }
    } else if (reason != 0) {
        *(s16 *)reason = 9;
    }
    return 0;
}
