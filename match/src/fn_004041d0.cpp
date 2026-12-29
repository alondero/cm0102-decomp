#include "game.h"
namespace here {
    void fn_005e49f0(s16, s32, s32, s32, s32);
}

u32 ArgPrm::pick_colour_index(u32 use_565)
{
    s32 green;
    s32 red;
    s32 values[8];
    if (*(s32 *)&use_565 != 0) {
        values[4] = 0xf800;
        values[5] = 2016;
    } else {
        values[4] = 0x7c00;
        values[5] = 992;
    }
    s16 current = this->field_20c;
    values[6] = 31;
    here::fn_005e49f0(current, (u32)&red, (u32)&green, (u32)&use_565, (u32)values);
    s32 colour = make_pixel_colour(red, green, *(s32 *)&use_565, 0);
    this->field_20c = colour;
    return colour;
}
