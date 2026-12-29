#include "game.h"

s32 ItalyRules::check_transfer_allowed_germany_rules(Club *club, Person *person, Club *other_club, Date *date, s32 reason_out)
{
    s32 value;
    Competition *division;
    Competition *division_2;
    s32 value_2;
    Competition *division_3;
    value = 0;
    if (is_window_open(date, (u32)&value) != 0) {
        if (is_date_in_window(date, this->transfer_windows) != 0) {
            return can_register_signing(club, person, other_club, date, reason_out);
        }
        if (is_date_in_window(date, this->transfer_windows + 12) != 0) {
            if (club != 0 && club->nation == this->nation) {
                division_3 = club->division;
                if (division_3 != 0) {
                    value_2 = *(s32 *)division_3;
                    if (value_2 != GERMAN_FIRST_DIVISION && value_2 != GERMAN_SECOND_DIVISION) {
                        if (reason_out != 0) {
                            *(s16 *)reason_out = 9;
                            return 0;
                        }
                        goto L21_l;
                    }
                }
            }
            if (other_club != 0 && other_club->nation == club->nation) {
                division = club->division;
                if (division != 0) {
                    division_2 = other_club->division;
                    if (division_2 == 0 || division_2->reputation < division->reputation) {
                        if (reason_out != 0) {
                            *(s16 *)reason_out = 9;
                            return 0;
                        }
                        goto L21_l;
                    }
                }
            }
            return can_register_signing(club, person, other_club, date, reason_out);
        }
    }
    if (reason_out != 0) {
        *(s16 *)reason_out = 9;
    }
L21_l:;
    ;
    return 0;
}
