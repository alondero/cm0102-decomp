#include "game.h"

s16 import_hall_of_fame_file(char *path)
{
    HallOfFame *hall_of_fame_2;
    hall_of_fame_2 = hall_of_fame;
    if (hall_of_fame_2 != 0 && hall_of_fame_2->import_hall_of_fame(path, 1) != 0) {
        return 1;
    }
    return 2;
}
