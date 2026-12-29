#include "game.h"

void EngFaCup::save_extra_data(char *file)
{
    write_file((s32)&this->field_b3, 1, 1, file);
    write_file((s32)&this->field_b4, 1, 1, file);
    write_file((s32)&this->field_b2, 1, 1, file);
}
