#include "game.h"

u8 Physio::get_age_group(Person *person)
{
    s8 peak_age;
    Player *player;
    if (person != 0) {
        player = person->player;
        if (player != 0) {
            s8 age = *(s8 *)&person->year_of_birth;
            if (player->goalkeeper == 20) {
                peak_age = 33;
            } else {
                if (player->defender != 20 && player->defensive_midfielder != 20) {
                    if (player->midfielder != 20 && player->attacking_midfielder != 20) {
                        peak_age = 28;
                    } else {
                        peak_age = 29;
                    }
                } else {
                    peak_age = 31;
                }
            }
            if ((float)age > (float)peak_age * 1.1 && age > 32) {
                return 4;
            }
            if (age < 18) {
                return 1;
            }
            if (age < 24) {
                return 2;
            }
            return 8;
        }
    }
    return 0;
}
