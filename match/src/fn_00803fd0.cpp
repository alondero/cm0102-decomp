#include "game.h"

u32 Scrman::draw_label(s32 left, s32 top, s32 right, s32 bottom, s32 style, s32 colour, s32 font, s32 align, s32 text_colour, char *text, u32 value)
{
    return ((Display *)*(s32 *)(this->current_seat * 768 + (s32)this + 2044))->draw_text_box(1, left, top, right, bottom, 0, 0, style, colour, 0, font, align, text_colour, text, 0, 0, 0, -1);
}
