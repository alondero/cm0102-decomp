#include "game.h"

u32 Scrman::draw_button(s32 left, s32 top, s32 right, s32 bottom, s32 style, s32 colour, s32 font, s32 align, s32 text_colour, char *text, s32 action, s32 param_c)
{
    return ((Display *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->draw_text_box(2, left, top, right, bottom, 0, 0, style, colour, colour, font, align, text_colour, text, 0, action, param_c, -1);
}
