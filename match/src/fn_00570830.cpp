#include "game.h"
extern "C" s32 abs(s32);

s32 EngFaCup::load_extra_data(char *file)
{
    read_file((s32)&this->field_b3, 1, 1, file);
    read_file((s32)&this->field_b4, 1, 1, file);
    if (abs(save_version) > 0x3e001) {
        read_file((s32)&this->field_b2, 1, 1, file);
        return 1;
    }
    this->field_b2 = 3;
    return 1;
}
