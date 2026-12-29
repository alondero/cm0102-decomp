#include "game.h"

char *OceaniaNations::set_club_status_2(Club *club, s8 stage, u8 first_zone, u8 second_zone, u8 third_zone)
{
    char *table_row;
    table_row = this->statistics->find_club_record(club);
    if (stage < 1) {
        if (second_zone > 0) {
            if (second_zone > 2) {
                if (second_zone == 3) {
                    second_zone = 5;
                }
            } else {
                second_zone = 1;
            }
        }
        if (third_zone > 0) {
            if (third_zone > 2) {
                if (third_zone == 3) {
                    third_zone = 5;
                }
            } else {
                third_zone = 3;
            }
        }
        switch (first_zone) {
        case 3:
            table_row[116] = second_zone;
            table_row[115] = 5;
            table_row[117] = third_zone;
            return table_row;
        case 2:
            table_row[116] = second_zone;
            table_row[115] = 3;
            table_row[117] = third_zone;
            return table_row;
        case 1:
            table_row[116] = second_zone;
            table_row[115] = 1;
            table_row[117] = third_zone;
            return table_row;
        }
    }
    table_row[116] = second_zone;
    table_row[115] = first_zone;
    table_row[117] = third_zone;
    return table_row;
}
