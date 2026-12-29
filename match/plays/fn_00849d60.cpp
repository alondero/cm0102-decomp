#include "game.h"
#pragma optimize("p", on)
namespace here {
    s32 fn_005407e0(s32, s32, s32);
}

u8 ShortlistManager::rate_new_squad_status(Person *person, Club *club)
{
    s32 ability;
    if ((s16)here::fn_005407e0((s32)person, (s32)get_acting_manager(club), 0) > 1) {
        ability = here::fn_005407e0((s32)person, (s32)get_acting_manager(club), 0);
    } else {
        ability = 1;
    }
    s16 judged = ability;
    s16 reputation = club->reputation;
    if (reputation <= 1) {
        reputation = 1;
    }
    if (((ScoutManager *)*(s32 *)&scout_manager)->is_person_searched(person, get_acting_manager(club)) != 0) {
        double number = (double)(s16)ability * 1.5;
        double number_2 = (double)reputation * 0.75;
        if (number <= number_2) {
            number = number_2;
        }
        judged = (s32)number;
    }
    s8 age = *(s8 *)&person->year_of_birth;
    double ratio = (double)judged / (double)reputation;
    ratio = 0.1 > ratio ? 0.1 : 2.0 < ratio ? 2.0 : ratio;
    float ratio_float = ratio;
    if (ratio > 1.5) {
        return 1;
    }
    if (ratio_float > 1.2 && reputation < 0x2134) {
        return 2;
    }
    if (ratio_float <= 1.2 && judged <= 0x1964) {
        if (ratio_float > 0.6 && age < 23) {
            return 5;
        }
        if (age < 24) {
            return 6;
        }
        return 4;
    }
    return 3;
}
