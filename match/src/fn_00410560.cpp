#include "game.h"

void AsiaSuperCup::record_club_placings(Club *club, s8 stage, u8 group_place, u8 cup_place, u8 final_place)
{
    char *stats_entry;
    stats_entry = this->field_8->find_club_record(club);
    if (stage < 2) {
        if (cup_place > 0) {
            if (cup_place > 3) {
                if (cup_place == 4) {
                    cup_place = 9;
                }
            } else {
                cup_place = 1;
            }
        }
        u32 value = final_place - 1;
        switch ((s32)value) {
        case 0:
        case 1:
            final_place = 5;
            break;
        case 2:
            final_place = 9;
            break;
        case 3:
            final_place = 11;
            break;
        default:
            break;
        }
        switch (group_place) {
        case 1: group_place = 1; break;
        case 2: group_place = 3; break;
        case 3: group_place = 5; break;
        case 4: group_place = 11; break;
        }
    }
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
}
