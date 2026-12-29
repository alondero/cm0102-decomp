#include "game.h"
struct T {
    void scroll_page_list(s16, s32);  // fn_004567a0
};

void T::scroll_page_list(s16 list, s32 row)
{
    if (list != -1) {
        ((Area *)(*(s32 *)(((ClubScreens *)this)->field_382a * 768 + (s32)this + 2044) + list * 3057 + 4))->set_scroll_line(row);
    }
}
