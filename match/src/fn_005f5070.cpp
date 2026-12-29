#include "game.h"

void HolCup::save_entrant_clubs(char *file)
{
    write_file((s32)&this->entrant_count, 4, 1, file);
    s32 count = 0;
    if (this->entrant_count > 0) {
        do {
            if (((s32 *)this->entrant_clubs)[count] != 0) {
                ((s32 *)this->entrant_clubs)[count] = *(s32 *)((s32 *)this->entrant_clubs)[count];
            } else {
                ((s32 *)this->entrant_clubs)[count] = -1;
            }
            count++;
        } while (count < this->entrant_count);
    }
    if (this->entrant_clubs != 0) {
        write_file((s32)this->entrant_clubs, 4, this->entrant_count, file);
    }
    s32 count_2 = 0;
    if (this->entrant_count > 0) {
        do {
            if (((s32 *)this->entrant_clubs)[count_2] != -1) {
                ((s32 *)this->entrant_clubs)[count_2] = (s32)&clubs[((s32 *)this->entrant_clubs)[count_2]];
            } else {
                ((s32 *)this->entrant_clubs)[count_2] = 0;
            }
            count_2++;
        } while (count_2 < this->entrant_count);
    }
}
