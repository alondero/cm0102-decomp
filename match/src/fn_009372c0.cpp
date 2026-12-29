#include "game.h"

void read_stretched_value(s32 context, s32 entry_index)
{
    TeamAward *ratio;
    Finance *font;
    s16 y_part = *(s16 *)(context + 22);
    font = (Finance *)*(s32 *)(context + 40);
    s16 x_part = *(s16 *)(context + 20);
    if (y_part != 0) {
        if (x_part != 0) {
            s32 y_square = multiply_by_fraction(font->field_bc, y_part * y_part + 0x2000 >> 14);
            ratio = (TeamAward *)(multiply_by_fraction(font->field_b8, x_part * x_part + 0x2000 >> 14) + y_square);
        } else {
            ratio = font->field_bc;
        }
    } else {
        ratio = font->field_b8;
    }
    multiply_fixed(((s32 *)((Finance *)*(s32 *)(context + 40))->club_id)[entry_index], (s32)ratio);
}
