#include "game.h"

char *Area::free_saved_images()
{
    u32 self = (u32)this;
    char *value;
    value = (char *)*(u32 *)(self + 0xba6u);
    if (value) {
        free_image(value);
        *(u32 *)(self + 0xba6u) = 0;
    }
    value = (char *)*(u32 *)(self + 0x200u);
    if (value) {
        free_image(value);
        *(u32 *)(self + 0x200u) = 0;
    }
    value = saved_images;
    if (self + 0xb7au == (u32)value) {
        saved_images = 0;
    }
    return value;
}
