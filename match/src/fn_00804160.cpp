#include "game.h"

u32 SearchEditSession::add_label_from_pointer(s32 table, s32 column, s32 row_pointer, s32 style, s32 colour, s32 font, s32 align, s32 text_colour, char *text, u32 value, char *unused_text)
{
    return ((Display *)*(s32 *)(this->field_382a * 768 + (s32)this + 2044))->draw_text_box(1, 0, 0, 0, 0, column, *(s32 *)row_pointer, style, colour, 0, font, align, text_colour, text, 0, 0, 0, table);
}
