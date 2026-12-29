#include "game.h"

s32 HolCup::load_entrant_clubs(char *file)
{
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(hol_cup_source, 1099);
        return 0;
    }
    if (this->entrant_count != 0) {
        allocate_2 = (char *)allocate(this->entrant_count * 4);
        this->entrant_clubs = allocate_2;
        if (allocate_2 == 0) {
            REPORT_ERROR(hol_cup_source, 1109);
            return 0;
        }
        s32 file_2 = read_file((s32)allocate_2, 4, this->entrant_count, file);
        if (file_2 != this->entrant_count) {
            REPORT_ERROR(hol_cup_source, 1117);
            return 0;
        }
        s32 count = 0;
        if (this->entrant_count > 0) {
            do {
                if (((s32 *)this->entrant_clubs)[count] != -1) {
                    ((s32 *)this->entrant_clubs)[count] = (s32)&clubs[((s32 *)this->entrant_clubs)[count]];
                } else {
                    ((s32 *)this->entrant_clubs)[count] = 0;
                }
                count++;
            } while (count < this->entrant_count);
            return 1;
        }
        return 1;
    }
    this->entrant_clubs = 0;
    return 1;
}
