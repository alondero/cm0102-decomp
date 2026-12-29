#include "game.h"
#pragma pack(1)
namespace here {
    s32 fn_005e49f0(s32, s32, s32, s32, s32);
}

u32 HallOfFame::convert_widget_colours(u32 from_565, u32 which)
{
    struct Frame {
        u8 unused[4];
        s32 red;
        s32 values[8];
    } frame;
    s32 pixel_colour = *(s32 *)&from_565;
    if (pixel_colour != 0) {
        frame.values[4] = 0xf800;
        frame.values[5] = 2016;
    } else {
        frame.values[4] = 0x7c00;
        frame.values[5] = 992;
    }
    s32 value = *(s32 *)&which;
    frame.values[6] = 31;
    s16 value_2 = value & 1;
    if (value_2 != 0) {
        pixel_colour = here::fn_005e49f0(this->field_72, (u32)&frame.red, (u32)&which, (u32)&from_565, (u32)frame.values);
    }
    s16 value_3 = value & 2;
    if (value_3 != 0) {
        pixel_colour = here::fn_005e49f0(this->field_74, (u32)&frame.red, (u32)&which, (u32)&from_565, (u32)frame.values);
    }
    s16 value_4 = value & 4;
    if (value_4 != 0) {
        pixel_colour = here::fn_005e49f0(this->field_78, (u32)&frame.red, (u32)&which, (u32)&from_565, (u32)frame.values);
    }
    if (value_2 != 0) {
        pixel_colour = make_pixel_colour(frame.red, *(s32 *)&which, *(s32 *)&from_565, 0);
        this->field_72 = pixel_colour;
    }
    if (value_3 != 0) {
        pixel_colour = make_pixel_colour(frame.red, *(s32 *)&which, *(s32 *)&from_565, 0);
        this->field_74 = pixel_colour;
    }
    if (value_4 != 0) {
        s32 pixel_colour_2 = make_pixel_colour(frame.red, *(s32 *)&which, *(s32 *)&from_565, 0);
        this->field_78 = pixel_colour_2;
        return pixel_colour_2;
    }
    return pixel_colour;
}
