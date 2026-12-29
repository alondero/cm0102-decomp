#include "game.h"

s32 ItalyRules::check_transfer_allowed_belgium_rules(Club *club, Person *person, Club *other_club, Date *date, s32 reason)
{
    s32 value;
    Competition *division;
    Competition *division_2;
    Competition *division_3;
    value = 0;
    if (is_window_open(date, (u32)&value) != 0) {
        if (is_date_in_window(date, this->transfer_windows) != 0) {
            return can_register_signing(club, person, other_club, date, reason);
        }
        if (is_date_in_window(date, this->transfer_windows + 12) != 0) {
            if (other_club != 0) {
                division_3 = other_club->division;
                if (division_3 == 0 || *(s32 *)division_3 != BELGIAN_FIRST_DIVISION) {
                    if (other_club->nation == club->nation) {
                        division_2 = club->division;
                        if (division_2 != 0 && (division_3 == 0 || division_3->reputation <= division_2->reputation)) {
                            if (reason != 0) {
                                *(s16 *)reason = 9;
                            }
                            return 0;
                        }
                    }
                    return can_register_signing(club, person, other_club, date, reason);
                }
            }
            return can_register_signing(club, person, other_club, date, reason);
        }
        if (!(is_date_in_window(date, this->transfer_windows + 24) == 0)) {
            division = club->division;
            if (division != 0 && *(s32 *)division == BELGIAN_FIRST_DIVISION && (other_club == 0 || other_club->nation != club->nation)) {
                return can_register_signing(club, person, other_club, date, reason);
            }
            if (reason != 0) {
                *(s16 *)reason = 9;
                return 0;
            }
            goto L23_l;
        }
    }
    if (reason != 0) {
        *(s16 *)reason = 9;
    }
L23_l:;
    ;
    return 0;
}
