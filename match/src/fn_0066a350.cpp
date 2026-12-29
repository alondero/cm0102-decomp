#include "game.h"

u8 KeyNation::get_group_column_count()
{
    if (this->nation_count <= 16) {
        return 1;
    }
    return 2;
}
