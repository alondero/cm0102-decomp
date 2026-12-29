#include "game.h"
namespace here {
    s32 fn_009447e0(s32, s32);
}

s32 get_stretched_pixels_per_em(s32 context)
{
    Finance *font;
    s16 y_part = *(s16 *)(context + 22);
    font = (Finance *)*(s32 *)(context + 40);
    s16 x_part = *(s16 *)(context + 20);
    if (y_part != 0) {
        if (x_part != 0) {
            s32 y_square = here::fn_009447e0((s32)font->field_bc, (s16)(y_part * y_part + 0x2000 >> 14));
            return multiply_fixed((s32)((Finance *)*(s32 *)(context + 40))->field_60, here::fn_009447e0((s32)font->field_b8, (s16)(x_part * x_part + 0x2000 >> 14)) + y_square);
        }
        return multiply_fixed((s32)((Finance *)*(s32 *)(context + 40))->field_60, (s32)font->field_bc);
    }
    return multiply_fixed((s32)((Finance *)*(s32 *)(context + 40))->field_60, (s32)font->field_b8);
}
