#include "game.h"

void Display::flip_screen_once()
{
    Display *self = this;
    u32 value = self->field_12f4fa;
    if (value != 0) {
        value;
        return;
    }
    self->field_12f4fa = 1;
    dim_screen_area(0, 0, 0x31fu, 0x257u);
    present_screen_area(0, 0, 0x31fu, 0x257u);
}
