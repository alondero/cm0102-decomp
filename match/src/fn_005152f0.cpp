#include "game.h"

s32 CroA2a::load_extra_data(char *file)
{
    read_file((s32)&this->field_ee, 1, 1, file);
    return 1;
}
