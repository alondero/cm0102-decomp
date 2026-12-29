#include "game.h"

u32 SearchEditSession::add_label(s32 table, s32 column, s32 row, s32 style, s32 colour, s32 font, s32 align, s32 text_colour, char *text)
{
    return ((Display *)*(s32 *)(this->field_382a * 768 + (s32)this + 2044))->draw_text_box(1, 0, 0, 0, 0, column, row, style, colour, 0, font, align, text_colour, text, 0, 0, 0, table);
}
