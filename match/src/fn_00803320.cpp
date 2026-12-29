#include "game.h"
struct T {
    u32 get_selected_row(s16);  // fn_00803320
};

u32 T::get_selected_row(s16 list)
{
    s16 seat = ((Scrman *)this)->current_seat;
    if (*(s16 *)(seat * 768 + (s32)this + 2004) == 0) {
        s32 display = *(s32 *)(seat * 768 + (s32)this + 2044);
        if (list != -1) {
            return ((Area *)(list * 3057 + display + 4))->get_first_visible_line();
        }
        return 0;
    }
    if (list == *(s16 *)(seat * 768 + (s32)this + 2038)) {
        return *(s32 *)(seat * 768 + (s32)this + 2040);
    }
    return 0;
}
