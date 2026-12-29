#include "game.h"

u32 is_eu_person(Person *person, Nation *nation)
{
    Nation *first_nation;
    Nation *other_nation;
    first_nation = person->nation;
    if (first_nation->group_membership != 2) {
        s32 value = *(s32 *)first_nation;
        if (value != g_009cf4ac) {
            other_nation = person->second_nation;
            if (other_nation != 0 && other_nation->group_membership == 2) {
                return 1;
            }
            if (nation != 0) {
                s32 value_2 = *(s32 *)nation;
                if (value_2 == g_009cf314 && first_nation->continent == &continents[g_009cfa10]) {
                    return 1;
                }
                if (value_2 != g_009cf360) {
                    if (value_2 == g_009cf2c0) {
                        if (value != g_009cf348) {
                            if (value != g_009cf408) {
                                if (value != g_009cf3a0) {
                                    return 0;
                                }
                            }
                        }
                        return 1;
                    }
                    return 0;
                }
                return 1;
            }
            return 0;
        }
    }
    return 1;
}
