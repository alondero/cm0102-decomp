#include "match.h"

extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 current_page[];  // g_00b77c7a
void open_league_progress_screen(s32);  // fn_0049b830
void open_competition_day_screen(s32, s32);  // fn_00717cc0
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
struct T {
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    s32 get_selected_row(s32);  // fn_00803320
};

struct Screen {
    u8 p0[0x382a];
    s16 cur;
    u8 p1[0x262000];
    s32 row_a(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba966) : 0; }
    s32 row_b(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba9a6) : 0; }
    s16 row_usual(s16 id) { s16 v = 0; v |= (s16)row_a(id); return v != 0 ? v : *(s16 *)((u8 *)this + 0x26278e); }
};
extern "C" Screen screens;  // g_00b74450
s32 fn_00718930(s32 row)
{
    if ((s16)row != -1) {
        ((T *)&screens)->set_page_value(2, ((T *)&screens)->get_selected_row(((T *)&screens)->get_page_value(3)), 0);
    }
    s32 value = screens.row_usual((s16)row);
    if (value == 1) {
        s32 target = screens.row_b((s16)row);
        open_competition_day_screen(*(s32 *)((u32)page_managers + screens.cur * 768), target);
        return -11;
    }
    s32 kind = screens.row_usual((s16)row);
    if (kind == 2) {
        open_league_progress_screen(screens.row_b((s16)row));
        return -11;
    }
    s32 result = run_menubar_action(row);
    if (result == 0) {
        s32 result_2 = follow_screen_link(row);
        return result_2;
    }
    return result;
}
