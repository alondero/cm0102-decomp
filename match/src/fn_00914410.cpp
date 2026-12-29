#include "game.h"

void WcAsiaLeague::save_extra_data(char *file)
{
    write_file((s32)&this->host_count, 1, 1, file);
    write_file((s32)&this->entrant_count, 4, 1, file);
    s32 i = 0;
    if (this->entrant_count > 0) {
        do {
            if (((s32 *)this->entrants)[i] != 0) {
                ((s32 *)this->entrants)[i] = *(s32 *)((s32 *)this->entrants)[i];
            } else {
                ((s32 *)this->entrants)[i] = -1;
            }
            i++;
        } while (i < this->entrant_count);
    }
    write_file((s32)this->entrants, 4, this->entrant_count, file);
    s32 j = 0;
    if (this->entrant_count > 0) {
        do {
            if (((s32 *)this->entrants)[j] != -1) {
                ((s32 *)this->entrants)[j] = (s32)&clubs[((s32 *)this->entrants)[j]];
            } else {
                ((s32 *)this->entrants)[j] = 0;
            }
            j++;
        } while (j < this->entrant_count);
    }
}
