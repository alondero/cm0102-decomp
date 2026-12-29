#include "game.h"

s8 KorFaCup2::is_in_second_group(Nation *nation)
{
    if (this->field_a != 0) {
        s8 result = nation->short_name[0] > *(s8 *)this;
        return result;
    }
    s8 result_2 = nation->name[0] > *(s8 *)this;
    return result_2;
}
