#include "game.h"
struct T {
    s32 fn_008abb50(s8, s32);
};

Person *TacticsScreens::get_marker_of_shirt(s32 shirt, s32 opponent)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    if ((s8)shirt < 0 || (s8)shirt > 19) {
        REPORT_ERROR(tactics_screens_source, 0x1f56);
    } else {
        if (this->opponent_club != 0 && get_shirt_position(shirt, 0, opponent) != 0) {
            person = get_shirt_person(shirt, opponent);
            if (person != 0) {
                s8 i = 0;
                while (i < 20) {
                    if (get_shirt_position(i, 0, opponent == 0) != 0 && ((T *)this)->fn_008abb50(i, opponent == 0) == (s32)person) {
                        return get_shirt_person(i, opponent == 0);
                    }
                    i++;
                }
                return 0;
            }
        }
    }
    return 0;
}
