#include "game.h"
struct T {
    s32 draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
};

u32 AwardScreens::add_tab(s32 tab_bar, char *label, s32 enabled, s32 param_c)
{
    return ((T *)*(s32 *)(this->field_382a * 768 + (s32)this + 2044))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (s32)label, 0, enabled, param_c, tab_bar);
}
