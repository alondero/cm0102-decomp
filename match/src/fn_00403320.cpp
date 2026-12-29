#include "game.h"

u32 Area::set_scroll_line(s32 line)
{
    s32 max_line = this->last_line - this->visible_lines + 1;
    if (line >= max_line) {
        line = max_line;
    }
    this->scroll_line = line <= 0 ? 0 : line;
    return line;
}
