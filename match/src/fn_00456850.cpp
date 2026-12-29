#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s32);  // fn_0055fba0
};

s32 ClubScreens::add_menu_anchor(s32 widget)
{
    return ((T *)*(s32 *)(this->field_382a * 768 + (s32)this + 2044))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, widget);
}
