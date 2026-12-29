#include "game.h"

u16 ClubScreens::draw_page_text_box(s32 left, s32 top, s32 right, s32 bottom, s32 style, s32 colour_a, s32 colour_b, s32 colour_c, s32 colour_d, s32 font, s32 align, s32 flags, s32 colour_e, char *text, s32 param_a, s32 param_b, s32 param_c, s32 area)
{
    return ((Display *)*(s32 *)(this->field_382a * 768 + (s32)this + 2044))->draw_text_box(left, top, right, bottom, style, colour_a, colour_b, colour_c, colour_d, font, align, flags, colour_e, text, param_a, param_b, param_c, area);
}
