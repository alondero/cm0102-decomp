#include "game.h"

s32 League2::is_flag_two_set()
{
    if (this->field_be != 0 && (s8)(this->field_d9 & 2) != 0) {
        return 1;
    }
    return 0;
}
