#include "game.h"

s32 ItalyRules::can_sign_player_japan_rules(Club *buyer, Person *person, Club *seller, Date *date, s32 reason_out)
{
    Person *squad;
    s32 value = 0;
    if (is_window_open(date, (u32)&value) != 0) {
        if (person != 0 && is_foreign_player(person, this->nation, 1) != 0) {
            s8 foreign_count = 1;
            s8 count = 0;
            while (count < 50) {
                squad = buyer->squad[count];
                if (squad != 0 && *(s32 *)squad < person_count && is_foreign_player(squad, this->nation, 1) != 0) {
                    foreign_count++;
                    if (foreign_count > 5) {
                        if (reason_out != 0) {
                            *(s16 *)reason_out = 17;
                            return 0;
                        }
                        return 0;
                    }
                }
                count++;
            }
        }
        return can_register_signing(buyer, person, seller, date, reason_out);
    }
    if (reason_out != 0) {
        *(s16 *)reason_out = 9;
    }
    return 0;
}
