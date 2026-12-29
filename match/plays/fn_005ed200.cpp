#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
namespace here {
    s32 fn_00946540(s32, s32) throw();
}

u32 draw_text_cell(s32 left, s32 top, s32 right, s32 bottom, s32 colour, u32 style, u32 window_colour, u32 font, u16 text_colour, u32 text_object)
{
    CompText *comp_text;
    char *columns;
    columns = (char *)*(s32 *)(&style + 1);
    s32 result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(left, top, right, bottom, 1, 0, (s32)columns, 0, colour, *(s32 *)&style, -1);
    comp_text = (CompText *)*(s32 *)(&style + 4);
    if (comp_text != 0) {
        if (get_text_width(*(s32 *)(&style + 2), (char *)*(s32 *)comp_text) <= right - left - 9 && here::fn_00946540(*(s32 *)comp_text, 10) == 0) {
            *(s32 *)&style = (s32)(columns - 1) / 2;
            comp_text->draw_wrapped_text(result, left + 5, right - 5, (u32)&style, *(s32 *)(&style + 2), *(s32 *)(&style + 3), 1, 0);
            return 1;
        }
        *(s32 *)&style = 0;
        comp_text->draw_wrapped_text(result, left + 5, right - 5, (u32)&style, *(s32 *)(&style + 2), *(s32 *)(&style + 3), 0, columns);
    }
    return 1;
}
