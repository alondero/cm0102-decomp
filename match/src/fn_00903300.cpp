#include "game.h"
extern "C" s32 abs(s32);

s32 UefaCup::load_extra_data(char *file)
{
    if (abs(save_version) > 0x3e003) {
        read_file((s32)&this->late_entrant_count, 1, 1, file);
        return 1;
    }
    this->late_entrant_count = 0;
    return 1;
}
