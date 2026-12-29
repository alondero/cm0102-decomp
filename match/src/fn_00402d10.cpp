#include "game.h"

char *Area::redraw_and_refresh()
{
    s32 value;
    s32 value_2;
    get_popup_position((u32)&value, (u32)&value_2);
    s32 new_left = value;
    s32 new_top = value_2;
    if (this->field_0 != new_left || this->top != new_top) {
        move_area(new_left, new_top);
    }
    this->field_be9 = 1;
    draw_area(0);
    return present_screen_area(this->field_0, this->top, this->field_8, this->field_c);
}
