#include "game.h"

u32 ClubScreens::get_row_short_value(s16 row)
{
    if (row != -1) {
        return (u16)*(s16 *)(*(s32 *)(this->field_382a * 768 + (s32)this + 2044) + row * 396 + 0xba9dc);
    }
    return -1;
}
