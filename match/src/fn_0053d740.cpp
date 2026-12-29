#include "game.h"

u32 is_eu_person(Person *person, Nation *nation)
{
    Nation *first_nation;
    Nation *other_nation;
    first_nation = person->nation;
    if (first_nation->group_membership != 2) {
        s32 value = first_nation->id;
        if (value != SWITZERLAND) {
            other_nation = person->second_nation;
            if (other_nation != 0 && other_nation->group_membership == 2) {
                return 1;
            }
            if (nation != 0) {
                s32 value_2 = nation->id;
                if (value_2 == GERMANY && first_nation->continent == &continents[EUROPE]) {
                    return 1;
                }
                if (value_2 != ITALY) {
                    if (value_2 == DENMARK) {
                        if (value != ICELAND) {
                            if (value != NORWAY) {
                                if (value != LIECHTENSTEIN) {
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
