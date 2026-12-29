#include "game.h"

char *Area::free_saved_images()
{
    Area *self = this;
    char *value;
    value = self->field_ba6;
    if (value) {
        free_image(value);
        self->field_ba6 = 0;
    }
    value = self->saved_image;
    if (value) {
        free_image(value);
        self->saved_image = 0;
    }
    value = saved_images;
    if ((s32)&self->bar_left == (u32)value) {
        saved_images = 0;
    }
    return value;
}
