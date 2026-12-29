#include "game.h"

void ClubScreens::scroll_table(s16 table, s32 position)
{
    if (table != -1) {
        ((Area *)(table * 3057 + (s32)this + 4))->set_scroll_line(position);
    }
}
